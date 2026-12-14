//
#ifndef T1UnifiedCardView_h
#define T1UnifiedCardView_h
@import Foundation;

#include "T1AdFormatsFeatures.h"
#include "T1StatusPhotoVideoDetailsViewDelegate-Protocol.h"
#include "T1UnifiedCardVanityViewDelegate-Protocol.h"
#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TTACoreStatusViewInlineMedia-Protocol.h"
#include "TUCComponentViewEventDelegate-Protocol.h"
#include "TUCFeatures-Protocol.h"
#include "TUCUnifiedCardView-Protocol.h"

@class NSArray, NSNumber, NSString, NSValue, TFNLayoutableView, TFNTwitterAccount, TFSTwitterScribeContext, TIPImagePipeline, TUCLayoutContext, TUCUnifiedCard, TUCViewLayoutState, UIView;
@protocol TUCComponentContainerView, TUCViewRegistryProtocol;

@interface T1UnifiedCardView : UIView <TUCComponentViewEventDelegate, T1StatusPhotoVideoDetailsViewDelegate, T1UnifiedCardVanityViewDelegate, TFNLayoutMetricsEnvironment, TUCUnifiedCardView, TTACoreStatusViewInlineMedia> {
    /* instance variables */
    TFNTwitterAccount *_account;
    NSNumber *_carouselRoundedFreeScrollEnabled;
}

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (retain, nonatomic) TUCViewLayoutState *ucLayoutState;
@property (retain, nonatomic) NSValue *touchPointValue;
@property (retain, nonatomic) UIView *footerView;
@property (retain, nonatomic) T1AdFormatsFeatures *adFormatsFeatures;
@property (retain, nonatomic) id <TUCFeatures> unifiedCardFeatures;
@property (retain, nonatomic) TIPImagePipeline *imagePipeline;
@property (weak, nonatomic) id <TUCComponentViewEventDelegate> eventDelegate;
@property (readonly, nonatomic) UIView *proxyHighlightView;
@property (readonly, nonatomic) UIView *autoplayableContainerView;
@property (readonly, nonatomic) _Bool hasURL;
@property (nonatomic) _Bool hideBorder;
@property (retain, nonatomic) TUCLayoutContext *layoutContext;
@property (readonly, nonatomic) TFSTwitterScribeContext *scribeContext;
@property (nonatomic) _Bool dataSaverEnabled;
@property (copy, nonatomic) id /* block */ containerShouldTap;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (retain, nonatomic) TUCUnifiedCard *unifiedCard;
@property (readonly, copy, nonatomic) NSArray *allComponentViews;
@property (readonly, nonatomic) TFNLayoutableView<TUCComponentContainerView> *containerView;
@property (retain, nonatomic) TUCViewLayoutState *layoutState;
@property (retain, nonatomic) id <TUCViewRegistryProtocol> viewRegistry;
@property (readonly, nonatomic) long long numberOfMediaItems;

/* class methods */
+ (struct CGSize { double x0; double x1; })containerViewSizeWithUnifiedCard:(id)card features:(id)features shouldHideFooter:(_Bool)footer maxWidth:(double)width layoutSize:(struct CGSize { double x0; double x1; })size;

/* instance methods */
- (id)carouselViewController;
- (id)swipeableMediaComponentView;
- (id)oneBasedIndexOfCurrentCarouselItem;
- (void)handleTweetConversationAdClickOnStatusCell;
- (id)componentView:(id)view didFireViewEvent:(id)event;
- (id)containerView:(id)view didFireViewEvent:(id)event;
- (void)statusPhotoVideoDetailsViewDidTapView:(id)view;
- (void)unifiedCardVanityViewDidTapCTAButton:(id)ctabutton;
- (id)initWithAccount:(id)account;
- (void)prepareForReuse;
- (id)componentViewAtPoint:(struct CGPoint { double x0; double x1; })point;
- (id)accessibilityLabel;
- (id)accessibilityCustomUCActions;
- (void)setUnifiedCard:(id)card viewRegistry:(id)registry layoutContext:(id)context scribeContext:(id)context;
- (_Bool)openURL;
- (id)currentDestination;
- (id)filterComponentViewsByClass:(Class)_class;
- (void)injectViewControllerForCarousel:(id)carousel;
- (void)layoutSubviews;
- (id)hitTest:(struct CGPoint { double x0; double x1; })test withEvent:(id)event;
- (id)previewConfigurationForLocation:(struct CGPoint { double x0; double x1; })location;
- (void)_t1_updateContainerViewAndReuseComponentViews:(_Bool)views;
- (_Bool)_t1_isCarouselRoundedFreeScrollEnabled;
- (unsigned long long)_t1_webCardRedesignVariant;
- (unsigned long long)_t1_computeFooterType;
- (id)_t1_footerTypeStringForFooterType:(unsigned long long)type;
- (id)_t1_eventInfoJSONStringWithFooterType:(unsigned long long)type;
- (void)_t1_logCardImpressionIfNeeded;
- (id)mediaComponents;
- (id)mediaInfoAtIndex:(long long)index;
- (id)imageAtIndex:(long long)index;
- (id)mediaViewAtIndex:(long long)index;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })mediaItemContentsRectAtIndex:(long long)index;
- (long long)mediaItemContentModeAtIndex:(long long)index;
- (_Bool)isDataSaverEnabled;

@end

#endif /* T1UnifiedCardView_h */
