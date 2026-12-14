//
#ifndef T1TweetComposeSingleTweetViewController_h
#define T1TweetComposeSingleTweetViewController_h
@import Foundation;

#include "CashtagAttachmentHydrator.h"
#include "NSLayoutManagerDelegate-Protocol.h"
#include "T1CashTagComposerPreviewController.h"
#include "T1CashTagComposerPreviewControllerDelegate-Protocol.h"
#include "T1ComposePollingCardPreviewController.h"
#include "T1ComposePollingCardPreviewControllerDelegate-Protocol.h"
#include "T1ComposerQuoteVideoPresentationController.h"
#include "T1ComposerQuoteVideoPresentationHost-Protocol.h"
#include "T1OpenGraphCardPreviewProvider.h"
#include "T1OpenGraphCardPreviewProviderDelegate-Protocol.h"
#include "T1QuotedStandardStatusView.h"
#include "T1TaggingPromptButton.h"
#include "T1TaggingViewControllerDelegate-Protocol.h"
#include "T1TweetComposeLocator.h"
#include "T1TweetComposeLocatorDelegate-Protocol.h"
#include "T1TweetComposeTextEditorView.h"
#include "T1TweetComposeTextEditorViewAttachmentPasteObserverDelegate-Protocol.h"
#include "T1TweetComposeTextEditorViewDelegate-Protocol.h"
#include "T1TweetComposeTextEditorViewURLPasteObserverDelegate-Protocol.h"
#include "T1VideoEmbedComposerPreviewController.h"
#include "T1VideoEmbedComposerPreviewControllerDelegate-Protocol.h"
#include "T1VideoMonetizationSettingsViewControllerDelegate-Protocol.h"
#include "T1VideoReactionAttributionView.h"
#include "TCRAutocompleteTextInput-Protocol.h"
#include "TCRComposeUndoManagerDelegate-Protocol.h"
#include "TCRTagLocationViewControllerDelegate-Protocol.h"
#include "TCRTaggingImageDetectionDelegate-Protocol.h"
#include "TFNCircularCountProgressDataSource-Protocol.h"
#include "TFNDualPhaseCircularProgressViewDataSource-Protocol.h"
#include "TFNLayoutMetricsEnvironment-Protocol.h"
#include "TUITweetAudienceSelectionModelObserver-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"
#include "_TtP15TwitterComposer21ComposerSeamProviders_-Protocol.h"
#include "_TtP15TwitterComposer34GrokImaginePostURLDetectorDelegate_-Protocol.h"
#include "_TtP15TwitterComposer34GrokImaginePostURLDetectorProtocol_-Protocol.h"
#include "_TtP15TwitterComposer38ComposerLinkPreviewCoordinatorDelegate_-Protocol.h"
#include "_TtP15TwitterComposer38MediaAttachmentsViewControllerDelegate_-Protocol.h"
#include "_TtP15TwitterComposer38MediaAttachmentsViewControllerProtocol_-Protocol.h"
#include "_TtP15TwitterComposer45TweetComposeSingleTweetViewControllerDelegate_-Protocol.h"
#include "_TtP15TwitterComposer45TweetComposeSingleTweetViewControllerProtocol_-Protocol.h"
#include "_TtP4Grok37GrokImagineComposePromptInputDelegate_-Protocol.h"

@class NSArray, NSString, NSTimer, TCRComposeAccountAvatarImageView, TCRComposeUndoManager, TCRTagLocationViewController, TCRTaggingImageDetection, TCRTweetComposeGrokImagineState, TFNButton, TFNTwitterAccount, TFNTwitterComposePlaceStore, TFNTwitterComposition, TFNTwitterStatus, TFNViewController, TFSTwitterLocation, TFSTwitterPlace, TFSTwitterScribeContext, TUISelectedTweetAudienceViewController, TUITweetAudienceSelectionModel, UIButton, UIImage, UIView, UIViewController, _TtC15TwitterComposer30ComposerLinkPreviewCoordinator, _TtC4Grok17GrokFeatureAccess, _TtC4Grok29GrokImagineComposePromptInput;
@protocol _TtP15TwitterComposer45TweetComposeSingleTweetViewControllerTextView_;

