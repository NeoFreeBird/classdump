//
#ifndef _TtC6ChatUIP33_C24FE70C6F39247DBF2F54DFC862DDB126MessageSurfaceMaterialView_h
#define _TtC6ChatUIP33_C24FE70C6F39247DBF2F54DFC862DDB126MessageSurfaceMaterialView_h
@import Foundation;

@class UIView;

@interface ChatUI.(MessageSurfaceMaterialView in _C24FE70C6F39247DBF2F54DFC862DDB1) : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 isThemed;
    @40@0:8:16@24@32 drawsBorder;
    @40@0:8:16@24@32 backdrop;
    @40@0:8:16@24@32 tint;
    @40@0:8:16@24@32 isEmphasized;
    @40@0:8:16@24@32 backdropView;
    @40@0:8:16@24@32 tintView;
}

@property (nonatomic) _Bool hidden;

/* instance methods */
- (_Bool)isHidden;
- (id)init;
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)didMoveToWindow;
- (void)traitCollectionDidChange:(id)change;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC6ChatUIP33_C24FE70C6F39247DBF2F54DFC862DDB126MessageSurfaceMaterialView_h */
