// TestRespones - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TestRespones__ReadData (TestRespones_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1ab284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestRespones::ReadData(TestRespones *__this,void *data,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  int iVar2;
  int iVar3;
  
  if (cRam0141df4c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141df4c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1);
  iVar3 = 0;
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
    return;
  }
  do {
    iVar2 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    iVar3 = iVar3 + 1;
    __this->test1 = iVar2;
  } while (iVar3 < 5);
  return;
}
