// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteWeaponOwnState (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185924

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteWeaponOwnState(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  byte bVar2;
  Weapon *__this_00;
  undefined4 uVar3;
  int iVar4;
  Armor *__this_01;
  BytesBuffer *__this_02;
  void *method_00;
  void *method_01;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar5 = 0;
  while (__this->weaponList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x1f);
    __this_00 = (Weapon *)(*(code *)*puStack_1c)(uStack_20,iVar5);
    if ((__this_00 == (Weapon *)0x0) ||
       (bVar2 = Weapon::get_Level(__this_00,(void *)0x0), buffer == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(buffer,bVar2,method_00);
    iVar5 = iVar5 + 1;
    if (0x2e < iVar5) {
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  __this_02 = (BytesBuffer *)((ulonglong)uVar6 >> 0x20);
  puStack_3c = (undefined1 *)&uStack_20;
  if (cRam0141da2c == '\0') {
    puStack_3c = (undefined1 *)&uStack_20;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da2c = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar1;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 0x34) <= iVar5) {
      return;
    }
    if (*(int *)((int)uVar6 + 0x54) == 0) break;
    func_0x00e97d5c(&uStack_44,0x1f);
    iVar4 = (*(code *)*puStack_40)(uStack_44,0);
    if (iVar4 == 0) break;
    func_0x00e97d5c(&uStack_44,0x1f);
    __this_01 = (Armor *)(*(code *)*puStack_40)(uStack_44,iVar5);
    if ((__this_01 == (Armor *)0x0) ||
       (bVar2 = Armor::get_Level(__this_01,(void *)0x0), __this_02 == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(__this_02,bVar2,method_01);
    iVar5 = iVar5 + 1;
  }
  func_0x00e899f0();
  return;
}
