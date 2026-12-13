// DropTheFlagRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DropTheFlagRequest___ctor (DropTheFlagRequest_o* __this, int32_t playerID, UnityEngine_Vector3_o pos, bool bGetScore, const MethodInfo* method);
// RVA 0x3645f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DropTheFlagRequest::_ctor
               (DropTheFlagRequest *__this,int playerID,UnityEngine_Vector3 pos,bool bGetScore,
               void *method)

{
  float in_stack_00000000;
  bool in_stack_00000004;
  
  Request::_ctor((Request *)__this,(void *)0x0);
  __this->playerID = playerID;
  __this->x = (short)(int)((float)(uint)bGetScore * 10.0);
  __this->y = (short)(int)((float)method * 10.0);
  __this->z = (short)(int)(in_stack_00000000 * 10.0);
  __this->bInit = in_stack_00000004;
  return;
}
