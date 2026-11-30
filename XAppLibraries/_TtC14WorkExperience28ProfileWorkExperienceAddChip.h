//
#ifndef _TtC14WorkExperience28ProfileWorkExperienceAddChip_h
#define _TtC14WorkExperience28ProfileWorkExperienceAddChip_h
@import Foundation;

@class UIControl, _$sSo11UIImageViewC, _$sSo12CAShapeLayerC, _$sSo6UIViewC, _$sSo7UILabelC, _$syycSg;

@interface WorkExperience.ProfileWorkExperienceAddChip : UIControl { // (Swift)
    /* instance variables */
    (() -> ())? onTap;
    __C.UIView pill;
    __C.UIImageView iconView;
    __C.UILabel label;
    __C.CAShapeLayer outline;
}

@property (nonatomic) _Bool highlighted;
@property (nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } accessibilityFrame;

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (_Bool)isHighlighted;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)layoutSubviews;
- (_Bool)pointInside:(struct CGPoint { double x0; double x1; })inside withEvent:(id)event;
- (void)traitCollectionDidChange:(id)change;
- (void)didTap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14WorkExperience28ProfileWorkExperienceAddChip_h */
