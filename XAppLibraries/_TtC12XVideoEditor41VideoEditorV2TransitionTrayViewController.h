//
#ifndef _TtC12XVideoEditor41VideoEditorV2TransitionTrayViewController_h
#define _TtC12XVideoEditor41VideoEditorV2TransitionTrayViewController_h
@import Foundation;

@class Swift.Bool, XVideoEditor.ClipTransition _$sSgScMYcc ->, XVideoEditor.ClipTransition _$sSg_SbtScMYcc ->, XVideoEditor.EditorSliderView, XVideoEditor.ProjectTime, XVideoEditor.TransitionStyleTilesView, XVideoEditor.VideoEditorV2TransitionTrayViewController.Configuration, XVideoEditor.VideoEditorV2TransitionTrayViewController.Draft, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s13XDesignSystem9ListItemsCMn ?, _$syyScMYcc;

@interface XVideoEditor.VideoEditorV2TransitionTrayViewController : type metadata for XDesignSystem.StackTrayContentViewController { // (Swift)
    /* instance variables */
    XVideoEditor.VideoEditorV2TransitionTrayViewController.Configuration _configuration;
    XVideoEditor.ClipTransition _$sSgScMYcc -> _onPick;
    XVideoEditor.ClipTransition _$sSg_SbtScMYcc -> _onApply;
    @Swift.MainActor () -> () _onDiscard;
    XVideoEditor.VideoEditorV2TransitionTrayViewController.Draft _opening;
    XVideoEditor.VideoEditorV2TransitionTrayViewController.Draft _draft;
    XVideoEditor.TransitionStyleTilesView _tiles;
    XVideoEditor.EditorSliderView _slider;
    nominal type descriptor for XDesignSystem.ListItems ? _applyToAll;
    XVideoEditor.ProjectTime _reportedDuration;
    Swift.Bool _isFinished;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor41VideoEditorV2TransitionTrayViewController_h */
