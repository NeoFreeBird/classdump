//
#ifndef _TtC15XArticlesEmbeds26ArticleRepliesTimelineView_h
#define _TtC15XArticlesEmbeds26ArticleRepliesTimelineView_h
@import Foundation;

@class Swift.Bool, UIView, XArticlesEmbeds.ArticleRepliesTimelineHosting ?, _$s12CoreGraphics7CGFloatVMn, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$syycSg;

@interface XArticlesEmbeds.ArticleRepliesTimelineView : UIView { // (Swift)
    /* instance variables */
    (() -> ())? onHeightInvalidated;
    (() -> ())? onNeedsTimeline;
    XArticlesEmbeds.ArticleRepliesTimelineHosting ? timeline;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation timelineObservations;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation enclosingScrollObservations;
    nominal type descriptor for CoreGraphics.CGFloat height;
    Swift.Bool isSynchronizingScroll;
}

/* instance methods */
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC15XArticlesEmbeds26ArticleRepliesTimelineView_h */
