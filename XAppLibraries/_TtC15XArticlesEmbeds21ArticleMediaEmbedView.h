//
#ifndef _TtC15XArticlesEmbeds21ArticleMediaEmbedView_h
#define _TtC15XArticlesEmbeds21ArticleMediaEmbedView_h
@import Foundation;

#include "TAVUIAutoplayable-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"

@class TweetMediaAttachments.MultiMediaView, UIView, XArticlesEmbeds.ArticleMediaAutoplayController ?, _$sSa -> _$s14TFSTwitterCore18TwitterEntityMediaCMn, _$syycSg;

@interface XArticlesEmbeds.ArticleMediaEmbedView : UIView <UIGestureRecognizerDelegate, TAVUIAutoplayable> { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    Swift.Array -> nominal type descriptor for TFSTwitterCore.TwitterEntityMedia media;
    TweetMediaAttachments.MultiMediaView multiMediaView;
    nominal type descriptor for TFSTwitterCore.TwitterEntityMedia function type (escaping) onSelectMedia;
    XArticlesEmbeds.ArticleMediaAutoplayController ? autoplayController;
}

@property (nonatomic, readonly) UIView *autoplayableView;
@property (nonatomic, readonly) long long autoplayableType;

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (void)didBecomeActiveAutoplayableWithManager:(id)manager;
- (void)willResignAsActiveAutoplayableWithManager:(id)manager;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (void)didTap:(id)tap;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC15XArticlesEmbeds21ArticleMediaEmbedView_h */
