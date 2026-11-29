/*
 * Copyright (C) 2026 MillenniumOSS
 * SPDX-License-Identifier: Apache-2.0
 */
class Cam3TranPriorityCtrl {
  public:
    static int setThreadProp(int policy, int priority);
};

int Cam3TranPriorityCtrl::setThreadProp(int policy, int priority) {
    return 1;
}
