// SendPlayerInputRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendPlayerInputRequest___ctor (SendPlayerInputRequest_o* __this, bool fire, bool isMoving, const MethodInfo* method);
// RVA 0x1cd348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPlayerInputRequest::_ctor
               (SendPlayerInputRequest *__this,bool fire,bool isMoving,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->m_Fire = fire;
  __this->m_IsMoving = isMoving;
  return;
}
