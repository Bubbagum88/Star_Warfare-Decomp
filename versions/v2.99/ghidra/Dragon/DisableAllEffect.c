// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__DisableAllEffect (Dragon_o* __this, const MethodInfo* method);
// RVA 0x35a644

/* WARNING: Removing unreachable block (ram,0x0023857c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::DisableAllEffect(Dragon *__this,void *method)

{
  WWWBehaviorScript *pWVar1;
  code *pcVar2;
  undefined4 uVar3;
  void *method_00;
  UnityEngine_GameObject *__this_00;
  
  (**(code **)((int)__this->klass + 0x23c))(__this,0,*(undefined4 *)((int)__this->klass + 0x240));
  EnableMouthFire(__this,false,method_00);
  EnemyBoss::EnableLeftArmTrail((EnemyBoss *)__this,false,(void *)0x0);
  if (cRam00e725fd == '\0') {
    func_0x00b9583c(0xfa5,0,0);
    cRam00e725fd = '\x01';
  }
  __this_00 = __this->rightArmTrail;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68b94);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e75d7c == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c4a8de);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c4a8de);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75d7c = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00aec3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75d7c)(pWVar1,0);
  return;
}
