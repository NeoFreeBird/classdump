//
#ifndef _TtC15ChatControlMenu33MessageComposerCameraPhotoCapture_h
#define _TtC15ChatControlMenu33MessageComposerCameraPhotoCapture_h
@import Foundation;

#include "AVCapturePhotoCaptureDelegate-Protocol.h"

@class NSObject, _$sSo7UIImageCSg, _$sySo7UIImageCSgc;

@interface ChatControlMenu.MessageComposerCameraPhotoCapture : NSObject <AVCapturePhotoCaptureDelegate> { // (Swift)
    /* instance variables */
    (__C.UIImage?) -> () completion;
    __C.UIImage? image;
}

/* instance methods */
- (void)captureOutput:(id)output didFinishProcessingPhoto:(id)photo error:(id)error;
- (void)captureOutput:(id)output didFinishCaptureForResolvedSettings:(id)settings error:(id)error;
- (id)init;

@end

#endif /* _TtC15ChatControlMenu33MessageComposerCameraPhotoCapture_h */
