//
#ifndef TTACountRollView_h
#define TTACountRollView_h
@import Foundation;

@class UIView;

@interface TTACountRollView : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 slots;
    @40@0:8:16@24@32 travel;
    @40@0:8:16@24@32 animator;
}

/* instance methods */
- (id)initWithFromText:(id)text fromColor:(id)color toText:(id)text toColor:(id)color font:(id)font height:(double)height countsUp:(_Bool)up rightToLeft:(_Bool)left displayScale:(double)scale;
- (id)initWithCoder:(id)coder;
- (void)rollWithCompletion:(id /* block */)completion;
- (void)cancel;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* TTACountRollView_h */
