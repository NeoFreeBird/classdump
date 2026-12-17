//
#ifndef _TtC7MoneyUI24MoneySheetViewController_h
#define _TtC7MoneyUI24MoneySheetViewController_h
@import Foundation;

#include "UIAdaptivePresentationControllerDelegate-Protocol.h"

@class Swift.Bool, UIViewController, _$sSo22UINavigationControllerC, _$syycSg;

@interface MoneyUI.MoneySheetViewController : UIViewController <UIAdaptivePresentationControllerDelegate> { // (Swift)
    /* instance variables */
    __C.UINavigationController navigation;
    (() -> ())? onCloseTap;
    (() -> ())? onSwipeAway;
    (() -> ())? onLeave;
    Swift.Bool staysOnAScreenThatHidesBack;
}

@property (nonatomic) _Bool modalInPresentation;
@property (nonatomic, readonly) UIViewController *childViewControllerForStatusBarStyle;
@property (nonatomic, readonly) UIViewController *childViewControllerForStatusBarHidden;
@property (nonatomic, readonly) unsigned long long supportedInterfaceOrientations;

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (_Bool)isModalInPresentation;
- (void)presentationControllerDidDismiss:(id)dismiss;
- (void)closeTapped;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC7MoneyUI24MoneySheetViewController_h */
