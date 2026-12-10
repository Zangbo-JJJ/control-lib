#include <memory>
#include <iostream>

class PID 
{
    public:
     PID(double kp, double ki, double kd) : kp_(kp),ki_(ki),kd_(kd){}
    
     double compute(double error, double dt)
     {
        integral_+=error*dt;

        double out = kp_*error+ki_*integral_+kd_*(error-prevErr)/dt;
        prevErr = error;
        return out;
    
     }

     void reset() {integral_ =0 ; prevErr = 0;}
     private:
    double kp_,ki_,kd_;
    double integral_ = 0, prevErr = 0;
};
class armcontroller
{
    public:
    armcontroller(double kp,double ki, double kd) : pid_(std::make_shared<PID>(kp, ki, kd)){}
    double step(double err, double dt) {return pid_->compute(err,dt);}    
    private:
    std::shared_ptr<PID> pid_;

};
struct Config
{
    double maxOut = 10.0;
};

class Monitor
{
    public:
        explicit Monitor(std::weak_ptr<Config> cfg): cfg_(cfg){};
        void print(){

            if(auto c = cfg_.lock())
                std::cout<< "MAXOUT"<<c->maxOut<<"\n";
            else std::cout<<"nothing";

        };

    private:
        std::weak_ptr<Config> cfg_;
   
        

};


