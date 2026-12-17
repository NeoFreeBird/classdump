//
#ifndef _TtC7MoneyUIP33_C0DAA497587D7D27DEE6630C7AE862FF18CheckShutterButton_h
#define _TtC7MoneyUIP33_C0DAA497587D7D27DEE6630C7AE862FF18CheckShutterButton_h
@import Foundation;

@class UIButton;

@interface MoneyUI.(CheckShutterButton in _C0DAA497587D7D27DEE6630C7AE862FF) : UIButton { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 disc;
    @40@0:8:16@24@32 ring;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;
@property (nonatomic) _Bool enabled;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)isEnabled;

@end

#endif /* _TtC7MoneyUIP33_C0DAA497587D7D27DEE6630C7AE862FF18CheckShutterButton_h */
