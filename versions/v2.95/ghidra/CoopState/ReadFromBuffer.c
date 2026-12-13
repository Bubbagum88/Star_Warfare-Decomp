// CoopState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void CoopState__ReadFromBuffer (CoopState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x15101c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoopState::ReadFromBuffer(CoopState *__this,BytesBuffer *buffer,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (buffer == (BytesBuffer *)0x0) {
    uVar2 = func_0x00e899f0();
    iVar1 = UnityEngine.Mathf::Min
                      ((void *)0x0,0x7fffffff,(int)((ulonglong)uVar2 >> 0x20),(void *)0x0);
    iVar1 = UnityEngine.Mathf::Max((void *)0x0,*(int *)((int)uVar2 + 0xc),iVar1,(void *)0x0);
    *(int *)((int)uVar2 + 0xc) = iVar1;
    return;
  }
  iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
  __this->maxKills = iVar1;
  iVar1 = BytesBuffer::ReadInt(buffer,(void *)0x0);
  __this->maxTotalKills = iVar1;
  return;
}
