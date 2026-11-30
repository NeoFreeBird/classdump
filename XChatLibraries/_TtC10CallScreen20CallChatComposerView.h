//
#ifndef _TtC10CallScreen20CallChatComposerView_h
#define _TtC10CallScreen20CallChatComposerView_h
@import Foundation;

#include "UITextFieldDelegate-Protocol.h"

@class UIView, _$s13XDesignSystem6ButtonCMn, _$sSo11UITextFieldC, _$sySScSg;

@interface CallScreen.CallChatComposerView : UIView <UITextFieldDelegate> { // (Swift)
    /* instance variables */
    ((Swift.String) -> ())? onSend;
    __C.UITextField textField;
    nominal type descriptor for XDesignSystem.Button sendButton;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)textField:(id)field shouldChangeCharactersInRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range replacementString:(id)string;
- (_Bool)textFieldShouldReturn:(id)_return;
- (void)textDidChange;
- (void)sendButtonTapped;

@end

#endif /* _TtC10CallScreen20CallChatComposerView_h */
