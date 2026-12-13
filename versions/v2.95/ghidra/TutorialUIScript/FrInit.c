// TutorialUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUIScript__FrInit (TutorialUIScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x26bc84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::FrInit(TutorialUIScript *__this,int phase,void *method)

{
  bool bVar1;
  TutorialUIScript *__this_00;
  Res2DManager *pRVar2;
  UIStateManager *__this_01;
  int iVar3;
  byte mode;
  byte extraout_r1;
  int iVar4;
  int extraout_r2;
  TutorialUIScript *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined8 uVar5;
  undefined1 auStack_64 [48];
  undefined1 auStack_34 [32];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (phase == 0x14) {
    if (__this->tutorialUI != (TutorialUI *)0x0) {
      func_0x00e97d5c(&uStack_14,5);
      (*(code *)*uStack_10)(uStack_14);
      return;
    }
LAB_0026fcd0:
    unaff_lr = 0x26fcd5;
    __this_00 = (TutorialUIScript *)func_0x00e899f0();
    iVar3 = extraout_r2;
    unaff_r4 = __this;
    unaff_r7 = auStack_34 + 0x2c;
    register0x00000054 = (BADSPACEBASE *)&uStack_14;
    mode = extraout_r1;
  }
  else {
    if (phase != 0) {
      return;
    }
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 == (Res2DManager *)0x0) goto LAB_0026fcd0;
    Res2DManager::SetResUI(pRVar2,0x19,(void *)0x0);
    mode = 1;
    iVar3 = -1;
    __this_00 = __this;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(TutorialUIScript **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar2,mode,iVar3,(void *)0x0);
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
    UIStateManager::FrGoToPhase
              ((UIStateManager *)__this_00,1,false,true,*(bool *)((int)register0x00000054 + -0x20),
               *(void **)((int)register0x00000054 + -0x1c));
    return;
  }
  uVar5 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0x26fd1d;
  *(int *)((int)register0x00000054 + -0x28) = (int)((int)register0x00000054 + -8);
  if ((int)((ulonglong)uVar5 >> 0x20) == 0x14) {
    if (*(int *)((int)uVar5 + 0x30) == 0) {
      uVar5 = func_0x00e899f0();
      iVar4 = (int)((ulonglong)uVar5 >> 0x20);
      __this_01 = (UIStateManager *)uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x34) = 0x26fd43;
      *(int **)((int)register0x00000054 + -0x38) = (int *)((int)register0x00000054 + -0x28);
      *(int *)((int)register0x00000054 + -0x3c) = iVar3;
      *(TutorialUIScript **)((int)register0x00000054 + -0x40) = __this_00;
      if (iVar4 == 0x14) {
        if (__this_01[1].klass == (void *)0x0) {
LAB_0026fdac:
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x48),7);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x44))
                  (*(undefined4 *)((int)register0x00000054 + -0x48));
      }
      else {
        if (iVar4 == 1) {
          pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar2 == (Res2DManager *)0x0) goto LAB_0026fdac;
          bVar1 = Res2DManager::LoadResPro(pRVar2,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar3 = UIStateManager::FrGetPreviousPhase(__this_01,(void *)0x0);
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
          bVar1 = true;
        }
        else {
          if (iVar4 != 0) {
            return;
          }
          iVar3 = 0x14;
          *(undefined4 *)((int)register0x00000054 + -0x50) = 0;
          bVar1 = false;
          *(undefined4 *)((int)register0x00000054 + -0x4c) = 0;
        }
        UIStateManager::FrGoToPhase
                  (__this_01,iVar3,bVar1,false,*(bool *)((int)register0x00000054 + -0x50),
                   *(void **)((int)register0x00000054 + -0x4c));
      }
      return;
    }
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x30),6);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x2c))
              (*(undefined4 *)((int)register0x00000054 + -0x30));
  }
  return;
}
