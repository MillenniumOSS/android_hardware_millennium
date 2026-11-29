//
// SPDX-FileCopyrightText: MillenniumOSS
// SPDX-License-Identifier: Apache-2.0
//

struct YuvBufInfo;
struct tran_cam_algo_param_t;
enum tran_cam_algo_type_t : int {};

class TranExtImgProc {
  public:
    TranExtImgProc();
    ~TranExtImgProc();
    int init();
    int unInit();
    int addAlgo(tran_cam_algo_type_t type, tran_cam_algo_param_t* param);
    int removeAlgo(tran_cam_algo_type_t type);
    int processPreview(YuvBufInfo* buf, tran_cam_algo_param_t* param);
    int processPreviewExt(YuvBufInfo* buf, tran_cam_algo_param_t* param, tran_cam_algo_type_t type);
    int processRawSWMultAlgo(YuvBufInfo* buf, tran_cam_algo_param_t* param);
    int processRawSWSingleAlgo(YuvBufInfo* buf, tran_cam_algo_param_t* param);
};

TranExtImgProc::TranExtImgProc() {}

TranExtImgProc::~TranExtImgProc() {}

int TranExtImgProc::init() {
    return 0;
}

int TranExtImgProc::unInit() {
    return 0;
}

int TranExtImgProc::addAlgo(tran_cam_algo_type_t type, tran_cam_algo_param_t* param) {
    return 0;
}

int TranExtImgProc::removeAlgo(tran_cam_algo_type_t type) {
    return 0;
}

int TranExtImgProc::processPreview(YuvBufInfo* buf, tran_cam_algo_param_t* param) {
    return 0;
}

int TranExtImgProc::processPreviewExt(YuvBufInfo* buf, tran_cam_algo_param_t* param,
                                      tran_cam_algo_type_t type) {
    return 0;
}

int TranExtImgProc::processRawSWMultAlgo(YuvBufInfo* buf, tran_cam_algo_param_t* param) {
    return 0;
}

int TranExtImgProc::processRawSWSingleAlgo(YuvBufInfo* buf, tran_cam_algo_param_t* param) {
    return 0;
}
