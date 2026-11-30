//
#ifndef T1StatusInlineArticleView_h
#define T1StatusInlineArticleView_h
@import Foundation;

#include "NSObject-Protocol.h"
#include "T1AudioArticlePlayPauseButton.h"
#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSString, TFNBarProgressView, TFNTwitterAccount, TFSTwitterArticle, UIImageView, UILabel, UITapGestureRecognizer, UIView, XArticleCardView;

@interface T1StatusInlineArticleView : UIView <UIGestureRecognizerDelegate> {
    /* instance variables */
    TFSTwitterArticle *_article;
    NSString *_accountID;
    UIImageView *_imageView;
    TFNBarProgressView *_progressView;
    T1AudioArticlePlayPauseButton *_playPauseButton;
    UILabel *_titleLabel;
    UILabel *_previewLabel;
    XArticleCardView *_cardView;
    UITapGestureRecognizer *_tapGestureRecognizer;
    UITapGestureRecognizer *_playPauseTapGestureRecognizer;
    _Bool _isQuoted;
    _Bool _usesNativeCard;
    _Bool _showSavedProgress;
    TFNTwitterAccount *_account;
    id <NSObject> _progressObserver;
}

@property (copy, nonatomic) id /* block */ tapActionBlock;
@property (copy, nonatomic) id /* block */ playPauseTapActionBlock;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (_Bool)displaysAsQuoteForViewModel:(id)model options:(unsigned long long)options usesNativeCard:(_Bool)card;
+ (struct CGSize { double x0; double x1; })sizeThatFitsWidth:(double)width article:(id)article viewModel:(id)model options:(unsigned long long)options usesNativeCard:(_Bool)card;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (void)dealloc;
- (void)layoutSubviews;
- (void)tapAction;
- (void)playPauseTapAction;
- (void)setArticle:(id)article viewModel:(id)model options:(unsigned long long)options account:(id)account isPlaying:(_Bool)playing progress:(float)progress usesNativeCard:(_Bool)card;
- (void)_t1_updateCardViewWithArticle:(id)article account:(id)account showsPlayPauseButton:(_Bool)button;
- (float)getSavedProgress;
- (void)resetSavedProgress;
- (void)_t1_startObservingNotifications;
- (void)_t1_handleProgressNotification:(id)notification;

@end

#endif /* T1StatusInlineArticleView_h */
