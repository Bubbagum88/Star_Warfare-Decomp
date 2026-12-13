// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__Explode (FlyGrenadeShotScript_o* __this, const MethodInfo* method);
// RVA 0x240814

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::Explode(FlyGrenadeShotScript *__this,void *method)

{
  UnityEngine_Vector3 pos;
  void *apvStack_1c [3];
  
  if (cRam00e72667 == '\0') {
    func_0x00b9583c(0x122b);
    cRam00e72667 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pos = UnityEngine.Vector3::get_zero(apvStack_1c,(void *)0x0);
  Explode(__this,pos,apvStack_1c[0]);
  return;
}
