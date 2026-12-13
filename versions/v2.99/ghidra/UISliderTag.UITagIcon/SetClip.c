// UISliderTag.UITagIcon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderTag_UITagIcon__SetClip (UISliderTag_UITagIcon_o* __this, UnityEngine_Rect_o clip_rect, const MethodInfo* method);
// RVA 0x5105b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTag.UITagIcon::SetClip
               (UISliderTag_UITagIcon *__this,UnityEngine_Rect clip_rect,void *method)

{
  char in_r2;
  int unaff_r5;
  int unaff_r10;
  undefined1 *puVar1;
  undefined4 in_cr5;
  int in_stack_00000058;
  int in_stack_0000006c;
  undefined1 uStack00000070;
  
  coprocessor_load(0,in_cr5,unaff_r5 * 0x200000 + -0x14ee8316);
  puVar1 = &uStack00000070;
  *(char *)(in_stack_00000058 + 0x16) = in_r2 << 2;
  *(undefined1 *)(in_stack_00000058 + 0x1d) = 0xea;
  do {
    in_stack_0000006c = unaff_r10 + in_stack_0000006c * 0x40;
    *(undefined4 *)(puVar1 + -4) = 0x5215aa;
    *(undefined1 **)(puVar1 + -8) = puVar1;
    *(int *)(puVar1 + -0xc) = in_stack_0000006c;
    *(undefined4 *)(puVar1 + -0x10) = 0x76;
    puVar1 = puVar1 + -0x10;
  } while( true );
}
