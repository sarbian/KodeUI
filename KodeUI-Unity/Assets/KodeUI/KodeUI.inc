# This is a makefile fragment intended to be included from a directory one
# level up. eg,
#    include KodeUI/KodeUI.inc
# This sets the KodeUI make variable to hold all the c# files required for
# adding KodeUI to the parent project

KodeUI = \
	KodeUI/AnchorLayoutGroup.cs \
	KodeUI/Draggable.cs \
	KodeUI/ImageLoader.cs \
	KodeUI/Layout.cs \
	KodeUI/LayoutAnchor.cs \
	KodeUI/LayoutDebug.cs \
	KodeUI/LayoutExtra.cs \
	KodeUI/LayoutGroups.cs \
	KodeUI/LayoutPanel.cs \
	KodeUI/LineSeriesGraphic.cs \
	KodeUI/OwnedTextures.cs \
	KodeUI/PickArea.cs \
	KodeUI/RectTransformExtensions.cs \
	KodeUI/ResourceLoader.cs \
	KodeUI/ScrollView.cs \
	KodeUI/Skin.cs \
	KodeUI/SpriteLoader.cs \
	KodeUI/Sprites.cs \
	KodeUI/Style.cs \
	KodeUI/TabController.cs \
	KodeUI/Titlebar.cs \
	KodeUI/Touchable.cs \
	KodeUI/TreeView.cs \
	KodeUI/UIButton.cs \
	KodeUI/UIDropdown.cs \
	KodeUI/UIEmpty.cs \
	KodeUI/UIImage.cs \
	KodeUI/UIInputField.cs \
	KodeUI/UIKit.cs \
	KodeUI/UILayoutElement.cs \
	KodeUI/UIObject.cs \
	KodeUI/UIRectMask.cs \
	KodeUI/UIRepeatButton.cs \
	KodeUI/UIScrollbar.cs \
	KodeUI/UISlider.cs \
	KodeUI/UIText.cs \
	KodeUI/UIToggle.cs \
	KodeUI/Unity-Helpers/UnityExtensions.cs \
	KodeUI/Unity-Helpers/UnityUtils.cs \
	KodeUI/Utils.cs \
	KodeUI/VertiLinkLayoutGroup.cs \
	KodeUI/Viewport.cs \
	KodeUI/Window.cs
	$e
