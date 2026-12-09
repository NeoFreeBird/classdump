//
#ifndef TTACoreAnatomyFeatureSnapshot_h
#define TTACoreAnatomyFeatureSnapshot_h
@import Foundation;

@class NSObject;

@interface TTACoreAnatomyFeatureSnapshot : NSObject

@property (readonly, nonatomic) _Bool pinnedPostPillEnabled;

/* instance methods */
- (id)initWithFeatures:(id)features;
- (_Bool)isPinnedPostPillEnabled;

@end

#endif /* TTACoreAnatomyFeatureSnapshot_h */
