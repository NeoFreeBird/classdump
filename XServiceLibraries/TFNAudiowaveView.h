//
#ifndef TFNAudiowaveView_h
#define TFNAudiowaveView_h
@import Foundation;

#include "TFNAudiowaveTheme.h"

@class NSMutableArray, NSMutableDictionary, UIView;
@protocol TFNAudiowaveViewModel;

@interface TFNAudiowaveView : UIView

@property (retain, nonatomic) NSMutableArray *barLayers;
@property (retain, nonatomic) NSMutableDictionary *barLayersAudioLevels;
@property (copy, nonatomic) TFNAudiowaveTheme *theme;
@property (retain, nonatomic) id <TFNAudiowaveViewModel> viewModel;
@property (nonatomic) double displayedDuration;
@property (readonly, nonatomic) unsigned long long displayedNumberOfBars;
@property (nonatomic) _Bool limitsBarAnimationFrameRate;

/* class methods */
+ (double)widthForDuration:(double)duration theme:(id)theme;

/* instance methods */
- (id)initWithViewModel:(id)model;
- (void)tfn_applyTheme;
- (void)traitCollectionDidChange:(id)change;
- (id)tfn_limitedFrameRateBarActions;
- (void)tfn_display;
- (struct CGSize { double x0; double x1; })intrinsicContentSize;
- (void)layoutSubviews;
- (void)tfn_adjustNumberOfBarsIfNeeded;
- (void)tfn_clearAudioLevelsCache;
- (void)tfn_layoutBars;
- (double)tfn_adjustedBarSpacingForNumberOfBars:(unsigned long long)bars;

@end

#endif /* TFNAudiowaveView_h */
