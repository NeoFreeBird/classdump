//
#ifndef THFHomeTimelineScrollBackOffer_h
#define THFHomeTimelineScrollBackOffer_h
@import Foundation;

#include "TFNProgrammaticScrollViewDelegate-Protocol.h"
#include "TFNViewControllerEventObserver-Protocol.h"

@class NSObject, v24@?0@"TTMAssetRenderingResult"8@"NSError"16;

@interface THFHomeTimelineScrollBackOffer : NSObject <TFNProgrammaticScrollViewDelegate, TFNViewControllerEventObserver> { // (Swift)
    /* instance variables */
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 list;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 display;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 pillTitle;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 scribe;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 carriesReaderRefresh;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 carriesServerUpdate;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 announceOffer;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 isVoiceOverRunning;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 scheduleTimer;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 state;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 pendingEvents;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 cancelOfferTimer;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 heldWork;
}

/* instance methods */
- (void)scrollViewWillScrollProgrammatically:(id)programmatically animated:(_Bool)animated;
- (void)scrollViewDidScrollToTop:(id)top;
- (void)scrollViewDidScroll:(id)scroll;
- (void)viewControllerViewDidFullyDisappear:(id)disappear;
- (id)initWithList:(id)list stream:(id)stream;
- (void)newPostsPillTookListToPost;
- (void)listJumpedBackFrom:(long long)from;
- (void)performIfListRestsAtTop:(id /* block */)top;
- (void)streamDidUpdateFromAPI:(id)api;
- (void)applicationDidEnterBackground;
- (id)init;

@end

#endif /* THFHomeTimelineScrollBackOffer_h */
