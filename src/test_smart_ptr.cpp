#include "smart_ptr.h"
int main()
{
    auto pid =std::make_unique<PID>(1.0,1.0,1.0);
    std::cout<<pid->compute(0.5,0.01)<<"\n";
    auto pid2= std::move(pid);
    std::cout<< (pid==nullptr)<<"\n";


    auto cfg = std::make_shared<Config>();
    Monitor m(cfg);
    m.print();
    cfg.reset();
    m.print();

    armcontroller ctrl(1, 2, 3);
    std::cout<<ctrl.step(1,0.01)<<"\n";

}