//
#ifndef XPREditProfileImageSlotDataSource_h
#define XPREditProfileImageSlotDataSource_h
@import Foundation;

#include "TUIAvatarImageViewDataSource-Protocol.h"
#include "TUIAvatarImageViewModel.h"
#include "TUIUserBannerImageViewDataSource-Protocol.h"
#include "TUIUserBannerImageViewModel.h"

@class NSObject;

@interface XPREditProfileImageSlotDataSource : NSObject <TUIAvatarImageViewDataSource, TUIUserBannerImageViewDataSource> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 user;
    @40@0:8:16@24@32 hiddenSlots;
    @40@0:8:16@24@32 variant;
}

@property (nonatomic, readonly) TUIAvatarImageViewModel *avatarImageViewModel;
@property (nonatomic) long long identityType;
@property (nonatomic, readonly) TUIUserBannerImageViewModel *bannerImageViewModel;

/* instance methods */
- (id)initWithUserDataSource:(id)source;
- (void)setRegularBannerHidden:(_Bool)hidden;
- (void)userDidUpdate;
- (id)init;

@end

#endif /* XPREditProfileImageSlotDataSource_h */
