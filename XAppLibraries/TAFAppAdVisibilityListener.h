//
#ifndef TAFAppAdVisibilityListener_h
#define TAFAppAdVisibilityListener_h
@import Foundation;

#include "TFNCellVisibilityListener-Protocol.h"

@class NSObject;

@interface TAFAppAdVisibilityListener : NSObject <TFNCellVisibilityListener> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 appAdImpressionHandler;
    @40@0:8:16@24@32 promotedContent;
    @40@0:8:16@24@32 scribeContext;
    @40@0:8:16@24@32 restartsImpressionWhenListReappears;
    @40@0:8:16@24@32 hasAddedListener;
    @40@0:8:16@24@32 hasCalledStartImpression;
    @40@0:8:16@24@32 hasCalledEndImpression;
    @40@0:8:16@24@32 minimumVisibilityShown;
    @40@0:8:16@24@32 restartsOnNextDisplay;
    @40@0:8:16@24@32 restartCount;
}

/* instance methods */
- (void)cellDidDisplay:(id)display inDataViewController:(id)controller withVisibilityPercentage:(double)percentage visibilityState:(unsigned long long)state;
- (void)cellDidEndDisplayingFromViewport:(id)viewport inDataViewController:(id)controller;
- (void)cellDidEndDisplaying:(id)displaying inDataViewController:(id)controller reason:(unsigned long long)reason;
- (id)initWithAppAdImpressionHandler:(id)handler promotedContent:(id)content scribeContext:(id)context restartsImpressionWhenListReappears:(_Bool)reappears;
- (id)init;

@end

#endif /* TAFAppAdVisibilityListener_h */
