// KillInfoLineHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void KillInfoLineHUD___ctor (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x224a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KillInfoLineHUD::_ctor(KillInfoLineHUD *__this,void *method)

{
  undefined4 uVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  if (cRam0141e7d0 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c648;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x61);
    *(int *)PTR_DAT_0127c648 = iVar2;
    cRam0141e7d0 = '\x01';
  }
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_24 = 0.0;
  fStack_34 = 0.0;
  __this->mAlpha = 1.0;
  fStack_20 = fStack_30;
  fStack_1c = fStack_2c;
  fStack_18 = fStack_28;
  if ((*(byte *)(iVar2 + 0xac) & 1) == 0) {
    fStack_24 = 0.0;
  }
  else {
    _memset(&fStack_24,0,*(int *)(iVar2 + 0x78) + -8);
  }
  (__this->mKillerColor).r = fStack_24;
  (__this->mKillerColor).g = fStack_20;
  (__this->mKillerColor).b = fStack_1c;
  (__this->mKillerColor).a = fStack_18;
  if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
    fStack_34 = 0.0;
  }
  else {
    _memset(&fStack_34,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
  }
  (__this->mKilledColor).r = fStack_34;
  (__this->mKilledColor).g = fStack_30;
  (__this->mKilledColor).b = fStack_2c;
  (__this->mKilledColor).a = fStack_28;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void KillInfoLineHUD__Draw (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x224aec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KillInfoLineHUD::Draw(KillInfoLineHUD *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->mKillerImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->mWeaponImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->mKilledImage != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,5);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void KillInfoLineHUD__Destroy (KillInfoLineHUD_o* __this, const MethodInfo* method);
// RVA 0x224b34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KillInfoLineHUD::Destroy(KillInfoLineHUD *__this,void *method)

{
  if (__this->mKillerImage != (UIImage *)0x0) {
    UIImage::Free(__this->mKillerImage,(void *)0x0);
    __this->mKillerImage = (UIImage *)0x0;
  }
  if (__this->mWeaponImage != (UIImage *)0x0) {
    UIImage::Free(__this->mWeaponImage,(void *)0x0);
    __this->mWeaponImage = (UIImage *)0x0;
  }
  if (__this->mKilledImage == (UIImage *)0x0) {
    return;
  }
  UIImage::Free(__this->mKilledImage,(void *)0x0);
  __this->mKilledImage = (UIImage *)0x0;
  return;
}



