#include "pid.h"

pid::pid(double kp, double ki, double kd) : kp_(kp), ki_(ki), kd_(kd), integral_(0.0), previous_error_(0.0) {}

double pid::calculate(double setpoint, double measured_value, double dt) {
    double error = setpoint - measured_value;
    integral_ += error * dt;
    double derivative = (error - previous_error_) / dt;
    previous_error_ = error;

    return kp_ * error + ki_ * integral_ + kd_ * derivative;
}

void pid::reset() {
    integral_ = 0.0;
    previous_error_ = 0.0;
}