//
#ifndef _$s21TweetMediaAttachments05MultiB12CarouselViewCN_T1TwitterSwift_h
#define _$s21TweetMediaAttachments05MultiB12CarouselViewCN_T1TwitterSwift_h
@import Foundation;

@interface type metadata for TweetMediaAttachments.MultiMediaCarouselView (T1TwitterSwift) <T1AutoplayableContainer>

/* class methods */
+ (double)sensitiveOverlayMinimumHeightFor:(id)_for account:(id)account itemCount:(long long)count availableWidth:(double)width maxItemWidthRatio:(double)ratio;
+ (id)sensitiveOverlayMinimumItemWidthsFor:(id)_for account:(id)account itemCount:(long long)count;
+ (id)displayableMixedMediaInfosFor:(id)_for;

/* instance methods */
- (id)autoplayable;
- (void)setInlineMediaInfos:(id)infos fromSourceStatusId:(long long)id options:(unsigned long long)options featureSwitches:(id)switches account:(id)account scribeContext:(id)context viewModel:(id)model;
- (void)configureSensitiveOverlaysFor:(id)_for account:(id)account store:(id)store delegate:(id)delegate tapTarget:(id)target tapAction:(SEL)action;
- (void)updateSensitiveOverlayVisibilityWithStore:(id)store statusRevealed:(_Bool)revealed;
- (void)updateAutoplayDisabledForSensitiveOverlays;
- (_Bool)syncSensitiveOverlayStateTo:(id)to;
- (void)displayMixedMediaFor:(id)_for account:(id)account scribeContext:(id)context gestureResponder:(id)responder displayContext:(long long)context options:(unsigned long long)options featureSwitches:(id)switches fetchHelperDelegate:(id)delegate adDisplayLocation:(id)location limitsAttributionToFirstItem:(_Bool)item;

@end

#endif /* _$s21TweetMediaAttachments05MultiB12CarouselViewCN_T1TwitterSwift_h */
