//
#ifndef T1ProfileUserInfoView_h
#define T1ProfileUserInfoView_h
@import Foundation;

#include "T1ProfileUserInfoViewConfiguration.h"
#include "T1ProfileUserInfoViewDelegate-Protocol.h"
#include "T1ProfileWorkExperienceSection.h"
#include "T1TranslateButton.h"
#include "TFNAttributedTextViewDelegate-Protocol.h"
#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSDate, NSString, TFNAttributedTextView, TFNFlexibleLayoutView, TFSTwitterEntitySet, TFSTwitterEntityURL, TFSTwitterGrokTranslation, TFSTwitterPlace, TFSTwitterTranslatedProfileBioModel, TFSTwitterUserExtendedProfile, UIActivityIndicatorView, UIButton, UIImage, UIImageView, UILongPressGestureRecognizer, UITapGestureRecognizer, _TtC12TweetDetails23GrokTranslateButtonView;

@interface T1ProfileUserInfoView : TFNFlexibleLayoutView <TFNAttributedTextViewDelegate, UIGestureRecognizerDelegate> {
    /* instance variables */
    UILongPressGestureRecognizer *_longPressGestureRecognizer;
    UITapGestureRecognizer *_bioExpandTapGestureRecognizer;
    T1ProfileUserInfoViewConfiguration *_configuration;
}

