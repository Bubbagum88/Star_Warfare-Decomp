// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_DateTime_o UserState__GetSoloSuccBossTime (UserState_o* __this, const MethodInfo* method);
// RVA 0x168980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_DateTime *
UserState::GetSoloSuccBossTime
          (System_DateTime *__return_storage_ptr__,UserState *__this,void *method)

{
  longlong lVar1;
  
  lVar1 = (__this->soloSuccBossTime).ticks._ticks;
  __return_storage_ptr__->kind = (__this->soloSuccBossTime).kind;
  (__return_storage_ptr__->ticks)._ticks = lVar1;
  return __return_storage_ptr__;
}
