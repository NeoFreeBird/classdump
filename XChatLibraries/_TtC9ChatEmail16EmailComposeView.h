//
#ifndef _TtC9ChatEmail16EmailComposeView_h
#define _TtC9ChatEmail16EmailComposeView_h
@import Foundation;

#include "UITextFieldDelegate-Protocol.h"
#include "UITextViewDelegate-Protocol.h"

@class ChatEmail.EmailComposeViewListener ?, Swift.Bool, UIView, _$sSo10UITextViewC, _$sSo11UIStackViewC, _$sSo11UITextFieldC, _$sSo7UILabelC;

@interface ChatEmail.EmailComposeView : UIView <UITextViewDelegate, UITextFieldDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailComposeViewListener ? listener;
    Swift.Bool isEditingEnabled;
    __C.UITextView bodyTextView;
    __C.UITextField recipientsField;
    __C.UILabel recipientsLabel;
    __C.UIStackView recipientsStackView;
    __C.UIStackView stackView;
    __C.UITextField subjectField;
    __C.UIStackView subjectStackView;
}

/* instance methods */
- (void)textViewDidChange:(id)change;
- (_Bool)textFieldShouldReturn:(id)_return;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didChangeText;

@end

#endif /* _TtC9ChatEmail16EmailComposeView_h */
