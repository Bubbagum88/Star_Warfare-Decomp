// Dragon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Dragon__SetState (Dragon_o* __this, EnemyState_o* newState, const MethodInfo* method);
// RVA 0x35baf4

/* WARNING: Removing unreachable block (ram,0x0023857c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dragon::SetState(Dragon *__this,EnemyState *newState,void *method)

{
  WWWBehaviorScript *pWVar1;
  undefined4 uVar2;
  void *method_00;
  code *pcVar3;
  undefined4 unaff_r4;
  UnityEngine_GameObject *__this_00;
  
  if (cRam00e72b0e == '\0') {
    func_0x00b9583c(0xe2c);
    cRam00e72b0e = '\x01';
  }
  Enemy::SetState((Enemy *)__this,newState,(void *)0x0);
  if (((*(byte *)(_DAT_00e64ff8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff8 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (*(EnemyState **)(*(int *)(_DAT_00e64ff8 + 0x50) + 4) != newState) {
    if (((*(byte *)(_DAT_00e65268 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65268 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    if (*(EnemyState **)(*(int *)(_DAT_00e65268 + 0x50) + 8) != newState) {
      return;
    }
  }
  pcVar3 = *(code **)((int)__this->klass + 0x23c);
  (*pcVar3)(__this,0,*(undefined4 *)((int)__this->klass + 0x240),pcVar3,unaff_r4);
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
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c4a8de);
    if (pcVar3 == (code *)0x0) {
      uVar2 = func_0x00bc07f0(&UNK_00c4a8de);
      func_0x00bbf534(uVar2,0);
    }
    pcRam00e75d7c = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00aec3a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75d7c)(pWVar1,0);
  return;
}
