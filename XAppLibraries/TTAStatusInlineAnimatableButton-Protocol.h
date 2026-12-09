//
#ifndef TTAStatusInlineAnimatableButton_Protocol_h
#define TTAStatusInlineAnimatableButton_Protocol_h
@import Foundation;

#include "NSObject-Protocol.h"
#include "TTACoreStatusLiveEngagementManager.h"

@class UILabel;

@protocol TTAStatusInlineAnimatableButton <NSObject>

@required

@property (nonatomic) long long count;
@property (readonly, nonatomic) UILabel *titleLabel;
@property (weak, nonatomic) TTACoreStatusLiveEngagementManager *livePipelineTweetManager;
@property (readonly, nonatomic) _Bool rollsCountDigits;

/* required instance methods */
- (void)performCountChanges:(id /* block */)changes animated:(_Bool)animated;

@optional

@end

#endif /* TTAStatusInlineAnimatableButton_Protocol_h */
