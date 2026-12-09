//
#ifndef _TtC12XVideoEditor25VideoEditorV2CaptionsHost_h
#define _TtC12XVideoEditor25VideoEditorV2CaptionsHost_h
@import Foundation;

@class XVideoEditor.EditorStrings, XVideoEditor.VideoEditorV2CaptionsGrokPanelView _$syScMYcc, XVideoEditor.VideoEditorV2CaptionsHost.Phase, XVideoEditor.VideoEditorV2CaptionsLanguageSheet, XVideoEditor.VideoEditorV2CaptionsPaneFactory, XVideoEditor.VideoEditorV2ViewController ?, _$syyyScMYccScMYcc, _TtCs12_SwiftObject;

@interface XVideoEditor.VideoEditorV2CaptionsHost : Swift._SwiftObject { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2CaptionsHost.Phase phase;
    XVideoEditor.VideoEditorV2ViewController ? screen;
    XVideoEditor.EditorStrings strings;
    XVideoEditor.VideoEditorV2CaptionsPaneFactory pane;
    XVideoEditor.VideoEditorV2CaptionsGrokPanelView _$syScMYcc makeGrokPanel;
    XVideoEditor.VideoEditorV2CaptionsLanguageSheet languageSheet;
    @Swift.MainActor (@Swift.MainActor () -> ()) -> () scheduleOpening;
}

@end

#endif /* _TtC12XVideoEditor25VideoEditorV2CaptionsHost_h */
