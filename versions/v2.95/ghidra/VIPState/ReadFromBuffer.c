// VIPState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void VIPState__ReadFromBuffer (VIPState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x151658

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VIPState::ReadFromBuffer(VIPState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if (buffer != (BytesBuffer *)0x0) {
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->maxKills = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->maxTotalKills = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->wins = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->loses = iVar1;
    iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
    __this->score = iVar1;
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = (int)uVar5;
  if (cRam0141d760 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127df94;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x255);
    *(undefined4 *)PTR_DAT_0127df94 = uVar3;
    cRam0141d760 = '\x01';
  }
  uVar5 = func_0x00151728((int)((ulonglong)uVar5 >> 0x20),uVar3);
  puVar4 = (undefined8 *)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  if (iVar2 != 0) {
    puVar4 = (undefined8 *)(iVar2 + 8);
  }
  uVar5 = puVar4[1];
  *(undefined8 *)(iVar1 + 8) = *puVar4;
  *(undefined8 *)(iVar1 + 0x10) = uVar5;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    return;
  }
  uVar5 = func_0x00e899f0();
  iVar1 = UnityEngine.Mathf::Max
                    ((void *)0x0,*(int *)((int)uVar5 + 8),(int)((ulonglong)uVar5 >> 0x20),
                     (void *)0x0);
  *(int *)((int)uVar5 + 8) = iVar1;
  return;
}
