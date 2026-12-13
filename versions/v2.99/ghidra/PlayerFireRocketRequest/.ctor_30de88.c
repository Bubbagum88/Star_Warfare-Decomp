// PlayerFireRocketRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerFireRocketRequest___ctor (PlayerFireRocketRequest_o* __this, uint8_t type, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, int32_t damage, int32_t trackingID, const MethodInfo* method);
// RVA 0x30de88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerFireRocketRequest::_ctor
               (PlayerFireRocketRequest *__this,byte type,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 dir,int damage,int trackingID,void *method)

{
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->type = type;
  __this->x = (short)(int)((float)damage * 10.0);
  __this->y = (short)(int)((float)trackingID * 10.0);
  __this->z = (short)(int)((float)method * 10.0);
  __this->dx = (short)(int)(in_stack_00000004 * 10.0);
  __this->dy = (short)(int)(in_stack_00000008 * 10.0);
  __this->dz = (short)(int)(in_stack_0000000c * 10.0);
  __this->trackingID = in_stack_00000014;
  __this->damage = in_stack_00000010;
  return;
}
