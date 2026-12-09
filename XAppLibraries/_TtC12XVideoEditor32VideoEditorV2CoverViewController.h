//
#ifndef _TtC12XVideoEditor32VideoEditorV2CoverViewController_h
#define _TtC12XVideoEditor32VideoEditorV2CoverViewController_h
@import Foundation;

#include "XPhotoEditorPhotoEditorViewControllerDelegate-Protocol.h"

@class Swift.Bool, UIViewController, XVideoEditor.CoverFlow, XVideoEditor.TimelineAnchor ?, XVideoEditor.VideoEditorV2CoverAccessoryView, XVideoEditor.VideoEditorV2CoverViewController.Hosting, XVideoEditor.VideoEditorV2CoverViewModel, _$s12XPhotoEditor05PhotoB14ViewControllerCMn ?, _$sScTyyt _$ss5NeverOMn ?, __C.CGRect;

@interface XVideoEditor.VideoEditorV2CoverViewController : UIViewController <XPhotoEditorPhotoEditorViewControllerDelegate> { // (Swift)
    /* instance variables */
    __C.CGRect editorFrame;
    XVideoEditor.VideoEditorV2CoverViewModel _viewModel;
    XVideoEditor.VideoEditorV2CoverViewController.Hosting _hosting;
    XVideoEditor.VideoEditorV2CoverAccessoryView _accessoryView;
    nominal type descriptor for XPhotoEditor.PhotoEditorViewController ? _photoEditor;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _baseImageTask;
    Swift.Task empty-list () nominal type descriptor for Swift.Never ? _scrubTask;
    XVideoEditor.CoverFlow _flow;
    XVideoEditor.TimelineAnchor ? _frameAnchor;
    XVideoEditor.TimelineAnchor ? _baseFrameAnchor;
    Swift.Bool _isFinishing;
    Swift.Bool _didLogEditAction;
    Swift.Bool _hasFinished;
    Swift.Bool _isDonePending;
}

/* instance methods */
- (void)photoEditor:(id)editor didFinishWith:(id)with;
- (void)photoEditorDidCancel:(id)cancel;
- (_Bool)photoEditorCanEditWithGrok:(id)grok;
- (void)photoEditor:(id)editor didRequestGrokEditWithImage:(id)image;
- (void)photoEditorDidChangeActiveTool:(id)tool;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLayoutSubviews;
- (void)willMoveToParentViewController:(id)controller;
- (void)didMoveToParentViewController:(id)controller;
- (void)_didTapPhotoButton;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XVideoEditor32VideoEditorV2CoverViewController_h */
