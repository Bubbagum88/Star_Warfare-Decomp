// InputController - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o InputController__get_LastTouchPos (InputController_o* __this, const MethodInfo* method);
// RVA 0x1f0d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 InputController::get_LastTouchPos(InputController *__this,void *method)

{
  UnityEngine_Vector2 UVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = *(float *)((int)method + 0x68);
  fVar6 = *(float *)((int)method + 0x70);
  fVar5 = *(float *)((int)method + 0x6c);
  fVar3 = *(float *)((int)method + 0x48);
  fVar2 = *(float *)((int)method + 0x4c);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UVar1 = (UnityEngine_Vector2)func_0x00ae916c(__this,fVar3 + fVar4 * fVar6,fVar2 + fVar6 * fVar5,0)
  ;
  return UVar1;
}
