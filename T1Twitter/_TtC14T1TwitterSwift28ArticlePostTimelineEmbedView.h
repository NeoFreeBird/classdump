//
#ifndef _TtC14T1TwitterSwift28ArticlePostTimelineEmbedView_h
#define _TtC14T1TwitterSwift28ArticlePostTimelineEmbedView_h
@import Foundation;

#include "TAVUIAutoplayable-Protocol.h"

@class T1TwitterSwift.ArticlePostTimelineViewController, UIView, _$s10Foundation21NSKeyValueObservationCMn ?, _$s15XArticlesEmbeds31ArticleEmbedAutoplayRegisteringMp ?, _$s6XVideo15AutoplayManagerCMn ?, _$sSo16UIViewControllerCSgyc, _$syycSg;

@interface T1TwitterSwift.ArticlePostTimelineEmbedView : UIView <TAVUIAutoplayable> { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    protocol descriptor for XArticlesEmbeds.ArticleEmbedAutoplayRegistering ? autoplayRegistrar;
    T1TwitterSwift.ArticlePostTimelineViewController timelineViewController;
    () -> __C.UIViewController? parentViewController;
    nominal type descriptor for Foundation.NSKeyValueObservation ? contentSizeObservation;
    nominal type descriptor for XVideo.AutoplayManager ? activeAutoplayManager;
}

@property (nonatomic, readonly) UIView *autoplayableView;
@property (nonatomic, readonly) long long autoplayableType;

/* instance methods */
- (void)didBecomeActiveAutoplayableWithManager:(id)manager;
- (void)willResignAsActiveAutoplayableWithManager:(id)manager;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (void)readerAppearanceDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC14T1TwitterSwift28ArticlePostTimelineEmbedView_h */
