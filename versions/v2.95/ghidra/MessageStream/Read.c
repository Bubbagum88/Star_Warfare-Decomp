// MessageStream - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool MessageStream__Read (MessageStream_o* __this, Message_o** message, const MethodInfo* method);
// RVA 0x1a0afc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MessageStream::Read(MessageStream *__this,void *message,void *method)

{
  byte bVar1;
  undefined1 extraout_r0;
  undefined4 uVar2;
  void *pvVar3;
  uint count;
  void *method_00;
  int iVar4;
  System_Array *array;
  void *method_01;
  void *extraout_r2;
  void *method_02;
  int iVar5;
  undefined8 uVar6;
  
  if (cRam0141dd64 == '\0') {
    uVar2 = func_0x00e8e7f8(0x302);
    *(undefined4 *)PTR_DAT_0127e7f8 = uVar2;
    cRam0141dd64 = '\x01';
  }
  *(undefined4 *)message = 0;
  __this->_position = 0;
  if (__this->_length < 3) {
    return false;
  }
  pvVar3 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f8);
  System.Object::_ctor(pvVar3,(void *)0x0);
  *(void **)message = pvVar3;
  bVar1 = ReadByte(__this,method_00);
  pvVar3 = *(void **)message;
  if (pvVar3 != (void *)0x0) {
    *(byte *)((int)pvVar3 + 8) = bVar1;
    bVar1 = ReadByte(__this,pvVar3);
    count = (uint)bVar1;
    pvVar3 = *(void **)message;
    if (pvVar3 != (void *)0x0) {
      *(byte *)((int)pvVar3 + 9) = bVar1;
      method_02 = method_01;
      if (count != 0) {
        if (__this->_length - __this->_position < (int)count) {
          *(undefined4 *)message = 0;
          return false;
        }
        pvVar3 = ReadBytes(__this,count,method_01);
        iVar4 = *(int *)message;
        if (iVar4 != 0) {
          *(void **)(iVar4 + 0xc) = pvVar3;
          pvVar3 = *(void **)message;
        }
        method_02 = extraout_r2;
        if (iVar4 == 0 || pvVar3 == (void *)0x0) goto LAB_001a4ba4;
      }
      Remove(__this,*(byte *)((int)pvVar3 + 9) + 2,method_02);
      return true;
    }
  }
LAB_001a4ba4:
  uVar6 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar6 >> 0x20);
  iVar4 = (int)uVar6;
  if (*(int *)(iVar4 + 0x10) < iVar5) {
    iVar5 = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    array = *(System_Array **)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 0x14);
  }
  else {
    System.Buffer::BlockCopy
              ((void *)0x0,*(System_Array **)(iVar4 + 8),iVar5,*(System_Array **)(iVar4 + 8),0,
               *(int *)(iVar4 + 0x10) - iVar5,(void *)0x0);
    iVar5 = *(int *)(iVar4 + 0x10) - iVar5;
    *(int *)(iVar4 + 0x10) = iVar5;
    array = *(System_Array **)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 0x14) - iVar5;
  }
  System.Array::Clear((void *)0x0,array,iVar5,iVar4,(void *)0x0);
  return (bool)extraout_r0;
}
