//
#ifndef _TtC12XVideoEditorP33_052800E2FEEDBC453009A93D0D23924F28QuickEditSongPillContentView_h
#define _TtC12XVideoEditorP33_052800E2FEEDBC453009A93D0D23924F28QuickEditSongPillContentView_h
@import Foundation;

#include "TIPImageViewFetchHelperDataSource-Protocol.h"
#include "TIPImageViewFetchHelperDelegate-Protocol.h"

@class UIView;

@interface XVideoEditor.(QuickEditSongPillContentView in _052800E2FEEDBC453009A93D0D23924F) : UIView <TIPImageViewFetchHelperDataSource, TIPImageViewFetchHelperDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 _icon;
    @40@0:8:16@24@32 _artwork;
    @40@0:8:16@24@32 _label;
    @40@0:8:16@24@32 _artworkURL;
    @40@0:8:16@24@32 _pipeline;
}

/* instance methods */
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (id)tip_imageURLForFetchHelper:(id)helper;
- (id)tip_imagePipelineForFetchHelper:(id)helper;
- (void)tip_fetchHelper:(id)helper didUpdateDisplayedImageContainer:(id)container fromSourceDimensions:(struct CGSize { double x0; double x1; })dimensions isFinal:(_Bool)final;
- (void)tip_fetchHelperDidReset:(id)reset;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditorP33_052800E2FEEDBC453009A93D0D23924F28QuickEditSongPillContentView_h */
