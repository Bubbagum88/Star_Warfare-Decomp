// BattleRec250 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BattleRec250__LoadData (BattleRec250_o* __this, System_IO_BinaryReader_o* br, const MethodInfo* method);
// RVA 0x16279c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec250::LoadData(BattleRec250 *__this,System_IO_BinaryReader *br,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UserState *pUVar3;
  void *unaff_r5;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d89c == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d89c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar4 = 0;
  while( true ) {
    pUVar3 = __this->state;
    if (pUVar3 != (UserState *)0x0) {
      unaff_r5 = pUVar3->battleStates;
    }
    if (pUVar3 == (UserState *)0x0 || unaff_r5 == (void *)0x0) break;
    if (*(uint *)((int)unaff_r5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)unaff_r5 + uVar4 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_28,2,*(undefined4 *)puVar1);
    (*(code *)*puStack_24)(uStack_28,br);
    uVar4 = uVar4 + 1;
    if (3 < (int)uVar4) {
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar5,(void *)0x0);
  *(int *)((int)(void *)uVar5 + 8) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}
