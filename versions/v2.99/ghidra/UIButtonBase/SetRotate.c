// UIButtonBase - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonBase__SetRotate (UIButtonBase_o* __this, float rotate, const MethodInfo* method);
// RVA 0x1a6bbc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonBase::SetRotate(UIButtonBase *__this,float rotate,void *method)

{
  undefined4 uVar1;
  Sprite *__this_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  float rotation;
  float extraout_s0;
  float value;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  UIControlVisible::SetSpriteRotation((UIControlVisible *)__this,0,rotate,method);
  UIControlVisible::SetSpriteRotation((UIControlVisible *)__this,1,rotation,method);
  pvVar4 = __this->m_SpriteSet;
  uStack_18 = unaff_r4;
  uStack_14 = unaff_r5;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  iVar2 = *(int *)((int)pvVar4 + 0x18);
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
      func_0x00bec858(&uStack_14,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar1 = func_0x00bc0478(uStack_14);
      func_0x00bbf534(uVar1,0);
      func_0x00bf260c(&uStack_14);
      value = (float)func_0x00bbf674();
    }
    pvVar4 = __this_00->klass;
    if (((uint)*(byte *)((int)pvVar4 + 0xac) < (uint)*(byte *)(_DAT_00e653fc + 0xac)) ||
       (*(int *)(*(int *)((int)pvVar4 + 0x58) + (uint)*(byte *)(_DAT_00e653fc + 0xac) * 4 + -4) !=
        _DAT_00e653fc)) {
      func_0x00bec858(&uStack_18,*(undefined4 *)((int)pvVar4 + 0x18));
      uVar1 = func_0x00bc0478(uStack_18);
      __this_00 = (Sprite *)0x0;
      func_0x00bbf534(uVar1,0);
      value = (float)func_0x00bf260c(&uStack_18);
    }
  }
  Sprite::set_Rotation(__this_00,value,method);
  return;
}
