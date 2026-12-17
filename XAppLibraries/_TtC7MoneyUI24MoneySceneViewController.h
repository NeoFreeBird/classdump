//
#ifndef _TtC7MoneyUI24MoneySceneViewController_h
#define _TtC7MoneyUI24MoneySceneViewController_h
@import Foundation;

#include "_TtC7MoneyUI29MoneyScreenHostViewController.h"

@class MoneyCore.MoneyHiddenMessage message_ _$s13XDesignSystem25TrayManagerViewControllerCMn managertSg, MoneyCore.MoneyScene, MoneyCore.MoneyScene ?, MoneyUI.MoneyNavigationRenderer, MoneyUI.MoneyPresentedRenderer, MoneyUI.MoneyWindowLift ?, Swift.Bool, _$sShySiG, _$sSo8NSObjectCSg, _$syyYbScMYccSg;

@interface MoneyUI.MoneySceneViewController : MoneyUI.MoneyScreenHostViewController { // (Swift)
    /* instance variables */
    MoneyCore.MoneyScene scene;
    MoneyUI.MoneyNavigationRenderer renderer;
    MoneyUI.MoneyPresentedRenderer presentedRenderer;
    Swift.Set<Swift.Int> entriesOnScreen;
    __C.NSObject? privacyToken;
    __C.NSObject? bouncerSuppressionToken;
    MoneyCore.MoneyHiddenMessage message_ nominal type descriptor for XDesignSystem.TrayManagerViewController managertSg closedMessageTray;
    Swift.Bool hasAppeared;
    MoneyCore.MoneyScene ? trayLeftToShowAlone;
    Swift.Bool standsAboveWhatTakesTouches;
    MoneyUI.MoneyWindowLift ? windowLift;
    (@Swift.MainActor @Sendable () -> ())? whenTheFlowHasLeft;
}

@property (nonatomic, readonly) unsigned long long supportedInterfaceOrientations;
@property (nonatomic, readonly) _Bool prefersStatusBarHidden;

/* instance methods */
- (void)dealloc;
- (void)viewDidLoad;
- (void)appWillResignActive;
- (void)appDidEnterBackground;
- (void)appWillEnterForeground;
- (void)appDidBecomeActive;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidDisappear:(_Bool)disappear;
- (void)closeFlow;

@end

#endif /* _TtC7MoneyUI24MoneySceneViewController_h */
