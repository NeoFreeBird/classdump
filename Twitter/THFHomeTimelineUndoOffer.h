//
#ifndef THFHomeTimelineUndoOffer_h
#define THFHomeTimelineUndoOffer_h
@import Foundation;

#include "TFNViewControllerEventObserver-Protocol.h"
#include "THFHomeTimelineUndoRestoreFade.h"
#include "UIScrollViewDelegate-Protocol.h"

@class NSObject, v24@?0@"TTMAssetRenderingResult"8@"NSError"16;

@interface THFHomeTimelineUndoOffer : NSObject <UIScrollViewDelegate, TFNViewControllerEventObserver> { // (Swift)
    /* instance variables */
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 list;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 snapshots;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 display;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 scrollDismissScreens;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 pillTitle;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 redo;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 scribe;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 announceOffer;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 isVoiceOverRunning;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 scheduleTimer;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 state;
}

@property (nonatomic, readonly) THFHomeTimelineUndoRestoreFade *restoreFade;

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (void)viewControllerViewDidFullyDisappear:(id)disappear;
- (id)initWithList:(id)list stream:(id)stream urtTimelineUID:(id)uid settings:(id)settings;
- (void)listDidRender;
- (void)streamDidUpdateFromAPI:(id)api;
- (void)applicationDidEnterBackground;
- (id)init;

@end

#endif /* THFHomeTimelineUndoOffer_h */
