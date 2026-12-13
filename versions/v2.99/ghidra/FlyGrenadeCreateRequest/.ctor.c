// FlyGrenadeCreateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeCreateRequest___ctor (FlyGrenadeCreateRequest_o* __this, int32_t ownerId, uint8_t id, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o dir, const MethodInfo* method);
// RVA 0x23aef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeCreateRequest::_ctor
               (FlyGrenadeCreateRequest *__this,int ownerId,byte id,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 dir,void *method)

{
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_0000000c;
  float in_stack_00000010;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->ownerId = ownerId;
  __this->id = id;
  __this->x = (short)(int)((float)method * 10.0);
  __this->y = (short)(int)(in_stack_00000000 * 10.0);
  __this->z = (short)(int)(in_stack_00000004 * 10.0);
  __this->dx = (short)(int)(in_stack_00000008 * 10.0);
  __this->dy = (short)(int)(in_stack_0000000c * 10.0);
  __this->dz = (short)(int)(in_stack_00000010 * 10.0);
  return;
}