@property (retain, nonatomic) TFNAttributedTextView *bioLabel;
@property (retain, nonatomic) TFNAttributedTextView *translatedBioLabel;
@property (retain, nonatomic) T1TranslateButton *translateBioButton;
@property (retain, nonatomic) TweetDetails.GrokTranslateButtonView *inlineTranslateBioButton;
@property (retain, nonatomic) UIActivityIndicatorView *translatingBioIndicator;
@property (retain, nonatomic) UIButton *professionalCategoryButton;
@property (retain, nonatomic) UIButton *birthdayButton;
@property (retain, nonatomic) UIButton *createdDateButton;
@property (retain, nonatomic) UIButton *locationButton;
@property (retain, nonatomic) UIButton *prototypeBulletpointButton;
@property (retain, nonatomic) UIButton *urlButton;
@property (retain, nonatomic) UIButton *expandedBioButton;
@property (retain, nonatomic) TFNAttributedTextView *contributorIndicatorView;
@property (retain, nonatomic) TFSTwitterEntitySet *bioEntities;
@property (retain, nonatomic) UIImage *createdDateDisclosureImage;
@property (retain, nonatomic) UIImageView *createdDateDisclosureImageView;
@property (nonatomic) _Bool showingAutoTranslated;
@property (weak, nonatomic) id <T1ProfileUserInfoViewDelegate> delegate;
@property (copy, nonatomic) NSString *bio;
@property (copy, nonatomic) NSString *location;
@property (copy, nonatomic) NSString *professionalCategory;
@property (nonatomic) _Bool isContributor;
@property (retain, nonatomic) NSDate *createdDate;
@property (retain, nonatomic) TFSTwitterUserExtendedProfile *extendedProfile;
@property (retain, nonatomic) TFSTwitterPlace *structuredLocation;
@property (retain, nonatomic) TFSTwitterEntityURL *url;
@property (retain, nonatomic) TFSTwitterGrokTranslation *autoTranslatedBio;
@property (nonatomic) struct UIEdgeInsets { double x0; double x1; double x2; double x3; } contentEdgeInsets;
@property (nonatomic) _Bool viewingOwnProfile;
@property (nonatomic) _Bool professionalCategoryDisplayEnabled;
@property (nonatomic) _Bool birthdayDisplayEnabled;
@property (nonatomic) _Bool birthdayTappable;
@property (nonatomic) _Bool structuredLocationEnabled;
@property (nonatomic) _Bool locationDisplayEnabled;
@property (nonatomic) _Bool urlDisplayEnabled;
@property (nonatomic) _Bool urlTappable;
@property (nonatomic) _Bool createdDateDisplayEnabled;
@property (nonatomic) _Bool expandedBioEnabled;
@property (nonatomic) _Bool bioExpanded;
@property (retain, nonatomic) TFSTwitterTranslatedProfileBioModel *translatedBio;
@property (nonatomic) unsigned long long bioTranslationState;
@property (retain, nonatomic) T1ProfileWorkExperienceSection *workExperienceSection;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithConfiguration:(id)configuration;
- (void)dealloc;
- (void)setupCreatedDateDisclosureImage;
- (id)previewItemAtLocation:(struct CGPoint { double x0; double x1; })location outSourceRect:(out struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } *)rect;
- (void)updateFontSize;
- (void)setBio:(id)bio entities:(id)entities;
- (void)_t1_insertWorkExperienceSectionBeforeProfessionalCategoryButton:(id)button;
- (void)_t1_insertWorkExperienceAddChipAfterCreatedDateButton:(id)button;
- (id)miniProfileTransitionBioView;
- (id)miniProfileTransitionMetadataViews;
- (void)attributedTextView:(id)view didTapRange:(id)range rect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })rect;
- (void)attributedTextView:(id)view didLongPressRange:(id)range rect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })rect;
- (_Bool)attributedTextView:(id)view shouldRecognizeLongPressOnRange:(id)range;
- (void)attributedTextView:(id)view didTapTruncationTokenAreaWithRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })rect;
- (void)_didTapBirthdayButton:(id)button;
- (void)_didTapCreatedDateButton:(id)button;
- (void)_didTapURLButton:(id)urlbutton;
- (void)_didLongPressURLButton:(id)urlbutton;
- (void)_t1_didTapTranslateBioButton:(id)button;
- (void)_t1_didTapBioToExpand:(id)expand;
- (void)_t1_didTapProfessionalCategoryButton:(id)button;
- (void)_t1_didTapExpandedBioButton:(id)button;
- (void)_t1_didHoverOverURLButton:(id)urlbutton;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (id)_t1_layoutItemForInlineTranslateBioButton:(id)button;
- (id)_t1_layoutItemForBioView:(id)view;
- (id)_t1_layoutItemForTranslateBioButton:(id)button;
- (id)_t1_layoutItemForTranslatingBioIndicator:(id)indicator;
- (id)_t1_layoutItemForWorkExperienceSection:(id)section;
- (id)_t1_layoutItemForWorkExperienceAddChip:(id)chip;
- (id)_t1_layoutItemForBulletpointButton:(id)button;
- (id)_t1_layoutItemForCreatedDateButton:(id)button;
- (id)_t1_layoutItemForContributorView:(id)view;
- (id)_t1_layoutItemForExpandedBioButton:(id)button;
- (id)_t1_buildBioLabelWithAccessibilityIdentifier:(id)identifier;
- (id)_t1_buildBulletpointButtonWithLineBreakMode:(long long)mode accessibilityIdentifier:(id)identifier action:(SEL)action;
- (id)_t1_buildContributorIndicatorView;
- (id)_t1_buildTranslateBioButton;
- (id)_t1_buildInlineTranslateBioButton;
- (id)_t1_translateButtonConfig:(long long)config;
- (id)_t1_buildTranslatingBioIndicator;
- (id)_t1_buildExpandedBioButton;
- (void)_t1_refreshBioLabel;
- (void)_t1_refreshTranslatedBioLabel;
- (void)_t1_setBioLabel:(id)label withText:(id)text entities:(id)entities isUTF16Entities:(_Bool)entities;
- (void)_t1_refreshBirthdayButton;
- (void)_t1_refreshCreatedDateButton;
- (void)_t1_refreshBulletpointButton:(id)button withTitle:(id)title image:(id)image linkable:(_Bool)linkable invisibleLink:(_Bool)link accessibilityFormat:(id)format;
- (void)_t1_refreshLocationButton;
- (void)_t1_refreshURLButton;
- (void)_t1_refreshTranslateBioButtonAnimated:(_Bool)animated;
- (id)_t1_translateButtonViewStateForBioTranslationState:(unsigned long long)state;
- (id)_t1_translationProvider;
- (_Bool)_t1_isAutoTranslationEffectivelyEnabled;
- (void)_t1_refreshTranslatingBioIndicator;
- (void)_t1_refreshProfessionalCategoryButton;
- (void)_t1_refreshExpandedBioButton;
- (void)_t1_autoTranslateLanguagePreferenceDidUpdate;
- (void)_t1_hashflagVersionDidChange:(id)change;
- (id)_buttonBackgroundImageForColor:(id)color;
- (id)_buttonTitleForUrl:(id)url;
- (id)_t1_previewItemAtLocation:(struct CGPoint { double x0; double x1; })location outSourceRect:(out struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } *)rect bioLabel:(id)label;
- (double)_profileHeaderInfoBulletpointIconSize;
- (_Bool)isViewingOwnProfile;
- (_Bool)isProfessionalCategoryDisplayEnabled;
- (_Bool)isBirthdayDisplayEnabled;
- (_Bool)isBirthdayTappable;
- (_Bool)isStructuredLocationEnabled;
- (_Bool)isLocationDisplayEnabled;
- (_Bool)isUrlDisplayEnabled;
- (_Bool)isUrlTappable;
- (_Bool)isCreatedDateDisplayEnabled;
- (_Bool)isExpandedBioEnabled;
- (_Bool)isBioExpanded;
- (_Bool)isShowingAutoTranslated;

@end

#endif /* T1ProfileUserInfoView_h */
