// LagPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LagPosition___ctor (LagPosition_o* __this, const MethodInfo* method);
// RVA 0x1fc53c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagPosition::_ctor(LagPosition *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae7d38(&fStack_20,0x41200000,0x41200000,0x41200000,0);
  (__this->speed).x = fStack_20;
  (__this->speed).y = fStack_1c;
  (__this->speed).z = fStack_18;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
