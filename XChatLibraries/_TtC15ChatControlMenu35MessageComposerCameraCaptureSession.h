//
#ifndef _TtC15ChatControlMenu35MessageComposerCameraCaptureSession_h
#define _TtC15ChatControlMenu35MessageComposerCameraCaptureSession_h
@import Foundation;

#include "AVCaptureFileOutputRecordingDelegate-Protocol.h"
#include "AVCapturePhotoCaptureDelegate-Protocol.h"

@class DispatchQueue, NSObject, Swift.Bool, _$s10Foundation3URLVMn _$sSgcSg ->, _$sSo16AVCaptureSessionC, _$sSo20AVCaptureDeviceInputCSg, _$sSo20AVCapturePhotoOutputC, _$sSo24AVCaptureMovieFileOutputC, _$sySo7UIImageCSgcSg;

@interface ChatControlMenu.MessageComposerCameraCaptureSession : NSObject <AVCaptureFileOutputRecordingDelegate, AVCapturePhotoCaptureDelegate> { // (Swift)
    /* instance variables */
    __C.AVCaptureSession session;
    __C.AVCaptureMovieFileOutput movieOutput;
    __C.AVCapturePhotoOutput photoOutput;
    DispatchQueue queue;
    __C.AVCaptureDeviceInput? audioInput;
    Swift.Bool isConfigured;
    nominal type descriptor for Foundation.URL _$sSgcSg -> movieCompletion;
    ((__C.UIImage?) -> ())? photoCompletion;
    __C.AVCaptureDeviceInput? videoInput;
}

/* instance methods */
- (void)captureOutput:(id)output didFinishRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections error:(id)error;
- (void)captureOutput:(id)output didFinishProcessingPhoto:(id)photo error:(id)error;
- (id)init;

@end

#endif /* _TtC15ChatControlMenu35MessageComposerCameraCaptureSession_h */
