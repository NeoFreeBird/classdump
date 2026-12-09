//
#ifndef TFNPullToRefreshControl_h
#define TFNPullToRefreshControl_h
@import Foundation;

#include "TFNHapticFeedback-Protocol.h"
#include "TFNPullToLoadTopControl-Protocol.h"

@class NSString, UIActivityIndicatorView, UIColor, UIControl, UIImageView, UIImpactFeedbackGenerator, UINotificationFeedbackGenerator, UIScrollView, UISelectionFeedbackGenerator;
@protocol TFNPullToRefreshControlObserver;

@interface TFNPullToRefreshControl : UIControl <TFNPullToLoadTopControl, TFNHapticFeedback> {
    /* instance variables */
    long long _status;
    _Bool _awaitingDragEnd;
    _Bool _fromScrolling;
    _Bool _needsContentInsetUpdate;
    double _reportedPullFraction;
    _Bool _reportedDragging;
}

@property (weak, nonatomic) UIScrollView *savedScrollView;
@property (readonly, nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } savedScrollInsets;
@property (retain, nonatomic) UIImageView *arrowView;
@property (retain, nonatomic) UIActivityIndicatorView *activityView;
@property (readonly, nonatomic) _Bool isCurrentlyInUse;
@property (nonatomic) _Bool shouldTriggerHapticFeedback;
@property (nonatomic) _Bool hidesIndicator;
@property (nonatomic) _Bool refreshesOnRelease;
@property (nonatomic) _Bool reportsPullsWhileRefreshing;
@property (readonly, nonatomic) _Bool holdsScrollViewContentInset;
@property (weak, nonatomic) id <TFNPullToRefreshControlObserver> observer;
@property (nonatomic) _Bool loading;
@property (nonatomic) _Bool managesScrollViewContentInset;
@property (nonatomic) struct CGSize { double x0; double x1; } controlOffset;
@property (nonatomic) _Bool hideWhenNotInUse;
@property (nonatomic) double thresholdOffsetY;
@property (retain, nonatomic) UIColor *color;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) UIImpactFeedbackGenerator *impactFeedbackGenerator;
@property (readonly, nonatomic) UISelectionFeedbackGenerator *selectionFeedbackGenerator;
@property (readonly, nonatomic) UINotificationFeedbackGenerator *notificationFeedbackGenerator;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)releaseHeldScrollViewContentInset;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)_applyRefreshingVisuals;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)setLoading:(_Bool)loading completion:(id /* block */)completion;
- (void)scrollViewDidScroll:(id)scroll;
- (_Bool)_isPastRefreshThresholdInScrollView:(id)view;
- (void)_beginRefreshingFromScrollView:(id)view;
- (void)startPullToRefreshAnimationInScrollView:(id)view;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewContentInsetDidReset:(id)reset;
- (void)updateScrollViewContentInset:(id)inset animated:(_Bool)animated;
- (void)_updateContentInset:(id)inset animated:(_Bool)animated;
- (void)_reportPullFractionForScrollView:(id)view dragging:(_Bool)dragging;
- (void)_setStatus:(unsigned long long)status fromScrolling:(_Bool)scrolling;
- (double)_hideWhenNotInUseAlphaForScrollView:(id)view;
- (void)prepareHapticFeedback:(unsigned long long)feedback;
- (void)performHapticFeedback:(unsigned long long)feedback;

@end

#endif /* TFNPullToRefreshControl_h */
