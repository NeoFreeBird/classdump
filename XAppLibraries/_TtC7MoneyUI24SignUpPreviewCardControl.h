//
#ifndef _TtC7MoneyUI24SignUpPreviewCardControl_h
#define _TtC7MoneyUI24SignUpPreviewCardControl_h
@import Foundation;

@class MoneyUI.CardView, UIControl;

@interface MoneyUI.SignUpPreviewCardControl : UIControl { // (Swift)
    /* instance variables */
    MoneyUI.CardView cardView;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUI24SignUpPreviewCardControl_h */
