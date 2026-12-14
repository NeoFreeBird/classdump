//
#ifndef _TtC9ChatEmail16EmailComposeView_h
#define _TtC9ChatEmail16EmailComposeView_h
@import Foundation;

#include "UITextFieldDelegate-Protocol.h"
#include "UITextViewDelegate-Protocol.h"

@class ChatEmail.EmailComposeViewListener ?, ChatEmail.EmailRecipientField, Swift.Bool, UIView, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo10UITextViewC, _$sSo11UIStackViewC, _$sSo11UITextFieldC, _$sSo6UIViewC;

@interface ChatEmail.EmailComposeView : UIView <UITextViewDelegate, UITextFieldDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailComposeViewListener ? listener;
    Swift.Bool isEditingEnabled;
    ChatEmail.EmailRecipientField bccField;
    __C.UIView bccSeparator;
    __C.UITextView bodyTextView;
    ChatEmail.EmailRecipientField ccBccField;
    __C.UIView ccBccSeparator;
    ChatEmail.EmailRecipientField ccField;
    __C.UIView ccSeparator;
    __C.UIStackView stackView;
    __C.UITextField subjectField;
    __C.UIStackView subjectStackView;
    ChatEmail.EmailRecipientField toField;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
}

/* instance methods */
- (void)textViewDidChange:(id)change;
- (_Bool)textFieldShouldReturn:(id)_return;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didChangeText;

@end

#endif /* _TtC9ChatEmail16EmailComposeView_h */
