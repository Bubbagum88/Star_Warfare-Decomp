// RoomTimeSynchronizeResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RoomTimeSynchronizeResponse___ctor (RoomTimeSynchronizeResponse_o* __this, const MethodInfo* method);
// RVA 0x1aae98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomTimeSynchronizeResponse::_ctor(RoomTimeSynchronizeResponse *__this,void *method)

{
  return;
}



// void RoomTimeSynchronizeResponse__ReadData (RoomTimeSynchronizeResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1aaea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomTimeSynchronizeResponse::ReadData
               (RoomTimeSynchronizeResponse *__this,void *data,void *method)

{
  byte bVar1;
  undefined4 uVar2;
  BytesBuffer *__this_00;
  TimeManager *__this_01;
  undefined8 uVar3;
  uint in_stack_ffffffe0;
  undefined1 *method_00;
  undefined1 auStack_18 [4];
  
  method_00 = auStack_18 + 0x10;
  if (cRam0141df38 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141df38 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar1 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->id = (ushort)bVar1;
    return;
  }
  uVar3 = func_0x00e899f0();
  __this_01 = TimeManager::GetInstance((void *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
  if (__this_01 == (TimeManager *)0x0) {
    func_0x00e899f0();
    return;
  }
  TimeManager::Synchronize(__this_01,0,0,(ulonglong)in_stack_ffffffe0 << 0x20,method_00);
  return;
}



// void RoomTimeSynchronizeResponse__ProcessLogic (RoomTimeSynchronizeResponse_o* __this, const MethodInfo* method);
// RVA 0x1aaf04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomTimeSynchronizeResponse::ProcessLogic(RoomTimeSynchronizeResponse *__this,void *method)

{
  TimeManager *__this_00;
  void *unaff_r7;
  uint in_stack_fffffff4;
  
  __this_00 = TimeManager::GetInstance(__this,method);
  if (__this_00 == (TimeManager *)0x0) {
    func_0x00e899f0();
    return;
  }
  TimeManager::Synchronize(__this_00,0,0,(ulonglong)in_stack_fffffff4 << 0x20,unaff_r7);
  return;
}



