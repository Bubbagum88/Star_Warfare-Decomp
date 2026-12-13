// TutorialUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUIScript__FrUpdate (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26bd44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrUpdate(TutorialUIScript *__this,int phase,void *method)

{
  bool bVar1;
  Res2DManager *__this_00;
  int phase_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (phase == 0x14) {
    if (__this->tutorialUI == (TutorialUI *)0x0) {
LAB_0026fdac:
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_18,7);
    (*(code *)*puStack_14)(uStack_18);
  }
  else {
    if (phase == 1) {
      __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (Res2DManager *)0x0) goto LAB_0026fdac;
      bVar1 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
      if (!bVar1) {
        return;
      }
      phase_00 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      bVar1 = true;
    }
    else {
      if (phase != 0) {
        return;
      }
      phase_00 = 0x14;
      bVar1 = false;
    }
    UIStateManager::FrGoToPhase((UIStateManager *)__this,phase_00,bVar1,false,false,(void *)0x0);
  }
  return;
}
