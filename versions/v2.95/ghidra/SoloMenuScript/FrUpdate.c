// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SoloMenuScript__FrUpdate (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x261268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrUpdate(SoloMenuScript *__this,int phase,void *method)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  Res2DManager *__this_00;
  byte *pbVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141ecd8 == '\0') {
    uVar4 = func_0x00e8e7f8(0x3c3);
    *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
    cRam0141ecd8 = '\x01';
  }
  if (5 < (uint)phase) {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_002652e0;
      }
      break;
    case 9:
      return;
    case 10:
code_r0x002653a6:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x002653ae;
      }
      break;
    case 0xb:
code_r0x002653ae:
      if (__this->extraUI == (ExtraUI *)0x0) goto code_r0x00265414;
      break;
    case 0xc:
      return;
    case 0xd:
      if (__this->stageChoiseUI == (StageChoiseUI *)0x0) goto code_r0x00265418;
      break;
    default:
      goto LAB_002653cc;
    }
code_r0x002653bc:
    func_0x00e97d5c(&uStack_1c,7);
    (*(code *)*puStack_18)(uStack_1c);
LAB_002653cc:
    return;
  }
LAB_002652e0:
  switch(&UNK_002652ea + phase * 4) {
  case (undefined *)0x2652ea:
    iVar5 = 0xd;
    bVar3 = false;
code_r0x0026530e:
    UIStateManager::FrGoToPhase((UIStateManager *)__this,iVar5,bVar3,false,false,(void *)0x0);
    return;
  case (undefined *)0x2652ee:
    if (__this->loadingUI != (LoadingUI *)0x0) {
      func_0x00e97d5c(&uStack_1c,7);
      (*(code *)*puStack_18)(uStack_1c);
      iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
      puVar2 = PTR_DAT_0127eed8;
      if (iVar5 != 0) {
        return;
      }
      bVar1 = __this->LoadingState;
      iVar5 = *(int *)PTR_DAT_0127eed8;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      pbVar6 = *(byte **)(iVar5 + 0x50);
      if (bVar1 == *pbVar6) {
        __this_00 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 != (Res2DManager *)0x0) {
          bVar3 = Res2DManager::LoadResPro(__this_00,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          __this->LoadingState = *(byte *)(*(int *)(iVar5 + 0x50) + 1);
          return;
        }
      }
      else {
        bVar1 = __this->LoadingState;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          pbVar6 = *(byte **)(*(int *)puVar2 + 0x50);
        }
        if (bVar1 != pbVar6[1]) {
          return;
        }
        if (__this->loadingUI != (LoadingUI *)0x0) {
          bVar3 = LoadingUI::FadeOutComplete(__this->loadingUI,(void *)0x0);
          if (!bVar3) {
            return;
          }
          iVar5 = UIStateManager::FrGetPreviousPhase((UIStateManager *)__this,(void *)0x0);
          bVar3 = true;
          goto code_r0x0026530e;
        }
      }
    }
    break;
  case (undefined *)0x2652f2:
    return;
  case (undefined *)0x2652f6:
    return;
  case (undefined *)0x2652fa:
    return;
  case (undefined *)0x2652fe:
    if (__this->makePackageUI == (MakePackageUI *)0x0) {
      func_0x00e899f0();
      goto code_r0x002653a6;
    }
    goto code_r0x002653bc;
  }
code_r0x00265414:
  func_0x00e899f0();
code_r0x00265418:
  func_0x00e899f0();
  return;
}
