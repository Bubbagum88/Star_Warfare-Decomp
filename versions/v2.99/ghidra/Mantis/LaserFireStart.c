// Mantis - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mantis__LaserFireStart (Mantis_o* __this, const MethodInfo* method);
// RVA 0x276ea8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mantis::LaserFireStart(Mantis *__this,void *method)

{
  UnityEngine_AnimationState *pUVar1;
  code *pcVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Animation *pUVar4;
  System_String *pSVar5;
  float extraout_s0;
  float value;
  
  if (cRam00e72799 == '\0') {
    func_0x00b9583c(0x1a33);
    cRam00e72799 = '\x01';
  }
  EnemyBoss::set_CanShot((EnemyBoss *)__this,true,(void *)0x0);
  __this_00 = __this->mantisLaserFireObj;
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::SetActiveRecursively(__this_00,true,(void *)0x0);
  EnemyBoss::PlaySound((EnemyBoss *)__this,_DAT_00e71700,(void *)0x0);
  pUVar4 = __this->animation;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0xf4);
  if (pUVar4 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Animation::get_Item(pUVar4,pSVar5,(void *)0x0);
  value = extraout_s0;
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_time(pUVar1,value,(void *)0x0);
  pUVar4 = __this->animation;
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e65040 + 0x50) + 0x10c);
  if (pUVar4 == (UnityEngine_Animation *)0x0) {
    func_0x00bbf674();
  }
  pUVar1 = UnityEngine.Animation::get_Item(pUVar4,pSVar5,(void *)0x0);
  if (pUVar1 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e764b8 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00cbf663);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00cbf663);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e764b8 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7c618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e764b8)(pUVar1,0);
  return;
}
