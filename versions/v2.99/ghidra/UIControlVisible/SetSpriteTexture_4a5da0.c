// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteTexture (UIControlVisible_o* __this, int32_t index, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4a5da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteTexture
               (UIControlVisible *__this,int index,UnitUI *ui,int frame,int module,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  int iVar3;
  UISpriteSet *__this_00;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  
  __this->klass = (void *)index;
  *unaff_r6 = unaff_r4;
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  uVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr7);
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  iVar3 = *(int *)(uVar1 + 0x34);
  if (iVar3 == 0) {
    return;
  }
  uVar4 = 0;
  while( true ) {
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if (*(int *)(iVar3 + 0xc) <= (int)uVar4) break;
    iVar3 = *(int *)(uVar1 + 0x34);
    if (iVar3 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_00 = *(UISpriteSet **)(iVar3 + uVar4 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,SUB41(index,0),(void *)0x0);
    iVar3 = *(int *)(uVar1 + 0x34);
    uVar4 = uVar4 + 1;
  }
  return;
}
