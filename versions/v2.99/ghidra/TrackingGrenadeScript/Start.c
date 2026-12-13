// TrackingGrenadeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingGrenadeScript__Start (TrackingGrenadeScript_o* __this, const MethodInfo* method);
// RVA 0x18e608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingGrenadeScript::Start(TrackingGrenadeScript *__this,void *method)

{
  undefined4 uVar1;
  UnityEngine_Transform *pUVar2;
  float extraout_r0;
  UISprite *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  if (cRam00e72313 == '\0') {
    func_0x00b9583c(0x2a1b);
    cRam00e72313 = '\x01';
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar2 = UnityEngine.Transform::get_parent(pUVar2,(void *)0x0);
  __this->proTransform = pUVar2;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mUpdateSearchTime = extraout_r0;
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::set_wrapMode((UnityEngine_Animation *)pUVar3,2,(void *)0x0);
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  uVar1 = _DAT_00e71d50;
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
  (*pcRam00e76474)(pUVar3,uVar1,0);
  return;
}
