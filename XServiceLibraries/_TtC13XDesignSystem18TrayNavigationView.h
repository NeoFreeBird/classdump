//
#ifndef _TtC13XDesignSystem18TrayNavigationView_h
#define _TtC13XDesignSystem18TrayNavigationView_h
@import Foundation;

@class NSArray, Swift.Bool, UIView, XDesignSystem.TrayFloatingAccessorySlot, XDesignSystem.TrayFooterView, XDesignSystem.TrayHeaderBackdropView, XDesignSystem.TrayHeaderView, XDesignSystem.TrayInterruptibleTransition, XDesignSystem.TrayNavigationView.HeaderPresence, _$s12CoreGraphics7CGFloatVMn, _$sSo6UIViewC, _$sSo6UIViewCSg, __C.CGSize ?, __C.UIEdgeInsets;

@interface XDesignSystem.TrayNavigationView : UIView { // (Swift)
    /* instance variables */
    XDesignSystem.TrayHeaderView headerView;
    XDesignSystem.TrayHeaderBackdropView headerBackdropView;
    XDesignSystem.TrayFooterView footerView;
    __C.UIView contentContainer;
    XDesignSystem.TrayFloatingAccessorySlot floatingAccessorySlot;
    Swift.Bool leavesFramingToNavigationController;
    nominal type descriptor for CoreGraphics.CGFloat floatingAccessoryBottomOffset;
    __C.UIEdgeInsets chromeSafeAreaInsets;
    XDesignSystem.TrayNavigationView.HeaderPresence headerPresence;
    XDesignSystem.TrayInterruptibleTransition headerPresenceTransition;
    Swift.Bool isHeaderBackdropVisible;
    XDesignSystem.TrayInterruptibleTransition backdropTransition;
    __C.CGSize ? swipeUpExpansionRestingSize;
    __C.UIView? swipeUpExpansionPreviewView;
}

@property (nonatomic, copy) NSArray *accessibilityElements;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;

@end

#endif /* _TtC13XDesignSystem18TrayNavigationView_h */
