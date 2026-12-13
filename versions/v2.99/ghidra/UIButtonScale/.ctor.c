// UIButtonScale - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIButtonScale___ctor (UIButtonScale_o* __this, const MethodInfo* method);
// RVA 0x1aa768

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIButtonScale::_ctor(UIButtonScale *__this,void *method)

{
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  fStack_18 = 0.0;
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  func_0x00ae7d38(&fStack_20,0x3f8ccccd,0x3f8ccccd,0x3f8ccccd,0);
  (__this->hover).x = fStack_20;
  (__this->hover).y = fStack_1c;
  (__this->hover).z = fStack_18;
  fStack_28 = 0.0;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  func_0x00ae7d38(&fStack_30,0x3f866666,0x3f866666,0x3f866666,0);
  (__this->pressed).x = fStack_30;
  (__this->pressed).y = fStack_2c;
  (__this->pressed).z = fStack_28;
  __this->duration = 0.2;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
