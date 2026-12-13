// UIOrthoCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIOrthoCamera__Start (UIOrthoCamera_o* __this, const MethodInfo* method);
// RVA 0x4170ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIOrthoCamera::Start(UIOrthoCamera *__this,void *method)

{
  UISprite *pUVar1;
  UnityEngine_Transform *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  UnityEngine_Camera *pUVar5;
  
  if (cRam00e72dbc == '\0') {
    func_0x00b9583c(0x2d9f);
    cRam00e72dbc = '\x01';
  }
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e681e8);
  __this->mCam = (UnityEngine_Camera *)pUVar1;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  pUVar5 = __this->mCam;
  if (pUVar5 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  if (pcRam00e74cb4 == (code *)0x0) {
    pcVar3 = (code *)func_0x00bebd04(&UNK_00c4576a);
    if (pcVar3 == (code *)0x0) {
      uVar4 = func_0x00bc07f0(&UNK_00c4576a);
      func_0x00bbf534(uVar4,0);
    }
    pcRam00e74cb4 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0091adc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74cb4)(pUVar5,1);
  return;
}
