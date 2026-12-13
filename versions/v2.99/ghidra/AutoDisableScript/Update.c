// AutoDisableScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoDisableScript__Update (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x3fecb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableScript::Update(AutoDisableScript *__this,void *method)

{
  float extraout_r0;
  UnityEngine_GameObject *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (extraout_r0 - __this->createdTime <= __this->life) {
    return;
  }
  pUVar1 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar1 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e74e08 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar1,0);
  return;
}
