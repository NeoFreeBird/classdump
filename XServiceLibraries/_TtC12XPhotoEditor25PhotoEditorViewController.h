//
#ifndef _TtC12XPhotoEditor25PhotoEditorViewController_h
#define _TtC12XPhotoEditor25PhotoEditorViewController_h
@import Foundation;

#include "XPhotoEditorPhotoEditorAnalyticsDelegate-Protocol.h"
#include "XPhotoEditorPhotoEditorViewControllerDelegate-Protocol.h"

@class Swift.Bool, UIView, UIViewController, XPhotoEditor.EditorChromeController ?, XPhotoEditor.EditorImageDropInteraction ?, XPhotoEditor.EditorPlugin ?, XPhotoEditor.EditorPluginStore ?, XPhotoEditor.EditorPreviewController ?, XPhotoEditor.EditorStageView, XPhotoEditor.EditorSurfaceHost ?, XPhotoEditor.EditorToolOption, XPhotoEditor.EditorToolOption ?, XPhotoEditor.PhotoEditSession, XPhotoEditor.PhotoEditorViewController.HostConfiguration, XPhotoEditor.SaveToGalleryAction, _$s12CoreGraphics7CGFloatVMn stageWidth_AA5insettSg, _$sSbSg, _$sSo017XPhotoEditorPhotoB17AnalyticsDelegate_pSgXw, _$sSo017XPhotoEditorPhotoB22ViewControllerDelegate_pSgXw, _$sSo30XPhotoEditorAccountPerspective_p;

@interface XPhotoEditor.PhotoEditorViewController : UIViewController { // (Swift)
    /* instance variables */
    XPhotoEditor.PhotoEditSession editSession;
    XPhotoEditor.EditorToolOption tools;
    XPhotoEditor.SaveToGalleryAction saveToGalleryAction;
    XPhotoEditor.EditorStageView stageView;
    XPhotoEditor.EditorSurfaceHost ? $__lazy_storage_$_surfaceHost;
    XPhotoEditor.EditorPreviewController ? $__lazy_storage_$_previewController;
    XPhotoEditor.EditorChromeController ? $__lazy_storage_$_chromeController;
    XPhotoEditor.EditorPluginStore ? pluginStore;
    XPhotoEditor.EditorPlugin ? activePlugin;
    Swift.Bool hasAppearedBefore;
    Swift.Bool isFinishing;
    Swift.Bool isRootToolbarHidden;
    XPhotoEditor.EditorToolOption ? reportedActiveTool;
    nominal type descriptor for CoreGraphics.CGFloat stageWidth_AA5insettSg firstLeadingSlotInset;
    Swift.Bool? $__lazy_storage_$_accountAllowsGrok;
    XPhotoEditor.EditorImageDropInteraction ? $__lazy_storage_$_imageDropInteraction;
    __C.XPhotoEditorAccountPerspective accountPerspective;
    XPhotoEditor.EditorToolOption ? initialTool;
    XPhotoEditor.PhotoEditorViewController.HostConfiguration hostConfiguration;
}

@property (nonatomic, weak) id <XPhotoEditorPhotoEditorViewControllerDelegate> delegate;
@property (nonatomic, weak) id <XPhotoEditorPhotoEditorAnalyticsDelegate> analyticsDelegate;
@property (nonatomic, readonly) UIView *zoomTransitionSourceView;
@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } imageContentRect;

/* class methods */
+ (id)grokEditDidCompleteNotification;
+ (id)grokEditResultImageDataKey;

/* instance methods */
- (void)handleGrokEditCompletion:(id)completion;
- (id)initWithImageData:(id)data account:(id)account;
- (id)initWithImage:(id)image account:(id)account;
- (id)initWithPreviousResult:(id)result account:(id)account;
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewDidLayoutSubviews;
- (void)dealloc;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XPhotoEditor25PhotoEditorViewController_h */
