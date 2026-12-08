// BattleRec250 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BattleRec250___ctor (BattleRec250_o* __this, UserState_o* state, const MethodInfo* method);
// RVA 0x1626f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec250::_ctor(BattleRec250 *__this,UserState *state,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->state = state;
  return;
}



// void BattleRec250__SaveData (BattleRec250_o* __this, System_IO_BinaryWriter_o* bw, const MethodInfo* method);
// RVA 0x162708

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleRec250::SaveData(BattleRec250 *__this,System_IO_BinaryWriter *bw,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  UserState *pUVar3;
  int iVar4;
  void *unaff_r5;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  undefined1 *puStack_48;
  System_IO_BinaryWriter *pSStack_44;
  BattleRec250 *pBStack_40;
  undefined *puStack_3c;
  void *pvStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d898 == '\0') {
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d898 = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar5 = 0;
  while( true ) {
    pUVar3 = __this->state;
    if (pUVar3 != (UserState *)0x0) {
      unaff_r5 = pUVar3->battleStates;
    }
    if (pUVar3 == (UserState *)0x0 || unaff_r5 == (void *)0x0) break;
    if (*(uint *)((int)unaff_r5 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)unaff_r5 + uVar5 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_28,1,*(undefined4 *)puVar1);
    (*(code *)*uStack_24)(uStack_28,bw);
    uVar5 = uVar5 + 1;
    if (3 < (int)uVar5) {
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uStack_2c = 0x16679b;
  puStack_3c = puVar1;
  puStack_48 = (undefined1 *)&uStack_28;
  pSStack_44 = bw;
  pBStack_40 = __this;
  pvStack_38 = unaff_r5;
  uStack_34 = uVar5;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141d89c == '\0') {
    puStack_48 = (undefined1 *)&uStack_28;
    uVar2 = func_0x00e8e7f8(0x289);
    *(undefined4 *)PTR_DAT_0127e234 = uVar2;
    cRam0141d89c = '\x01';
  }
  puVar1 = PTR_DAT_0127e234;
  uVar5 = 0;
  while( true ) {
    iVar4 = *(int *)((int)uVar6 + 8);
    if (iVar4 != 0) {
      unaff_r5 = *(void **)(iVar4 + 0x84);
    }
    if (iVar4 == 0 || unaff_r5 == (void *)0x0) break;
    if (*(uint *)((int)unaff_r5 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(int *)((int)unaff_r5 + uVar5 * 4 + 0x10) == 0) break;
    func_0x00e97d9c(&uStack_50,2,*(undefined4 *)puVar1);
    (*(code *)*puStack_4c)(uStack_50,(int)((ulonglong)uVar6 >> 0x20));
    uVar5 = uVar5 + 1;
    if (3 < (int)uVar5) {
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  System.Object::_ctor((void *)uVar6,(void *)0x0);
  *(int *)((int)(void *)uVar6 + 8) = (int)((ulonglong)uVar6 >> 0x20);
  return;
}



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



