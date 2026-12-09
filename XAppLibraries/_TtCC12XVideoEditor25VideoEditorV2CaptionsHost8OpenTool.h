//
#ifndef _TtCC12XVideoEditor25VideoEditorV2CaptionsHost8OpenTool_h
#define _TtCC12XVideoEditor25VideoEditorV2CaptionsHost8OpenTool_h
@import Foundation;

@class Swift.Bool, XVideoEditor.LiveCaptions, XVideoEditor.TextColorToolsPresenter, XVideoEditor.VideoEditorV2CaptionsEditViewModel ?, XVideoEditor.VideoEditorV2CaptionsHost.PlaybackHolds, XVideoEditor.VideoEditorV2CaptionsViewController, _$sSh -> _$s7Combine14AnyCancellableCMn, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoEditorV2CaptionsHost.OpenTool : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2CaptionsViewController editor;
    XVideoEditor.TextColorToolsPresenter colorTools;
    XVideoEditor.LiveCaptions live;
    XVideoEditor.VideoEditorV2CaptionsEditViewModel ? editList;
    XVideoEditor.VideoEditorV2CaptionsHost.PlaybackHolds playbackHolds;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable subscriptions;
    Swift.Bool showsControlsRow;
    Swift.Bool drawsEditListRows;
}

@end

#endif /* _TtCC12XVideoEditor25VideoEditorV2CaptionsHost8OpenTool_h */
