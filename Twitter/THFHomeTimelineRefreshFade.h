//
#ifndef THFHomeTimelineRefreshFade_h
#define THFHomeTimelineRefreshFade_h
@import Foundation;

@class NSObject, v24@?0@"TTMAssetRenderingResult"8@"NSError"16;

@interface THFHomeTimelineRefreshFade : NSObject { // (Swift)
    /* instance variables */
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 isEnabled;
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 drawnUserRefreshUpdateCount;
}

/* instance methods */
- (id)initWithHomeFeatures:(id)features;
- (_Bool)claimFadeForUserRefreshUpdateCount:(long long)count isListVisible:(_Bool)visible replacingSections:(id)sections withSections:(id)sections animated:(_Bool)animated isScrolling:(_Bool)scrolling;
- (id)init;

@end

#endif /* THFHomeTimelineRefreshFade_h */
