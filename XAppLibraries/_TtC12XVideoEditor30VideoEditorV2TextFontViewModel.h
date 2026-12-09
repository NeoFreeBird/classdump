//
#ifndef _TtC12XVideoEditor30VideoEditorV2TextFontViewModel_h
#define _TtC12XVideoEditor30VideoEditorV2TextFontViewModel_h
@import Foundation;

@class XVideoEditor.VideoEditorV2StyleTarget, _$s7Combine9PublishedVMn _$sSi, _$sSa -> XVideoEditor.VideoEditorCaptionFont, _$sSh -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoEditorV2TextFontViewModel : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2StyleTarget _target;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
    Swift.Array -> XVideoEditor.VideoEditorCaptionFont fonts;
    nominal type descriptor for Combine.Published Swift.Int _selectedFontIndex;
}

@end

#endif /* _TtC12XVideoEditor30VideoEditorV2TextFontViewModel_h */
