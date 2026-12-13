// TestRespones - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TestRespones__ReadData (TestRespones_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1854d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestRespones::ReadData(TestRespones *__this,void *data,void *method)

{
  BytesBuffer *__this_00;
  int iVar1;
  int iVar2;
  
  if (cRam00e722df == '\0') {
    func_0x00b9583c(0x2924);
    cRam00e722df = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00bcd2dc(_DAT_00e65108);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  iVar2 = 5;
  do {
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    iVar2 = iVar2 + -1;
    __this->test1 = iVar1;
  } while (iVar2 != 0);
  return;
}
