//
#ifndef _TtC23ChatConversationDetails23SafetyNumberV2QRCapture_h
#define _TtC23ChatConversationDetails23SafetyNumberV2QRCapture_h
@import Foundation;

#include "AVCaptureMetadataOutputObjectsDelegate-Protocol.h"

@class DispatchQueue, NSObject, Swift.Bool, _$sSo16AVCaptureSessionC, _$sSo23AVCaptureMetadataOutputC, _$sySScSg;

@interface ChatConversationDetails.SafetyNumberV2QRCapture : NSObject <AVCaptureMetadataOutputObjectsDelegate> { // (Swift)
    /* instance variables */
    __C.AVCaptureSession session;
    ((Swift.String) -> ())? onCapture;
    __C.AVCaptureMetadataOutput metadataOutput;
    DispatchQueue sessionQueue;
    Swift.Bool isConfigured;
}

/* instance methods */
- (void)captureOutput:(id)output didOutputMetadataObjects:(id)objects fromConnection:(id)connection;
- (id)init;

@end

#endif /* _TtC23ChatConversationDetails23SafetyNumberV2QRCapture_h */
