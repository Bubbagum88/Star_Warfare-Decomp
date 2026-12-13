// PlayerFireRocketRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x30ddd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketRequest::_ctor
               (PlayerFireRocketRequest *__this,byte type,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 dir,void *method)

{
  float in_r3;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->type = type;
  __this->x = (short)(int)((float)method * 10.0);
  __this->y = (short)(int)(in_r3 * 10.0);
  __this->z = (short)(int)(in_stack_00000000 * 10.0);
  __this->dx = (short)(int)(in_stack_00000004 * 10.0);
  __this->dy = (short)(int)(in_stack_00000008 * 10.0);
  __this->dz = (short)(int)(in_stack_0000000c * 10.0);
  __this->trackingID = -1;
  __this->damage = -1;
  return;
}
