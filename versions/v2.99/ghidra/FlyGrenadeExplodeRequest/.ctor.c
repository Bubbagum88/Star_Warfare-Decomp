// FlyGrenadeExplodeRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeExplodeRequest___ctor (FlyGrenadeExplodeRequest_o* __this, int32_t ownerId, uint8_t id, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x23b890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeExplodeRequest::_ctor
               (FlyGrenadeExplodeRequest *__this,int ownerId,byte id,UnityEngine_Vector3 pos,
               void *method)

{
  float in_stack_00000000;
  float in_stack_00000004;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->ownerId = ownerId;
  __this->id = id;
  __this->x = (short)(int)((float)method * 10.0);
  __this->y = (short)(int)(in_stack_00000000 * 10.0);
  __this->z = (short)(int)(in_stack_00000004 * 10.0);
  return;
}
