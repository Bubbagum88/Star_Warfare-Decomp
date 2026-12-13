// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag_UITagIcon__SetParentEx (UISliderTag_UITagIcon_o* __this, UIContainer_o* parent, const MethodInfo* method);
// RVA 0x510e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::SetParentEx(UISliderTag_UITagIcon *__this,void *parent,void *method)

{
  int unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar1;
  int aiStack_20 [4];
  undefined1 auStack_10 [8];
  
  puVar1 = auStack_10;
  *(undefined1 *)((int)parent + 0x1d) = *(undefined1 *)(unaff_r7 + 2);
  do {
    in_r12 = unaff_r10 + in_r12 * 0x40;
    *(undefined4 *)(puVar1 + -4) = 0x5215aa;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(int *)(puVar1 + -0xc) = in_r12;
    *(undefined4 *)(puVar1 + -0x10) = 1;
    puVar1 = puVar1 + -0x10;
  } while( true );
}
