// VersusHUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void VersusHUDBattle__OnUpdate (VersusHUDBattle_o* __this, const MethodInfo* method);
// RVA 0x2c7968

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VersusHUDBattle::OnUpdate(VersusHUDBattle *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  UnityEngine_GameObject *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  void *method_00;
  void *method_01;
  undefined4 uVar6;
  HUDBattle *pHVar7;
  
  GameSubUI::OnUpdate((GameSubUI *)__this,(void *)0x0);
  UpdateRebirthCountdownValue(__this,method_00);
  UpdateAim(__this,method_01);
  pHVar7 = __this->mHudBattle;
  if (pHVar7 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = HUDBattle::InWaitRebirthState(pHVar7,(void *)0x0);
  pHVar7 = __this->mHudBattle;
  if (pHVar7 == (HUDBattle *)0x0) {
    func_0x00bbf674();
  }
  pUVar3 = HUDBattle::get_StateItem(pHVar7,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  bVar2 = UnityEngine.GameObject::get_activeSelf(pUVar3,(void *)0x0);
  if (bVar1) {
    if (!bVar2) {
      return;
    }
    pHVar7 = __this->mHudBattle;
    if (pHVar7 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = HUDBattle::get_StateItem(pHVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = 0;
  }
  else {
    if (bVar2) {
      return;
    }
    pHVar7 = __this->mHudBattle;
    if (pHVar7 == (HUDBattle *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = HUDBattle::get_StateItem(pHVar7,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    uVar6 = 1;
  }
  if (pcRam00e74e08 == (code *)0x0) {
    pcVar4 = (code *)func_0x00bebd04(&UNK_00c46779);
    if (pcVar4 == (code *)0x0) {
      uVar5 = func_0x00bc07f0(&UNK_00c46779);
      func_0x00bbf534(uVar5,0);
    }
    pcRam00e74e08 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x00923cc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e74e08)(pUVar3,uVar6);
  return;
}
