//
#ifndef _TtC13GraphQLModels22ApiMediaEntityFragment_h
#define _TtC13GraphQLModels22ApiMediaEntityFragment_h
@import Foundation;

@class GraphQLModels.ApiMediaEntityColorPaletteFragment ?, GraphQLModels.ApiMediaEntityFeaturesFragment ?, GraphQLModels.ApiMediaEntityFragment.AdditionalMediaInfo ?, GraphQLModels.ApiMediaEntityFragment.AllowDownloadStatus ?, GraphQLModels.ApiMediaEntityFragment.EditorAudio ?, GraphQLModels.ApiMediaEntityFragment.ExtMediaAvailability ?, GraphQLModels.ApiMediaEntityFragment.ExtMediaRestrictions ?, GraphQLModels.ApiMediaEntityFragment.ExtMediaStats ?, GraphQLModels.ApiMediaEntityFragment.ExtStickerInfo ?, GraphQLModels.ApiMediaEntityFragment.MediaResults ?, GraphQLModels.ApiMediaEntityFragment.NativeEditorInfo ?, GraphQLModels.ApiMediaEntityFragment.OriginalInfo ?, GraphQLModels.ApiMediaEntitySizesFragment ?, GraphQLModels.ApiMediaEntityVideoInfoFragment ?, GraphQLModels.SensitiveMediaWarningFragment ?, GraphQLModels.UserResultsFragment ?, _$sSSSg, _$sSa -> GraphQLModels.ApiMediaPlaylistEntryFragment ?, _$sSa -> _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface GraphQLModels.ApiMediaEntityFragment : Swift._SwiftObject { // (Swift)
    /* instance variables */
    GraphQLModels.ApiMediaEntityFragment.AdditionalMediaInfo ? additional_media_info;
    GraphQLModels.ApiMediaEntityFragment.AllowDownloadStatus ? allow_download_status;
    Swift.String? display_url;
    GraphQLModels.ApiMediaEntityFragment.EditorAudio ? editor_audio;
    Swift.String? expanded_url;
    Swift.String? ext_alt_text;
    Swift.Array -> GraphQLModels.ApiMediaPlaylistEntryFragment ? ext_master_playlist_only;
    GraphQLModels.ApiMediaEntityFragment.ExtMediaAvailability ? ext_media_availability;
    GraphQLModels.ApiMediaEntityColorPaletteFragment ? ext_media_color;
    GraphQLModels.ApiMediaEntityFragment.ExtMediaRestrictions ? ext_media_restrictions;
    GraphQLModels.ApiMediaEntityFragment.ExtMediaStats ? ext_media_stats;
    Swift.Array -> GraphQLModels.ApiMediaPlaylistEntryFragment ? ext_playlists;
    GraphQLModels.ApiMediaEntityFragment.ExtStickerInfo ? ext_sticker_info;
    GraphQLModels.ApiMediaEntityFeaturesFragment ? features;
    Swift.String? grok_post_id;
    Swift.String? id_str;
    Swift.Array -> nominal type descriptor for Swift.Int64 ? indices;
    Swift.String? media_key;
    GraphQLModels.ApiMediaEntityFragment.MediaResults ? media_results;
    Swift.String? media_url_https;
    GraphQLModels.ApiMediaEntityFragment.NativeEditorInfo ? native_editor_info;
    GraphQLModels.ApiMediaEntityFragment.OriginalInfo ? original_info;
    GraphQLModels.SensitiveMediaWarningFragment ? sensitive_media_warning;
    GraphQLModels.ApiMediaEntitySizesFragment ? sizes;
    Swift.String? source_status_id_str;
    Swift.String? source_user_id_str;
    GraphQLModels.UserResultsFragment ? source_user_results;
    Swift.String? type;
    Swift.String? url;
    GraphQLModels.ApiMediaEntityVideoInfoFragment ? video_info;
}

@end

#endif /* _TtC13GraphQLModels22ApiMediaEntityFragment_h */
