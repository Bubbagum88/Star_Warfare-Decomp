// ChrisTreeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ChrisTreeScript___ctor (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x256b5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChrisTreeScript::_ctor(ChrisTreeScript *__this,void *method)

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
