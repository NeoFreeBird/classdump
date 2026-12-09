//
#ifndef _TtC15ChatControlMenu40MessageComposerPhotoPickerViewController_h
#define _TtC15ChatControlMenu40MessageComposerPhotoPickerViewController_h
@import Foundation;

@class Swift.Bool, UIViewController, _$s13XDesignSystem6ButtonCMn, _$s13XDesignSystem6ButtonCMn ?, _$s8PhotosUI14PHPickerFilterVMn, _$sSa -> _$s8PhotosUI14PHPickerResultVMn ?, _$sSaySSGSg, _$sSi, _$sSo28UISelectionFeedbackGeneratorC, _$sySa -> _$s8PhotosUI14PHPickerResultVMn _$sGYaScMYcc, _$syycSg;

@interface ChatControlMenu.MessageComposerPhotoPickerViewController : UIViewController { // (Swift)
    /* instance variables */
    (() -> ())? didTapBack;
    (() -> ())? didTapDone;
    (() -> ())? didTapLibrary;
    nominal type descriptor for XDesignSystem.Button backButton;
    nominal type descriptor for PhotosUI.PHPickerFilter filter;
    Swift.Bool isEmbedded;
    [Swift.String]? preselectedAssetIdentifiers;
    __C.UISelectionFeedbackGenerator selectionFeedbackGenerator;
    Swift.Int selectionLimit;
     empty-list Swift.Array -> nominal type descriptor for PhotosUI.PHPickerResult _$sGYaScMYcc didSelect;
    nominal type descriptor for XDesignSystem.Button ? $__lazy_storage_$_selectionButton;
    Swift.Bool isShowingDone;
    Swift.Array -> nominal type descriptor for PhotosUI.PHPickerResult ? selectedResults;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)viewDidLoad;
- (void)backButtonTapped;
- (void)selectionButtonTapped;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC15ChatControlMenu40MessageComposerPhotoPickerViewController_h */
