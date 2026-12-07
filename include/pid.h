#pragma once
class pid{

    public:
    
         pid(double kp, double ki, double kd);
        
        double calculate(double setpoint, double measured_value, double dt);
        void reset();

    private:
        double kp_;
        double ki_;
        double kd_;
        double integral_;
        double previous_error_;


};