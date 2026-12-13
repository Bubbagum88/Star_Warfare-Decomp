// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__LoadBattleStates (UserState_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x179ff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::LoadBattleStates(UserState *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da54 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141da54 = '\x01';
  }
  if (br == (System_IO_BinaryReader *)0x0) {
LAB_0017e09c:
    uVar6 = func_0x00e899f0();
    System.Object::_ctor((void *)uVar6,(void *)0x0);
    *(int *)((int)(void *)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20);
    return;
  }
  func_0x00e97d5c(&uStack_28,0xd,br);
  iVar3 = (*(code *)*puStack_24)(uStack_28);
  puVar1 = PTR_DAT_0127e234;
  if (iVar3 != 0) {
    uVar4 = 0;
    do {
      pvVar5 = __this->battleStates;
      if (pvVar5 == (void *)0x0) goto LAB_0017e09c;
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar5 + uVar4 * 4 + 0x10) == 0) goto LAB_0017e09c;
      func_0x00e97d9c(&uStack_28,2,*(undefined4 *)puVar1);
      (*(code *)*puStack_24)(uStack_28,br);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar3);
  }
  return;
}
