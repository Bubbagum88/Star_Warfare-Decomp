// ChrisTreeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ChrisTreeScript___ctor (ChrisTreeScript_o* __this, const MethodInfo* method);
// RVA 0x1884cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChrisTreeScript::_ctor(ChrisTreeScript *__this,void *method)

{
  UnityEngine_Vector3 in_q0;
  float in_s3;
  float in_s4;
  float in_s5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float fStack_10;
  
  uStack_14 = 0;
  uStack_18 = 0;
  fStack_10 = 0.0;
  UnityEngine.Vector3::_ctor(in_q0,in_s3,in_s4,in_s5,&uStack_18);
  (__this->rotationSpeed).z = fStack_10;
  (__this->rotationSpeed).x = (float)uStack_18;
  (__this->rotationSpeed).y = (float)uStack_14;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}
