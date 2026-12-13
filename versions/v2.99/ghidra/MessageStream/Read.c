// MessageStream - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool MessageStream__Read (MessageStream_o* __this, Message_o** message, const MethodInfo* method);
// RVA 0x29c8cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MessageStream::Read(MessageStream *__this,void *message,void *method)

{
  byte bVar1;
  void *pvVar2;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar3;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  int iVar4;
  
  if (cRam00e727d9 == '\0') {
    func_0x00b9583c(0x1afb);
    cRam00e727d9 = '\x01';
  }
  *(undefined4 *)message = 0;
  __this->_position = 0;
  if (__this->_length < 3) {
    return false;
  }
  pvVar2 = (void *)func_0x00bcd2dc(_DAT_00e65718);
  System.Object::_ctor(pvVar2,(void *)0x0);
  *(void **)message = pvVar2;
  bVar1 = ReadByte(__this,method_00);
  pvVar3 = extraout_r1;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r1_00;
  }
  *(byte *)((int)pvVar2 + 8) = bVar1;
  iVar4 = *(int *)message;
  bVar1 = ReadByte(__this,pvVar3);
  pvVar3 = extraout_r2;
  if (iVar4 == 0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_00;
  }
  *(byte *)(iVar4 + 9) = bVar1;
  iVar4 = *(int *)message;
  if (iVar4 == 0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_01;
  }
  if (*(char *)(iVar4 + 9) != '\0') {
    iVar4 = *(int *)message;
    if (iVar4 == 0) {
      func_0x00bbf674();
    }
    pvVar3 = (void *)(uint)*(byte *)(iVar4 + 9);
    if (__this->_length - __this->_position < (int)pvVar3) {
      *(undefined4 *)message = 0;
      return false;
    }
  }
  iVar4 = *(int *)message;
  if (iVar4 == 0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_02;
  }
  if (*(char *)(iVar4 + 9) != '\0') {
    iVar4 = *(int *)message;
    if (iVar4 == 0) {
      func_0x00bbf674();
      pvVar3 = extraout_r2_03;
    }
    pvVar2 = ReadBytes(__this,(uint)*(byte *)(iVar4 + 9),pvVar3);
    pvVar3 = extraout_r2_04;
    if (iVar4 == 0) {
      func_0x00bbf674();
      pvVar3 = extraout_r2_05;
    }
    *(void **)(iVar4 + 0xc) = pvVar2;
  }
  iVar4 = *(int *)message;
  if (iVar4 == 0) {
    func_0x00bbf674();
    pvVar3 = extraout_r2_06;
  }
  Remove(__this,*(byte *)(iVar4 + 9) + 2,pvVar3);
  return true;
}
