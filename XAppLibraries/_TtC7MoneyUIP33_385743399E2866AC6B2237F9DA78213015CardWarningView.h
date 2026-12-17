//
#ifndef _TtC7MoneyUIP33_385743399E2866AC6B2237F9DA78213015CardWarningView_h
#define _TtC7MoneyUIP33_385743399E2866AC6B2237F9DA78213015CardWarningView_h
@import Foundation;

@class UIControl;

@interface MoneyUI.(CardWarningView in _385743399E2866AC6B2237F9DA782130) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 titleLabel;
    @40@0:8:16@24@32 subtitleLabel;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (_Bool)isHighlighted;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)readFonts;

@end

#endif /* _TtC7MoneyUIP33_385743399E2866AC6B2237F9DA78213015CardWarningView_h */
