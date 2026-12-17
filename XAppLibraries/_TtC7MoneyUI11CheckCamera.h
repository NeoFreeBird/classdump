//
#ifndef _TtC7MoneyUI11CheckCamera_h
#define _TtC7MoneyUI11CheckCamera_h
@import Foundation;

#include "AVCapturePhotoCaptureDelegate-Protocol.h"

@class DispatchQueue, NSObject, Swift.Bool, _$s10Foundation4DataVMn _$sSgYbScMYccSg ->, _$sSo16AVCaptureSessionC, _$sSo20AVCaptureDeviceInputCSg, _$sSo20AVCapturePhotoOutputC;

@interface MoneyUI.CheckCamera : NSObject <AVCapturePhotoCaptureDelegate> { // (Swift)
    /* instance variables */
    __C.AVCaptureSession session;
    __C.AVCapturePhotoOutput output;
    DispatchQueue queue;
    __C.AVCaptureDeviceInput? input;
    Swift.Bool isSetUp;
    nominal type descriptor for Foundation.Data _$sSgYbScMYccSg -> onPicture;
}

/* instance methods */
- (id)init;
- (void)captureOutput:(id)output didFinishProcessingPhoto:(id)photo error:(id)error;
- (void)captureOutput:(id)output didFinishCaptureForResolvedSettings:(id)settings error:(id)error;

@end

#endif /* _TtC7MoneyUI11CheckCamera_h */
