// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SoloMenuScript__FrClose (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2611f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrClose(SoloMenuScript *__this,int phase,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  UIStateManager *__this_00;
  undefined4 uVar5;
  Res2DManager *__this_01;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  uVar9 = CONCAT44(phase,__this);
  if ((uint)phase < 6) {
LAB_0026521e:
    iVar4 = (int)uVar9;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)((ulonglong)uVar9 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar4 + 0x4c) != 0) goto code_r0x00265250;
      iVar4 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar4 + 0x40) == 0) {
      __this = (SoloMenuScript *)func_0x00e899f0();
code_r0x00265238:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        __this = (SoloMenuScript *)func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        uVar9 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (__this->extraUI == (ExtraUI *)0x0) {
        __this = (SoloMenuScript *)func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (__this->stageChoiseUI == (StageChoiseUI *)0x0) {
        uVar10 = func_0x00e899f0();
        uVar6 = (uint)(uVar10 >> 0x20);
        __this_00 = (UIStateManager *)uVar10;
        if (cRam0141ecd8 == '\0') {
          uVar5 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar10) {
          if ((uVar6 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar6) {
          case 8:
            if (__this_00[1].nPhaseNext == 0) {
              func_0x00e899f0();
              goto LAB_002652e0;
            }
            break;
          case 9:
            return;
          case 10:
code_r0x002653a6:
            if (__this_00[1].nPhaseCurrent == 0) {
              func_0x00e899f0();
              goto code_r0x002653ae;
            }
            break;
          case 0xb:
code_r0x002653ae:
            iVar4._0_1_ = __this_00[1].bIgnorePrevious;
            iVar4._1_1_ = __this_00[1].bChangePhase;
            iVar4._2_2_ = *(undefined2 *)&__this_00[1].field_0x22;
            if (iVar4 == 0) goto code_r0x00265414;
            break;
          case 0xc:
            return;
          case 0xd:
            if (__this_00[1].monitor == (void *)0x0) goto code_r0x00265418;
            break;
          default:
            goto LAB_002653cc;
          }
code_r0x002653bc:
          func_0x00e97d5c(&uStack_2c,7);
          (*(code *)*puStack_28)(uStack_2c);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar6 * 4) {
        case (undefined *)0x2652ea:
          iVar4 = 0xd;
          bVar3 = false;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(__this_00,iVar4,bVar3,false,false,(void *)0x0);
          return;
        case (undefined *)0x2652ee:
          iVar8._0_1_ = __this_00[1].bPhaseInit;
          iVar8._1_1_ = __this_00[1].bSkipPhase;
          iVar8._2_1_ = __this_00[1].bSkipInit;
          iVar8._3_1_ = __this_00[1].bSkipClose;
          if (iVar8 != 0) {
            func_0x00e97d5c(&uStack_2c,7);
            (*(code *)*puStack_28)(uStack_2c);
            iVar4 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
            puVar2 = PTR_DAT_0127eed8;
            if (iVar4 != 0) {
              return;
            }
            cVar1 = *(char *)&__this_00[1].m_UIPopupManager;
            iVar4 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar2;
            }
            pcVar7 = *(char **)(iVar4 + 0x50);
            if (cVar1 == *pcVar7) {
              __this_01 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (__this_01 != (Res2DManager *)0x0) {
                bVar3 = Res2DManager::LoadResPro(__this_01,(void *)0x0);
                if (!bVar3) {
                  return;
                }
                iVar4 = *(int *)puVar2;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar4 = *(int *)puVar2;
                }
                *(undefined1 *)&__this_00[1].m_UIPopupManager =
                     *(undefined1 *)(*(int *)(iVar4 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar1 = *(char *)&__this_00[1].m_UIPopupManager;
              if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar7 = *(char **)(*(int *)puVar2 + 0x50);
              }
              if (cVar1 != pcVar7[1]) {
                return;
              }
              if (*(LoadingUI **)&__this_00[1].bPhaseInit != (LoadingUI *)0x0) {
                bVar3 = LoadingUI::FadeOutComplete
                                  (*(LoadingUI **)&__this_00[1].bPhaseInit,(void *)0x0);
                if (!bVar3) {
                  return;
                }
                iVar4 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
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
          if (__this_00[1].nPhasePrevious == 0) {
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
    }
  }
code_r0x00265250:
  func_0x00e97d5c(&uStack_10,6);
  (*(code *)*puStack_c)(uStack_10);
LAB_00265260:
  return;
}
