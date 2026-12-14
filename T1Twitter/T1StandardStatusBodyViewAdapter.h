//
#ifndef T1StandardStatusBodyViewAdapter_h
#define T1StandardStatusBodyViewAdapter_h
@import Foundation;

#include "TTAStatusBodyTextViewDelegate-Protocol.h"
#include "_TtP14T1TwitterSwift43T1StatusNoteTweetInlineMediaSupportDelegate_-Protocol.h"

@class NSString, TFNComposableViewAdapter, TFSTwitterGrokTranslation;

@interface T1StandardStatusBodyViewAdapter : TFNComposableViewAdapter <TTAStatusBodyTextViewDelegate, T1TwitterSwift.T1StatusNoteTweetInlineMediaSupportDelegate> {
    /* instance variables */
    _Bool _isListeningForHashflagNotifications;
    TFSTwitterGrokTranslation *_boundGrokTranslatedPost;
}

@property (readonly, nonatomic) _Bool hasURL;
@property (copy, nonatomic) id /* block */ displayTextOptionsOverride;
@property (copy, nonatomic) id /* block */ attachmentTypeOverride;
@property (copy, nonatomic) id /* block */ shouldRenderAsAttachmentTombstoneOverride;
@property (nonatomic) _Bool resolvesTextColorsInViewHierarchy;
@property (readonly, nonatomic) unsigned long long displayType;
@property (readonly, nonatomic) unsigned long long displayLocation;
@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* instance methods */
- (void)accessibilityPerformTapActionOnRange:(id)range;
- (_Bool)openURL;
- (id)initWithViewIdentifier:(long long)identifier displayType:(unsigned long long)type displayLocation:(unsigned long long)location;
- (void)dealloc;
- (_Bool)shouldBeVisibleForViewModel:(id)model;
- (id)initializeView;
- (void)view:(id)view willMoveToHostView:(id)view;
- (_Bool)_t1_keepsPreviewFormattingForViewModel:(id)model features:(id)features;
- (void)setViewModel:(id)model forView:(id)view;
- (id)_t1_convertToAutoTranslatedViewModelIfNeeded:(id)needed;
- (void)unsetViewModelForView:(id)view;
- (void)viewModel:(id)model didUpdateWithInfo:(id)info forView:(id)view;
- (id)layoutStateForViewModel:(id)model layoutMetrics:(id)metrics;
- (_Bool)isLayoutState:(id)state validForViewModel:(id)model layoutMetrics:(id)metrics;
- (id)_t1_availableGrokTranslatedPostForViewModel:(id)model;
- (_Bool)_t1_isGrokTranslatedPost:(id)post staleForViewModel:(id)model;
- (unsigned long long)_t1_displayTextOptionsForViewModel:(id)model features:(id)features;
- (void)_t1_hashflagImageDidDownload;
- (void)bodyTextView:(id)view didTapActiveTextRange:(id)range;
- (void)bodyTextView:(id)view didLongPressActiveTextRange:(id)range;
- (_Bool)bodyTextView:(id)view shouldRecognizeLongPressOnActiveTextRange:(id)range;
- (void)bodyTextViewDidTapTruncationToken:(id)token;
- (void)bodyTextView:(id)view didSearchText:(id)text;
- (void)bodyTextView:(id)view didMuteText:(id)text;
- (void)bodyTextView:(id)view didCopyText:(id)text;
- (void)bodyTextView:(id)view didAskGrokText:(id)text;
- (_Bool)bodyTextViewTextTapExpansionEnabled;
- (id)bodyTextView:(id)view previewConfigurationForActiveTextRange:(id)range;
- (id)_t1_handleEventWithType:(id)type textRange:(id)range;
- (void)_t1_handleTextEventWithType:(id)type text:(id)text;
- (void)noteTweetInlineMediaSupport:(id)support didTapMediaView:(id)view atIndex:(long long)index;

@end

#endif /* T1StandardStatusBodyViewAdapter_h */
