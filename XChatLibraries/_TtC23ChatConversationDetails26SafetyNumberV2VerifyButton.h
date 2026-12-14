//
#ifndef _TtC23ChatConversationDetails26SafetyNumberV2VerifyButton_h
#define _TtC23ChatConversationDetails26SafetyNumberV2VerifyButton_h
@import Foundation;

@class ChatUI.MessageSurfaceStyle, Swift.Bool, UIView, _$s13XDesignSystem6ButtonCMn, _$sSS, _$syycSg;

@interface ChatConversationDetails.SafetyNumberV2VerifyButton : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    nominal type descriptor for XDesignSystem.Button button;
    Swift.Bool isLoading;
    ChatUI.MessageSurfaceStyle surfaceStyle;
    Swift.String title;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didTap;

@end

#endif /* _TtC23ChatConversationDetails26SafetyNumberV2VerifyButton_h */
