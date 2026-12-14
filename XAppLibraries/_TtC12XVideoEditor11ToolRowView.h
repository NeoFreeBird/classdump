//
#ifndef _TtC12XVideoEditor11ToolRowView_h
#define _TtC12XVideoEditor11ToolRowView_h
@import Foundation;

@class Swift.Bool, UIView, XVideoEditor.EditorStrings, XVideoEditor.ToolRowModel ?, XVideoEditor.ToolRowModel.Item _$scSg ->, XVideoEditor.ToolRowView.VoiceOver, _$s12XPhotoEditor05MediaB11ToolbarViewCMn, _$sSD -> XVideoEditor.ToolRowModel.Item _$s12XPhotoEditor05MediaB15ToolbarItemViewCMn, _$sSD -> XVideoEditor.ToolRowModel.Item _$s13XDesignSystem6ButtonC9SizeClassCMn, _$sSa -> _$s12XPhotoEditor05MediaB15ToolbarItemViewCMn, _$sSayyycG, _$sSbyc, _$sSo6UIViewCSg, _$sSo7UIImageCSg;

@interface XVideoEditor.ToolRowView : UIView { // (Swift)
    /* instance variables */
    XVideoEditor.ToolRowModel.Item _$scSg -> onTap;
    __C.UIImage? coverImage;
    XVideoEditor.ToolRowModel ? model;
    Swift.Array -> nominal type descriptor for XPhotoEditor.MediaEditorToolbarItemView itemViews;
    XVideoEditor.EditorStrings _strings;
    XVideoEditor.ToolRowView.VoiceOver _voiceOver;
    () -> Swift.Bool _reduceMotion;
    nominal type descriptor for XPhotoEditor.MediaEditorToolbarView _toolbarView;
    Swift.Dictionary -> XVideoEditor.ToolRowModel.Item nominal type descriptor for XPhotoEditor.MediaEditorToolbarItemView _itemViewsByItem;
    Swift.Dictionary -> XVideoEditor.ToolRowModel.Item nominal type descriptor for XDesignSystem.Button.SizeClass _coverIconSizes;
    Swift.Bool _isRowHidden;
    __C.UIView? _customContent;
    [() -> ()] _settleActionsWhileHidden;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (void)layoutSubviews;
- (void)_didTapItem:(id)item;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC12XVideoEditor11ToolRowView_h */
