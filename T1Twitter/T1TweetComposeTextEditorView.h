//
#ifndef T1TweetComposeTextEditorView_h
#define T1TweetComposeTextEditorView_h
@import Foundation;

#include "T1TweetComposeTextEditorViewDelegate-Protocol.h"
#include "TCRAutocompleteTextInput-Protocol.h"

@class NSArray, NSString, UIColor, UIFont, UIView;

@interface T1TweetComposeTextEditorView : UIView { // (Swift)
    /* instance variables */
    NSNumber"16@0:8 *avoidsAttributedStringRoundTrip;
    NSNumber"16@0:8 *textEditorView;
    NSNumber"16@0:8 *isPasteInProgress;
    NSNumber"16@0:8 *textPasteTrackingObserver;
    NSNumber"16@0:8 *$__lazy_storage_$_autocompleteTextInput;
}

@property (nonatomic) _Bool isTextInputMethodScribeEnabled;
@property (nonatomic) _Bool isTextEditorMentionsColorBugfixEnabled;
@property (nonatomic) _Bool richTextEditingEnabled;
@property (nonatomic, readonly) NSArray *richTextTags;
@property (nonatomic) _Bool showFormattingOptionsInMenuController;
@property (nonatomic, weak) id <T1TweetComposeTextEditorViewDelegate> delegate;
@property (nonatomic, copy) NSArray *pasteObservers;
@property (nonatomic) _Bool isScrollEnabled;
@property (nonatomic) _Bool scrollViewEnabled;
@property (nonatomic, readonly) struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } caretRect;
@property (nonatomic) _Bool isDropInteractionEnabled;
@property (nonatomic, retain) id <TCRAutocompleteTextInput> autocompleteTextInput;
@property (nonatomic, retain) UIColor *highlightedTextColor;
@property (nonatomic, retain) UIColor *alertedTextBackgroundColor;
@property (nonatomic) long long keyboardAppearance;
@property (nonatomic) long long firstBaseWritingDirection;
@property (nonatomic) _Bool isEditable;
@property (nonatomic) _Bool isEditing;
@property (nonatomic, copy) NSString *placeholderText;
@property (nonatomic, retain) UIColor *placeholderTextColor;
@property (nonatomic, copy) NSString *text;
@property (nonatomic) struct _NSRange { unsigned long long x0; unsigned long long x1; } selectedRange;
@property (nonatomic, retain) UIFont *font;
@property (nonatomic, retain) UIColor *textColor;
@property (nonatomic, retain) UIColor *tintColor;
@property (nonatomic) long long keyboardType;
@property (nonatomic, readonly) NSString *inputLanguage;

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame avoidsAttributedStringRoundTrip:(_Bool)trip;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)setScrollEnabled:(_Bool)enabled;
- (void)showMenu;
- (void)setDropInteractionEnabled:(_Bool)enabled;
- (_Bool)isDraggingTextOfDragSession:(id)session;
- (_Bool)canPerformAction:(SEL)action withSender:(id)sender;
- (void)toggleBoldface:(id)boldface;
- (void)toggleItalics:(id)italics;
- (void)setMarkupWithType:(id)type active:(_Bool)active;
- (void)activateRichTextWithTags:(id)tags;
- (void)setTextBackgroundWithColor:(id)color at:(struct _NSRange { unsigned long long x0; unsigned long long x1; })at;
- (void)setEditable:(_Bool)editable;
- (void)setEditing:(_Bool)editing;
- (void)insertText:(id)text forHashtag:(_Bool)hashtag prependingSpace:(_Bool)space;
- (void)dynamicColorDidReload:(id)reload;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;

@end

#endif /* T1TweetComposeTextEditorView_h */
