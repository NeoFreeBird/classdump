//
#ifndef _TtC6CallUI19CallLocalCameraView_h
#define _TtC6CallUI19CallLocalCameraView_h
@import Foundation;

@class CallUI.CallCameraPreviewView, CallUI.CallPixelBufferVideoView, UIView, _$s10Foundation21NSKeyValueObservationCMn ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo13RTCVideoTrackCSg, _$sSo15AVCaptureDeviceCSg, _$sSo26AVCaptureVideoPreviewLayerCSg, _$sSo26AVCaptureVideoPreviewLayerCSgXw, _$sSo6UIViewC, _$syXlSg;

@interface CallUI.CallLocalCameraView : UIView { // (Swift)
    /* instance variables */
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    __C.UIView contentView;
    CallUI.CallCameraPreviewView previewView;
    CallUI.CallPixelBufferVideoView trackRenderer;
    __C.AVCaptureVideoPreviewLayer? previewLayer;
    __C.RTCVideoTrack? cameraTrack;
    __C.RTCVideoTrack? renderedTrack;
    Swift.AnyObject? rotationCoordinator;
    __C.AVCaptureDevice? rotationCoordinatorDevice;
    weak __C.AVCaptureVideoPreviewLayer? rotationCoordinatorPreviewLayer;
    nominal type descriptor for Foundation.NSKeyValueObservation ? rotationObservation;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC6CallUI19CallLocalCameraView_h */
