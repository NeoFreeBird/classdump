//
#ifndef _TtC11ChatGrokBot29GrokBotDraftAnsweredEmailView_h
#define _TtC11ChatGrokBot29GrokBotDraftAnsweredEmailView_h
@import Foundation;

@class ChatGrokBot.GrokBotAnsweredEmail ?, ChatGrokBot.GrokBotCardTextActionView, ChatGrokBot.GrokBotMailNodesView ?, Swift.Bool, UIView, _$s12CoreGraphics7CGFloatVMn width_Sb13isOverflowingtSg, _$sSo6UIViewC, _$sSo7UILabelC;

@interface ChatGrokBot.GrokBotDraftAnsweredEmailView : UIView { // (Swift)
    /* instance variables */
    __C.UILabel foldedLabel;
    __C.UILabel foldFitLabel;
    __C.UIView quoteBarView;
    __C.UILabel titleLabel;
    ChatGrokBot.GrokBotCardTextActionView toggleView;
    ChatGrokBot.GrokBotAnsweredEmail ? email;
    nominal type descriptor for CoreGraphics.CGFloat width_Sb13isOverflowingtSg foldFit;
    ChatGrokBot.GrokBotMailNodesView ? historyView;
    Swift.Bool isUnfolded;
    ChatGrokBot.GrokBotMailNodesView ? textView;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (struct CGSize { double x0; double x1; })sizeThatFits:(struct CGSize { double x0; double x1; })fits;
- (void)traitCollectionDidChange:(id)change;

@end

#endif /* _TtC11ChatGrokBot29GrokBotDraftAnsweredEmailView_h */
