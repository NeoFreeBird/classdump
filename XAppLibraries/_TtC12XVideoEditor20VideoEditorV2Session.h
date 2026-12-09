//
#ifndef _TtC12XVideoEditor20VideoEditorV2Session_h
#define _TtC12XVideoEditor20VideoEditorV2Session_h
@import Foundation;

@class Swift.Bool, XVideoEditor.EditHistory XVideoEditor.EditorState, XVideoEditor.EditLimits, XVideoEditor.VideoEditorV2Launch, _$s10Foundation4UUIDVMn ?, _$s7Combine18PassthroughSubjectCMn XVideoEditor.EditorStateChange _$ss5NeverOMn, _$sSD -> XVideoEditor.ClipSourceID _$sSo8TTMAssetC, _$sSo8TTMAssetC, _$sySSc, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoEditorV2Session : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.TTMAsset original;
    XVideoEditor.VideoEditorV2Launch launch;
    XVideoEditor.EditLimits limits;
    Swift.Bool wasClamped;
    Swift.Dictionary -> XVideoEditor.ClipSourceID __C.TTMAsset clipSources;
    Swift.Bool didResetMediaServices;
    (Swift.String) -> () reportMisuse;
    XVideoEditor.EditHistory XVideoEditor.EditorState _history;
    nominal type descriptor for Combine.PassthroughSubject XVideoEditor.EditorStateChange nominal type descriptor for Swift.Never _changes;
    Swift.Bool _hasEnded;
    nominal type descriptor for Foundation.UUID ? _editRunKey;
}

@end

#endif /* _TtC12XVideoEditor20VideoEditorV2Session_h */
