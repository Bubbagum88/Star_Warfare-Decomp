// RobotConnection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RobotConnection___ctor (RobotConnection_o* __this, NetworkManager_o* networkMgr, const MethodInfo* method);
// RVA 0x39cd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RobotConnection::_ctor(RobotConnection *__this,NetworkManager *networkMgr,void *method)

{
  __this->length = -1;
  __this->CLOSE_THREAD_TIMEOUT = 0xf;
  System.Object::_ctor(__this,(void *)0x0);
  __this->networkMgr = networkMgr;
  return;
}
