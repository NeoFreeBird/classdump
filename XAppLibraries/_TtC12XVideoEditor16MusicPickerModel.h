//
#ifndef _TtC12XVideoEditor16MusicPickerModel_h
#define _TtC12XVideoEditor16MusicPickerModel_h
@import Foundation;

@class Swift.Bool, XVideoEditor.MusicCatalog, XVideoEditor.MusicListing, XVideoEditor.MusicPickerModel.Chip, XVideoEditor.MusicPickerModel.Chip ?, XVideoEditor.MusicSearch, _$s7Combine14AnyCancellableCMn ?, _$s7Combine18PassthroughSubjectCMn _$syyt _$ss5NeverOMn, _$sSD -> XVideoEditor.MusicPickerModel.Chip XVideoEditor.MusicListing, _$sSa -> XVideoEditor.CatalogSong _$sGSgyYaYbScMYccSg, _$syyScMYcc, _TtCs12_SwiftObject;

@interface XVideoEditor.MusicPickerModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.MusicPickerModel.Chip ? selectedChip;
    XVideoEditor.MusicListing listing;
    Swift.Bool isWaitingForTyping;
    @Swift.MainActor () -> () onSearch;
    XVideoEditor.MusicCatalog _catalog;
    Swift.Array -> XVideoEditor.CatalogSong _$sGSgyYaYbScMYccSg _suggestions;
    XVideoEditor.MusicSearch _search;
    nominal type descriptor for Combine.PassthroughSubject  empty-list () nominal type descriptor for Swift.Never _changes;
    XVideoEditor.MusicPickerModel.Chip _lastChip;
    Swift.Dictionary -> XVideoEditor.MusicPickerModel.Chip XVideoEditor.MusicListing _listings;
    nominal type descriptor for Combine.AnyCancellable ? _searchSubscription;
}

@end

#endif /* _TtC12XVideoEditor16MusicPickerModel_h */
