// PlayerHpRecoveryRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerHpRecoveryRequest___ctor (PlayerHpRecoveryRequest_o* __this, uint8_t type, int16_t point, const MethodInfo* method);
// RVA 0x311bac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHpRecoveryRequest::_ctor
               (PlayerHpRecoveryRequest *__this,byte type,short point,void *method)

{
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->type = type;
  __this->point = point;
  return;
}
