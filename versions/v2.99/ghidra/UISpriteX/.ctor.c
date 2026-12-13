// UISpriteX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISpriteX___ctor (UISpriteX_o* __this, const MethodInfo* method);
// RVA 0x518da0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISpriteX::_ctor(UISpriteX *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (cRam00e73181 == '\0') {
    func_0x00b9583c(0x2ed1);
    method = (void *)0x1;
    cRam00e73181 = '\x01';
  }
  uVar2 = _DAT_00e64e10;
  func_0x00b89484(_DAT_00e64e10,method);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,4);
  __this->m_ClipOffs = pvVar1;
  if (((*(byte *)(_DAT_00e65b2c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65b2c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  Sprite::_ctor((Sprite *)__this,(void *)0x0);
  Sprite::set_Layer((Sprite *)__this,0,(void *)0x0);
  __this->m_bScaleWithInt = false;
  pvVar1 = __this->m_ClipOffs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector2::get_zero(&uStack_18,(void *)0x0);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = uStack_18;
  *(undefined4 *)((int)pvVar1 + 0x14) = uStack_14;
  pvVar1 = __this->m_ClipOffs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_20,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x18) = uStack_20;
  *(undefined4 *)((int)pvVar1 + 0x1c) = uStack_1c;
  pvVar1 = __this->m_ClipOffs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_28,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x20) = uStack_28;
  *(undefined4 *)((int)pvVar1 + 0x24) = uStack_24;
  pvVar1 = __this->m_ClipOffs;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Vector2::get_zero(&uStack_30,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x28) = uStack_30;
  *(undefined4 *)((int)pvVar1 + 0x2c) = uStack_2c;
  return;
}
