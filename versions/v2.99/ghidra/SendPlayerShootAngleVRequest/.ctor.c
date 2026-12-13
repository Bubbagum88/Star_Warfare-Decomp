// SendPlayerShootAngleVRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendPlayerShootAngleVRequest___ctor (SendPlayerShootAngleVRequest_o* __this, int16_t angleV, const MethodInfo* method);
// RVA 0x1cd730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendPlayerShootAngleVRequest::_ctor
               (SendPlayerShootAngleVRequest *__this,short angleV,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->m_angleV = angleV;
  return;
}
