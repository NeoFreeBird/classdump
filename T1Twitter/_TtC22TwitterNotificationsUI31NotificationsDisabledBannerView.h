//
#ifndef _TtC22TwitterNotificationsUI31NotificationsDisabledBannerView_h
#define _TtC22TwitterNotificationsUI31NotificationsDisabledBannerView_h
@import Foundation;

@class UIView, _$s13XDesignSystem10PromptCardCMn, _$syycSg;

@interface TwitterNotificationsUI.NotificationsDisabledBannerView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onTurnOn;
    (() -> ())? onDismiss;
    nominal type descriptor for XDesignSystem.PromptCard card;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)textSizeDidChange;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (struct CGSize { double x0; double x1; })systemLayoutSizeFittingSize:(struct CGSize { double x0; double x1; })size;
- (struct CGSize { double x0; double x1; })systemLayoutSizeFittingSize:(struct CGSize { double x0; double x1; })size withHorizontalFittingPriority:(float)priority verticalFittingPriority:(float)priority;

@end

#endif /* _TtC22TwitterNotificationsUI31NotificationsDisabledBannerView_h */