@interface T1TweetComposeSingleTweetViewController : TFNViewController <NSLayoutManagerDelegate, TUITweetAudienceSelectionModelObserver, T1OpenGraphCardPreviewProviderDelegate, T1ComposePollingCardPreviewControllerDelegate, TCRComposeUndoManagerDelegate, TCRTagLocationViewControllerDelegate, TwitterComposer.MediaAttachmentsViewControllerDelegate, T1TaggingViewControllerDelegate, T1TweetComposeLocatorDelegate, T1TweetComposeTextEditorViewAttachmentPasteObserverDelegate, T1TweetComposeTextEditorViewURLPasteObserverDelegate, T1TweetComposeTextEditorViewDelegate, T1VideoMonetizationSettingsViewControllerDelegate, TCRTaggingImageDetectionDelegate, TFNLayoutMetricsEnvironment, Grok.GrokImagineComposePromptInputDelegate, TwitterComposer.GrokImaginePostURLDetectorDelegate, TwitterComposer.ComposerLinkPreviewCoordinatorDelegate, T1ComposerQuoteVideoPresentationHost, T1VideoEmbedComposerPreviewControllerDelegate, T1CashTagComposerPreviewControllerDelegate, UIGestureRecognizerDelegate, TFNCircularCountProgressDataSource, TFNDualPhaseCircularProgressViewDataSource, TwitterComposer.TweetComposeSingleTweetViewControllerProtocol>

