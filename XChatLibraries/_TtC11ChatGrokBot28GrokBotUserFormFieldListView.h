//
#ifndef _TtC11ChatGrokBot28GrokBotUserFormFieldListView_h
#define _TtC11ChatGrokBot28GrokBotUserFormFieldListView_h
@import Foundation;

@class ChatGrokBot.GrokBotUserForm.Field _$s_ -> ChatGrokBot.GrokBotUserFormAddressAutofill _$stcSg, ChatGrokBot.GrokBotUserForm.Field _$s_SSySSctcSg ->, ChatGrokBot.GrokBotUserFormAddressAutofill ?, ChatGrokBot.GrokBotUserFormAddressSuggestionsView, ChatGrokBot.GrokBotUserFormFieldView ?, ChatGrokBot.GrokBotUserFormKeyboardToolbar ?, ChatGrokBot.GrokBotUserFormValues ?, ChatGrokBot.GrokBotUserFormWebFieldsView ?, Swift.Bool, UIView, _$sSa -> ChatGrokBot.GrokBotUserForm.Field, _$sSa -> ChatGrokBot.GrokBotUserFormFieldView, _$sSaySSSgG, _$sSaySaySo6UIViewCGG, _$sSaySo6UIViewCG, _$sSaySo7UILabelCSgG, _$sSh -> _$s7Combine14AnyCancellableCMn, _$syycSg;

@interface ChatGrokBot.GrokBotUserFormFieldListView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onEditingChange;
    (() -> ())? onHeightChange;
    ChatGrokBot.GrokBotUserForm.Field  first-element-marker  -> ChatGrokBot.GrokBotUserFormAddressAutofill _$stcSg onOpenAddressSearch;
    ChatGrokBot.GrokBotUserForm.Field _$s_SSySSctcSg -> onOpenPicker;
    Swift.Bool showsKeyboardToolbar;
    Swift.Bool showsProblems;
    Swift.Bool takesNegativeNumbers;
    ChatGrokBot.GrokBotUserFormAddressSuggestionsView addressSuggestionsView;
    ChatGrokBot.GrokBotUserFormAddressAutofill ? addressAutofill;
    [[__C.UIView]] arrangedRows;
    [__C.UIView] arrangedViews;
    Swift.Array -> ChatGrokBot.GrokBotUserFormFieldView fieldViews;
    Swift.Array -> ChatGrokBot.GrokBotUserForm.Field fields;
    Swift.Bool isStackingRows;
    [__C.UILabel?] rowProblemLabels;
    [Swift.String?] shownProblems;
    ChatGrokBot.GrokBotUserFormKeyboardToolbar ? $__lazy_storage_$_keyboardToolbar;
    ChatGrokBot.GrokBotUserFormFieldView ? streetFieldView;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    ChatGrokBot.GrokBotUserFormValues ? values;
    ChatGrokBot.GrokBotUserFormWebFieldsView ? webFieldsView;
}

/* instance methods */
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC11ChatGrokBot28GrokBotUserFormFieldListView_h */
