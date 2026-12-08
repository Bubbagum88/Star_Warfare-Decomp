// CatchTheFlagRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CatchTheFlagRequest___ctor (CatchTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CatchTheFlagRequest::_ctor(CatchTheFlagRequest *__this,void *method)

{
  return;
}



// System_Byte_array* CatchTheFlagRequest__GetBytes (CatchTheFlagRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CatchTheFlagRequest::GetBytes(CatchTheFlagRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141df50 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141df50 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,2,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x87,(void *)0x0);
  BytesBuffer::AddByte(__this_00,0,(void *)0x0);
  return __this_00->bytes;
}



