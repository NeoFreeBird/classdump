//
#ifndef _TtC10ShareSheet35ShareSheetTrayContentViewController_h
#define _TtC10ShareSheet35ShareSheetTrayContentViewController_h
@import Foundation;

#include "_TtP10ShareSheet33ShareSheetPreviewProviderDelegate_-Protocol.h"

@class DMUI.UserBadgesImageBuilder, ShareSheet.ConversationTrayListView, ShareSheet.SearchRowView, ShareSheet.ShareSheetActionItem _$s_Si -> _$s12CoreGraphics7CGFloatVMn _$stcSg, ShareSheet.ShareSheetActionTriggerStream, ShareSheet.ShareSheetDismissData ?, ShareSheet.ShareSheetDismissData _$sSgcSg ->, ShareSheet.ShareSheetDismissReason _$s_ -> ShareSheet.ShareSheetStateSnapshot _$s12CoreGraphics7CGFloatVMn _$sSgtcSg, ShareSheet.ShareSheetPreviewProvider ?, ShareSheet.ShareSheetTrayContentViewController.ListFingerprint ?, ShareSheet.ShareSheetTrayContentViewController.PresentationPhase, ShareSheet.ShareSheetTrayMiddleMode ?, ShareSheet.ShareSheetViewModel, ShareSheet.ShareSheetWorkerPluginPoint, ShareSheet.ShareTrayAutocompleteResultsPresenter, ShareSheet.ShareTrayBottomBarView, Swift.Bool, _$s10TFNUISwift24BadgesImageThemeObserverCMn ?, _$s10TFNUISwift27HostingEnvironmentViewModelCMn, _$s12CoreGraphics7CGFloatVMn ?, _$s12CoreGraphics7CGFloatVMn _$scSg ->, _$s13XAutocomplete23AutocompleteStateStreamCMn, _$s13XAutocomplete28AutocompleteTextUpdateStreamCMn, _$s13XDesignSystem30StackTrayContentViewControllerCN, _$s7SwiftUI19UIHostingControllerCMn _$s7SwiftUI7AnyViewVMn ?, _$sSDySS DMUI.ConversationAvatarUIView, _$sSDySS _$s7Combine14AnyCancellableCMn, _$sSDySSSo6UIViewCG, _$sSDySSSo7UIImageCG, _$sSS, _$sSayScTyyt _$ss5NeverOMn, _$sSh -> _$s7Combine14AnyCancellableCMn, _$sSo16TIPImagePipelineC, _$sSo18NSLayoutConstraintCSg, _$sSo23UIActivityIndicatorViewC, _$sSo6UIViewC, _$sSo6UIViewCSg, _$sySa -> _$ss5Int64VMn _$sG_SaySSGACtcSg, _$sySi_So7UIImageCSgtcSg, _$syycSg, __C.CGSize _$scSg ->;

@interface ShareSheet.ShareSheetTrayContentViewController : type metadata for XDesignSystem.StackTrayContentViewController <ShareSheet.ShareSheetPreviewProviderDelegate> { // (Swift)
    /* instance variables */
    ((Swift.Int, __C.UIImage?) -> ())? previewSelectionHandler;
     empty-list Swift.Array -> nominal type descriptor for Swift.Int64 _$sG_SaySSGACtcSg onSharedViaDirectMessage;
    (() -> ())? onSharePreviewOpened;
    (() -> ())? onSharePreviewShared;
    __C.CGSize _$scSg -> onFirstAppear;
    (() -> ())? onPresentationSettled;
    ShareSheet.ShareSheetActionItem  first-element-marker Swift.Int -> nominal type descriptor for CoreGraphics.CGFloat _$stcSg onActionTap;
    nominal type descriptor for CoreGraphics.CGFloat _$scSg -> onStripScroll;
    (() -> ())? onSearchActivated;
    ShareSheet.ShareSheetDismissReason  first-element-marker  -> ShareSheet.ShareSheetStateSnapshot nominal type descriptor for CoreGraphics.CGFloat _$sSgtcSg onDismissWithoutAction;
    ShareSheet.ShareSheetViewModel viewModel;
    ShareSheet.ShareTrayAutocompleteResultsPresenter autocompleteResultsPresenter;
    nominal type descriptor for XAutocomplete.AutocompleteStateStream autocompleteStateStream;
    nominal type descriptor for XAutocomplete.AutocompleteTextUpdateStream autocompleteTextUpdateStream;
    nominal type descriptor for TFNUISwift.HostingEnvironmentViewModel hostingEnvironmentViewModel;
    ShareSheet.ShareSheetWorkerPluginPoint shareSheetWorkerPluginPoint;
    DMUI.UserBadgesImageBuilder userBadgesImageBuilder;
    ShareSheet.ShareSheetActionTriggerStream actionTriggerStream;
    __C.TIPImagePipeline imagePipeline;
    ShareSheet.ShareSheetDismissData _$sSgcSg -> didDismissBlock;
    ShareSheet.SearchRowView searchRow;
    __C.UIView middleContainer;
    ShareSheet.ConversationTrayListView conversationListView;
    __C.UIActivityIndicatorView listLoadingIndicator;
    ShareSheet.ShareTrayBottomBarView bottomBar;
    nominal type descriptor for SwiftUI.UIHostingController nominal type descriptor for SwiftUI.AnyView ? auxiliaryHost;
    __C.NSLayoutConstraint? searchRowHeightConstraint;
    ShareSheet.ShareSheetPreviewProvider ? previewProvider;
    ShareSheet.ShareSheetDismissData ? dismissData;
    Swift.Bool didRequestDismiss;
    nominal type descriptor for CoreGraphics.CGFloat ? windowWidthAtDisappearance;
    ShareSheet.ShareSheetTrayContentViewController.PresentationPhase presentationPhase;
    Swift.Bool needsUIUpdate;
    ShareSheet.ShareSheetTrayMiddleMode ? currentMiddleMode;
    ShareSheet.ShareSheetTrayContentViewController.ListFingerprint ? lastListFingerprint;
    Swift.Set -> nominal type descriptor for Combine.AnyCancellable cancellables;
    Swift.Array empty-list Swift.Task empty-list () nominal type descriptor for Swift.Never subscriptionTasks;
    Swift.Dictionary empty-list Swift.String DMUI.ConversationAvatarUIView avatarViews;
    [Swift.String : __C.UIView] grokBotAvatarViews;
    __C.UIView? $__lazy_storage_$_inviteFriendsTile;
    [Swift.String : __C.UIImage] badgeImages;
    Swift.Dictionary empty-list Swift.String nominal type descriptor for Combine.AnyCancellable badgeSubscriptions;
    nominal type descriptor for TFNUISwift.BadgesImageThemeObserver ? badgesThemeObserver;
    Swift.Bool hasRevealedList;
    Swift.Bool isSpinnerGraceExpired;
    Swift.String lastAppliedListQuery;
}

/* instance methods */
- (void)previewProviderDidUpdate:(id)update;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)viewDidLoad;
- (void)traitCollectionDidChange:(id)change;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)viewDidDisappear:(_Bool)disappear;
- (id)initWithNibName:(id)name bundle:(id)bundle;

@end

#endif /* _TtC10ShareSheet35ShareSheetTrayContentViewController_h */
