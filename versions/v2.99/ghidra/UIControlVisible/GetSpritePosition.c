// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UIControlVisible__GetSpritePosition (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a6240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UIControlVisible::GetSpritePosition(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  int iVar3;
  UISpriteSet *__this_00;
  uint unaff_r7;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  UnityEngine_Vector2 UVar4;
  
  uVar2 = 0xd7ffff1;
  while( true ) {
    if (uVar2 <= unaff_r7) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISpriteSet **)(unaff_r6 + unaff_r7 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,true,(void *)0x0);
    iVar3 = *(int *)(unaff_r5 + 0x34);
    unaff_r7 = unaff_r7 + 1;
    UVar4 = extraout_d0;
    if (iVar3 == 0) {
      UVar4.x = (float)func_0x00bbf674();
      UVar4.y = extraout_s1;
    }
    if (*(int *)(iVar3 + 0xc) <= (int)unaff_r7) break;
    unaff_r6 = *(int *)(unaff_r5 + 0x34);
    if (unaff_r6 == 0) {
      func_0x00bbf674();
    }
    uVar2 = *(uint *)(unaff_r6 + 0xc);
  }
  return UVar4;
}
