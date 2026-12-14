//
#ifndef TUIProfileImageVariants_h
#define TUIProfileImageVariants_h
@import Foundation;

@class NSMutableDictionary, NSMutableSet, NSObject;

@interface TUIProfileImageVariants : NSObject {
    /* instance variables */
    NSMutableDictionary *_eventCounts;
    NSMutableSet *_failedDarkMediaURLs;
}

@property (nonatomic) _Bool darkVariantsEnabled;
@property (copy, nonatomic) id /* block */ darkVariantPreferredHandler;

/* class methods */
+ (id)sharedVariants;

/* instance methods */
- (id)init;
- (_Bool)isDarkSurfaceForInterfaceStyle:(long long)style;
- (_Bool)hasDarkImageFailedToLoad:(id)load;
- (void)noteDarkImageFailedToLoad:(id)load;
- (void)resetFailedDarkImages;
- (void)noteDarkVariantPreferred;
- (void)recordEvent:(long long)event;
- (id)takeEventCounts;

@end

#endif /* TUIProfileImageVariants_h */
