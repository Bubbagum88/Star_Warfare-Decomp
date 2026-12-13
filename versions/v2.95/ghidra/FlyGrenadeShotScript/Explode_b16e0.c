// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0xb16e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Explode(FlyGrenadeShotScript *__this,void *method)

{
  UnityEngine_Vector3 pos;
  void *apvStack_18 [3];
  
  pos = UnityEngine.Vector3::get_zero(apvStack_18,(void *)0x0);
  Explode(__this,pos,apvStack_18[0]);
  return;
}
