//
#ifndef TTAStatusInlineFavoriteButton_h
#define TTAStatusInlineFavoriteButton_h
@import Foundation;

#include "TTAHashflagAnimationTypeProvider-Protocol.h"
#include "TTAStatusInlineActionButton.h"

@class NSNumber;

@interface TTAStatusInlineFavoriteButton : TTAStatusInlineActionButton {
    /* instance variables */
    NSNumber *_heartFlipAnimationEnabled;
}

@property (nonatomic) long long showDisabledEducationForReason;
@property (retain, nonatomic) id <TTAHashflagAnimationTypeProvider> animationTypeProvider;

/* class methods */
+ (id)buttonImageNameForUIControlState:(unsigned long long)state viewModel:(id)model options:(unsigned long long)options account:(id)account;

/* instance methods */
- (id)initWithOptions:(unsigned long long)options overrideSize:(id)size account:(id)account;
- (id)actionSheetTitle;
- (void)statusDidUpdate:(id)update options:(unsigned long long)options displayTextOptions:(unsigned long long)options animated:(_Bool)animated featureSwitches:(id)switches;
- (id)animationTypeForTransitionToSelectedState;
- (id)animationTypeForTransitionToUnselectedState;
- (id)createImageView;
- (id)tintColorForUIControlState:(unsigned long long)state;
- (id)_t1_generateBrandedLikeHashFlagAnimation;
- (id)_t1_firstLikeAnimation;
- (_Bool)_t1_isHeartFlipAnimationEnabled;
- (_Bool)isEligibleForBrandedLike;

@end

#endif /* TTAStatusInlineFavoriteButton_h */
