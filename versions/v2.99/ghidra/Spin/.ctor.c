// Spin - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spin___ctor (Spin_o* __this, const MethodInfo* method);
// RVA 0x107fa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::_ctor(Spin *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae7d38(&fStack_20,0,0x3dcccccd,0,0);
  (__this->rotationsPerSecond).x = fStack_20;
  (__this->rotationsPerSecond).y = fStack_1c;
  (__this->rotationsPerSecond).z = fStack_18;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
