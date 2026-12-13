// FlyGrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeShotScript__OnTriggerEnter (FlyGrenadeShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x2418c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeShotScript::OnTriggerEnter
               (FlyGrenadeShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (cRam00e72669 == '\0') {
    func_0x00b9583c(0x1230);
    other = (UnityEngine_Collider *)0x1;
    cRam00e72669 = '\x01';
  }
  if (__this->isLocal == false) {
    return;
  }
  Explode(__this,other);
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
