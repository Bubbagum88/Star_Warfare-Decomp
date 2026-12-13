// SendTransformStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, int32_t time, const MethodInfo* method);
// RVA 0x1ce290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendTransformStateRequest::_ctor
               (SendTransformStateRequest *__this,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 elurAngles,int time,void *method)

{
  float in_r3;
  float in_stack_00000004;
  int in_stack_0000000c;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->x = (short)(int)((float)time * 10.0);
  __this->y = (short)(int)((float)method * 10.0);
  __this->z = (short)(int)(in_r3 * 10.0);
  __this->angleY = (short)(int)(in_stack_00000004 * 10.0);
  __this->timeStamp = in_stack_0000000c;
  return;
}
