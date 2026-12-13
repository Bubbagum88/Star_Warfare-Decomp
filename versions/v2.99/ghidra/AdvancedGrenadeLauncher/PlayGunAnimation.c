// AdvancedGrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedGrenadeLauncher__PlayGunAnimation (AdvancedGrenadeLauncher_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x3d4de8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedGrenadeLauncher::PlayGunAnimation
               (AdvancedGrenadeLauncher *__this,System_String *name,int mode,void *method)

{
  bool bVar1;
  WWWBehaviorScript *pWVar2;
  UnityEngine_AnimationState *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *pUVar6;
  float extraout_s0;
  float value;
  
  if (cRam00e72ca0 == '\0') {
    func_0x00b9583c(0x6d);
    cRam00e72ca0 = '\x01';
  }
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Animation::IsPlaying((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
  if (bVar1) {
    return;
  }
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar3,mode,(void *)0x0);
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = UnityEngine.Animation::get_Item((UnityEngine_Animation *)pWVar2,name,(void *)0x0);
  value = extraout_s0;
  if (pUVar3 == (UnityEngine_AnimationState *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_speed(pUVar3,value,(void *)0x3f800000);
  pUVar6 = __this->gun;
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar2 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68910);
  if (pWVar2 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e76474 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00cbf2a7);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00cbf2a7);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e76474 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76474)(pWVar2,name,0);
  return;
}
