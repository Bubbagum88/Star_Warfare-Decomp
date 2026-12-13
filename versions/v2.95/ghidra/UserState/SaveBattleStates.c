// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SaveBattleStates (UserState_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x17922c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SaveBattleStates(UserState *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141da50 == '\0') {
    uVar3 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar3;
    cRam0141da50 = '\x01';
  }
  if (__this->battleStates != (void *)0x0 && bw != (System_IO_BinaryWriter *)0x0) {
    uVar1 = *(undefined1 *)((int)__this->battleStates + 0xc);
    func_0x00e97d5c(&uStack_28,9,bw);
    (*(code *)*puStack_24)(uStack_28,uVar1);
    puVar2 = PTR_DAT_0127e234;
    pvVar4 = __this->battleStates;
    if (pvVar4 != (void *)0x0) {
      uVar5 = 0;
      do {
        if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar5) {
          return;
        }
        if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)((int)pvVar4 + uVar5 * 4 + 0x10) == 0) break;
        func_0x00e97d9c(&uStack_28,1,*(undefined4 *)puVar2);
        (*(code *)*puStack_24)(uStack_28,bw);
        pvVar4 = __this->battleStates;
        uVar5 = uVar5 + 1;
      } while (pvVar4 != (void *)0x0);
    }
  }
  func_0x00e899f0();
  return;
}
