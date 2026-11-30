//
#ifndef _TtC11ChatGrokBot24GrokBotUserFormFieldView_h
#define _TtC11ChatGrokBot24GrokBotUserFormFieldView_h
@import Foundation;

#include "UITextFieldDelegate-Protocol.h"
#include "UITextViewDelegate-Protocol.h"

@class ChatGrokBot.GrokBotAutofillCredential ?, ChatGrokBot.GrokBotCardNetworkMarkView, ChatGrokBot.GrokBotSecureTextField, ChatGrokBot.GrokBotUserForm.Field ?, ChatGrokBot.GrokBotUserFormAddressSlot ?, ChatGrokBot.GrokBotUserFormCardSlot ?, Swift.Bool, UIView, _$sSS, _$sSS ChatGrokBot.GrokBotUserForm.Field.Option _$scSg, _$sSSSg, _$sSo10UITextViewC, _$sSo11UIImageViewC, _$sSo12UIDatePickerC, _$sSo6UIViewC, _$sSo6UIViewCSg, _$sSo7UILabelC, _$sSo8UIButtonC, _$sSo8UISwitchC, _$sySScSg, _$syycSg, __C.UIReturnKeyType;

@interface ChatGrokBot.GrokBotUserFormFieldView : UIView <UITextViewDelegate, UITextFieldDelegate> { // (Swift)
    /* instance variables */
    Swift.String ChatGrokBot.GrokBotUserForm.Field.Option _$scSg closedLabel;
    (() -> ())? onEditingChange;
    (() -> ())? onOpenPicker;
    (() -> ())? onReturn;
    ((Swift.String) -> ())? onValueChange;
    Swift.Bool opensAddressSearch;
    Swift.Bool opensSelectPicker;
    Swift.Bool takesNegativeNumbers;
    Swift.String? problem;
    Swift.Bool showsProblemLabel;
    __C.UIView? keyboardAccessoryView;
    __C.UIReturnKeyType returnKeyType;
    __C.UIImageView chevronView;
    __C.UIDatePicker datePicker;
    __C.UILabel labelView;
    ChatGrokBot.GrokBotCardNetworkMarkView networkMarkView;
    __C.UILabel problemLabel;
    __C.UILabel placeholderLabel;
    __C.UIButton selectButton;
    ChatGrokBot.GrokBotSecureTextField textField;
    __C.UITextView textView;
    __C.UIView tileView;
    __C.UISwitch toggle;
    ChatGrokBot.GrokBotUserFormAddressSlot ? addressSlot;
    ChatGrokBot.GrokBotUserFormCardSlot ? cardSlot;
    ChatGrokBot.GrokBotAutofillCredential ? credential;
    ChatGrokBot.GrokBotUserForm.Field ? field;
    Swift.Bool showsLabel;
    Swift.String value;
}

/* instance methods */
- (void)textViewDidBeginEditing:(id)editing;
- (void)textViewDidChange:(id)change;
- (void)textViewDidEndEditing:(id)editing;
- (_Bool)textFieldShouldBeginEditing:(id)editing;
- (void)textFieldDidBeginEditing:(id)editing;
- (void)textFieldDidEndEditing:(id)editing;
- (_Bool)textField:(id)field shouldChangeCharactersInRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range replacementString:(id)string;
- (_Bool)textFieldShouldReturn:(id)_return;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (void)didChangeDate;
- (void)didChangeText;
- (void)didTapSelect;
- (void)didToggle;

@end

#endif /* _TtC11ChatGrokBot24GrokBotUserFormFieldView_h */
