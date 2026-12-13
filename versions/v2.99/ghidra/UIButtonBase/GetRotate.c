// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIButtonBase__GetRotate (UIButtonBase_o* __this, const MethodInfo* method);
// RVA 0x1a6c08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIButtonBase::GetRotate(UIButtonBase *__this,void *method)

{
  undefined4 uVar1;
  Sprite *__this_00;
  uint uVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  float fVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = __this->m_State;
  pvVar5 = __this->m_SpriteSet;
  if (pvVar5 == (void *)0x0) {
    func_0x00bbf674(__this,uVar2,0);
  }
  if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar3 = *(int *)((int)pvVar5 + uVar2 * 4 + 0x10);
  if (iVar3 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e7317a == '\0') {
    func_0x00b9583c(0x2ec5,0);
    cRam00e7317a = '\x01';
  }
  piVar4 = *(int **)(iVar3 + 8);
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (Sprite *)(**(code **)(*piVar4 + 0x15c))(piVar4,0,*(undefined4 *)(*piVar4 + 0x160));
  if (__this_00 == (Sprite *)0x0) {
    func_0x00bbf674();
    __this_00 = (Sprite *)0x0;
  }
  else {
    pvVar5 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar5 + 0x18));
      uVar1 = func_0x00bc0478(uStack_14);
      func_0x00bbf534(uVar1,0);
      func_0x00bf260c(&uStack_14);
      func_0x00bbf674();
    }
    pvVar5 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar5 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar5 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_18,*(undefined4 *)((int)pvVar5 + 0x18));
      uVar1 = func_0x00bc0478(uStack_18);
      __this_00 = (Sprite *)0x0;
      func_0x00bbf534(uVar1,0);
      func_0x00bf260c(&uStack_18);
    }
  }
  fVar6 = Sprite::get_Rotation(__this_00,(void *)0x0);
  return fVar6;
}
