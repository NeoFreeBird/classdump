//
#ifndef _TtC17XArticlesComposer22ArticleTableStepperRow_h
#define _TtC17XArticlesComposer22ArticleTableStepperRow_h
@import Foundation;

#include "_TtC17XArticlesComposer20ArticleTrayStackView.h"

@class _$sSo9UIStepperC, _$syycSg;

@interface XArticlesComposer.ArticleTableStepperRow : XArticlesComposer.ArticleTrayStackView { // (Swift)
    /* instance variables */
    (() -> ())? onValueChange;
    __C.UIStepper stepper;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)stepperDidChange;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC17XArticlesComposer22ArticleTableStepperRow_h */
