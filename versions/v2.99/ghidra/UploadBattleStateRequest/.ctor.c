// UploadBattleStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UploadBattleStateRequest___ctor (UploadBattleStateRequest_o* __this, UserState_o* userState, const MethodInfo* method);
// RVA 0x2b5a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UploadBattleStateRequest::_ctor
               (UploadBattleStateRequest *__this,UserState *userState,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->userState = userState;
  return;
}
