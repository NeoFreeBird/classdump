//
#ifndef _TtC9ChatEmail22EmailRecipientTextView_h
#define _TtC9ChatEmail22EmailRecipientTextView_h
@import Foundation;

#include "NSLayoutManagerDelegate-Protocol.h"

@class ChatEmail.EmailRecipientTextViewListener ?, UITextView, _$s12CoreGraphics7CGFloatVMn, _$sSo13NSTextStorageC, _$sSo6UIFontC, _$sSo7UILabelC;

@interface ChatEmail.EmailRecipientTextView : UITextView <NSLayoutManagerDelegate> { // (Swift)
    /* instance variables */
    ChatEmail.EmailRecipientTextViewListener ? recipientListener;
    __C.UIFont textFont;
    __C.NSTextStorage ownedTextStorage;
    nominal type descriptor for CoreGraphics.CGFloat lastLayoutWidth;
    __C.UILabel titleLabel;
}

/* instance methods */
- (_Bool)layoutManager:(id)manager shouldSetLineFragmentRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } *)rect lineFragmentUsedRect:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; } *)rect baselineOffset:(double *)offset inTextContainer:(id)container forGlyphRange:(struct _NSRange { unsigned long long x0; unsigned long long x1; })range;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })caretRectForPosition:(id)position;
- (void)copy:(id)copy;
- (void)cut:(id)cut;
- (void)deleteBackward;
- (void)paste:(id)paste;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame textContainer:(id)container;

@end

#endif /* _TtC9ChatEmail22EmailRecipientTextView_h */
