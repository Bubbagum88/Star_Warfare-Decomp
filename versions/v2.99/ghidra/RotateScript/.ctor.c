// RotateScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RotateScript___ctor (RotateScript_o* __this, const MethodInfo* method);
// RVA 0x1bf2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RotateScript::_ctor(RotateScript *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae7d38(&fStack_20,0,0,0x42480000,0);
  (__this->rotationSpeed).x = fStack_20;
  (__this->rotationSpeed).y = fStack_1c;
  (__this->rotationSpeed).z = fStack_18;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
