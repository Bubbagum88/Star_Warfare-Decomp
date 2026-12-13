// SendTransformStateRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendTransformStateRequest___ctor (SendTransformStateRequest_o* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o elurAngles, const MethodInfo* method);
// RVA 0x1ce1e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendTransformStateRequest::_ctor
               (SendTransformStateRequest *__this,UnityEngine_Vector3 pos,
               UnityEngine_Vector3 elurAngles,void *method)

{
  TimeManager *__this_00;
  int iVar1;
  float in_r2;
  float in_r3;
  float in_stack_00000004;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->x = (short)(int)((float)method * 10.0);
  __this->y = (short)(int)(in_r2 * 10.0);
  __this->z = (short)(int)(in_r3 * 10.0);
  __this->angleY = (short)(int)(in_stack_00000004 * 10.0);
  __this_00 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (TimeManager *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = TimeManager::get_NetworkTime(__this_00,(void *)0x0);
  __this->timeStamp = iVar1;
  return;
}
