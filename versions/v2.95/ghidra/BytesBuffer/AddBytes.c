// BytesBuffer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void BytesBuffer__AddBytes (BytesBuffer_o* __this, System_Byte_array* b, const MethodInfo* method);
// RVA 0x18c3b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BytesBuffer::AddBytes(BytesBuffer *__this,void *b,void *method)

{
  System_Text_Encoding *pSVar1;
  undefined4 extraout_r1;
  int value;
  void *pvVar2;
  int iVar3;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  BytesBuffer *pBStack_30;
  void *pvStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (b != (void *)0x0) {
    pvVar2 = __this->bytes;
    iVar3 = __this->offset;
    func_0x00e97d5c(&uStack_20,9,b);
    (*(code *)*uStack_1c)(uStack_20,pvVar2,iVar3);
    __this->offset = __this->offset + *(int *)((int)b + 0xc);
    return;
  }
  func_0x00e899f0();
  uStack_24 = 0x1903f9;
  pBStack_30 = __this;
  pvStack_2c = b;
  iStack_28 = (int)register0x00000054 + -8;
  if (cRam0141db2c == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c6c8;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x6c);
    *(int *)PTR_DAT_0127c6c8 = iVar3;
    cRam0141db2c = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar1 = System.Text.Encoding::get_UTF8((void *)0x0,(void *)0x0);
  if (pSVar1 != (System_Text_Encoding *)0x0) {
    func_0x00e97d5c(&uStack_38,10);
    iVar3 = (*(code *)*puStack_34)(uStack_38,extraout_r1);
    if (iVar3 != 0) {
      return;
    }
  }
  func_0x00e899f0(0);
  if (cRam0141db30 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127e1dc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x2c8);
    *(int *)PTR_DAT_0127e1dc = iVar3;
    cRam0141db30 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar2 = System.BitConverter::GetBytes((void *)0x0,value,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00e899f0(0);
    return;
  }
  return;
}
