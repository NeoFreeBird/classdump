//
#ifndef _TtC7XSports21SportsHubTitleControl_h
#define _TtC7XSports21SportsHubTitleControl_h
@import Foundation;

@class Swift.Bool, UIControl, _$sSo11UIImageViewC, _$sSo11UIImageViewCSg, _$sSo22UIAccessibilityElementCSg, _$sSo6UIViewC, _$sSo7UILabelC, __C.CGSize;

@interface XSports.SportsHubTitleControl : UIControl { // (Swift)
    /* instance variables */
    Swift.Bool showsBack;
    __C.UIImageView backIconView;
    __C.UIImageView? logoView;
    __C.CGSize logoSize;
    __C.UILabel titleLabel;
    __C.UIView titleElement;
    __C.UIAccessibilityElement? $__lazy_storage_$_backElement;
}

@property (nonatomic) _Bool highlighted;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (_Bool)isHighlighted;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7XSports21SportsHubTitleControl_h */
