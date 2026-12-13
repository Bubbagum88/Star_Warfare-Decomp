// UISpriteX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISpriteX___ctor (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0xedb74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::_ctor(UISpriteX *__this,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  undefined1 extraout_r1;
  void *extraout_r1_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam0141cdf8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar2;
    uVar2 = func_0x00e8e7f8(0x164);
    method = PTR_DAT_0127d838;
    *(undefined4 *)PTR_DAT_0127d838 = uVar2;
    cRam0141cdf8 = '\x01';
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar2,method);
  pvVar3 = (void *)func_0x00e860a0(uVar2,4);
  __this->m_ClipOffs = pvVar3;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127d838 + 0xad);
  pvVar3 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar3 = *(void **)(*(int *)PTR_DAT_0127d838 + 0x60), pvVar3 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar3 = extraout_r1_00;
  }
  Sprite::_ctor((Sprite *)__this,pvVar3);
  __this->m_Layer = 0;
  __this->m_UpdateVertices = true;
  __this->m_bScaleWithInt = false;
  pvVar3 = __this->m_ClipOffs;
  if (pvVar3 != (void *)0x0) {
    if (*(int *)((int)pvVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&uStack_18,(void *)0x0);
    *(undefined4 *)((int)pvVar3 + 0x10) = uStack_18;
    *(undefined4 *)((int)pvVar3 + 0x14) = uStack_14;
    pvVar3 = __this->m_ClipOffs;
    if (pvVar3 != (void *)0x0) {
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Vector2::get_zero(&uStack_20,(void *)0x0);
      *(undefined4 *)((int)pvVar3 + 0x18) = uStack_20;
      *(undefined4 *)((int)pvVar3 + 0x1c) = uStack_1c;
      pvVar3 = __this->m_ClipOffs;
      if (pvVar3 != (void *)0x0) {
        if (*(uint *)((int)pvVar3 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(&uStack_28,(void *)0x0);
        *(undefined4 *)((int)pvVar3 + 0x20) = uStack_28;
        *(undefined4 *)((int)pvVar3 + 0x24) = uStack_24;
        pvVar3 = __this->m_ClipOffs;
        if (pvVar3 != (void *)0x0) {
          if (*(uint *)((int)pvVar3 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Vector2::get_zero(&uStack_30,(void *)0x0);
          *(undefined4 *)((int)pvVar3 + 0x28) = uStack_30;
          *(undefined4 *)((int)pvVar3 + 0x2c) = uStack_2c;
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  *(undefined1 *)(iVar4 + 0x38) = extraout_r1;
  return;
}
