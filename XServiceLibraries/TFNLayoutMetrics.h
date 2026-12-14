//
#ifndef TFNLayoutMetrics_h
#define TFNLayoutMetrics_h
@import Foundation;

#include "NSCopying-Protocol.h"
#include "TFNLayoutMetricsComputation.h"

@class NSObject, UIFont, UITraitCollection, UIWindow;

@interface TFNLayoutMetrics : NSObject <NSCopying> {
    /* instance variables */
    TFNLayoutMetrics *_layoutMetricsWithInsetDisplayAreaFlipped;
}

@property (retain, nonatomic) TFNLayoutMetricsComputation *computation;
@property (readonly, weak, nonatomic) UIWindow *window;
@property (readonly, nonatomic) UITraitCollection *traitCollection;
@property (readonly, nonatomic) double canvasWidth;
@property (readonly, nonatomic) UIFont *metricsFont;
@property (readonly, nonatomic) _Bool hasCustomDisplayAreaEdgeInsets;
@property (readonly, nonatomic) _Bool hasCustomContentEdgeInsets;
@property (readonly, nonatomic) _Bool hasCustomHorizontalSafeAreaInsets;
@property (readonly, nonatomic) _Bool hasCustomAvatarSize;
@property (readonly, nonatomic) _Bool bodyBelowAvatar;
@property (readonly, nonatomic) double customUsernameExtendedPadding;
@property (readonly, nonatomic) _Bool hasCustomAccessoryWidth;
@property (readonly, nonatomic) double lineHeight;
@property (readonly, nonatomic) double emSize;
@property (readonly, nonatomic) double textOffsetY;
@property (readonly, nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } displayAreaEdgeInsets;
@property (readonly, nonatomic) struct CGPoint { double x0; double x1; } displayAreaOrigin;
@property (readonly, nonatomic) double displayAreaWidth;
@property (readonly, nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } contentEdgeInsets;
@property (readonly, nonatomic) struct CGPoint { double x0; double x1; } contentOrigin;
@property (readonly, nonatomic) double contentWidth;
@property (readonly, nonatomic) double maximumMediaHeight;
@property (readonly, nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } minimumContentEdgeInsets;
@property (readonly, nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } barItemInsets;
@property (readonly, nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } horizontalSafeAreaInsets;
@property (readonly, nonatomic) struct CGPoint { double x0; double x1; } avatarOrigin;
@property (readonly, nonatomic) struct CGSize { double x0; double x1; } avatarSize;
@property (readonly, nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } usernameEdgeInsets;
@property (readonly, nonatomic) struct CGPoint { double x0; double x1; } usernameOrigin;
@property (readonly, nonatomic) double usernameWidth;
@property (readonly, nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } bodyEdgeInsets;
@property (readonly, nonatomic) struct CGPoint { double x0; double x1; } bodyOrigin;
@property (readonly, nonatomic) double bodyWidth;
@property (readonly, nonatomic) struct CGPoint { double x0; double x1; } accessoryOrigin;
@property (readonly, nonatomic) double accessoryWidth;
@property (readonly, nonatomic) double elementPadding;

/* class methods */
+ (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })edgeInsetsForCellAccessories:(id)accessories separatorHeight:(double)height isEditing:(_Bool)editing atIndexPath:(id)path;
+ (_Bool)_tfn_isAccessoryDisplayed:(id)displayed forIsEditing:(_Bool)editing;
+ (id)layoutMetrics;
+ (id)mainScreenPortraitLayoutMetrics;
+ (id)_mainScreenPortraitTraitCollection;
+ (id)layoutMetricsWithCanvasWidth:(double)width window:(id)window traitCollection:(id)collection;
+ (id)layoutMetricsWithCanvasWidth:(double)width window:(id)window traitCollection:(id)collection metricsFont:(id)font;
+ (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })_windowHorizontalSafeAreaInsetsForCanvasWidth:(double)width window:(id)window;
+ (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })_horizontalFoldInsetsForCanvasWidth:(double)width window:(id)window;
+ (double)_visibleWindowHeightForMaximumMediaHeightInWindow:(id)window traitCollection:(id)collection;
+ (void)clearLayoutMetricsCache;
+ (id)_layoutMetricsForInputs:(id)inputs baseComputation:(id)computation;
+ (id)_tfn_layoutMetricsCache;

/* instance methods */
- (id)layoutMetricsWithCellAccessories:(id)accessories separatorHeight:(double)height isEditing:(_Bool)editing atIndexPath:(id)path;
- (id)layoutMetricsWithLargerHorizontalInsets;
- (id)layoutMetricsWithLargerHorizontalInsetsRespectingMaxWidth:(_Bool)width;
- (id)initWithComputation:(id)computation;
- (id)layoutMetricsWithInsetDisplayArea:(_Bool)area;
- (id)layoutMetricsWithDisplayAreaEdgeInsets:(struct UIEdgeInsets { double x0; double x1; double x2; double x3; })insets;
- (id)layoutMetricsWithContentEdgeInsets:(struct UIEdgeInsets { double x0; double x1; double x2; double x3; })insets;
- (id)layoutMetricsWithHorizontalSafeAreaInsets:(struct UIEdgeInsets { double x0; double x1; double x2; double x3; })insets;
- (id)layoutMetricsWithAvatarSize:(struct CGSize { double x0; double x1; })size;
- (id)layoutMetricsWithBodyBelowAvatar:(_Bool)avatar;
- (id)layoutMetricsWithUsernameExtendedPadding:(double)padding;
- (id)layoutMetricsWithAccessoryWidth:(double)width;
- (id)layoutMetricsWithoutCustomizations;
- (unsigned long long)hash;
- (_Bool)isEqual:(id)equal;
- (_Bool)isEqualToLayoutMetrics:(id)metrics;
- (_Bool)isEqualToLayoutMetricsIgnoringTraitCollection:(id)collection;
- (_Bool)areTraitsEqualToLayoutMetrics:(id)metrics;
- (_Bool)isContentLayoutEqualToLayoutMetrics:(id)metrics;
- (_Bool)isContentLayoutEqualToLayoutMetricsIgnoringTraitCollection:(id)collection;
- (_Bool)isEmptyLayoutMetrics;
- (_Bool)isExpired;
- (_Bool)isExpiredForWindow:(id)window;
- (id)copyWithZone:(struct _NSZone *)zone;
- (_Bool)isBodyBelowAvatar;
- (struct UIEdgeInsets { double x0; double x1; double x2; double x3; })insetsOnWindowSides:(struct UIEdgeInsets { double x0; double x1; double x2; double x3; })sides;
- (struct CGSize { double x0; double x1; })avatarSizeForSize:(long long)size;
- (id)debugDescription;

@end

#endif /* TFNLayoutMetrics_h */
