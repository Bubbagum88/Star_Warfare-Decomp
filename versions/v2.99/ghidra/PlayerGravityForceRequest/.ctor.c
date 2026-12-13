// PlayerGravityForceRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerGravityForceRequest___ctor (PlayerGravityForceRequest_o* __this, int32_t targetId, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x30f5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerGravityForceRequest::_ctor
               (PlayerGravityForceRequest *__this,int targetId,UnityEngine_Vector3 pos,void *method)

{
  float in_r3;
  float in_stack_00000000;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->targetId = targetId;
  __this->x = (short)(int)((float)method * 10.0);
  __this->y = (short)(int)(in_r3 * 10.0);
  __this->z = (short)(int)(in_stack_00000000 * 10.0);
  return;
}
