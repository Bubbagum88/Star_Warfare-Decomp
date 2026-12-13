// UISliderColors - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderColors___ctor (UISliderColors_o* __this, const MethodInfo* method);
// RVA 0x42e3fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderColors::_ctor(UISliderColors *__this,void *method)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e72e4a == '\0') {
    func_0x00b9583c(0x2e3a);
    method = (void *)0x1;
    cRam00e72e4a = '\x01';
  }
  uVar2 = _DAT_00e65714;
  func_0x00b89484(_DAT_00e65714,method);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,3);
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Color::get_red(&uStack_28,(void *)0x0);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x10) = uStack_28;
  *(undefined4 *)((int)pvVar1 + 0x14) = uStack_24;
  *(undefined4 *)((int)pvVar1 + 0x18) = uStack_20;
  *(undefined4 *)((int)pvVar1 + 0x1c) = uStack_1c;
  UnityEngine.Color::get_yellow(&uStack_38,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x20) = uStack_38;
  *(undefined4 *)((int)pvVar1 + 0x24) = uStack_34;
  *(undefined4 *)((int)pvVar1 + 0x28) = uStack_30;
  *(undefined4 *)((int)pvVar1 + 0x2c) = uStack_2c;
  UnityEngine.Color::get_green(&uStack_48,(void *)0x0);
  if (*(uint *)((int)pvVar1 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(undefined4 *)((int)pvVar1 + 0x30) = uStack_48;
  *(undefined4 *)((int)pvVar1 + 0x34) = uStack_44;
  *(undefined4 *)((int)pvVar1 + 0x38) = uStack_40;
  *(undefined4 *)((int)pvVar1 + 0x3c) = uStack_3c;
  __this->colors = pvVar1;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
