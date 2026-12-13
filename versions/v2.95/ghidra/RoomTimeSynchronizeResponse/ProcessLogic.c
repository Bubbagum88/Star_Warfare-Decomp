// RoomTimeSynchronizeResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
