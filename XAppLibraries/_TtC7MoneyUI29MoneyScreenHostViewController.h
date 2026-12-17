//
#ifndef _TtC7MoneyUI29MoneyScreenHostViewController_h
#define _TtC7MoneyUI29MoneyScreenHostViewController_h
@import Foundation;

#include "TFNJumpBackToHomeTimelineBehavior-Protocol.h"

@class MoneyCore.MoneyHiddenMessage message_ MoneyUI.MoneyMessageView viewtSg, MoneyUI.MoneyHiddenContentGradientView, MoneyUI.MoneyImages ?, MoneyUI.MoneyNavigationBarDrawer ?, MoneyUI.MoneyScreenHostDelegate ?, Swift.Bool, UIView, UIViewController, _$s13XDesignSystem4BlurC13ContentEffectCMn ?, _$sSS, _$sSi, _$sSo16UIViewControllerC, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$syycSg;

@interface MoneyUI.MoneyScreenHostViewController : UIViewController <TFNJumpBackToHomeTimelineBehavior> { // (Swift)
    /* instance variables */
    Swift.Int entryID;
    Swift.Bool showsXAccountButton;
    Swift.Bool allowsJumpBackToXHomeTimeline;
    MoneyUI.MoneyScreenHostDelegate ? delegate;
    Swift.Bool isContentHidden;
    __C.UIViewController screenViewController;
    Swift.String titleWhileHidden;
    Swift.Bool drawsNothing;
    MoneyUI.MoneyNavigationBarDrawer ? barDrawer;
    MoneyUI.MoneyImages ? images;
    __C.UIView contentView;
    nominal type descriptor for XDesignSystem.Blur.ContentEffect ? $__lazy_storage_$_contentBlur;
    MoneyUI.MoneyHiddenContentGradientView hiddenContentGradient;
    MoneyCore.MoneyHiddenMessage message_ MoneyUI.MoneyMessageView viewtSg hiddenMessage;
    __C.UIActivityIndicatorView hiddenWaitSpinner;
    (() -> ())? onScreenChange;
}

@property (nonatomic, readonly) UIView *tfn_navigationBarAccessoryView;

/* instance methods */
- (_Bool)allowsJumpBackToHomeTimeline;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)willMoveToParentViewController:(id)controller;
- (void)didMoveToParentViewController:(id)controller;
- (id)scribePage;
- (id)scribeSection;
- (_Bool)t1_showsDashAction;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI29MoneyScreenHostViewController_h */
