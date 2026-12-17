//
#ifndef _TtC14T1TwitterSwift27LiquidGlassRedesignFeatures_h
#define _TtC14T1TwitterSwift27LiquidGlassRedesignFeatures_h
@import Foundation;

@class NSObject, Swift.Bool, _$s11XNavigation25NavigationCoverageCadenceOMn;

@interface T1TwitterSwift.LiquidGlassRedesignFeatures : NSObject { // (Swift)
    /* instance variables */
    nominal type descriptor for XNavigation.NavigationCoverageCadence navigationCoverageCadence;
}

@property (nonatomic, readonly) _Bool isRedesignEnabled;

/* class methods */
+ (_Bool)isRedesignEnabledNoImpressionWithFeatureSwitches:(id)switches;
+ (_Bool)isQuickComposerEnabledWithFeatureSwitches:(id)switches;
+ (_Bool)isQuickComposerEnabledNoImpressionWithFeatureSwitches:(id)switches;
+ (_Bool)isPostZoomEnabledWithFeatureSwitches:(id)switches;
+ (id)tabBarHighlightsDidChangeNotification;
+ (_Bool)isTabBarHighlightsSettingOn;
+ (void)setIsTabBarHighlightsSettingOn:(_Bool)on;
+ (_Bool)isTabBarHighlightsSettingAvailableWithFeatureSwitches:(id)switches;

/* instance methods */
- (id)initWithFeatureSwitches:(id)switches;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift27LiquidGlassRedesignFeatures_h */
