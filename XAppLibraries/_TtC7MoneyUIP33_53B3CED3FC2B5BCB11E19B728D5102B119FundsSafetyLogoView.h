//
#ifndef _TtC7MoneyUIP33_53B3CED3FC2B5BCB11E19B728D5102B119FundsSafetyLogoView_h
#define _TtC7MoneyUIP33_53B3CED3FC2B5BCB11E19B728D5102B119FundsSafetyLogoView_h
@import Foundation;

@class UIImageView;

@interface MoneyUI.(FundsSafetyLogoView in _53B3CED3FC2B5BCB11E19B728D5102B1) : UIImageView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 logo;
    @40@0:8:16@24@32 loaded;
    @40@0:8:16@24@32 load;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (id)initWithImage:(id)image;
- (id)initWithImage:(id)image highlightedImage:(id)image;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC7MoneyUIP33_53B3CED3FC2B5BCB11E19B728D5102B119FundsSafetyLogoView_h */
