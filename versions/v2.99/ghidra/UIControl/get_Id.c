// UIControl - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UIControl__get_Id (UIControl_o* __this, const MethodInfo* method);
// RVA 0x4a5600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIControl::get_Id(UIControl *__this,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  UISpriteSet *__this_00;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  coprocessor_function(0xf,0xb,5,in_cr0,in_cr13,in_cr0);
  uVar1 = coprocessor_movefromRt(0,7,0,in_cr1,in_cr7);
  uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  iVar3 = *(int *)(uVar1 + 0x34);
  if (iVar3 == 0) {
    return uVar1;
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
    UISpriteSet::SetScaleWithInt(__this_00,SUB41(method,0),(void *)0x0);
    iVar3 = *(int *)(uVar1 + 0x34);
    uVar4 = uVar4 + 1;
  }
  return *(int *)(iVar3 + 0xc);
}
