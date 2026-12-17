//
#ifndef THFHomeTimelineJumpBack_h
#define THFHomeTimelineJumpBack_h
@import Foundation;

#include "TFNProgrammaticScrollViewDelegate-Protocol.h"
#include "TFNViewControllerEventObserver-Protocol.h"

@class NSObject, v24@?0@"TTMAssetRenderingResult"8@"NSError"16;

@interface THFHomeTimelineJumpBack : NSObject <TFNProgrammaticScrollViewDelegate, TFNViewControllerEventObserver> { // (Swift)
    /* instance variables */
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 list;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 scrollBackOffer;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 $__lazy_storage_$_statusBarTapSentinel;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 phase;
}

/* instance methods */
- (void)scrollViewWillBeginDragging:(id)dragging;
- (void)scrollViewDidScroll:(id)scroll;
- (void)scrollViewDidScrollToTop:(id)top;
- (void)viewControllerViewDidFullyDisappear:(id)disappear;
- (id)initWithList:(id)list scrollBackOffer:(id)offer stream:(id)stream;
- (_Bool)scrollsBackOnJumpToTopTapFrom:(long long)from;
- (void)streamDidUpdateFromAPI:(id)api;
- (id)init;

@end

#endif /* THFHomeTimelineJumpBack_h */
