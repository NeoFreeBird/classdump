//
#ifndef _TtC23ChatConversationDetails27SafetyNumberV2QRScannerView_h
#define _TtC23ChatConversationDetails27SafetyNumberV2QRScannerView_h
@import Foundation;

@class ChatConversationDetails.SafetyNumberV2QRCapture, UIView, _$sSo12CAShapeLayerC, _$sSo26AVCaptureVideoPreviewLayerC, _$sSo6UIViewC;

@interface ChatConversationDetails.SafetyNumberV2QRScannerView : UIView { // (Swift)
    /* instance variables */
    ChatConversationDetails.SafetyNumberV2QRCapture capture;
    __C.CAShapeLayer overlayLayer;
    __C.AVCaptureVideoPreviewLayer previewLayer;
    __C.UIView previewView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC23ChatConversationDetails27SafetyNumberV2QRScannerView_h */
