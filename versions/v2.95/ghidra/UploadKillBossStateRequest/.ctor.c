// UploadKillBossStateRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UploadKillBossStateRequest___ctor (UploadKillBossStateRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x1a75e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadKillBossStateRequest::_ctor
               (UploadKillBossStateRequest *__this,UserState *userState,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userState = userState;
  return;
}
