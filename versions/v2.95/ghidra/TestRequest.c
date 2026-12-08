// TestRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TestRequest___ctor (TestRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestRequest::_ctor(TestRequest *__this,void *method)

{
  return;
}



// System_Byte_array* TestRequest__GetBytes (TestRequest_o* __this, const MethodInfo* method);
// RVA 0x1a6da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TestRequest::GetBytes(TestRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  int iVar2;
  BytesBuffer *method_00;
  
  if (cRam0141dea0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141dea0 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0x16,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    iVar2 = func_0x00e899f0();
    if (cRam0141dea4 == '\x01') {
      uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
      method_00 = __this_00;
    }
    else {
      uVar1 = func_0x00e8e7f8(0x2de);
      *(undefined4 *)PTR_DAT_0127e77c = uVar1;
      cRam0141dea4 = '\x01';
      method_00 = __this_00;
    }
    __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1);
    BytesBuffer::_ctor(__this_00,0xb,(void *)0x0);
    if (__this_00 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
    }
    BytesBuffer::AddByte(__this_00,100,(void *)0x0);
    BytesBuffer::AddByte(__this_00,9,(void *)0x0);
    BytesBuffer::AddByte(__this_00,*(byte *)(iVar2 + 8),(void *)0x0);
    BytesBuffer::AddLong(__this_00,(ulonglong)*(uint *)(iVar2 + 0x10),method_00);
  }
  else {
    BytesBuffer::AddByte(__this_00,0x32,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0x14,(void *)0x0);
    iVar2 = -1;
    while (iVar2 = iVar2 + 1, iVar2 < 5) {
      BytesBuffer::AddInt(__this_00,1,(void *)0x0);
    }
  }
  return __this_00->bytes;
}



