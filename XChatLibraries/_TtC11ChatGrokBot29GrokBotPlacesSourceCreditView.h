//
#ifndef _TtC11ChatGrokBot29GrokBotPlacesSourceCreditView_h
#define _TtC11ChatGrokBot29GrokBotPlacesSourceCreditView_h
@import Foundation;

@class UITextView, _$s10Foundation3URLVMn _$scSg ->, _$sSa -> ChatGrokBot.GrokBotPlaceSource;

@interface ChatGrokBot.GrokBotPlacesSourceCreditView : UITextView { // (Swift)
    /* instance variables */
    nominal type descriptor for Foundation.URL _$scSg -> onOpenLink;
    Swift.Array -> ChatGrokBot.GrokBotPlaceSource sources;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame textContainer:(id)container;
- (id)initWithCoder:(id)coder;
- (void)traitCollectionDidChange:(id)change;
- (void)didTap:(id)tap;

@end

#endif /* _TtC11ChatGrokBot29GrokBotPlacesSourceCreditView_h */
