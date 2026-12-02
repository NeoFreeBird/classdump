//
#ifndef T1StatusSportsPostContextAdapter_h
#define T1StatusSportsPostContextAdapter_h
@import Foundation;

@class TFNComposableViewAdapter;

@interface T1StatusSportsPostContextAdapter : TFNComposableViewAdapter { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *content;
}

/* class methods */
+ (id)accessibilitySummaryForSportsPostContext:(id)context;
+ (id)tapPageForSportsPostContext:(id)context;
+ (id)visibleLiveEventPostContextForStatusViewModel:(id)model options:(unsigned long long)options;
+ (void)prewarmGameForStatusViewModel:(id)model options:(unsigned long long)options account:(id)account;

/* instance methods */
- (_Bool)shouldBeVisibleForViewModel:(id)model;
- (id)initializeView;
- (void)setViewModel:(id)model forView:(id)view;
- (void)viewModel:(id)model didUpdateWithInfo:(id)info forView:(id)view;
- (id)layoutStateForViewModel:(id)model layoutMetrics:(id)metrics;
- (_Bool)isLayoutState:(id)state validForViewModel:(id)model layoutMetrics:(id)metrics;
- (id)initWithViewIdentifier:(long long)identifier;

@end

#endif /* T1StatusSportsPostContextAdapter_h */
