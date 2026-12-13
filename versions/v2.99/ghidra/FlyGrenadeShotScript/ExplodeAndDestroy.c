// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__ExplodeAndDestroy (FlyGrenadeShotScript_o* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x23be44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::ExplodeAndDestroy
               (FlyGrenadeShotScript *__this,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined8 extraout_var;
  
  if (cRam00e7266b == '\0') {
    pos.x = (float)func_0x00b9583c(0x122d);
    pos.y = (float)(int)extraout_var;
    pos.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    cRam00e7266b = '\x01';
  }
  Explode(__this,pos,method);
  if (__this->destroyed != false) {
    return;
  }
  __this->destroyed = true;
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e75c10 == '\0') {
    func_0x00b9583c(0x1db8,pUVar1,0);
    cRam00e75c10 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pcRam00e75c0c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4989d);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4989d);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75c0c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae4a7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75c0c)(pUVar1,0);
  return;
}
