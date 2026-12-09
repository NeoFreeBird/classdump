//
#ifndef _TtC14T1TwitterSwift49URTTimelineModuleCarouselViewModelDataViewAdapter_h
#define _TtC14T1TwitterSwift49URTTimelineModuleCarouselViewModelDataViewAdapter_h
@import Foundation;

#include "UIScrollViewDelegate-Protocol.h"

@class NSObject, Swift.Bool, T1TwitterSwift.LiveBannerScribe, T1TwitterSwift.URTCarouselModuleTweetItemScriber, T1TwitterSwift.URTTimelineCardItemScriber, T1TwitterSwift.URTTimelineModuleCarouselViewModelDataViewAdapter.CarouselLayoutMetricsProvider ?, T1TwitterSwift.URTWhoToFollowReactiveBlender ?, T1TwitterSwift.UserScribeHelper, TFSTwitterCore18URTImpressionCache_pSg, _$s10TwitterURT10URTReactorMp, _$s10TwitterURT20URTFeedbackPresenterMp, _$s6XVideo20AutoplayUpdatePolicyCMn ?, _$s6XVideo23AutoplayDisablingFilterCMn, _$sSD -> T1TwitterSwift.URTTimelineModuleCarouselViewModelDataViewAdapter.SizingControllerKey _$sSo38T1TimelinesItemsCarouselViewControllerC, _$sSo11NSHashTableC T1TwitterSwift.URTTimelineModuleCarouselViewModelDataViewAdapter.HostCell, _$sSo11NSHashTableCySo16UIViewControllerCG, _$sSo16TFNLayoutMetricsCSg, _$sSo16TIPImagePipelineC, _$sSo17TFNTwitterAccountC, _$sSo21TFNDataViewControllerCSgXw, _$sSo23TFSTwitterScribeContextC, _$sSo28T1URTDataViewAdapterProvider_pSgXw;

@interface T1TwitterSwift.URTTimelineModuleCarouselViewModelDataViewAdapter : NSObject <UIScrollViewDelegate> { // (Swift)
    /* instance variables */
    weak __C.T1URTDataViewAdapterProvider? dataViewAdapterProvider;
    weak __C.TFNDataViewController? dataViewController;
    __C.NSHashTable<__C.UIViewController> inUseViewControllers;
    __C.NSHashTable T1TwitterSwift.URTTimelineModuleCarouselViewModelDataViewAdapter.HostCell hostedCells;
    Swift.Dictionary -> T1TwitterSwift.URTTimelineModuleCarouselViewModelDataViewAdapter.SizingControllerKey __C.T1TimelinesItemsCarouselViewController sizingControllers;
    __C.TFNLayoutMetrics? sizingLayoutMetrics;
    protocol descriptor for TwitterURT.URTFeedbackPresenter feedbackPresenter;
    __C.TFNTwitterAccount account;
    T1TwitterSwift.URTWhoToFollowReactiveBlender ? whoToFollowBlender;
    protocol descriptor for TwitterURT.URTReactor reactor;
    nominal type descriptor for TwitterURT.URTTimelineStatusItemViewModel function type (escaping) revealInterstitialedTweet;
    __C.TFSTwitterScribeContext scribeContext;
    __C.TIPImagePipeline imagePipeline;
    TFSTwitterCore18URTImpressionCache_pSg scribeImpressionCache;
    T1TwitterSwift.UserScribeHelper userScribeHelper;
    T1TwitterSwift.LiveBannerScribe liveBannerScribe;
    T1TwitterSwift.URTTimelineCardItemScriber cardScribeHelper;
    T1TwitterSwift.URTCarouselModuleTweetItemScriber tweetScribeHelper;
    nominal type descriptor for XVideo.AutoplayDisablingFilter autoplayDisablingFilter;
    nominal type descriptor for XVideo.AutoplayUpdatePolicy ? scrollPolicy;
    Swift.Bool useAlternateBackgroundColor;
    Swift.Bool extendsCarouselsBeyondDisplayArea;
    T1TwitterSwift.URTTimelineModuleCarouselViewModelDataViewAdapter.CarouselLayoutMetricsProvider ? $__lazy_storage_$_carouselLayoutMetricsProvider;
    T1TwitterSwift.URTTimelineModuleCarouselViewModelDataViewAdapter.CarouselLayoutMetricsProvider ? $__lazy_storage_$_mediaCarouselLayoutMetricsProvider;
}

/* instance methods */
- (void)scrollViewDidScroll:(id)scroll;
- (void)dealloc;
- (id)init;

@end

#endif /* _TtC14T1TwitterSwift49URTTimelineModuleCarouselViewModelDataViewAdapter_h */
