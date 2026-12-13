// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SoloMenuScript__FrInit (SoloMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x260e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::FrInit(SoloMenuScript *__this,int phase,void *method)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *__this_00;
  SoloMenuScript *__this_01;
  Res2DManager *pRVar5;
  int iVar6;
  UIStateManager *__this_02;
  void *method_00;
  uint uVar7;
  char *pcVar8;
  byte phase_00;
  int iVar9;
  int extraout_r2;
  void *in_r3;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  SoloMenuScript *unaff_r4;
  int unaff_r5;
  UIImage *__this_03;
  undefined4 unaff_r6;
  UnitUI *ui;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined *unaff_lr;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar10;
  ulonglong uVar11;
  undefined1 auStack_c4 [136];
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141ecd4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141ecd4 = '\x01';
    in_r3 = extraout_r3;
  }
  if ((uint)phase < 6) {
LAB_00264ea6:
    switch(&UNK_00264eaa + (uint)(byte)(&UNK_00264eaa)[phase] * 2) {
    case (undefined *)0x264eb0:
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) {
code_r0x00264fe8:
        func_0x00e899f0();
        goto code_r0x00264fec;
      }
      Res2DManager::SetResUI(pRVar5,0xe,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,0x13,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,3,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,7,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,8,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,0x11,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar5,0x15,(void *)0x0);
      ui = (UnitUI *)0x0;
      iVar9 = 100;
      __this_01 = __this;
SoloMenuScript_StartLoading:
      *(undefined **)((int)register0x00000054 + -4) = unaff_lr;
      *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
      *(SoloMenuScript **)((int)register0x00000054 + -0x14) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar5,(byte)ui,iVar9,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)__this_01,1,false,true,
                   *(bool *)((int)register0x00000054 + -0x20),
                   *(void **)((int)register0x00000054 + -0x1c));
        return;
      }
      iVar6 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x265055;
      *(undefined1 **)((int)register0x00000054 + -0x28) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(UnitUI **)((int)register0x00000054 + -0x2c) = ui;
      *(int *)((int)register0x00000054 + -0x30) = iVar9;
      *(SoloMenuScript **)((int)register0x00000054 + -0x34) = __this_01;
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
      __this_03 = (UIImage *)0x141ece0;
      if (cRam0141ece0 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141ece0 = '\x01';
      }
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar5,3,true,(void *)0x0);
        if (*(UIManager **)(iVar6 + 0x24) != (UIManager *)0x0) {
          UIManager::Destory(*(UIManager **)(iVar6 + 0x24),(void *)0x0);
          if (*(UIManager **)(iVar6 + 0x24) != (UIManager *)0x0) {
            UIManager::RemoveAll(*(UIManager **)(iVar6 + 0x24),(void *)0x0);
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(iVar6 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              if (*(UIManager **)(iVar6 + 0x28) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)(iVar6 + 0x28),(void *)0x0);
                if (*(UIManager **)(iVar6 + 0x28) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)(iVar6 + 0x28),(void *)0x0);
                  goto LAB_002650fe;
                }
              }
            }
            else {
LAB_002650fe:
              pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar5 != (Res2DManager *)0x0) {
                __this_03 = pRVar5->vUI;
              }
              if (pRVar5 != (Res2DManager *)0x0 && __this_03 != (UIImage *)0x0) {
                if ((uint)__this_03->m_Id < 0x17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                ui = (UnitUI *)__this_03[1].m_ClipRect.m_Width;
                __this_03 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(__this_03,(void *)0x0);
                if (__this_03 != (UIImage *)0x0) {
                  *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
                  UIImage::AddObject(__this_03,ui,0,0,*(void **)((int)register0x00000054 + -0x74));
                  value = UIImage::GetObjectRect
                                    ((UIImage *)((int)register0x00000054 + -0x54),__this_03);
                  *(undefined4 *)((int)register0x00000054 + -0x74) =
                       *(undefined4 *)((int)register0x00000054 + -0x48);
                  *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                  UIImage::set_Rect(__this_03,value,*(void **)((int)register0x00000054 + -0x54));
                  color = UnityEngine.Color::get_black
                                    ((undefined1 *)((int)register0x00000054 + -100),(void *)0x0);
                  *(undefined4 *)((int)register0x00000054 + -0x74) =
                       *(undefined4 *)((int)register0x00000054 + -0x58);
                  *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                  UIImage::SetColor(__this_03,color,*(void **)((int)register0x00000054 + -100));
                  ui = (UnitUI *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    color.r = (float)func_0x00e97f1c();
                    color.g = (float)extraout_var._0_4_;
                    color.b = (float)extraout_var._4_4_;
                    color.a = (float)extraout_var._8_4_;
                  }
                  *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                  *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
                  UnityEngine.Vector2::_ctor
                            (color._0_8_,color.b,color.a,
                             (undefined1 *)((int)register0x00000054 + -0x6c));
                  UIImage::SetSize(__this_03,color._0_8_,*(void **)((int)register0x00000054 + -0x6c)
                                  );
                  if (*(int *)(iVar6 + 0x24) != 0) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),6);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                              (*(undefined4 *)((int)register0x00000054 + -0x44),__this_03);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar11 = func_0x00e899f0();
      uVar7 = (uint)(uVar11 >> 0x20);
      iVar9 = (int)uVar11;
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0x2651f3;
      *(int *)((int)register0x00000054 + -0x7c) = (int)((int)register0x00000054 + -0x28);
      if (uVar11 < 0x600000000) {
LAB_0026521e:
        iVar9 = (int)uVar11;
        switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar11 >> 0x20)] * 2) {
        case (undefined *)0x265228:
          if (*(int *)(iVar9 + 0x4c) != 0) goto code_r0x00265250;
          iVar9 = func_0x00e899f0();
          break;
        case (undefined *)0x265230:
          break;
        default:
          goto LAB_00265260;
        }
        if (*(int *)(iVar9 + 0x40) == 0) {
          iVar9 = func_0x00e899f0();
code_r0x00265238:
          if (*(int *)(iVar9 + 0x44) == 0) {
            iVar9 = func_0x00e899f0();
            goto code_r0x00265240;
          }
        }
      }
      else {
        if ((uVar7 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar7) {
        case 8:
          if (*(int *)(iVar9 + 0x48) == 0) {
            uVar11 = func_0x00e899f0();
            goto LAB_0026521e;
          }
          break;
        default:
          goto LAB_00265260;
        case 10:
          goto code_r0x00265238;
        case 0xb:
code_r0x00265240:
          if (*(int *)(iVar9 + 0x50) == 0) {
            iVar9 = func_0x00e899f0();
            goto code_r0x0026524a;
          }
          break;
        case 0xd:
code_r0x0026524a:
          if (*(int *)(iVar9 + 0x34) == 0) {
            uVar11 = func_0x00e899f0();
            uVar7 = (uint)(uVar11 >> 0x20);
            __this_02 = (UIStateManager *)uVar11;
            *(undefined4 *)((int)register0x00000054 + -0x88) = 0x265269;
            *(int **)((int)register0x00000054 + -0x8c) = (int *)((int)register0x00000054 + -0x7c);
            *(UnitUI **)((int)register0x00000054 + -0x90) = ui;
            *(UIImage **)((int)register0x00000054 + -0x94) = __this_03;
            *(int *)((int)register0x00000054 + -0x98) = iVar6;
            if (cRam0141ecd8 == '\0') {
              uVar4 = func_0x00e8e7f8(0x3c3);
              *(undefined4 *)PTR_DAT_0127eed8 = uVar4;
              cRam0141ecd8 = '\x01';
            }
            if (0x5ffffffff < uVar11) {
              if ((uVar7 & 0xfffffffe) == 6) {
                return;
              }
              switch(uVar7) {
              case 8:
                if (__this_02[1].nPhaseNext == 0) {
                  func_0x00e899f0();
                  goto LAB_002652e0;
                }
                break;
              case 9:
                return;
              case 10:
code_r0x002653a6:
                if (__this_02[1].nPhaseCurrent == 0) {
                  func_0x00e899f0();
                  goto code_r0x002653ae;
                }
                break;
              case 0xb:
code_r0x002653ae:
                iVar9._0_1_ = __this_02[1].bIgnorePrevious;
                iVar9._1_1_ = __this_02[1].bChangePhase;
                iVar9._2_2_ = *(undefined2 *)&__this_02[1].field_0x22;
                if (iVar9 == 0) goto code_r0x00265414;
                break;
              case 0xc:
                return;
              case 0xd:
                if (__this_02[1].monitor == (void *)0x0) goto code_r0x00265418;
                break;
              default:
                goto LAB_002653cc;
              }
code_r0x002653bc:
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                        (*(undefined4 *)((int)register0x00000054 + -0xa0));
LAB_002653cc:
              return;
            }
LAB_002652e0:
            switch(&UNK_002652ea + uVar7 * 4) {
            case (undefined *)0x2652ea:
              iVar9 = 0xd;
              *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
              bVar3 = false;
              *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
code_r0x0026530e:
              UIStateManager::FrGoToPhase
                        (__this_02,iVar9,bVar3,false,*(bool *)((int)register0x00000054 + -0xa8),
                         *(void **)((int)register0x00000054 + -0xa4));
              return;
            case (undefined *)0x2652ee:
              iVar6._0_1_ = __this_02[1].bPhaseInit;
              iVar6._1_1_ = __this_02[1].bSkipPhase;
              iVar6._2_1_ = __this_02[1].bSkipInit;
              iVar6._3_1_ = __this_02[1].bSkipClose;
              if (iVar6 != 0) {
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                          (*(undefined4 *)((int)register0x00000054 + -0xa0));
                iVar9 = UIStateManager::FrGetPreviousPhase(__this_02,(void *)0x0);
                puVar2 = PTR_DAT_0127eed8;
                if (iVar9 != 0) {
                  return;
                }
                cVar1 = *(char *)&__this_02[1].m_UIPopupManager;
                iVar9 = *(int *)PTR_DAT_0127eed8;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar9 = *(int *)puVar2;
                }
                pcVar8 = *(char **)(iVar9 + 0x50);
                if (cVar1 == *pcVar8) {
                  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar5 != (Res2DManager *)0x0) {
                    bVar3 = Res2DManager::LoadResPro(pRVar5,(void *)0x0);
                    if (!bVar3) {
                      return;
                    }
                    iVar9 = *(int *)puVar2;
                    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar9 = *(int *)puVar2;
                    }
                    *(undefined1 *)&__this_02[1].m_UIPopupManager =
                         *(undefined1 *)(*(int *)(iVar9 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  cVar1 = *(char *)&__this_02[1].m_UIPopupManager;
                  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar8 = *(char **)(*(int *)puVar2 + 0x50);
                  }
                  if (cVar1 != pcVar8[1]) {
                    return;
                  }
                  if (*(LoadingUI **)&__this_02[1].bPhaseInit != (LoadingUI *)0x0) {
                    bVar3 = LoadingUI::FadeOutComplete
                                      (*(LoadingUI **)&__this_02[1].bPhaseInit,(void *)0x0);
                    if (!bVar3) {
                      return;
                    }
                    iVar9 = UIStateManager::FrGetPreviousPhase(__this_02,(void *)0x0);
                    *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                    *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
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
              if (__this_02[1].nPhasePrevious == 0) {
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
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x84),6);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x80))
                (*(undefined4 *)((int)register0x00000054 + -0x84));
LAB_00265260:
      return;
    case (undefined *)0x264f54:
      if (__this->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        in_r3 = extraout_r3_01;
        goto code_r0x00264f5e;
      }
      break;
    case (undefined *)0x264f5e:
code_r0x00264f5e:
      __this_00 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        __this_00 = (void *)func_0x00e97f1c();
        in_r3 = extraout_r3_02;
      }
      phase_00 = 3;
code_r0x00264fac:
      UIConstant::GotoShopAndCustomize(__this_00,1,phase_00,in_r3);
      FrFreeGotoShop(__this,method_00);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar4,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar4,0xffffffff,0,1);
      return;
    case (undefined *)0x264f86:
      __this_00 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
        __this_00 = (void *)func_0x00e97f1c();
        in_r3 = extraout_r3_03;
      }
      phase_00 = 4;
      goto code_r0x00264fac;
    case (undefined *)0x264fd2:
      if (__this->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fda;
      }
      break;
    case (undefined *)0x265002:
      goto LAB_00265002;
    }
  }
  else {
    if ((phase & 0xfffffffeU) == 6) {
      return;
    }
    switch(phase) {
    case 8:
      if (__this->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        in_r3 = extraout_r3_00;
        goto LAB_00264ea6;
      }
      break;
    default:
      goto LAB_00265002;
    case 10:
code_r0x00264fda:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fe2;
      }
      break;
    case 0xb:
code_r0x00264fe2:
      if (__this->extraUI == (ExtraUI *)0x0) goto code_r0x00264fe8;
      break;
    case 0xd:
code_r0x00264fec:
      if (__this->stageChoiseUI == (StageChoiseUI *)0x0) {
        unaff_lr = &UNK_0026500b;
        uVar10 = func_0x00e899f0();
        ui = (UnitUI *)((ulonglong)uVar10 >> 0x20);
        __this_01 = (SoloMenuScript *)uVar10;
        iVar9 = extraout_r2;
        unaff_r4 = __this;
        unaff_r5 = phase;
        unaff_r6 = 0x141ecd4;
        unaff_r7 = auStack_3c + 0x34;
        register0x00000054 = (BADSPACEBASE *)&uStack_1c;
        goto SoloMenuScript_StartLoading;
      }
    }
  }
  func_0x00e97d5c(&uStack_1c,5);
  (*(code *)*uStack_18)(uStack_1c);
LAB_00265002:
  return;
}
