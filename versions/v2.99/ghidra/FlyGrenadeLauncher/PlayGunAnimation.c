// FlyGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FlyGrenadeLauncher__PlayGunAnimation (FlyGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x23d504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FlyGrenadeLauncher::PlayGunAnimation
               (FlyGrenadeLauncher *__this,System_String *name,int mode,void *method)

{
  WWWBehaviorScript *pWVar1;
  UnityEngine_AnimationState *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  float extraout_s0;
  float fVar6;
  float extraout_s0_00;
  
  if (cRam00e72660 == '\0') {
    func_0x00b9583c(0x1226);
    cRam00e72660 = '\x01';
  }
  pUVar5 = __this->gun;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar1,name,(void *)0x0);
  fVar6 = extraout_s0;
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_time(pUVar2,fVar6,(void *)0x0);
  pUVar5 = __this->gun;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar1,name,(void *)0x0);
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar2,mode,(void *)0x0);
  pUVar5 = __this->gun;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar1,name,(void *)0x0);
  fVar6 = extraout_s0_00;
  if (pUVar2 == (UnityEngine_AnimationState *)0x0) {
    fVar6 = (float)func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_speed(pUVar2,fVar6,(void *)0x3f800000);
  pUVar5 = __this->gun;
  if (pUVar5 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar1 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar5,_DAT_00e68910);
  if (pWVar1 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76474 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00cbf2a7);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00cbf2a7);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e76474 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76474)(pWVar1,name,0);
  return;
}
