// UploadBattleStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UploadBattleStateRequest___ctor (UploadBattleStateRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a71b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadBattleStateRequest::_ctor
               (UploadBattleStateRequest *__this,UserState *userState,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userState = userState;
  return;
}



// System_Byte_array* UploadBattleStateRequest__GetBytes (UploadBattleStateRequest_o* __this, const MethodInfo* method);
// RVA 0x1a71c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UploadBattleStateRequest::GetBytes(UploadBattleStateRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  void *extraout_r0;
  undefined8 uVar2;
  
  if (cRam0141deac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141deac = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,0x5a,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    BytesBuffer::AddByte(__this_00,0x16,(void *)0x0);
    BytesBuffer::AddByte(__this_00,0x58,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      UserState::WriteBattleState(__this->userState,__this_00,(void *)0x0);
      return __this_00->bytes;
    }
  }
  uVar2 = func_0x00e899f0();
  Request::_ctor((Request *)uVar2,(void *)0x0);
  ((Request *)uVar2)[1].klass = (void *)((ulonglong)uVar2 >> 0x20);
  return extraout_r0;
}



