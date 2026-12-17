//
#ifndef _TtC12XVideoEditor15MusicPickerFlow_h
#define _TtC12XVideoEditor15MusicPickerFlow_h
@import Foundation;

@class XVideoEditor.EditorScribe _$sScMYcc ->, XVideoEditor.EditorStrings.Music, XVideoEditor.MusicBookmarks, XVideoEditor.MusicCatalog, XVideoEditor.MusicCoverLoader, XVideoEditor.MusicFileDownloader, XVideoEditor.MusicMiniPlayerView, XVideoEditor.MusicPickerKind, XVideoEditor.MusicPickerOutcome ?, XVideoEditor.MusicPreviewPlayer, XVideoEditor.ProjectTimeRange, _$s13XDesignSystem25TrayManagerViewControllerCMn ?, _$sSa -> XVideoEditor.CatalogSong _$sGSgyYaYbScMYccSg, _$sSa -> XVideoEditor.MusicPickerModel.Chip, _$sSa -> _$s7Combine14AnyCancellableCMn, _$sSo17TTMAssetVideoFileCSgSSScMYcc, _$sSo25UIImpactFeedbackGeneratorC, _TtCs12_SwiftObject;

@interface XVideoEditor.MusicPickerFlow : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPickerKind kind;
    Swift.Array -> XVideoEditor.MusicPickerModel.Chip chips;
    XVideoEditor.MusicCatalog catalog;
    Swift.Array -> XVideoEditor.CatalogSong _$sGSgyYaYbScMYccSg suggestions;
    XVideoEditor.EditorStrings.Music strings;
    XVideoEditor.MusicCoverLoader covers;
    XVideoEditor.MusicPreviewPlayer preview;
    XVideoEditor.MusicBookmarks bookmarks;
    XVideoEditor.MusicMiniPlayerView miniPlayer;
    XVideoEditor.ProjectTimeRange room;
    __C.UIImpactFeedbackGenerator tapHaptic;
    XVideoEditor.MusicFileDownloader _downloader;
    @Swift.MainActor (Swift.String) -> __C.TTMAssetVideoFile? _existingFile;
    XVideoEditor.EditorScribe _$sScMYcc -> _log;
    nominal type descriptor for XDesignSystem.TrayManagerViewController ? _tray;
    XVideoEditor.MusicPickerOutcome ? _outcome;
    Swift.Array -> nominal type descriptor for Combine.AnyCancellable _subscriptions;
}

@end

#endif /* _TtC12XVideoEditor15MusicPickerFlow_h */
