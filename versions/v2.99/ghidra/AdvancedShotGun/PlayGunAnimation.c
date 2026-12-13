// AdvancedShotGun - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedShotGun__PlayGunAnimation (AdvancedShotGun_o* __this, const MethodInfo* method);
// RVA 0x3de848

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedShotGun::PlayGunAnimation(AdvancedShotGun *__this,void *method)

{
  System_String *pSVar1;
  uint uVar2;
  WWWBehaviorScript *pWVar3;
  UnityEngine_AnimationState *pUVar4;
  code *pcVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  float extraout_s0;
  float value;
  
  uVar2 = (uint)bRam00e72cb3;
  if (uVar2 == 0) {
    func_0x00b9583c(0x83);
    uVar2 = 0xa8442b;
    method = (void *)0x1;
    bRam00e72cb3 = 1;
  }
  pUVar7 = __this->gun;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674(uVar2,method);
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pWVar3,_DAT_00e70a28,(void *)0x0);
  if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_wrapMode(pUVar4,1,(void *)0x0);
  pUVar7 = __this->gun;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Animation::get_Item
                     ((UnityEngine_Animation *)pWVar3,_DAT_00e70a28,(void *)0x0);
  value = extraout_s0;
  if (pUVar4 == (UnityEngine_AnimationState *)0x0) {
    value = (float)func_0x00bbf674();
  }
  UnityEngine.AnimationState::set_speed(pUVar4,value,(void *)0x3f800000);
  pUVar7 = __this->gun;
  if (pUVar7 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar7,_DAT_00e68910);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = _DAT_00e70a28;
  if (pcRam00e76474 == (code *)0x0) {
    pcVar5 = (code *)func_0x00bebd04(&UNK_00cbf2a7);
    if (pcVar5 == (code *)0x0) {
      uVar6 = func_0x00bc07f0(&UNK_00cbf2a7);
      func_0x00bbf534(uVar6,0);
    }
    pcRam00e76474 = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00b7b50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e76474)(pWVar3,pSVar1,0);
  return;
}
