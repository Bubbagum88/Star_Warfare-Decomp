// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__AddSprites (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a5c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::AddSprites
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,void *module,void *method)

{
  undefined4 uVar1;
  int unaff_r6;
  int iVar2;
  UISpriteSet *__this_00;
  uint unaff_r7;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (unaff_r6 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(unaff_r6 + 0xc) <= (int)uVar3) break;
    iVar2 = *(int *)((unaff_r7 >> 2) + 0x34);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISpriteSet **)(iVar2 + uVar3 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,SUB41((int)__this >> 0x1f,0),(void *)0x0);
    unaff_r6 = *(int *)((unaff_r7 >> 2) + 0x34);
    uVar3 = uVar3 + 1;
  }
  return;
}
