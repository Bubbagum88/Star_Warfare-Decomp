// RobotSender - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_Byte_array* RobotSender__extendWriteBuf (RobotSender_o* __this, System_Byte_array* _writeBuf, const MethodInfo* method);
// RVA 0x1a27d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * RobotSender::extendWriteBuf(RobotSender *__this,void *_writeBuf,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141dda4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar1;
    cRam0141dda4 = '\x01';
  }
  if (_writeBuf == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    *(undefined1 *)((int)pvVar2 + 8) = 0;
    return pvVar2;
  }
  iVar3 = *(int *)((int)_writeBuf + 0xc);
  uVar1 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar1);
  pvVar2 = (void *)func_0x00e860a0(uVar1,iVar3 << 1);
  func_0x00e97d5c(&uStack_1c,9,_writeBuf);
  (*(code *)*puStack_18)(uStack_1c,pvVar2,0);
  return pvVar2;
}
