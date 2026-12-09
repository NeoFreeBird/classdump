//
#ifndef _TtC32TwitterHomeFeatureImplementation21HomeJumpBackUndoOffer_h
#define _TtC32TwitterHomeFeatureImplementation21HomeJumpBackUndoOffer_h
@import Foundation;

#include "TFNViewControllerEventObserver-Protocol.h"
#include "UIScrollViewDelegate-Protocol.h"

@class NSObject, TwitterHomeFeatureImplementation.HomeJumpBackUndoOffer.State, _$sSS, _$sSbyc, _$sSd, _$sySSc, _$syycSd_yyctc;

@interface TwitterHomeFeatureImplementation.HomeJumpBackUndoOffer : NSObject <UIScrollViewDelegate, TFNViewControllerEventObserver> { // (Swift)
    /* instance variables */
    TwitterHomeFeatureImplementation.HomeJumpBackUndoOffer.Target ? TwitterHomeFeatureImplementation.HomeJumpBackUndoOffer function type (escaping) shownTarget;
    () -> Swift.Bool isHomeShown;
    () -> Swift.Bool isHomeCovered;
    Swift.Double scrollDismissScreens;
    Swift.String pillTitle;
    () -> Swift.Bool isAppActive;
    (Swift.String) -> () announceOffer;
    () -> Swift.Bool isVoiceOverRunning;
    (Swift.Double, () -> ()) -> () -> () scheduleTimer;
    TwitterHomeFeatureImplementation.HomeJumpBackUndoOffer.State state;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (void)viewControllerViewDidFullyAppear:(id)appear;
- (void)viewControllerViewDidFullyDisappear:(id)disappear;
- (void)applicationDidBecomeActive;
- (void)applicationDidEnterBackground;
- (void)applicationDidReceiveMemoryWarning;
- (void)coveringScreenDidChange:(id)change;
- (id)init;

@end

#endif /* _TtC32TwitterHomeFeatureImplementation21HomeJumpBackUndoOffer_h */
