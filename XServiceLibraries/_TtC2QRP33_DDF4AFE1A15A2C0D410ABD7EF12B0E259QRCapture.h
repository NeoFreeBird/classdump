//
#ifndef _TtC2QRP33_DDF4AFE1A15A2C0D410ABD7EF12B0E259QRCapture_h
#define _TtC2QRP33_DDF4AFE1A15A2C0D410ABD7EF12B0E259QRCapture_h
@import Foundation;

#include "AVCaptureMetadataOutputObjectsDelegate-Protocol.h"

@class NSObject;

@interface QR.(QRCapture in _DDF4AFE1A15A2C0D410ABD7EF12B0E25) : NSObject <AVCaptureMetadataOutputObjectsDelegate> { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 session;
    B24@0:8@"NSString"16 captureHandler;
    B24@0:8@"NSString"16 $__lazy_storage_$_deviceInput;
    B24@0:8@"NSString"16 metadataOutput;
    B24@0:8@"NSString"16 sessionQueue;
    B24@0:8@"NSString"16 metadataQueue;
    B24@0:8@"NSString"16 shouldCaptureQRCodes;
}

/* instance methods */
- (void)captureOutput:(id)output didOutputMetadataObjects:(id)objects fromConnection:(id)connection;
- (id)init;

@end

#endif /* _TtC2QRP33_DDF4AFE1A15A2C0D410ABD7EF12B0E259QRCapture_h */
