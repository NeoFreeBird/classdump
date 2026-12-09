//
#ifndef _TtCCC19XVideoEditorGraphQL23AudiosOperationResponse9GetAudios6Audios_h
#define _TtCCC19XVideoEditorGraphQL23AudiosOperationResponse9GetAudios6Audios_h
@import Foundation;

@class XVideoEditorGraphQL.AudiosOperationResponse.GetAudios.Audios.CoverArt ?, XVideoEditorGraphQL.AudiosOperationResponse.GetAudios.Audios.Download ?, _$s14GraphQLScalars13NumericStringVMn, _$sSS, _$sSa -> XVideoEditorGraphQL.AudiosOperationResponse.GetAudios.Audios.Artists, _$sSbSg, _$ss5Int64VMn, _$ss5Int64VMn ?, _TtCs12_SwiftObject;

@interface XVideoEditorGraphQL.AudiosOperationResponse.GetAudios.Audios : Swift._SwiftObject { // (Swift)
    /* instance variables */
    Swift.Array -> XVideoEditorGraphQL.AudiosOperationResponse.GetAudios.Audios.Artists artists;
    XVideoEditorGraphQL.AudiosOperationResponse.GetAudios.Audios.CoverArt ? cover_art;
    XVideoEditorGraphQL.AudiosOperationResponse.GetAudios.Audios.Download ? download;
    nominal type descriptor for Swift.Int64 duration_ms;
    nominal type descriptor for GraphQLScalars.NumericString id;
    Swift.Bool? is_bookmarked;
    nominal type descriptor for Swift.Int64 ? post_count;
    Swift.String title;
}

@end

#endif /* _TtCCC19XVideoEditorGraphQL23AudiosOperationResponse9GetAudios6Audios_h */
