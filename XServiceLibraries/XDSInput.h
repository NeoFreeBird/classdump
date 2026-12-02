//
#ifndef XDSInput_h
#define XDSInput_h
@import Foundation;

#include "UITextFieldDelegate-Protocol.h"

@class UIColor, UIView;

@interface XDSInput : UIView <UITextFieldDelegate> { // (Swift)
    /* instance variables */
    B24@0:8@"NSString"16 configuration;
    B24@0:8@"NSString"16 onTextChanged;
    B24@0:8@"NSString"16 shouldChangeText;
    B24@0:8@"NSString"16 onReturn;
    B24@0:8@"NSString"16 onEditingBegan;
    B24@0:8@"NSString"16 onEditingEnded;
    B24@0:8@"NSString"16 status;
    B24@0:8@"NSString"16 supportingText;
    B24@0:8@"NSString"16 isLoading;
    B24@0:8@"NSString"16 onHeightChange;
    B24@0:8@"NSString"16 onHeightChangeForHost;
    B24@0:8@"NSString"16 boxView;
    B24@0:8@"NSString"16 textField;
    B24@0:8@"NSString"16 statusLine;
    B24@0:8@"NSString"16 supportingLine;
    B24@0:8@"NSString"16 laidOutLinesHeight;
    B24@0:8@"NSString"16 clearButton;
    B24@0:8@"NSString"16 clearButtonContainer;
    B24@0:8@"NSString"16 leadingPaddingView;
    B24@0:8@"NSString"16 trailingPaddingView;
    B24@0:8@"NSString"16 loadingTrailingView;
    B24@0:8@"NSString"16 loadingSpinner;
    B24@0:8@"NSString"16 leadingIconView;
    B24@0:8@"NSString"16 leadingTextView;
    B24@0:8@"NSString"16 leavesMirroringToTextField;
}

@property (nonatomic, retain) UIColor *backgroundColor;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;
@property (nonatomic, readonly) _Bool isFirstResponder;
@property (nonatomic, readonly) _Bool canBecomeFirstResponder;

/* instance methods */
- (_Bool)textField:(id)field shouldChangeCharactersInRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range replacementString:(id)string;
- (_Bool)textFieldShouldReturn:(id)_return;
- (void)textFieldDidBeginEditing:(id)editing;
- (void)textFieldDidEndEditing:(id)editing;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (_Bool)becomeFirstResponder;
- (_Bool)resignFirstResponder;

@end

#endif /* XDSInput_h */
