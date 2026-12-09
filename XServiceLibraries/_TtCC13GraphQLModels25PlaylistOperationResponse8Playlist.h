//
#ifndef _TtCC13GraphQLModels25PlaylistOperationResponse8Playlist_h
#define _TtCC13GraphQLModels25PlaylistOperationResponse8Playlist_h
@import Foundation;

@class GraphQLModels.Union GraphQLModels.PlaylistMetadataFragment ?, _$sSS, _$sSSSg, _$sSa -> GraphQLModels.PlaylistOperationResponse.Playlist.Chapters, _$sSbSg, _TtCs12_SwiftObject;

@interface GraphQLModels.PlaylistOperationResponse.Playlist : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> GraphQLModels.PlaylistOperationResponse.Playlist.Chapters chapters;
    Swift.Bool? continues_into_feed;
    Swift.String? dark_logo_url;
    Swift.String? logo_url;
    GraphQLModels.Union GraphQLModels.PlaylistMetadataFragment ? metadata;
    Swift.String playlist_id;
    Swift.String title;
}

@end

#endif /* _TtCC13GraphQLModels25PlaylistOperationResponse8Playlist_h */