@property (nonatomic) _Bool photoPermalinkShareEnabled;
@property (readonly, nonatomic) unsigned long long maxNumberOfMediaItems;
@property (retain, nonatomic) T1TweetComposeLocator *locator;
@property (retain, nonatomic) TCRComposeAccountAvatarImageView *avatarImageView;
@property (retain, nonatomic) UIView *connectorView;
@property (retain, nonatomic) T1TweetComposeTextEditorView *textEditorView;
@property (nonatomic) long long firstBaseWritingDirection;
@property (retain, nonatomic) id tweetAudienceSelectionModelObserver;
@property (readonly, nonatomic) TUISelectedTweetAudienceViewController *selectedAudienceViewController;
@property (retain, nonatomic) UIView *selectedAudienceSeparator;
@property (retain, nonatomic) id <TwitterComposer.ComposerSeamProviders> seamProviders;
@property (retain, nonatomic) UIViewController<TwitterComposer.MediaAttachmentsViewControllerProtocol> *attachmentsViewController;
@property (retain, nonatomic) T1ComposePollingCardPreviewController *pollingCardPreviewController;
@property (retain, nonatomic) TCRTagLocationViewController *tagLocationViewController;
@property (retain, nonatomic) T1TaggingPromptButton *peopleInAttachmentsButton;
@property (retain, nonatomic) Grok.GrokImagineComposePromptInput *grokImaginePromptInput;
@property (retain, nonatomic) TFNButton *deleteButton;
@property (retain, nonatomic) UIButton *monetizationPromptButton;
@property (retain, nonatomic) UIView *aiDisclosureLabel;
@property (retain, nonatomic) UIView *paidPromoDisclosureLabel;
@property (retain, nonatomic) T1QuotedStandardStatusView *quotedStandardStatusView;
@property (retain, nonatomic) TFNTwitterStatus *displayedQuotedStatus;
@property (retain, nonatomic) T1ComposerQuoteVideoPresentationController *quoteVideoPresentationController;
@property (nonatomic) _Bool togglingQuoteVideoPresentation;
@property (retain, nonatomic) T1VideoReactionAttributionView *videoReactionAttributionView;
@property (retain, nonatomic) T1OpenGraphCardPreviewProvider *openGraphPreviewProvider;
@property (retain, nonatomic) TwitterComposer.ComposerLinkPreviewCoordinator *linkPreviewCoordinator;
@property (retain, nonatomic) id <TwitterComposer.GrokImaginePostURLDetectorProtocol> grokImaginePostURLDetector;
@property (retain, nonatomic) T1VideoEmbedComposerPreviewController *videoEmbedPreviewController;
@property (retain, nonatomic) T1CashTagComposerPreviewController *cashTagPreviewController;
@property (retain, nonatomic) CashtagAttachmentHydrator *cashtagAttachmentHydrator;
@property (retain, nonatomic) UIView *fadeOverlayView;
@property (nonatomic) _Bool needsLayout;
@property (nonatomic) _Bool deleting;
@property (readonly, nonatomic) _Bool isEditingExistingTweet;
@property (retain, nonatomic) TCRTaggingImageDetection *taggingImageDetector;
@property (nonatomic) _Bool currentMediaAttachmentsContainsFace;
@property (nonatomic) _Bool isNoteTweetCreationEnabled;
@property (readonly, nonatomic) _Bool composerTextAndPollTrimEnabled;
@property (retain, nonatomic) TCRTweetComposeGrokImagineState *grokImagineState;
@property (nonatomic) _Bool currentChangeIsPaste;
@property (readonly, nonatomic) Grok.GrokFeatureAccess *grokFeatureAccess;
@property (retain, nonatomic) NSArray *attachmentsUpdatePreviousAttachments;
@property (retain, nonatomic) NSTimer *attachmentsUpdateDebounceTimer;
@property (retain, nonatomic) TCRComposeUndoManager *composeUndoManager;
@property (nonatomic) _Bool restoringSnapshot;
@property (nonatomic) unsigned long long previousTextLength;
@property (retain, nonatomic) TFNTwitterAccount *account;
@property (retain, nonatomic) TUITweetAudienceSelectionModel *tweetAudienceSelectionModel;
@property (weak, nonatomic) id <TwitterComposer.TweetComposeSingleTweetViewControllerDelegate> delegate;
@property (nonatomic) long long displayStyle;
@property (nonatomic) _Bool shouldShowConnectingLine;
@property (nonatomic) _Bool isPartOfTweetstorm;
@property (nonatomic) _Bool isHeadOfTweetstorm;
@property (nonatomic) _Bool isPartOfReplystorm;
@property (nonatomic) _Bool isHeadOfReplystorm;
@property (nonatomic) _Bool isReplystormEnabled;
@property (nonatomic) _Bool isComposerRedesignEnabled;
@property (readonly, nonatomic) _Bool dragging;
@property (readonly, nonatomic) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } caretRect;
@property (readonly, nonatomic) UIView *avatarView;
@property (nonatomic) double contentLeadingOffset;
@property (readonly, nonatomic) double avatarCenterXWithoutContentLeadingOffset;
@property (readonly, nonatomic) id <TwitterComposer.TweetComposeSingleTweetViewControllerTextView> textView;
@property (readonly, nonatomic) id <TCRAutocompleteTextInput> autocompleteTextInput;
@property (copy, nonatomic) TFSTwitterScribeContext *scribeContext;
@property (readonly, nonatomic) TFNTwitterComposition *composition;
@property (readonly, nonatomic) UIImage *avatarImage;
@property (readonly, nonatomic) TFNTwitterComposePlaceStore *placeStore;
@property (retain, nonatomic) TFSTwitterLocation *assetLocation;
@property (retain, nonatomic) NSArray *suggestedPlaces;
@property (retain, nonatomic) TFSTwitterPlace *selectedPlace;
@property (retain, nonatomic) TFSTwitterPlace *selectedLocation;
@property (readonly, nonatomic) UIView *selectedAudienceViewIfVisible;
@property (copy, nonatomic) NSArray *attachments;
@property (nonatomic) _Bool usesGrokImagineDisclosureLabel;
@property (readonly, nonatomic) _Bool canUndoCompose;
@property (readonly, nonatomic) _Bool canRedoCompose;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (readonly, nonatomic) UIViewController *viewControllerForPresentation;
@property (readonly, nonatomic) UIView *quoteVideoHostView;
@property (readonly, nonatomic) T1VideoEmbedComposerPreviewController *quoteVideoEmbedPreviewController;
@property (readonly, nonatomic) T1QuotedStandardStatusView *quoteVideoQuotedStatusView;
@property (readonly, nonatomic) TFNTwitterStatus *quoteVideoDisplayedQuotedStatus;
@property (readonly, nonatomic) _Bool quoteVideoIsQuotedStatusDisplayed;
@property (readonly, nonatomic) _Bool quoteVideoIsEditingStyle;
@property (readonly, nonatomic) _Bool quoteVideoCanToggle;
@property (readonly, nonatomic) _Bool quoteVideoCanToggleToQuote;
@property (readonly, nonatomic) _Bool quoteVideoCanToggleToEmbed;
@property (readonly, nonatomic) UIViewController *quoteVideoPresentingViewController;

