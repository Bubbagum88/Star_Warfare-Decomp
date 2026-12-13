// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag_UITagIcon___ctor (UISliderTag_UITagIcon_o* __this, const MethodInfo* method);
// RVA 0x510de8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::_ctor(UISliderTag_UITagIcon *__this,void *method)

{
  int iVar1;
  uint unaff_r7;
  int unaff_r10;
  int in_r12;
  undefined1 *puVar2;
  int aiStack_20 [4];
  undefined1 auStack_10 [8];
  
  iVar1 = -0x1c5fefff;
  puVar2 = auStack_10;
  do {
    *(undefined4 *)(puVar2 + -4) = 0x5215aa;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(int *)(puVar2 + -0xc) = in_r12;
    *(int *)(puVar2 + -0x10) = iVar1;
    puVar2 = puVar2 + -0x10;
    in_r12 = unaff_r10 + in_r12 * 0x40;
    iVar1 = (unaff_r7 >> 0x19) + 1;
  } while( true );
}
