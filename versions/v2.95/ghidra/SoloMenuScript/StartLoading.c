// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SoloMenuScript__StartLoading (SoloMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x26100c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::StartLoading(SoloMenuScript *__this,byte mode,int nMax,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  Res2DManager *pRVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  UIStateManager *__this_00;
  uint uVar8;
  char *pcVar9;
  UIImage *__this_01;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  ulonglong uVar10;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  UIImage *pUStack_94;
  UnitUI *pUStack_90;
  void ****ppppvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_80;
  void ***pppvStack_7c;
  undefined4 uStack_78;
  void *pvStack_6c;
  undefined4 uStack_68;
  void *apvStack_64 [4];
  void *apvStack_54 [4];
  float fStack_44;
  undefined4 *puStack_40;
  void **ppvStack_28;
  float fStack_24;
  
  ui = (UnitUI *)(uint)mode;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::LoadResInit(pRVar4,mode,nMax,(void *)0x0);
    UIStateManager::FrGoToPhase((UIStateManager *)__this,1,false,true,false,(void *)0x0);
    return;
  }
  iVar5 = func_0x00e899f0();
  fStack_24 = 3.518567e-39;
  __this_01 = (UIImage *)0x141ece0;
  ppvStack_28 = apvStack_54 + 0x13;
  if (cRam0141ece0 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar6;
    cRam0141ece0 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar4,3,true,(void *)0x0);
    if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
      UIManager::Destory(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
      if (*(UIManager **)(iVar5 + 0x24) != (UIManager *)0x0) {
        UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x24),(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x28),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
            UIManager::Destory(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
            if (*(UIManager **)(iVar5 + 0x28) != (UIManager *)0x0) {
              UIManager::RemoveAll(*(UIManager **)(iVar5 + 0x28),(void *)0x0);
              goto LAB_002650fe;
            }
          }
        }
        else {
LAB_002650fe:
          pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar4 != (Res2DManager *)0x0) {
            __this_01 = pRVar4->vUI;
          }
          if (pRVar4 != (Res2DManager *)0x0 && __this_01 != (UIImage *)0x0) {
            if ((uint)__this_01->m_Id < 0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            ui = (UnitUI *)__this_01[1].m_ClipRect.m_Width;
            __this_01 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            UIImage::_ctor(__this_01,(void *)0x0);
            if (__this_01 != (UIImage *)0x0) {
              UIImage::AddObject(__this_01,ui,0,0,(void *)0x0);
              value = UIImage::GetObjectRect((UIImage *)apvStack_54,__this_01);
              UIImage::set_Rect(__this_01,value,apvStack_54[0]);
              color = UnityEngine.Color::get_black(apvStack_64,(void *)0x0);
              UIImage::SetColor(__this_01,color,apvStack_64[0]);
              ui = (UnitUI *)PTR_DAT_0127ccd8;
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                color.r = (float)func_0x00e97f1c();
                color.g = (float)extraout_var._0_4_;
                color.b = (float)extraout_var._4_4_;
                color.a = (float)extraout_var._8_4_;
              }
              uStack_68 = 0;
              pvStack_6c = (void *)0x0;
              UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_6c);
              UIImage::SetSize(__this_01,color._0_8_,pvStack_6c);
              if (*(int *)(iVar5 + 0x24) != 0) {
                func_0x00e97d5c(&fStack_44,6);
                (*(code *)*puStack_40)(fStack_44,__this_01);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  uVar8 = (uint)(uVar10 >> 0x20);
  iVar7 = (int)uVar10;
  uStack_78 = 0x2651f3;
  pppvStack_7c = &ppvStack_28;
  if (uVar10 < 0x600000000) {
LAB_0026521e:
    iVar7 = (int)uVar10;
    switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar10 >> 0x20)] * 2) {
    case (undefined *)0x265228:
      if (*(int *)(iVar7 + 0x4c) != 0) goto code_r0x00265250;
      iVar7 = func_0x00e899f0();
      break;
    case (undefined *)0x265230:
      break;
    default:
      goto LAB_00265260;
    }
    if (*(int *)(iVar7 + 0x40) == 0) {
      iVar7 = func_0x00e899f0();
code_r0x00265238:
      if (*(int *)(iVar7 + 0x44) == 0) {
        iVar7 = func_0x00e899f0();
        goto code_r0x00265240;
      }
    }
  }
  else {
    if ((uVar8 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar8) {
    case 8:
      if (*(int *)(iVar7 + 0x48) == 0) {
        uVar10 = func_0x00e899f0();
        goto LAB_0026521e;
      }
      break;
    default:
      goto LAB_00265260;
    case 10:
      goto code_r0x00265238;
    case 0xb:
code_r0x00265240:
      if (*(int *)(iVar7 + 0x50) == 0) {
        iVar7 = func_0x00e899f0();
        goto code_r0x0026524a;
      }
      break;
    case 0xd:
code_r0x0026524a:
      if (*(int *)(iVar7 + 0x34) == 0) {
        uVar10 = func_0x00e899f0();
        uVar8 = (uint)(uVar10 >> 0x20);
        __this_00 = (UIStateManager *)uVar10;
        uStack_88 = 0x265269;
        iStack_98 = iVar5;
        pUStack_94 = __this_01;
        pUStack_90 = ui;
        ppppvStack_8c = &pppvStack_7c;
        if (cRam0141ecd8 == '\0') {
          uVar6 = func_0x00e8e7f8(0x3c3);
          *(undefined4 *)PTR_DAT_0127eed8 = uVar6;
          cRam0141ecd8 = '\x01';
        }
        if (0x5ffffffff < uVar10) {
          if ((uVar8 & 0xfffffffe) == 6) {
            return;
          }
          switch(uVar8) {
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
            iVar5._0_1_ = __this_00[1].bIgnorePrevious;
            iVar5._1_1_ = __this_00[1].bChangePhase;
            iVar5._2_2_ = *(undefined2 *)&__this_00[1].field_0x22;
            if (iVar5 == 0) goto code_r0x00265414;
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
          func_0x00e97d5c(&uStack_a0,7);
          (*(code *)*puStack_9c)(uStack_a0);
LAB_002653cc:
          return;
        }
LAB_002652e0:
        switch(&UNK_002652ea + uVar8 * 4) {
        case (undefined *)0x2652ea:
          iVar5 = 0xd;
          bVar3 = false;
code_r0x0026530e:
          UIStateManager::FrGoToPhase(__this_00,iVar5,bVar3,false,false,(void *)0x0);
          return;
        case (undefined *)0x2652ee:
          iVar7._0_1_ = __this_00[1].bPhaseInit;
          iVar7._1_1_ = __this_00[1].bSkipPhase;
          iVar7._2_1_ = __this_00[1].bSkipInit;
          iVar7._3_1_ = __this_00[1].bSkipClose;
          if (iVar7 != 0) {
            func_0x00e97d5c(&uStack_a0,7);
            (*(code *)*puStack_9c)(uStack_a0);
            iVar5 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
            puVar2 = PTR_DAT_0127eed8;
            if (iVar5 != 0) {
              return;
            }
            cVar1 = *(char *)&__this_00[1].m_UIPopupManager;
            iVar5 = *(int *)PTR_DAT_0127eed8;
            if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar5 = *(int *)puVar2;
            }
            pcVar9 = *(char **)(iVar5 + 0x50);
            if (cVar1 == *pcVar9) {
              pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar4 != (Res2DManager *)0x0) {
                bVar3 = Res2DManager::LoadResPro(pRVar4,(void *)0x0);
                if (!bVar3) {
                  return;
                }
                iVar5 = *(int *)puVar2;
                if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar5 = *(int *)puVar2;
                }
                *(undefined1 *)&__this_00[1].m_UIPopupManager =
                     *(undefined1 *)(*(int *)(iVar5 + 0x50) + 1);
                return;
              }
            }
            else {
              cVar1 = *(char *)&__this_00[1].m_UIPopupManager;
              if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
                func_0x00e97f1c();
                pcVar9 = *(char **)(*(int *)puVar2 + 0x50);
              }
              if (cVar1 != pcVar9[1]) {
                return;
              }
              if (*(LoadingUI **)&__this_00[1].bPhaseInit != (LoadingUI *)0x0) {
                bVar3 = LoadingUI::FadeOutComplete
                                  (*(LoadingUI **)&__this_00[1].bPhaseInit,(void *)0x0);
                if (!bVar3) {
                  return;
                }
                iVar5 = UIStateManager::FrGetPreviousPhase(__this_00,(void *)0x0);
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
  func_0x00e97d5c(&uStack_84,6);
  (*(code *)*puStack_80)(uStack_84);
LAB_00265260:
  return;
}
