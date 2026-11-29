/*
 * Copyright (C) 2026 MillenniumOSS
 * SPDX-License-Identifier: Apache-2.0
 */
namespace NSCamFLM {

class Cam3TranFileLockMgr {
  public:
    static Cam3TranFileLockMgr* getInstance();
    void do_preload();
};

Cam3TranFileLockMgr* Cam3TranFileLockMgr::getInstance() {
    static Cam3TranFileLockMgr instance;
    return &instance;
}

void Cam3TranFileLockMgr::do_preload() {}

}  // namespace NSCamFLM
