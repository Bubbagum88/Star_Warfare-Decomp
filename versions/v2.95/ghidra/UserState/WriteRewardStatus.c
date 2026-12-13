// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteRewardStatus (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x186050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteRewardStatus(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(buffer,__this);
  if (buffer == (BytesBuffer *)0x0) {
    uVar7 = func_0x00e899f0();
  }
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = *(undefined1 *)((int)uVar7 + 0xb8);
  iVar6 = *(int *)(iVar4 + 8);
  if (iVar6 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (*(uint *)(iVar6 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar6 + uVar5 + 0x10) = uVar1;
    *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
    return;
  }
  uVar7 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar7 >> 0x20);
  method_00 = extraout_r2;
  if (cRam0141da24 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141da24 = '\x01';
    method_00 = extraout_r2_00;
  }
  puVar2 = PTR_DAT_0127cb44;
  uVar5 = 0;
  while( true ) {
    iVar4 = *(int *)puVar2;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar2;
      method_00 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(iVar4 + 0x50) + 8) <= (int)uVar5) {
      return;
    }
    iVar4 = *(int *)((int)uVar7 + 0x24);
    if (iVar4 == 0) break;
    if (*(uint *)(iVar4 + 0xc) <= uVar5) {
      func_0x00e89b48();
      func_0x00e89944();
      method_00 = extraout_r2_03;
    }
    if (__this_00 == (BytesBuffer *)0x0) break;
    BytesBuffer::AddByte(__this_00,*(byte *)(iVar4 + uVar5 * 4 + 0x10),method_00);
    uVar5 = uVar5 + 1;
    method_00 = extraout_r2_01;
  }
  func_0x00e899f0();
  return;
}
