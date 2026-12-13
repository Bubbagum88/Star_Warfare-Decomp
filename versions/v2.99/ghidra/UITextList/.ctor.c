// UITextList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITextList___ctor (UITextList_o* __this, const MethodInfo* method);
// RVA 0x5232e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITextList::_ctor(UITextList *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  
  if (cRam00e731a1 == '\0') {
    func_0x00b9583c(0x2ef3);
    cRam00e731a1 = '\x01';
  }
  __this->maxEntries = 0x32;
  __this->supportScrollWheel = true;
  uVar2 = _DAT_00e635cc;
  func_0x00b89484(_DAT_00e635cc);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,1);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined2 *)((int)pvVar1 + 0x10) = 10;
  __this->mSeparator = pvVar1;
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65d44);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e69928);
  __this->mParagraphs = pvVar1;
  if (cRam00e74d3a == '\0') {
    func_0x00b9583c(0x928,0,extraout_r2,extraout_r3,unaff_r4);
    cRam00e74d3a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  return;
}
