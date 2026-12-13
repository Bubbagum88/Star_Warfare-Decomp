// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__WriteArmorOwnStateBody (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x185a24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateBody(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined *puVar1;
  byte b;
  undefined4 uVar2;
  int iVar3;
  Armor *__this_00;
  void *method_00;
  int iVar4;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141da30 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da30 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 0x38) <= iVar4) {
      return;
    }
    if (__this->armorList == (void *)0x0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    iVar3 = (*(code *)*puStack_20)(uStack_24,1);
    if (iVar3 == 0) break;
    func_0x00e97d5c(&uStack_24,0x1f);
    __this_00 = (Armor *)(*(code *)*puStack_20)(uStack_24,iVar4);
    if ((__this_00 == (Armor *)0x0) ||
       (b = Armor::get_Level(__this_00,(void *)0x0), buffer == (BytesBuffer *)0x0)) break;
    BytesBuffer::AddByte(buffer,b,method_00);
    iVar4 = iVar4 + 1;
  }
  func_0x00e899f0();
  return;
}
