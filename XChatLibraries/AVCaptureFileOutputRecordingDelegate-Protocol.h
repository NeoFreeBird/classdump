//
#ifndef AVCaptureFileOutputRecordingDelegate_Protocol_h
#define AVCaptureFileOutputRecordingDelegate_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"

@protocol AVCaptureFileOutputRecordingDelegate <NSObject>

@required

/* required instance methods */
- (void)captureOutput:(id)output didFinishRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections error:(id)error;
- (void)captureOutput:(id)output didFinishRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections error:(id)error;
- (void)captureOutput:(id)output didFinishRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections error:(id)error;

@optional

/* optional instance methods */
- (void)captureOutput:(id)output didStartRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output didStartRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output didStartRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output didStartRecordingToOutputFileAtURL:(id)url startPTS:(struct { long long x0; int x1; unsigned int x2; long long x3; })pts fromConnections:(id)connections;
- (void)captureOutput:(id)output didStartRecordingToOutputFileAtURL:(id)url startPTS:(struct { long long x0; int x1; unsigned int x2; long long x3; })pts fromConnections:(id)connections;
- (void)captureOutput:(id)output didPauseRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output didPauseRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output didPauseRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output didResumeRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output didResumeRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output didResumeRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections;
- (void)captureOutput:(id)output willFinishRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections error:(id)error;
- (void)captureOutput:(id)output willFinishRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections error:(id)error;
- (void)captureOutput:(id)output willFinishRecordingToOutputFileAtURL:(id)url fromConnections:(id)connections error:(id)error;

@end

#endif /* AVCaptureFileOutputRecordingDelegate_Protocol_h */