/* instance methods */
- (id)initWithNibName:(id)name bundle:(id)bundle;
- (id)initWithCoder:(id)coder;
- (id)initWithComposition:(id)composition account:(id)account tweetAudienceSelectionModel:(id)model scribeContext:(id)context seamProviders:(id)providers;
- (void)_tfn_initializeLocatorwithPlace:(id)place;
- (void)tfn_fontSizeChanged;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewIsAppearing:(_Bool)appearing;
- (void)viewDidAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)_t1_updateTextEditorViewFont;
- (void)_t1_updateTextEditorViewPasteObservers;
- (void)viewDidLayoutSubviews;
- (void)layoutIfNeeded;
- (void)viewWillTransitionToSize:(struct CGSize { double x0; double x1; })size withTransitionCoordinator:(id)coordinator;
- (void)preferredContentSizeDidChangeForChildContentContainer:(id)container;
- (void)_t1_updatePreferredContentSize;
- (void)refreshPreferredContentSize;
- (double)preferredHeightFittingWidth:(double)width;
- (void)_t1_layoutDeleteButton;
- (void)tfn_addDirectlyOwnedViewControllersToMutableArray:(id)array;
- (void)_t1_didTapRemoveTweetButton;
- (void)_t1_didTapOnSingleTweetController;
- (void)_t1_updateTextEditorViewFormatting;
- (void)_t1_compositionDidUpdate;
- (void)resetComposition:(id)composition;
- (void)reloadCompositionText;
- (id)geotaggedCompositionForActiveGeoButton:(_Bool)button;
- (_Bool)isTextViewDraggingTextOfDragSession:(id)session;
- (void)dropText:(id)text;
- (void)appendText:(id)text;
- (void)composeHashtag;
- (void)showMenu;
- (void)handleSingleTapOutsideBounds;
- (_Bool)isPreviewDisplayStyle;
- (_Bool)isEditingDisplayStyle;
- (_Bool)isInactiveDisplayStyle;
- (_Bool)isDragging;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })caretRectInView:(id)view;
- (void)closeKeyboard;
- (void)refreshContentDisclosureLabels;
- (void)_t1_updateViewState;
- (void)_t1_cleanupGrokImagineState;
- (void)_t1_updateAccessibilityViews;
- (void)_t1_accessibilityAnnounceAudienceIfNeeded;
- (void)_t1_animateGrokImaginePromptInput;
- (void)_t1_animateGrokImagineButton;
- (void)_t1_animateLocationView;
- (void)_t1_animatePeopleTagger;
- (_Bool)_t1_shouldShowGrokImaginePromptInput;
- (_Bool)_t1_shouldShowGrokImagineRedo;
- (_Bool)_t1_shouldShowGrokImagineButton;
- (_Bool)_t1_shouldShowPeopleInAttachments;
- (_Bool)_t1_shouldShowTagLocationController;
- (void)_t1_updateTweetTextView;
- (void)_t1_updateTagLocationViewControllerAppearance;
- (void)_t1_updatePeopleInAttachmentsButtonAppearance;
- (void)_t1_updateDeleteButtonAppearance;
- (void)_t1_updateSelectedTweetAudienceViewVisibility;
- (void)_t1_updateAddStatusViewVisibility;
- (_Bool)attachmentsViewController:(id)controller shouldShowEditButtonForAttachment:(id)attachment;
- (_Bool)attachmentsViewController:(id)controller shouldShowAltTextButtonForAttachment:(id)attachment;
- (_Bool)_t1_attachmentOpensPhotoEditor:(id)editor;
- (_Bool)attachmentsViewController:(id)controller shouldShowGrokImagineButtonForAttachment:(id)attachment;
- (_Bool)attachmentsViewController:(id)controller shouldShowLivePhotoToggleButtonForAttachment:(id)attachment;
- (_Bool)attachmentsViewController:(id)controller shouldDragToReorderAttachment:(id)attachment;
- (double)visibleLowerBoundForAttachmentsViewController:(id)controller;
- (double)maximumPreferredAttachmentsViewHeight:(id)height;
- (void)attachmentsViewControllerDragStateDidChange:(id)change;
- (void)attachmentsViewController:(id)controller didReorderAttachments:(id)attachments;
- (void)attachmentsViewController:(id)controller didTapAttachment:(id)attachment startingEditorTab:(long long)tab showsVideoQualitySelection:(_Bool)selection;
- (void)attachmentsViewController:(id)controller didTapRemoveAttachment:(id)attachment;
- (void)attachmentsViewControllerDidTapBackground:(id)background;
- (void)attachmentsViewController:(id)controller didTapAltTextForAttachment:(id)attachment;
- (void)attachmentsViewController:(id)controller didTapSensitiveWarningForAttachment:(id)attachment;
- (void)attachmentsViewController:(id)controller didTapGrokImagineForAttachment:(id)attachment;
- (void)attachmentsViewControllerDidTapGrokStopGenerateVideoButton:(id)button;
- (void)attachmentsViewController:(id)controller didTapLivePhotoToggleButton:(id)button;
- (void)attachmentsViewController:(id)controller registerView:(id)view forTooltipIdentifier:(id)identifier;
- (void)attachmentsViewControllerDidScroll:(id)scroll;
- (_Bool)attachmentsViewController:(id)controller shouldShowInlineCallout:(long long)callout;
- (_Bool)canEditPhotoMediaAsset:(id)asset;
- (_Bool)canTrimVideoMediaAsset:(id)asset;
- (_Bool)isMixedMediaAllowed;
- (void)tweetComposeTextEditorViewDidPasteText:(id)text;
- (void)tweetComposeTextEditorViewDidChange:(id)change;
- (void)tweetComposeTextEditorView:(id)view didChangeFirstBaseWritingDirection:(long long)direction;
- (_Bool)tweetComposeTextEditorViewShouldUpdateEditing:(id)editing;
- (void)tweetComposeTextEditorViewDidUpdateMarkupTypesSelection:(id)selection markupTypes:(id)types;
- (void)tweetComposeTextEditorViewDidToggleMarkupTypes:(id)types markupTypes:(id)types;
- (_Bool)tweetComposeTextEditorViewShouldDisplayRichTextOptions:(id)options;
- (_Bool)tweetComposeTextEditorViewAttachmentPasteObserverCanAddAttachment:(id)attachment;
- (void)tweetComposeTextEditorViewAttachmentPasteObserver:(id)observer addAttachment:(id)attachment;
- (_Bool)tweetComposeTextEditorViewURLPasteObserverCanAddQuotedTweet:(id)tweet;
- (void)tweetComposeTextEditorViewURLPasteObserver:(id)observer addQuotedTweet:(id)tweet;
- (void)tweetComposeTextEditorViewURLPasteObserverDidPasteURL:(id)url;
- (_Bool)hasText;
- (_Bool)hasAtLeastOneAttachment;
- (_Bool)hasPoll;
- (_Bool)hasQuotedStatus;
- (_Bool)_t1_shouldDisplayQuotedStatusInComposer;
- (_Bool)_t1_shouldDisplayVideoReactionAttributionInComposer;
- (_Bool)isEmptyQuoteTweetRestricted;
- (_Bool)isReply;
- (_Bool)hasCardPreview;
- (_Bool)hasVideoEmbedPreview;
- (_Bool)hasCashTagPreview;
- (void)showCashTagPreviewForTypeaheadCashtag:(id)cashtag composerText:(id)text;
- (void)_t1_shiftSmartTagMappingsWithNewLength:(unsigned long long)length;
- (void)_t1_syncCashTagPreviewWithComposerText:(id)text animated:(_Bool)animated scrollToRestId:(id)id;
- (void)_t1_hydrateCashtagAttachmentsIfNeeded;
- (_Bool)hasImageAttachments;
- (_Bool)hasVideoAttachments;
- (_Bool)hasAnimatedImageAttachments;
- (_Bool)isWorthSaving;
- (_Bool)isWorthSending;
- (_Bool)isDownloadingGrokImaginePostURL;
- (_Bool)canAddPoll;
- (_Bool)isLoadingGeoLocation;
- (_Bool)isGeoSupportPossible;
- (_Bool)hasVoiceRecording;
- (void)prepareForActivation;
- (void)prepareForDeletion;
- (_Bool)shouldCardPreviewTombstoneIfNotDisplayed;
- (long long)remainingCharacterCount;
- (id)inputLanguage;
- (long long)currentCharacterCountForCircularCountProgressView:(id)view;
- (long long)remainingCharacterCountForCircularCountProgressView:(id)view;
- (long long)warningCharacterLimitForCircularCountProgressView:(id)view;
- (long long)currentCharacterCountFor:(id)_for;
- (long long)initialPhaseLimitFor:(id)_for;
- (long long)initialPhaseWarningCountFor:(id)_for;
- (long long)maximumCharacterLimitFor:(id)_for;
- (long long)maximumCharacterWarningCountFor:(id)_for;
- (id)scribe;
- (id)scribePage;
- (id)scribeSection;
- (id)scribeComponent;
- (void)scribeViewImpressionWithParameters:(id)parameters;
- (void)_t1_attachmentWillUpdate;
- (_Bool)_t1_didAttachMediaEditCTAVideoFromAttachments:(id)attachments;
- (void)setAttachments:(id)attachments animated:(_Bool)animated;
- (void)addOrReplaceAttachment:(id)attachment animated:(_Bool)animated;
- (id)visibleCellViewForAttachment:(id)attachment;
- (_Bool)canAutoOpenEditorForAttachment:(id)attachment;
- (_Bool)isMediaEditCTAActiveForAttachment:(id)attachment;
- (void)scribeMediaEditCTAAutoOpenForAttachment:(id)attachment;
- (void)removeAttachment:(id)attachment animated:(_Bool)animated;
- (void)_t1_updateAssetLocationsFromOldAttachments:(id)attachments;
- (void)_t1_updateAssetSavedToLibraryForAttachment:(id)attachment;
- (void)_t1_saveLocalBackupsForCurrentAttachments;
- (void)_t1_saveLocalBackupForAttachment:(id)attachment;
- (void)_t1_updateAssetLocationWithAttachment:(id)attachment;
- (void)_t1_updateAssetLocationWhenRemovingAttachment;
- (void)_t1_scribeAddedAttachment:(id)attachment;
- (void)_t1_scribeRemovedAttachment:(id)attachment;
- (_Bool)_t1_areAttachmentsAllowed;
- (id)_t1_ensurePollingCardPreviewController;
- (void)_t1_updatePollComposeWithComposition:(id)composition;
- (void)setPollCard:(id)card;
- (void)focusPollCard;
- (id)pollImageAssetsByChoiceIndex;
- (_Bool)hasNoPollOrValidPoll:(id *)poll;
- (void)activatePlacePickerFromButton:(id)button;
- (void)activatePlacePickerForAudienceSelectionFromButton:(id)button;
- (void)setQuotedStatus:(id)status;
- (id)_t1_quotedStandardStatusViewLayoutState:(id)state previousLayoutState:(id)state;
- (unsigned long long)_t1_statusOptionsForQuotedStandardStatusViewModel:(id)model;
- (_Bool)_t1_isQuoteVideoToggleEligibleForViewModel:(id)model;
- (_Bool)_t1_singleAttributedPhotoForViewModel:(id)model handle:(id *)handle statusID:(long long *)id;
- (id)_t1_broadcastEmbedURLForViewModel:(id)model;
- (_Bool)_t1_shouldDisableNestedQuotedStatusForViewModel:(id)model;
- (unsigned long long)_t1_resolvedQuotedStatusViewOptionsForQuotedStatus:(id)status;
- (void)_t1_refreshQuotedStatusViewOptions;
- (id)_t1_quotableStatusForVideoEmbedPreview;
- (void)_t1_replaceVideoEmbedPreviewWithQuotedStatus:(id)status;
- (_Bool)_t1_quoteVideoEmbedPreviewAlongsideAttachments;
- (void)quoteVideoUpdateVisibleAccessibilityViews;
- (void)quoteVideoApplyEmbedURLString:(id)urlstring;
- (void)quoteVideoRequestToggleToQuote;
- (void)quoteVideoRequestToggleToEmbed;
- (void)setMarkupType:(long long)type active:(_Bool)active;
- (void)pollingCardPreviewController:(id)controller didShowPollComposeView:(id)view;
- (void)pollingCardPreviewControllerDidBeginEditing:(id)editing;
- (void)pollingCardPreviewController:(id)controller didRemovePollComposeView:(id)view;
- (void)pollingCardPreviewController:(id)controller didAddChoiceToPollComposeView:(id)view;
- (void)pollingCardPreviewController:(id)controller didChangeCompositionPollingCard:(id)card;
- (void)pollingCardPreviewController:(id)controller willShowDurationPicker:(id)picker;
- (void)pollingCardPreviewController:(id)controller didShowDurationPicker:(id)picker;
- (void)pollingCardPreviewController:(id)controller willHideDurationPicker:(id)picker;
- (void)pollingCardPreviewController:(id)controller didHideDurationPicker:(id)picker;
- (void)pollingCardPreviewController:(id)controller didTapAddAltTextForAsset:(id)asset;
- (void)composeTagLocationViewControllerDidTapGeoButton:(id)button;
- (void)composeTagLocationViewControllerDidTapSearchButton:(id)button;
- (void)composeTagLocationViewController:(id)controller didTapButtonWithPlace:(id)place index:(unsigned long long)index;
- (void)updateLocationView;
- (void)showAdditionalPOISuggestions:(_Bool)poisuggestions;
- (void)tweetComposeLocatorWillPerformGeoLookup:(id)lookup;
- (void)tweetComposeLocatorDidCompleteGeoLookup:(id)lookup;
- (void)tweetComposeLocator:(id)locator didUpdateGeoSupportStatus:(_Bool)status;
- (void)_t1_cancelGrokImagineSession;
- (void)_t1_startGrokImagineSession:(id)session;
- (void)_t1_startGatewayGrokImagineSession:(id)session sessionManager:(id)manager;
- (_Bool)_t1_generatesGrokImagineVideoInPlace;
- (void)startInPlaceGrokImagineIfPossible;
- (void)redoInPlaceGrokImagineIfPossible;
- (void)_t1_transferGrokImagineVideoGenToGrokApp:(id)app;
- (void)_t1_didTapGrokImagineButton;
- (void)_t1_didTapPeopleInAttachmentsButton:(id)button;
- (void)_t1_didTapPeopleInAttachmentsButtonInRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })rect ofView:(id)view;
- (void)taggingViewControllerDidCancel:(id)cancel;
- (void)taggingViewControllerDidComplete:(id)complete;
- (void)_t1_didTapMonetizationPrompt:(id)prompt;
- (_Bool)shouldPromptVideoMonetization;
- (void)_t1_updateVideoMonetizationSetting;
- (void)videoMonetizationSettingsViewController:(id)controller didUpdateSettings:(id)settings;
- (void)applyVideoReactionFromComposition:(id)composition;
- (void)_t1_updateVideoReactionAttribution;
- (void)_t1_lookUpVideoReactionUserPerspectiveForComposition:(id)composition;
- (void)_t1_restoreVideoReactionUserPerspectiveWithQuotedStatus:(id)status;
- (void)_t1_updateQuotedStatus;
- (void)_t1_animateQuotedStatus;
- (void)_t1_updateQuotedStatusViewWithQuotedStatus:(id)status;
- (void)_t1_setupCardPreview;
- (void)_t1_syncEmbedLinkSourceStatus;
- (void)_t1_updateCardPreviewWithComposition:(id)composition;
- (_Bool)isCardPreviewAllowed;
- (_Bool)openGraphCardPreviewProviderIsCardPreviewAllowed:(id)allowed;
- (void)openGraphCardPreviewProviderDidStartFetching:(id)fetching;
- (void)openGraphCardPreviewProvider:(id)provider didShowCardPreviewWithCardData:(id)data;
- (void)openGraphCardPreviewProvider:(id)provider didRemoveCardPreviewForReason:(unsigned long long)reason withCardData:(id)data;
- (_Bool)openGraphCardPreviewProvider:(id)provider shouldRenderCardPreviewForURL:(id)url;
- (void)grokImaginePostURLDetector:(id)urldetector didDetectAsset:(id)asset forPostID:(id)id;
- (void)grokImaginePostURLDetectorDidChangeDownloadingState:(id)state;
- (void)linkPreviewCoordinatorPresentationDidChange:(id)change;
- (void)linkPreviewCoordinator:(id)coordinator hideTriggerText:(id)text;
- (void)linkPreviewCoordinator:(id)coordinator restoreTriggerText:(id)text;
- (void)videoEmbedComposerPreviewControllerDidShowPreview:(id)preview;
- (void)videoEmbedComposerPreviewControllerDidFinishLoadingPhoto:(id)photo;
- (void)videoEmbedComposerPreviewControllerDidRemovePreview:(id)preview;
- (void)videoEmbedComposerPreviewController:(id)controller didDeclineURL:(id)url;
- (void)cashTagComposerPreviewControllerDidShowPreview:(id)preview;
- (void)cashTagComposerPreviewControllerDidRemovePreview:(id)preview;
- (void)cashTagComposerPreviewControllerDidChangeSize:(id)size;
- (void)cashTagComposerPreviewControllerDidTapDismiss:(id)dismiss;
- (void)cashTagComposerPreviewControllerDidTapCustomize:(id)customize;
- (void)cashTagComposerPreviewController:(id)controller didChangeDisplayStyle:(long long)style;
- (void)_t1_presentCashtagAttachmentsModal;
- (void)_t1_didTapAvatarImageButton:(id)button;
- (void)_t1_selectComposeAccount;
- (void)updatePlaceholderText;
- (id)_t1_placeholderText;
- (id)_t1_replyPlaceholderText;
- (_Bool)_t1_isFirstTweet;
- (_Bool)shouldShowSelectedTweetAudienceView;
- (id)selectedAudienceView;
- (long long)_t1_currentSelectedTweetAudienceViewPresentationMode;
- (void)tweetAudienceSelectionModelDidChangeSelection:(id)selection;
- (void)tweetAudienceSelectionModelDidUpdate:(id)update;
- (void)tweetAudienceSelectionModel:(id)model didCreateNewAudienceReference:(id)reference;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (id)calculatedLayoutMetrics;
- (void)layoutMetricsDidChange:(id)change to:(id)to;
- (_Bool)_t1_isTaggingDetectionEnabled;
- (void)imageDetectionDidDetectFace:(id)face didDetectFace:(_Bool)face;
- (void)grokImagineComposePromptInput:(id)input didChangeText:(id)text;
- (void)grokImagineComposePromptInputDidSubmit:(id)submit;
- (void)performUndo;
- (void)performRedo;
- (id)_t1_deepCopyPollingCard:(id)card;
- (id)_t1_compositionTextForEditorText:(id)text;
- (void)_t1_makeLinkPreviewCoordinatorWithAccount:(id)account;
- (_Bool)_t1_isJetfuelPreviewAllowed;
- (_Bool)_t1_isJetfuelPreviewAllowedWithMedia:(_Bool)media;
- (double)_t1_linkPreviewContentWidth;
- (void)_t1_registerDiscreteUndoSnapshot;
- (void)_t1_notifyActiveCompositionDidChange;
- (void)_t1_registerTextUndoSnapshot;
- (void)_t1_registerAttachmentUndoSnapshot;
- (void)_t1_resetUndoBaselineToCurrentComposition;
- (_Bool)_t1_hasLoadingAttachments;
- (void)_t1_registerPollSnapshotDeferred;
- (void)registerUndoSnapshot;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })avatarFrameInView:(id)view;
- (void)_t1_applySnapshot:(id)snapshot;
- (void)composeUndoManagerDidChangeState:(id)state;
- (_Bool)isTogglingQuoteVideoPresentation;
- (_Bool)isDeleting;

@end

#endif /* T1TweetComposeSingleTweetViewController_h */
