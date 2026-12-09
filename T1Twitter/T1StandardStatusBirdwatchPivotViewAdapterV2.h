//
#ifndef T1StandardStatusBirdwatchPivotViewAdapterV2_h
#define T1StandardStatusBirdwatchPivotViewAdapterV2_h
@import Foundation;

@class TFNComposableViewAdapter;

@interface T1StandardStatusBirdwatchPivotViewAdapterV2 : TFNComposableViewAdapter // (Swift)

@property (nonatomic) _Bool usesTombstonePivot;
@property (nonatomic) _Bool rendersCompactForChat;
@property (nonatomic) _Bool rendersBelowEngagement;
@property (nonatomic) _Bool rendersInPostDetail;
@property (nonatomic) _Bool rendersInQuotedStatus;

/* instance methods */
- (_Bool)shouldBeVisibleForViewModel:(id)model;
- (id)initializeView;
- (_Bool)deinitializeView:(id)view;
- (void)view:(id)view willMoveToHostView:(id)view;
- (void)setViewModel:(id)model forView:(id)view;
- (void)viewModel:(id)model didUpdateWithInfo:(id)info forView:(id)view;
- (_Bool)isLayoutState:(id)state validForViewModel:(id)model layoutMetrics:(id)metrics;
- (id)layoutStateForViewModel:(id)model layoutMetrics:(id)metrics;
- (void)setLayoutState:(id)state forView:(id)view;
- (void)accessibilityPerformTapActionInView:(id)view;
- (id)initWithViewIdentifier:(long long)identifier;

@end

#endif /* T1StandardStatusBirdwatchPivotViewAdapterV2_h */
