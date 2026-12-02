//
#ifndef _TtC12XPhotoEditor24AdjustmentViewController_h
#define _TtC12XPhotoEditor24AdjustmentViewController_h
@import Foundation;

@class UIViewController, XIcons.XIcon, XPhotoEditor.AdjustmentParameters _$scSg ->, XPhotoEditor.AdjustmentSurfaceView, _$sSS, _$sSSSg, _$sSo15UIBarButtonItemCSg, _$syycSg;

@interface XPhotoEditor.AdjustmentViewController : UIViewController { // (Swift)
    /* instance variables */
    XPhotoEditor.AdjustmentSurfaceView surfaceView;
    Swift.String? screenTitle;
    Swift.String? screenSubtitle;
    XIcons.XIcon cancelIcon;
    Swift.String cancelAccessibilityLabel;
    XPhotoEditor.AdjustmentParameters _$scSg -> onApply;
    (() -> ())? onCancel;
    __C.UIBarButtonItem? $__lazy_storage_$_cancelBarButtonItem;
    __C.UIBarButtonItem? $__lazy_storage_$_applyBarButtonItem;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)cancelTapped;
- (void)applyTapped;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC12XPhotoEditor24AdjustmentViewController_h */
