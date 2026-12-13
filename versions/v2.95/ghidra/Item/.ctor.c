// Item - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Item___ctor (Item_o* __this, const MethodInfo* method);
// RVA 0x189828

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Item::_ctor(Item *__this,void *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141dac8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e2b8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2be);
    *(undefined4 *)PTR_DAT_0127e2b8 = uVar1;
    method = (void *)0x1;
    cRam0141dac8 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar1,method);
  ItemEffect::_ctor((ItemEffect *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->itemEffect = (ItemEffect *)uVar2;
  return;
}
