//
#ifndef TUIProfileImageVariantResolver_h
#define TUIProfileImageVariantResolver_h
@import Foundation;

@class NSObject, NSString;

@interface TUIProfileImageVariantResolver : NSObject {
    /* instance variables */
    long long _kind;
    NSString *_shownDarkMediaURL;
    _Bool _hasResolvedInWindow;
    _Bool _preferredDarkVariantInWindow;
    _Bool _hasRecordedDarkVariant;
    _Bool _hasRecordedDarkVariantOnLightSurface;
}

/* instance methods */
- (id)initWithKind:(long long)kind;
- (id)resolvedEntityWithRegularEntity:(id)entity darkEntity:(id)entity view:(id)view afterAppearanceChange:(_Bool)change;
- (void)_tui_recordDarkVariantOnDarkSurface:(_Bool)surface;
- (_Bool)darkVariantDidFailToLoad;

@end

#endif /* TUIProfileImageVariantResolver_h */
