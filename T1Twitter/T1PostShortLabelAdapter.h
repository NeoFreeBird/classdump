//
#ifndef T1PostShortLabelAdapter_h
#define T1PostShortLabelAdapter_h
@import Foundation;

@class TFNComposableViewAdapter;

@interface T1PostShortLabelAdapter : TFNComposableViewAdapter // (Swift)

@property (nonatomic) _Bool showsOnlyForOwnPosts;

/* class methods */
+ (_Bool)isEnabled;
+ (void)setIsEnabled:(_Bool)enabled;

/* instance methods */
- (_Bool)shouldBeVisibleForViewModel:(id)model;
- (id)initializeView;
- (void)setViewModel:(id)model forView:(id)view;
- (void)setLayoutState:(id)state forView:(id)view;
- (id)layoutStateForViewModel:(id)model layoutMetrics:(id)metrics;
- (_Bool)isLayoutState:(id)state validForViewModel:(id)model layoutMetrics:(id)metrics;
- (id)initWithViewIdentifier:(long long)identifier;

@end

#endif /* T1PostShortLabelAdapter_h */
