//
#ifndef _TtC14T1TwitterSwift42ImmersivePlaylistTrayContentViewController_h
#define _TtC14T1TwitterSwift42ImmersivePlaylistTrayContentViewController_h
@import Foundation;

@class T1TwitterSwift.ImmersivePlaylistStatusResolver ?, T1TwitterSwift.ImmersivePlaylistTrayContentViewController.InitialScroll, _$s13XDesignSystem29TrayListContentViewControllerCN, _$sSDySi T1TwitterSwift.ImmersivePlaylistThumbnailView, _$sSDySi T1TwitterSwift.ImmersivePlaylistTrayContentViewController.Resolution, _$sSDySiSo11UIImageViewCG, _$sSaySnySiGG, _$sSaySo26T1ImmersivePlaylistChapterCG, _$sSiSg, _$sSo28TFNTwitterMediaImagePipelineC, _$sySicSg;

@interface T1TwitterSwift.ImmersivePlaylistTrayContentViewController : type metadata for XDesignSystem.TrayListContentViewController { // (Swift)
    /* instance variables */
    Swift.Int? playingChapterIndex;
    ((Swift.Int) -> ())? onSelectChapter;
    [__C.T1ImmersivePlaylistChapter] chapters;
    T1TwitterSwift.ImmersivePlaylistStatusResolver ? resolver;
    __C.TFNTwitterMediaImagePipeline imagePipeline;
    Swift.Dictionary empty-list Swift.Int T1TwitterSwift.ImmersivePlaylistTrayContentViewController.Resolution resolutions;
    [Swift.Range<Swift.Int>] pendingBatches;
    Swift.Dictionary empty-list Swift.Int T1TwitterSwift.ImmersivePlaylistThumbnailView thumbnailViews;
    [Swift.Int : __C.UIImageView] badgeViews;
    T1TwitterSwift.ImmersivePlaylistTrayContentViewController.InitialScroll initialScroll;
}

/* instance methods */
- (void)viewDidLoad;
- (void)viewDidLayoutSubviews;

@end

#endif /* _TtC14T1TwitterSwift42ImmersivePlaylistTrayContentViewController_h */
