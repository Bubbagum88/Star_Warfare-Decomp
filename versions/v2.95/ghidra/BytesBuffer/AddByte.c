// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BytesBuffer__AddByte (BytesBuffer_o* __this, uint8_t b, const MethodInfo* method);
// RVA 0x1857d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddByte(BytesBuffer *__this,byte b,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  pvVar5 = __this->bytes;
  if (pvVar5 != (void *)0x0) {
    uVar4 = __this->offset;
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(byte *)((int)pvVar5 + uVar4 + 0x10) = b;
    __this->offset = __this->offset + 1;
    return;
  }
  uVar6 = func_0x00e899f0();
  __this_00 = (BytesBuffer *)((ulonglong)uVar6 >> 0x20);
  pvVar5 = extraout_r2;
  if (cRam0141da24 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar2;
    cRam0141da24 = '\x01';
    pvVar5 = extraout_r2_00;
  }
  puVar1 = PTR_DAT_0127cb44;
  uVar4 = 0;
  while( true ) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar3 = *(int *)puVar1;
      pvVar5 = extraout_r2_02;
    }
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) <= (int)uVar4) {
      return;
    }
    iVar3 = *(int *)((int)uVar6 + 0x24);
    if (iVar3 == 0) break;
    if (*(uint *)(iVar3 + 0xc) <= uVar4) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar5 = extraout_r2_03;
    }
    if (__this_00 == (BytesBuffer *)0x0) break;
    AddByte(__this_00,*(byte *)(iVar3 + uVar4 * 4 + 0x10),pvVar5);
    uVar4 = uVar4 + 1;
    pvVar5 = extraout_r2_01;
  }
  func_0x00e899f0();
  return;
}
