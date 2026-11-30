//
#ifndef TFCCustomerFeedbackCommentViewController_h
#define TFCCustomerFeedbackCommentViewController_h
@import Foundation;

#include "TFSTwitterCanonicalUser-Protocol.h"
#include "UITextViewDelegate-Protocol.h"
#include "XNAVConfigurationProviding-Protocol.h"
#include "_TtP14TFSTwitterCore25TFSTwitterAccountIdentity_-Protocol.h"
#include "_TtP14TFSTwitterCore29TFSTwitterAccountScribeAccess_-Protocol.h"

@class NSArray, NSNumber, NSString, TFNTextView, TFNViewController, UIBarButtonItem, UILabel, UIScrollView, XNAVConfiguration;
@protocol TFCCustomerFeedbackCommentViewControllerDelegate;

@interface TFCCustomerFeedbackCommentViewController : TFNViewController <XNAVConfigurationProviding, UITextViewDelegate>

@property (readonly, nonatomic) XNAVConfiguration *xnav_navigationConfiguration;
@property (readonly, nonatomic) UIScrollView *xnav_contentScrollView;
@property (readonly, nonatomic) _Bool xnav_isScrollContentExhausted;
@property (readonly, copy, nonatomic) NSArray *xnav_navigationBarAccessoryViews;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;
@property (retain, nonatomic) id <TFSTwitterCanonicalUser> businessUser;
@property (retain, nonatomic) id <TFSTwitterCore.TFSTwitterAccountIdentity, TFSTwitterCore.TFSTwitterAccountScribeAccess> account;
@property (retain, nonatomic) TFNTextView *commentsTextView;
@property (retain, nonatomic) UIBarButtonItem *addCommentButton;
@property (retain, nonatomic) UILabel *placeholderLabel;
@property (retain, nonatomic) NSNumber *score;
@property (nonatomic) unsigned long long feedbackType;
@property (readonly, nonatomic) NSString *feedbackID;
@property (weak, nonatomic) id <TFCCustomerFeedbackCommentViewControllerDelegate> delegate;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (id)initWithFeedbackID:(id)id account:(id)account businessUser:(id)user score:(id)score feedbackType:(unsigned long long)type;
- (void)dealloc;
- (id)initWithNibName:(id)name bundle:(id)bundle;
- (id)initWithCoder:(id)coder;
- (void)loadView;
- (void)viewDidLoad;
- (void)viewWillAppear:(_Bool)appear;
- (void)viewWillDisappear:(_Bool)disappear;
- (void)textViewDidChange:(id)change;
- (void)_closeButtonTapped:(id)tapped;
- (void)_addCommentButtonTapped:(id)tapped;
- (void)_keyboardDidChange:(id)change;
- (void)_updatePlaceholderVisibility;
- (void)_updateAddCommentButtonEnabled;
- (void)_dismissAnimated:(_Bool)animated;
- (_Bool)_hasCommentText;
- (void)_setInteractionEnabled:(_Bool)enabled;
- (void)_cancel;
- (void)_t1_logFeedbackAction:(id)action;

@end

#endif /* TFCCustomerFeedbackCommentViewController_h */
