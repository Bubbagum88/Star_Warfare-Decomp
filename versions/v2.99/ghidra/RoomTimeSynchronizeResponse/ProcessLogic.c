// RoomTimeSynchronizeResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RoomTimeSynchronizeResponse__ProcessLogic (RoomTimeSynchronizeResponse_o* __this, const MethodInfo* method);
// RVA 0x1bf258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RoomTimeSynchronizeResponse::ProcessLogic(RoomTimeSynchronizeResponse *__this,void *method)

{
  short id;
  TimeManager *__this_00;
  
  __this_00 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  id = __this->id;
  if (__this_00 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  TimeManager::Synchronize(__this_00,0,id,0,(void *)0x0);
  return;
}
