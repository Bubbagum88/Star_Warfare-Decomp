// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIControlVisible__GetSpriteSize (UIControlVisible_o* __this, int32_t index, int32_t subIndex, const MethodInfo* method);
// RVA 0x4a5fc8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpriteSize(UIControlVisible *__this,int index,int subIndex,void *method)

{
  undefined4 uVar1;
  bool unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  UISpriteSet *__this_00;
  uint unaff_r7;
  undefined1 in_ZR;
  UnityEngine_Vector2 in_d0;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  
  while( true ) {
    if ((bool)in_ZR) {
      in_d0.x = (float)func_0x00bbf674();
      in_d0.y = extraout_s1;
    }
    if (*(int *)(unaff_r6 + 0xc) <= (int)unaff_r7) break;
    iVar2 = *(int *)(unaff_r5 + 0x34);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= unaff_r7) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISpriteSet **)(iVar2 + unaff_r7 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,unaff_r4,(void *)0x0);
    unaff_r6 = *(int *)(unaff_r5 + 0x34);
    unaff_r7 = unaff_r7 + 1;
    in_ZR = unaff_r6 == 0;
    in_d0 = extraout_d0;
  }
  return in_d0;
}
