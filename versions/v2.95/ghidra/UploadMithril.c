// UploadMithril - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UploadMithril___ctor (UploadMithril_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a7754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadMithril::_ctor(UploadMithril *__this,UserState *userState,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userState = userState;
  return;
}



// System_Byte_array* UploadMithril__GetBytes (UploadMithril_o* __this, const MethodInfo* method);
// RVA 0x1a7768

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadMithril::GetBytes(UploadMithril *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  Request *__this_01;
  void *extraout_r0;
  void *extraout_r2;
  void *extraout_r3;
  undefined8 uVar2;
  
  if (cRam0141deb8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141deb8 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,6,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    BytesBuffer::AddByte(__this_00,0x10,(void *)0x0);
    BytesBuffer::AddByte(__this_00,4,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      UserState::WriteMithril(__this->userState,__this_00,(void *)0x0);
      return __this_00->bytes;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (Request *)uVar2;
  Request::_ctor(__this_01,(void *)0x0);
  __this_01[1].klass = (void *)((ulonglong)uVar2 >> 0x20);
  __this_01[1].monitor = extraout_r2;
  __this_01[2].klass = extraout_r3;
  return extraout_r0;
}



