/*
 * Copyright (C) 2026 MillenniumOSS
 * SPDX-License-Identifier: Apache-2.0
 */
namespace NSCam {
namespace Utils {

class TranCamelapsedtime {
  public:
    TranCamelapsedtime(const char* tag, const char* name);
    int updateStartUs();
    void print(const char* fmt, ...) const;
    void printlog(char level, const char* fmt, ...) const;
    void printduration(const char* fmt, ...) const;
};

TranCamelapsedtime::TranCamelapsedtime(const char* tag, const char* name) {}

int TranCamelapsedtime::updateStartUs() {
    return 1;
}

void TranCamelapsedtime::print(const char* fmt, ...) const {}

void TranCamelapsedtime::printlog(char level, const char* fmt, ...) const {}

void TranCamelapsedtime::printduration(const char* fmt, ...) const {}

}  // namespace Utils
}  // namespace NSCam
