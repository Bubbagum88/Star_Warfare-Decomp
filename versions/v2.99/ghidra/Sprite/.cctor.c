// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x10bbd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (cRam00e62f27 == '\0') {
    func_0x00b9583c(0x26c8);
    cRam00e62f27 = '\x01';
  }
  uVar1 = _DAT_00e635fc;
  puVar3 = *(undefined4 **)(_DAT_00e65b2c + 0x50);
  func_0x00b89484(_DAT_00e635fc);
  uVar1 = func_0x00bd28a4(uVar1,6);
  *puVar3 = uVar1;
  iVar2 = **(int **)(_DAT_00e65b2c + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x10) = 0;
  iVar2 = **(int **)(_DAT_00e65b2c + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) < 2) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x14) = 3;
  iVar2 = **(int **)(_DAT_00e65b2c + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) < 3) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x18) = 1;
  iVar2 = **(int **)(_DAT_00e65b2c + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) < 4) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x1c) = 3;
  iVar2 = **(int **)(_DAT_00e65b2c + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) < 5) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x20) = 2;
  iVar2 = **(int **)(_DAT_00e65b2c + 0x50);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar2 + 0xc) < 6) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(undefined4 *)(iVar2 + 0x24) = 1;
  return;
}
