// RobotSender - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Byte_array* RobotSender__extendWriteBuf (RobotSender_o* __this, System_Byte_array* _writeBuf, const MethodInfo* method);
// RVA 0x1b3a98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RobotSender::extendWriteBuf(RobotSender *__this,void *_writeBuf,void *method)

{
  undefined4 uVar1;
  System_Array *array;
  int iVar2;
  
  if (cRam00e723d7 == '\0') {
    func_0x00b9583c(0x230a);
    cRam00e723d7 = '\x01';
  }
  if (_writeBuf == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = _DAT_00e635d8;
  iVar2 = *(int *)((int)_writeBuf + 0xc);
  func_0x00b89484(_DAT_00e635d8);
  array = (System_Array *)func_0x00bd28a4(uVar1,iVar2 << 1);
  if (_writeBuf == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Array::CopyTo(_writeBuf,array,0,(void *)0x0);
  return array;
}
