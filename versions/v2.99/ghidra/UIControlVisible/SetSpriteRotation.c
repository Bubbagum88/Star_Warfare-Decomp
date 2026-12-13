// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteRotation (UIControlVisible_o* __this, int32_t index, float rotation, const MethodInfo* method);
// RVA 0x4a6130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteRotation
               (UIControlVisible *__this,int index,float rotation,void *method)

{
  undefined4 uVar1;
  Sprite *__this_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  float extraout_s0;
  float value;
  undefined1 auStack_98 [128];
  
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    rotation = (float)func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4(rotation);
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar4 + index * 4 + 0x10);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (cRam00e73179 == '\0') {
    func_0x00b9583c(0x2ece,method,0);
    cRam00e73179 = '\x01';
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (piVar3 == (int *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = (Sprite *)(**(code **)(*piVar3 + 0x15c))(piVar3,0,*(undefined4 *)(*piVar3 + 0x160));
  if (__this_00 == (Sprite *)0x0) {
    value = (float)func_0x00bbf674();
    __this_00 = (Sprite *)0x0;
  }
  else {
    pvVar4 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (value = extraout_s0,
       *(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
       _DAT_00e653fc)) {
      func_0x00bec858(auStack_98 + 0x84,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar1 = func_0x00bc0478(unaff_r5);
      func_0x00bbf534(uVar1,0);
      func_0x00bf260c(auStack_98 + 0x84);
      value = (float)func_0x00bbf674();
    }
    pvVar4 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(auStack_98 + 0x80,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar1 = func_0x00bc0478(unaff_r4);
      __this_00 = (Sprite *)0x0;
      func_0x00bbf534(uVar1,0);
      value = (float)func_0x00bf260c(auStack_98 + 0x80);
    }
  }
  Sprite::set_Rotation(__this_00,value,method);
  return;
}
