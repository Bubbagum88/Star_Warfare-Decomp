// TutorialUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TutorialUIScript__StartLoading (TutorialUIScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26bcd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TutorialUIScript::StartLoading(TutorialUIScript *__this,byte mode,int nMax,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  UIStateManager *__this_00;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  TutorialUIScript *pTStack_40;
  int iStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar2,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  uVar4 = func_0x00e899f0();
  uStack_24 = 0x26fd1d;
  ppiStack_38 = &piStack_28;
  if ((int)((ulonglong)uVar4 >> 0x20) == 0x14) {
    piStack_28 = (int *)((int)register0x00000054 + -8);
    if (*(int *)((int)uVar4 + 0x30) == 0) {
      uVar4 = func_0x00e899f0();
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      __this_00 = (UIStateManager *)uVar4;
      uStack_34 = 0x26fd43;
      pTStack_40 = __this;
      iStack_3c = nMax;
      if (iVar3 == 0x14) {
        if (__this_00[1].klass == (void *)0x0) {
LAB_0026fdac:
          func_0x00e899f0();
          return;
        }
        func_0x00e97d5c(&uStack_48,7);
        (*(code *)*puStack_44)(uStack_48);
      }
      else {
        if (iVar3 == 1) {
          pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar2 == (Res2DManager *)0x0) goto LAB_0026fdac;
          bVar1 = Res2DManager::LoadResPro(pRVar2,(void *)0x0);
          if (!bVar1) {
            return;
          }
          iVar3 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
          bVar1 = true;
        }
        else {
          if (iVar3 != 0) {
            return;
          }
          iVar3 = 0x14;
          bVar1 = false;
        }
        UIStateManager::FrGoToPhase(__this_00,iVar3,bVar1,false,false,(void *)0x0);
      }
      return;
    }
    func_0x00e97d5c(&uStack_30,6);
    (*(code *)*puStack_2c)(uStack_30);
  }
  return;
}
