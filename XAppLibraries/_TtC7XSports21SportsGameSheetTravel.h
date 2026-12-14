//
#ifndef _TtC7XSports21SportsGameSheetTravel_h
#define _TtC7XSports21SportsGameSheetTravel_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, XSports.SportsGameSheetMetrics _$syc, XSports.SportsGameSheetStage, XSports.SportsGameSheetStage ?, XSports.SportsGameSheetStage _$s_AAtcSg ->, XSports.TraySpring, _$s12CoreGraphics7CGFloatVMn ?, _$sSo22UIPanGestureRecognizerC, _$syycSg;

@interface XSports.SportsGameSheetTravel : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    (() -> ())? onPlacementChange;
    XSports.SportsGameSheetStage _$s_AAtcSg -> onUserStageChange;
    XSports.SportsGameSheetMetrics _$syc currentMetrics;
    __C.UIPanGestureRecognizer pan;
    XSports.TraySpring spring;
    XSports.SportsGameSheetStage stage;
    nominal type descriptor for CoreGraphics.CGFloat ? travelingOffset;
    XSports.SportsGameSheetStage ? stageBeforeKeyboard;
}

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)handlePan:(id)pan;
- (id)init;

@end

#endif /* _TtC7XSports21SportsGameSheetTravel_h */
