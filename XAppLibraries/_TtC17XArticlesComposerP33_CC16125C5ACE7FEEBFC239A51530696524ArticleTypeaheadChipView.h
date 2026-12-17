//
#ifndef _TtC17XArticlesComposerP33_CC16125C5ACE7FEEBFC239A51530696524ArticleTypeaheadChipView_h
#define _TtC17XArticlesComposerP33_CC16125C5ACE7FEEBFC239A51530696524ArticleTypeaheadChipView_h
@import Foundation;

@class UIControl;

@interface XArticlesComposer.(ArticleTypeaheadChipView in _CC16125C5ACE7FEEBFC239A515306965) : UIControl { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 avatarView;
    @40@0:8:16@24@32 titleLabel;
    @40@0:8:16@24@32 subtitleLabel;
    @40@0:8:16@24@32 avatar;
    @40@0:8:16@24@32 avatarInterfaceStyle;
    @40@0:8:16@24@32 avatarTask;
}

@property (nonatomic) _Bool highlighted;

/* instance methods */
- (_Bool)isHighlighted;
- (id)initWithCoder:(id)coder;
- (void)dealloc;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (void)avatarDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC17XArticlesComposerP33_CC16125C5ACE7FEEBFC239A51530696524ArticleTypeaheadChipView_h */
