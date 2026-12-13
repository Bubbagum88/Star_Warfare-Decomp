// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float UIControlVisible__GetSpriteRotation (UIControlVisible_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4a6190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIControlVisible::GetSpriteRotation(UIControlVisible *__this,int index,void *method)

{
  undefined4 uVar1;
  Sprite *__this_00;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  float fVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar4 + index * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e7317a == '\0') {
    func_0x00b9583c(0x2ec5,0);
    cRam00e7317a = '\x01';
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (Sprite *)(**(code **)(*piVar3 + 0x15c))(piVar3,0,*(undefined4 *)(*piVar3 + 0x160));
  if (__this_00 == (Sprite *)0x0) {
    func_0x00bbf674();
    __this_00 = (Sprite *)0x0;
  }
  else {
    pvVar4 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar1 = func_0x00bc0478(uStack_14);
      func_0x00bbf534(uVar1,0);
      func_0x00bf260c(&uStack_14);
      func_0x00bbf674();
    }
    pvVar4 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_18,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar1 = func_0x00bc0478(uStack_18);
      __this_00 = (Sprite *)0x0;
      func_0x00bbf534(uVar1,0);
      func_0x00bf260c(&uStack_18);
    }
  }
  fVar5 = Sprite::get_Rotation(__this_00,(void *)0x0);
  return fVar5;
}
