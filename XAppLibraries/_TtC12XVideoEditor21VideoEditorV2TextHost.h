//
#ifndef _TtC12XVideoEditor21VideoEditorV2TextHost_h
#define _TtC12XVideoEditor21VideoEditorV2TextHost_h
@import Foundation;

@class XVideoEditor.EditorStrings, XVideoEditor.VideoEditorV2TextHost._OpenTextUI ?, XVideoEditor.VideoEditorV2ViewController ?, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSi, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoEditorV2TextHost : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2TextHost._OpenTextUI ? _openTextUI;
    XVideoEditor.VideoEditorV2ViewController ? _screen;
    XVideoEditor.EditorStrings _strings;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _waiting;
    Swift.Int _failedOpenings;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
}

@end

#endif /* _TtC12XVideoEditor21VideoEditorV2TextHost_h */
