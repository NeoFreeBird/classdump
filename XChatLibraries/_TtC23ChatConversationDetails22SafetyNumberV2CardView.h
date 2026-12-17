//
#ifndef _TtC23ChatConversationDetails22SafetyNumberV2CardView_h
#define _TtC23ChatConversationDetails22SafetyNumberV2CardView_h
@import Foundation;

@class ChatConversationDetails.SafetyNumberV2DigitsView, ChatConversationDetails.SafetyNumberV2QRCodeView, ChatConversationDetails.SafetyNumbers ?, UIView, _$sSo11UIImageViewC, _$sSo23UIActivityIndicatorViewC, _$sSo7UILabelC, _$sySScSg;

@interface ChatConversationDetails.SafetyNumberV2CardView : UIView { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onCopyDigits;
    __C.UIActivityIndicatorView activityIndicator;
    ChatConversationDetails.SafetyNumberV2DigitsView digitsView;
    __C.UIImageView errorIconView;
    __C.UILabel errorLabel;
    ChatConversationDetails.SafetyNumberV2QRCodeView qrCodeView;
    ChatConversationDetails.SafetyNumbers ? safetyNumbers;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;

@end

#endif /* _TtC23ChatConversationDetails22SafetyNumberV2CardView_h */
