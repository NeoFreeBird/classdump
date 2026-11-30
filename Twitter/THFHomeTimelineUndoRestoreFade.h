//
#ifndef THFHomeTimelineUndoRestoreFade_h
#define THFHomeTimelineUndoRestoreFade_h
@import Foundation;

@class NSObject, v24@?0@"TTMAssetRenderingResult"8@"NSError"16;

@interface THFHomeTimelineUndoRestoreFade : NSObject { // (Swift)
    /* instance variables */
    v24@?0@"TTMAssetRenderingResult"8@"NSError"16 restoredList;
}

/* instance methods */
- (_Bool)claimFadeForUpdateReplacingSections:(id)sections withSections:(id)sections animated:(_Bool)animated isScrolling:(_Bool)scrolling;
- (id)init;

@end

#endif /* THFHomeTimelineUndoRestoreFade_h */
