extern f32 dampEpsilon;
/* Moves current toward target by a damped step (gain * diff * scale); returns current when the step would overshoot or the gap is below dampEpsilon. */ f32 dampFloatTowards(f32 current, f32 target, f32 gain, f32 scale) {
    f32 step;
    f32 diff;
    f32 absStep;
    register f32 absDiff;
    f32 absDiffSign;

    diff = current - target;
    if (target < current) {
        absDiffSign = diff;
    } else {
        absDiffSign = -diff;
    }
    if (absDiffSign < dampEpsilon) {
        return current;
    }
    step = (gain * diff) * scale;
    if (diff > 0.0f) {
        absDiff = diff;
    } else {
        absDiff = -diff;
    }
    if (step > 0.0f) {
        absStep = step;
    } else {
        absStep = -step;
    }
    if (absDiff < absStep) {
        target = current;
    } else {
        target += step;
    }
    return target;
}
