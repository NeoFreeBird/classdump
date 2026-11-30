//
#ifndef _TtC8HealthUI18PostShortLabelView_h
#define _TtC8HealthUI18PostShortLabelView_h
@import Foundation;

@class HealthUI.PostShortLabelContent ?, UIControl, _$sSo11UIImageViewC, _$sSo7UILabelC, _$syycSg;

@interface HealthUI.PostShortLabelView : UIControl { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    HealthUI.PostShortLabelContent ? content;
    __C.UIImageView iconView;
    __C.UILabel titleLabel;
    __C.UILabel subtitleLabel;
    __C.UIImageView chevronView;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (_Bool)isHighlighted;
- (void)layoutSubviews;
- (void)didTap;

@end

#endif /* _TtC8HealthUI18PostShortLabelView_h */
