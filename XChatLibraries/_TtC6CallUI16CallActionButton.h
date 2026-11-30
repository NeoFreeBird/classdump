//
#ifndef _TtC6CallUI16CallActionButton_h
#define _TtC6CallUI16CallActionButton_h
@import Foundation;

@class CallUI.CallActionButton.Style, CallUI.CallActionButton.Surface, Swift.Bool, UIControl, _$s13XDesignSystem4BlurCMn ?, _$s13XDesignSystem5GlassCMn ?, _$sSo11UIImageViewC, _$sSo6UIMenuCSg, _$sSo6UIViewC;

@interface CallUI.CallActionButton : UIControl { // (Swift)
    /* instance variables */
    CallUI.CallActionButton.Surface surface;
    __C.UIMenu? menu;
    Swift.Bool isBadgeVisible;
    __C.UIImageView iconView;
    __C.UIView badgeView;
    nominal type descriptor for XDesignSystem.Glass ? glassView;
    nominal type descriptor for XDesignSystem.Blur ? blurView;
    CallUI.CallActionButton.Style style;
}

@property (nonatomic) _Bool highlighted;
@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (_Bool)isHighlighted;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)contextMenuInteraction:(id)interaction configurationForMenuAtLocation:(struct CGPoint { double x0; double x1; })location;

@end

#endif /* _TtC6CallUI16CallActionButton_h */
