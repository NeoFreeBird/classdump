//
#ifndef _TtC14T1TwitterSwift28ImmersivePlaylistCoordinator_h
#define _TtC14T1TwitterSwift28ImmersivePlaylistCoordinator_h
@import Foundation;

@class Swift.Bool, T1TwitterSwift.ImmersivePlaylistCoordinatorDelegate ?, T1TwitterSwift.ImmersivePlaylistStatusResolver ?, _$sSa -> T1TwitterSwift.ImmersiveCardViewModelProtocol, _$sScTyyt _$ss5NeverOMn ?, _$sSi, _$sSi5index_ySiSgc10completiontSg, _$sSnySiG, _$sSo17TFNTwitterAccountC, _$sSo19T1ImmersivePlaylistCSg, _TtCs12_SwiftObject;

@interface T1TwitterSwift.ImmersivePlaylistCoordinator : Swift._SwiftObject { // (Swift)
    /* instance variables */
    T1TwitterSwift.ImmersivePlaylistCoordinatorDelegate ? delegate;
    __C.T1ImmersivePlaylist? playlist;
    T1TwitterSwift.ImmersivePlaylistStatusResolver ? resolver;
    Swift.Bool isQueued;
    Swift.Array -> T1TwitterSwift.ImmersiveCardViewModelProtocol cards;
    Swift.Bool isResolving;
    Swift.Bool opensInPlaylist;
    __C.TFNTwitterAccount account;
    Swift.Bool loadsPostPlaylists;
    Swift.Int fetchThreshold;
    Swift.Range<Swift.Int> resolvedChapters;
    (index: Swift.Int, completion: (Swift.Int?) -> ())? pendingChapter;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? loadTask;
}

@end

#endif /* _TtC14T1TwitterSwift28ImmersivePlaylistCoordinator_h */
