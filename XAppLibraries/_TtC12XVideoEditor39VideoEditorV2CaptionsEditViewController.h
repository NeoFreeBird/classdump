//
#ifndef _TtC12XVideoEditor39VideoEditorV2CaptionsEditViewController_h
#define _TtC12XVideoEditor39VideoEditorV2CaptionsEditViewController_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"
#include "UITableViewDataSource-Protocol.h"
#include "UITableViewDelegate-Protocol.h"

@class Swift.Bool, XVideoEditor.EditorStrings, XVideoEditor.VideoEditorCaptionsGrokResponseView, XVideoEditor.VideoEditorV2CaptionsEditViewController.Mode, XVideoEditor.VideoEditorV2CaptionsEditViewModel, XVideoEditor.VideoEditorV2CaptionsGrokPanelView, _$s12CoreGraphics7CGFloatVMn, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$sSa -> XVideoEditor.VideoCaptionResult, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo11UITableViewC, _$sSo19UIGestureRecognizerCSgXw, _$sSo22UIPanGestureRecognizerC, _$sSo22UITapGestureRecognizerC, __C.CMTime ?;

@interface XVideoEditor.VideoEditorV2CaptionsEditViewController : type metadata for XDesignSystem.StackTrayContentViewController <UIGestureRecognizerDelegate, UITableViewDelegate, UITableViewDataSource> { // (Swift)
    /* instance variables */
    weak __C.UIGestureRecognizer? listHandOffPanGestureRecognizer;
    XVideoEditor.VideoEditorV2CaptionsEditViewModel _viewModel;
    XVideoEditor.EditorStrings _strings;
    __C.UITableView _tableView;
    __C.UIPanGestureRecognizer _listPanGuard;
    __C.UITapGestureRecognizer _keyboardDismissTap;
    XVideoEditor.VideoEditorV2CaptionsGrokPanelView _grokPanel;
    XVideoEditor.VideoEditorCaptionsGrokResponseView _grokResponseView;
    XVideoEditor.VideoEditorV2CaptionsEditViewController.Mode _mode;
    Swift.Array -> XVideoEditor.VideoCaptionResult _rows;
    __C.CMTime ? _playbackTime;
    Swift.Bool _showsReplacementHighlights;
    Swift.Bool _didPrescroll;
    nominal type descriptor for CoreGraphics.CGFloat _lastTableHeight;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable _cancellables;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizer:(id)recognizer shouldBeRequiredToFailByGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (void)tableView:(id)view didSelectRowAtIndexPath:(id)path;
- (void)scrollViewDidEndDragging:(id)dragging willDecelerate:(_Bool)decelerate;
- (void)scrollViewDidEndDecelerating:(id)decelerating;
- (long long)tableView:(id)view numberOfRowsInSection:(long long)section;
- (id)tableView:(id)view cellForRowAtIndexPath:(id)path;
- (void)scrollViewDidEndScrollingAnimation:(id)animation;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidLayoutSubviews;
- (void)_didTapWhileKeyboardShown;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor39VideoEditorV2CaptionsEditViewController_h */
