// UIImage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImage__Destory (UIImage_o* __this, const MethodInfo* method);
// RVA 0x400c3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImage::Destory(UIImage *__this,void *method)

{
  UnityEngine_Vector2 position;
  int in_r3;
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r6;
  float unaff_r7;
  undefined4 *in_r12;
  undefined4 unaff_lr;
  float in_s0;
  float in_s2;
  float in_s4;
  undefined1 uStack00000000;
  
  if (unaff_r4 << 2 == 0 || unaff_r4 << 2 < 0 != SCARRY4(unaff_r6,3)) {
    *(UIControlVisible **)(unaff_r6 + 3) = (UIControlVisible *)((int)in_r12 * 2);
    position = (UnityEngine_Vector2)func_0x00ae916c(in_r3 << 2,in_s4 + in_s2,unaff_r7 + in_s0);
    UIControlVisible::SetSpritePosition
              ((UIControlVisible *)((int)in_r12 * 2),0,position,&uStack00000000);
    return;
  }
  uVar1 = *(undefined4 *)(unaff_r4 * 4 + 0xc);
  *in_r12 = *(undefined4 *)(unaff_r4 * 4 + 8);
  in_r12[1] = uVar1;
  in_r12[2] = in_r12;
  in_r12[3] = unaff_lr;
  return;
}
