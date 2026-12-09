//
#ifndef XPREditProfileDarkImagesController_h
#define XPREditProfileDarkImagesController_h
@import Foundation;

@class NSObject, UIView;

@interface XPREditProfileDarkImagesController : NSObject { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 editing;
    @40@0:8:16@24@32 draft;
    @40@0:8:16@24@32 selection;
    @40@0:8:16@24@32 hasLoggedToggleImpression;
    @40@0:8:16@24@32 dismissPresentedToggleTooltip;
    @40@0:8:16@24@32 host;
}

@property (nonatomic, copy) id /* block */ onChange;
@property (nonatomic, readonly) _Bool isAvailable;
@property (nonatomic, readonly) UIView *appearanceToggle;
@property (nonatomic, readonly) _Bool isEditingDarkImages;
@property (nonatomic, readonly) _Bool hasChanges;
@property (nonatomic, readonly) _Bool hasNewAvatarForVerificationReview;

/* instance methods */
- (id)initWithAccount:(id)account actionService:(id)service imageDataSource:(id)source;
- (void)attachToViewController:(id)controller;
- (void)appColorsDidReload:(id)reload;
- (void)setPickedImage:(id)image forKind:(long long)kind;
- (void)removeImageForKind:(long long)kind;
- (id)pendingImageForKind:(long long)kind;
- (_Bool)showsRemoveButtonForKind:(long long)kind;
- (void)saveChanges;
- (void)hostDidAppearAllowingTooltip:(_Bool)tooltip;
- (void)dismissToggleTooltip;
- (id)init;

@end

#endif /* XPREditProfileDarkImagesController_h */
