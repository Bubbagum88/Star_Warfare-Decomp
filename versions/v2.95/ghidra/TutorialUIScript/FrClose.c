// TutorialUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUIScript__FrClose (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26bd1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrClose(TutorialUIScript *__this,int phase,void *method)

{
  bool bVar1;
  UIStateManager *__this_00;
  Res2DManager *__this_01;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (phase == 0x14) {
    if (__this->tutorialUI == (TutorialUI *)0x0) {
      uVar3 = func_0x00e899f0();
      iVar2 = (int)((ulonglong)uVar3 >> 0x20);
      __this_00 = (UIStateManager *)uVar3;
      if (iVar2 == 0x14) {
        if (__this_00[1].klass == (void *)0x0) {
LAB_0026fdac:
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_28,7);
        (*(code *)*puStack_24)(uStack_28);
      }
      else {
        if (iVar2 == 1) {
          __this_01 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (__this_01 == (Res2DManager *)0x0) goto LAB_0026fdac;
          bVar1 = Res2DManager::LoadResPro(__this_01,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar2 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
          bVar1 = true;
        }
        else {
          if (iVar2 != 0) {
            return;
          }
          iVar2 = 0x14;
          bVar1 = false;
        }
        UIStateManager::FrGoToPhase(__this_00,iVar2,bVar1,false,false,(void *)0x0);
      }
      return;
    }
    func_0x00e97d5c(&uStack_10,6);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}
