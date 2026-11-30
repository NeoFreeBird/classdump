//
#ifndef _TtC12XVideoEditor29VideoClipHandleTimestampsView_h
#define _TtC12XVideoEditor29VideoClipHandleTimestampsView_h
@import Foundation;

@class UIView, XVideoEditor.VideoClipTimestampPillView;

@interface XVideoEditor.VideoClipHandleTimestampsView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.VideoClipTimestampPillView clipStartPill;
    XVideoEditor.VideoClipTimestampPillView clipEndPill;
    XVideoEditor.VideoClipTimestampPillView playheadPill;
}

@property (nonatomic, readonly) struct CGSize { double x0; double x1; } intrinsicContentSize;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;

@end

#endif /* _TtC12XVideoEditor29VideoClipHandleTimestampsView_h */
