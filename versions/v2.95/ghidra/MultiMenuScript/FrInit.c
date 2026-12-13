// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__FrInit (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x227e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrInit(MultiMenuScript *__this,int phase,void *method)

{
  bool bVar1;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar2;
  UnityEngine_GUIStyle *pUVar3;
  undefined4 uVar4;
  MultiMenuScript *pMVar5;
  Res2DManager *pRVar6;
  int iVar7;
  TimeManager *__this_01;
  UIStateManager *ui_handler;
  GameApp *__this_02;
  NetworkManager *__this_03;
  FadeAnimationScript *__this_04;
  MessageBoxUI *__this_05;
  UIStateManager *__this_06;
  MultiPlayerUI *__this_07;
  void *pvVar8;
  void *method_00;
  uint uVar9;
  void *method_01;
  byte *method_02;
  void *method_03;
  void *method_04;
  byte phase_00;
  int extraout_r2;
  int iVar10;
  int extraout_r2_00;
  void *pvVar11;
  MultiMenuScript *unaff_r4;
  int unaff_r5;
  UIImage *__this_08;
  undefined *puVar12;
  MessageBoxUI *__this_09;
  undefined4 unaff_r6;
  UnitUI *ui;
  undefined *puVar13;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  System_String *pSVar14;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar15;
  undefined4 unaff_lr;
  int *piVar16;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar17;
  UnityEngine_Color color;
  undefined1 extraout_var_02 [12];
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined1 auStack_c4 [136];
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141e850 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141e850 = '\x01';
  }
  if ((uint)phase < 6) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[phase] * 2) {
    case (undefined *)0x22be80:
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(pRVar6,0xe,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x13,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,4,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,5,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,6,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,7,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,8,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x11,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x15,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x1b,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar6,0x17,(void *)0x0);
      ui = (UnitUI *)0x0;
      iVar10 = 100;
      pMVar5 = __this;
code_r0x0022c040:
      *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
      *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
      *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
      *(MultiMenuScript **)((int)register0x00000054 + -0x14) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
      pSVar14 = (System_String *)0x0;
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar6,(byte)ui,iVar10,(void *)0x0);
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)pMVar5,1,false,true,*(bool *)((int)register0x00000054 + -0x20),
                   *(void **)((int)register0x00000054 + -0x1c));
        return;
      }
      iVar7 = func_0x00e899f0();
      *(undefined4 *)((int)register0x00000054 + -0x24) = 0x22c089;
      *(undefined1 **)((int)register0x00000054 + -0x28) =
           (undefined1 *)((int)register0x00000054 + -8);
      *(UnitUI **)((int)register0x00000054 + -0x2c) = ui;
      *(int *)((int)register0x00000054 + -0x30) = iVar10;
      *(MultiMenuScript **)((int)register0x00000054 + -0x34) = pMVar5;
      *(undefined4 *)((int)register0x00000054 + -0x38) = unaff_r11;
      *(undefined4 *)((int)register0x00000054 + -0x3c) = unaff_r10;
      __this_08 = (UIImage *)0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar6,4,true,(void *)0x0);
        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar6 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar6,5,true,(void *)0x0);
          pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar6 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar6,3,true,(void *)0x0);
            pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar6 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar6,6,true,(void *)0x0);
              if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                if (*(UIManager **)(iVar7 + 0x24) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x24),(void *)0x0);
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)(iVar7 + 0x28),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                      if (*(UIManager **)(iVar7 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)(iVar7 + 0x28),(void *)0x0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar6 != (Res2DManager *)0x0) {
                      __this_08 = pRVar6->vUI;
                    }
                    if (pRVar6 != (Res2DManager *)0x0 && __this_08 != (UIImage *)0x0) {
                      if ((uint)__this_08->m_Id < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      ui = (UnitUI *)__this_08[1].m_ClipRect.m_Width;
                      __this_08 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = 0;
                      UIImage::_ctor(__this_08,(void *)0x0);
                      if (__this_08 != (UIImage *)0x0) {
                        *(undefined4 *)((int)register0x00000054 + -0x74) = 0;
                        UIImage::AddObject(__this_08,ui,0,0,
                                           *(void **)((int)register0x00000054 + -0x74));
                        UVar17 = UIImage::GetObjectRect
                                           ((UIImage *)((int)register0x00000054 + -0x54),__this_08);
                        *(undefined4 *)((int)register0x00000054 + -0x74) =
                             *(undefined4 *)((int)register0x00000054 + -0x48);
                        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                        UIImage::set_Rect(__this_08,UVar17,
                                          *(void **)((int)register0x00000054 + -0x54));
                        color = UnityEngine.Color::get_black
                                          ((undefined1 *)((int)register0x00000054 + -100),
                                           (void *)0x0);
                        unaff_r10 = *(undefined4 *)((int)register0x00000054 + -0x58);
                        *(undefined4 *)((int)register0x00000054 + -0x74) = unaff_r10;
                        *(undefined4 *)((int)register0x00000054 + -0x70) = 0;
                        UIImage::SetColor(__this_08,color,*(void **)((int)register0x00000054 + -100)
                                         );
                        ui = (UnitUI *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          color.r = (float)func_0x00e97f1c();
                          color.g = (float)extraout_var_02._0_4_;
                          color.b = (float)extraout_var_02._4_4_;
                          color.a = (float)extraout_var_02._8_4_;
                        }
                        *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
                        *(undefined4 *)((int)register0x00000054 + -0x6c) = 0;
                        UnityEngine.Vector2::_ctor
                                  (color._0_8_,color.b,color.a,
                                   (undefined1 *)((int)register0x00000054 + -0x6c));
                        UIImage::SetSize(__this_08,color._0_8_,
                                         *(void **)((int)register0x00000054 + -0x6c));
                        if (*(int *)(iVar7 + 0x24) != 0) {
                          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x44),6);
                          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x40))
                                    (*(undefined4 *)((int)register0x00000054 + -0x44),__this_08);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar19 = func_0x00e899f0();
      uVar9 = (uint)(uVar19 >> 0x20);
      iVar10 = (int)uVar19;
      *(undefined4 *)((int)register0x00000054 + -0x78) = 0x22c26f;
      *(int *)((int)register0x00000054 + -0x7c) = (int)((int)register0x00000054 + -0x28);
      if (uVar19 < 0x600000000) {
LAB_0022c29a:
        iVar10 = (int)uVar19;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar19 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (*(int *)(iVar10 + 0x50) != 0) goto code_r0x0022c2d4;
          iVar10 = func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (*(int *)(iVar10 + 0x48) == 0) {
          iVar10 = func_0x00e899f0();
code_r0x0022c2b4:
          if (*(int *)(iVar10 + 0x38) == 0) {
            iVar10 = func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar9 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar9) {
        case 8:
          if (*(int *)(iVar10 + 0x4c) == 0) {
            uVar19 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (*(int *)(iVar10 + 0x54) == 0) {
            iVar10 = func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (*(int *)(iVar10 + 0x58) == 0) {
            iVar10 = func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (*(int *)(iVar10 + 0x3c) == 0) {
            uVar19 = func_0x00e899f0();
            puVar12 = (undefined *)(uVar19 >> 0x20);
            pMVar5 = (MultiMenuScript *)uVar19;
            *(undefined4 *)((int)register0x00000054 + -0x88) = 0x22c2ed;
            *(int **)((int)register0x00000054 + -0x8c) = (int *)((int)register0x00000054 + -0x7c);
            *(UnitUI **)((int)register0x00000054 + -0x90) = ui;
            *(UIImage **)((int)register0x00000054 + -0x94) = __this_08;
            *(int *)((int)register0x00000054 + -0x98) = iVar7;
            puVar13 = (undefined *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            iVar10 = *(int *)PTR_DAT_0127e7d4;
            uVar20 = (ulonglong)CONCAT14(*(byte *)(iVar10 + 0xad),iVar10);
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
               (uVar20 = CONCAT44(*(int *)(iVar10 + 0x60),iVar10), *(int *)(iVar10 + 0x60) == 0)) {
              uVar20 = func_0x00e97f1c();
            }
            iVar10 = IAPUI::get_IapProcessing((void *)uVar20,(void *)(uVar20 >> 0x20));
            if ((iVar10 == 9) && (bVar1 = UpdateNetwork(pMVar5,method_01), bVar1)) {
              return;
            }
            __this_01 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (__this_01 != (TimeManager *)0x0) {
              TimeManager::Loop(__this_01,(void *)0x0);
              if (uVar19 < 0x600000000) {
LAB_0022c3ac:
                switch(&UNK_0022c3b6 + (int)puVar12 * 4) {
                case (undefined *)0x22c3b6:
                  iVar10 = 9;
                  *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                  bVar1 = false;
                  *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
code_r0x0022c3da:
                  UIStateManager::FrGoToPhase
                            ((UIStateManager *)pMVar5,iVar10,bVar1,false,
                             *(bool *)((int)register0x00000054 + -0xa8),
                             *(void **)((int)register0x00000054 + -0xa4));
                  return;
                case (undefined *)0x22c3ba:
                  if (pMVar5->loadingUI != (LoadingUI *)0x0) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                              (*(undefined4 *)((int)register0x00000054 + -0xa0));
                    iVar10 = UIStateManager::FrGetPreviousPhase
                                       ((UIStateManager *)pMVar5,(void *)0x0);
                    puVar12 = PTR_DAT_0127ee58;
                    if (iVar10 != 0) {
                      return;
                    }
                    puVar13 = (undefined *)(uint)pMVar5->LoadingState;
                    iVar10 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar10 = *(int *)puVar12;
                    }
                    method_02 = *(byte **)(iVar10 + 0x50);
                    if (puVar13 == (undefined *)(uint)*method_02) {
                      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar6 != (Res2DManager *)0x0) {
                        bVar1 = Res2DManager::LoadResPro(pRVar6,(void *)0x0);
                        if (!bVar1) {
                          return;
                        }
                        iVar10 = *(int *)puVar12;
                        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0))
                        {
                          func_0x00e97f1c();
                          iVar10 = *(int *)puVar12;
                        }
                        pMVar5->LoadingState = *(byte *)(*(int *)(iVar10 + 0x50) + 1);
                        return;
                      }
                    }
                    else {
                      puVar13 = (undefined *)(uint)pMVar5->LoadingState;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        method_02 = *(byte **)(*(int *)puVar12 + 0x50);
                      }
                      if (puVar13 != (undefined *)(uint)method_02[1]) {
                        return;
                      }
                      if (pMVar5->loadingUI != (LoadingUI *)0x0) {
                        bVar1 = LoadingUI::FadeOutComplete(pMVar5->loadingUI,method_02);
                        if (!bVar1) {
                          return;
                        }
                        iVar10 = UIStateManager::FrGetPreviousPhase
                                           ((UIStateManager *)pMVar5,(void *)0x0);
                        *(undefined4 *)((int)register0x00000054 + -0xa8) = 0;
                        *(undefined4 *)((int)register0x00000054 + -0xa4) = 0;
                        bVar1 = true;
                        goto code_r0x0022c3da;
                      }
                    }
                  }
                  break;
                case (undefined *)0x22c3be:
                  return;
                case (undefined *)0x22c3c2:
                  return;
                case (undefined *)0x22c3c6:
                  return;
                case (undefined *)0x22c3ca:
                  if (pMVar5->makePackageUI == (MakePackageUI *)0x0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)puVar12 & 0xfffffffe) == 6) {
                return;
              }
              switch(puVar12) {
              case (undefined *)0x8:
                if (pMVar5->optionsUI == (OptionsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (undefined *)0x9:
code_r0x0022c472:
                if (pMVar5->multiPlayerUI == (MultiPlayerUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (undefined *)0xa:
code_r0x0022c47a:
                if (pMVar5->propsStoreUI == (PropsStoreUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (undefined *)0xb:
code_r0x0022c482:
                if (pMVar5->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
                break;
              case (undefined *)0xc:
                if (pMVar5->readyGameUI != (ReadyGameMasterUI *)0x0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa0),7);
              (*(code *)**(undefined4 **)((int)register0x00000054 + -0x9c))
                        (*(undefined4 *)((int)register0x00000054 + -0xa0));
LAB_0022c4a0:
              return;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            ui_handler = (UIStateManager *)func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0xac) = 0x22c4ef;
            *(undefined1 **)((int)register0x00000054 + -0xb0) =
                 (undefined1 *)((int)register0x00000054 + -0x8c);
            *(undefined **)((int)register0x00000054 + -0xb4) = puVar13;
            *(undefined **)((int)register0x00000054 + -0xb8) = puVar12;
            *(MultiMenuScript **)((int)register0x00000054 + -0xbc) = pMVar5;
            *(undefined4 *)((int)register0x00000054 + -0xc0) = 0;
            __this_09 = (MessageBoxUI *)0x141e858;
            if (cRam0141e858 == '\0') {
              uVar4 = func_0x00e8e7f8(0xcd);
              *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
              uVar4 = func_0x00e8e7f8(0x318);
              *(undefined4 *)PTR_DAT_0127e7f0 = uVar4;
              uVar4 = func_0x00e8e7f8(0x123);
              *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
              cRam0141e858 = '\x01';
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (__this_02 == (GameApp *)0x0) goto LAB_0022c6d0;
            __this_09 = (MessageBoxUI *)0x0;
            __this_03 = GameApp::GetNetworkManager(__this_02,(void *)0x0);
            ui_handler[1].monitor = __this_03;
            if (__this_03 == (NetworkManager *)0x0) {
              return;
            }
            bVar1 = NetworkManager::get_IsDisconnected(__this_03,(void *)0x0);
            if (bVar1) {
LAB_0022c5a6:
              if (ui_handler[2].monitor == (void *)0x0) {
                __this_04 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_04,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  __this_09 = (MessageBoxUI *)0x0;
                  if (__this_04 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(__this_04,(void *)0x0);
                }
                puVar13 = PTR_DAT_0127e7f0;
                __this_05 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor((UIPanelX *)__this_05,(void *)0x0);
                __this_05->stateMgr = ui_handler;
                ui_handler[2].monitor = __this_05;
                __this_09 = (MessageBoxUI *)0x0;
                if (__this_05 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::Create(__this_05,method_03);
                  __this_09 = ui_handler[2].monitor;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar14 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
                  iVar10 = *(int *)puVar13;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar10 = *(int *)puVar13;
                  }
                  if ((__this_09 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateConfirm
                                (__this_09,pSVar14,*(byte *)(*(int *)(iVar10 + 0x50) + 0x2e),
                                 *(byte *)(*(int *)(iVar10 + 0x50) + 8),
                                 *(void **)((int)register0x00000054 + -0xcc)),
                     ui_handler[2].monitor != (void *)0x0)) {
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -200),0xe);
                    (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc4))
                              (*(undefined4 *)((int)register0x00000054 + -200));
                    if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                      __this_09 = ui_handler[2].monitor;
                      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -200),6);
                      (*(code *)**(undefined4 **)((int)register0x00000054 + -0xc4))
                                (*(undefined4 *)((int)register0x00000054 + -200),__this_09);
                      if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                        UIManager::SetUIHandler(ui_handler->m_UIPopupManager,ui_handler,(void *)0x0)
                        ;
                        return;
                      }
                    }
                  }
                }
                goto LAB_0022c6d0;
              }
            }
            else {
              if (ui_handler[1].monitor == (NetworkManager *)0x0) goto LAB_0022c6d0;
              bVar1 = NetworkManager::IsConnected(ui_handler[1].monitor,(void *)0x0);
              if (!bVar1) goto LAB_0022c5a6;
            }
            if (ui_handler[1].monitor != (NetworkManager *)0x0) {
              bVar1 = NetworkManager::get_IsDisconnected(ui_handler[1].monitor,(void *)0x0);
              if (bVar1) {
                return;
              }
              if (ui_handler[1].monitor != (NetworkManager *)0x0) {
                bVar1 = NetworkManager::get_IsDisplayErrorBox(ui_handler[1].monitor,(void *)0x0);
                if (bVar1) {
                  return;
                }
                if (ui_handler[1].monitor != (NetworkManager *)0x0) {
                  NetworkManager::ProcessReceivedPackets(ui_handler[1].monitor,(void *)0x0);
                  return;
                }
              }
            }
LAB_0022c6d0:
            __this_06 = (UIStateManager *)func_0x00e899f0();
            *(undefined4 *)((int)register0x00000054 + -0xd0) = 0x22c6d5;
            piVar16 = (int *)((int)register0x00000054 + -0xd4);
            *piVar16 = (int)((int)register0x00000054 + -0xb0);
            *(undefined4 *)((int)register0x00000054 + -0xd8) = ui_handler;
            if ((__this_06[2].monitor != (UIControl *)0x0) &&
               (bVar1 = UIControl::get_Visible(__this_06[2].monitor,(void *)0x0), bVar1)) {
              return;
            }
            iVar10 = UIStateManager::FrGetCurrentPhase(__this_06,(void *)0x0);
            if ((iVar10 == 9) &&
               (__this_07 = (MultiPlayerUI *)__this_06[1].m_UnityRuntimeReferenceData.instanceID,
               __this_07 != (MultiPlayerUI *)0x0)) {
              MultiPlayerUI::OnGUI(__this_07,method_04);
            }
            iVar10 = UIStateManager::FrGetCurrentPhase(__this_06,(void *)0x0);
            if (iVar10 != 0xc) {
              return;
            }
            pvVar8 = __this_06[1].m_UnityRuntimeReferenceData.cachedPtr;
            if (pvVar8 == (void *)0x0) {
              return;
            }
            uVar4 = *(undefined4 *)((int)register0x00000054 + -0xd8);
            *(undefined4 *)((int)register0x00000054 + -0xd0) =
                 *(undefined4 *)((int)register0x00000054 + -0xd0);
            *piVar16 = *piVar16;
            *(undefined **)((int)register0x00000054 + -0xd8) = puVar13;
            *(MessageBoxUI **)((int)register0x00000054 + -0xdc) = __this_09;
            *(undefined4 *)((int)register0x00000054 + -0xe0) = uVar4;
            *(undefined4 *)((int)register0x00000054 + -0xe4) = unaff_r11;
            *(undefined4 *)((int)register0x00000054 + -0xe8) = unaff_r10;
            *(System_String **)((int)register0x00000054 + -0xec) = pSVar14;
            pvVar11 = (void *)0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar6 != (Res2DManager *)0x0) {
              pvVar11 = pRVar6->vUI;
            }
            if (pRVar6 != (Res2DManager *)0x0 && pvVar11 != (void *)0x0) {
              if (*(uint *)((int)pvVar11 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar1 = *(int *)((int)pvVar11 + 0x28) == 0;
              __this_00 = (UIControl *)0x0;
              if (!bVar1) {
                __this_00 = *(UIControl **)((int)pvVar8 + 0x28);
              }
              if (bVar1 || __this_00 == (UIControl *)0x0) {
                return;
              }
              bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
              if (!bVar1) {
                return;
              }
              if (*(int *)((int)pvVar8 + 0x28) != 0) {
                if (*(int *)(*(int *)((int)pvVar8 + 0x28) + 0x50) == 0) {
                  return;
                }
                x = (UnityEngine_Object *)
                    func_0x001ce94c(*(undefined4 *)((int)pvVar8 + 8),*(undefined4 *)PTR_DAT_0127ee58
                                   );
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                iVar10 = *(int *)((int)pvVar8 + 0x28);
                if (iVar10 != 0) {
                  iVar7 = 0;
                  *(undefined **)((int)register0x00000054 + -0xf8) = PTR_DAT_0127c380;
                  *(undefined **)((int)register0x00000054 + -0xfc) = PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar10 + 0x50) == 0) break;
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xf4),0x14);
                    iVar10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0xf0))
                                       (*(undefined4 *)((int)register0x00000054 + -0xf4));
                    if (iVar10 <= iVar7) {
                      return;
                    }
                    iVar2 = *(int *)((int)pvVar8 + 0x28);
                    iVar10 = extraout_r2;
                    if (iVar2 != 0) {
                      iVar10 = *(int *)(iVar2 + 0x50);
                    }
                    if (iVar2 == 0 || iVar10 == 0) break;
                    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xf4),0x1f);
                    iVar10 = (*(code *)**(undefined4 **)((int)register0x00000054 + -0xf0))
                                       (*(undefined4 *)((int)register0x00000054 + -0xf4),iVar7);
                    UVar17.m_YMin = (float)extraout_var._0_4_;
                    UVar17.m_Width = (float)extraout_var._4_4_;
                    UVar17.m_Height = (float)extraout_var._8_4_;
                    UVar17.m_XMin = extraout_s0;
                    if (iVar10 == 0) break;
                    pSVar14 = *(System_String **)(iVar10 + 0x44);
                    if (((*(byte *)(**(int **)((int)register0x00000054 + -0xf8) + 0xad) & 1) != 0)
                       && (*(int *)(**(int **)((int)register0x00000054 + -0xf8) + 0x60) == 0)) {
                      UVar17.m_XMin = (float)func_0x00e97f1c();
                      UVar17.m_YMin = (float)extraout_var_00._0_4_;
                      UVar17.m_Width = (float)extraout_var_00._4_4_;
                      UVar17.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar14 == (System_String *)0x0) break;
                    bVar1 = System.String::Equals
                                      (pSVar14,(System_String *)
                                               **(undefined4 **)
                                                 (**(int **)((int)register0x00000054 + -0xf8) + 0x50
                                                 ),(void *)0x0);
                    if (!bVar1) {
                      pUVar3 = (UnityEngine_GUIStyle *)0x0;
                      if (x != (UnityEngine_Object *)0x0) {
                        pUVar3 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID
                        ;
                      }
                      if (x == (UnityEngine_Object *)0x0 || pUVar3 == (UnityEngine_GUIStyle *)0x0)
                      break;
                      UnityEngine.GUIStyle::set_alignment(pUVar3,3,(void *)0x0);
                      uVar4 = *(undefined4 *)(iVar10 + 0x44);
                      pSVar14 = *(System_String **)(iVar10 + 0x48);
                      pUVar3 = *(UnityEngine_GUIStyle **)(iVar10 + 0x4c);
                      pvVar11 = *(void **)(iVar10 + 0x50);
                      uVar15 = *(undefined4 *)(iVar10 + 0x54);
                      iVar10 = x[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(**(int **)((int)register0x00000054 + -0xfc) + 0xad) & 1) != 0)
                         && (*(int *)(**(int **)((int)register0x00000054 + -0xfc) + 0x60) == 0)) {
                        *(int *)((int)register0x00000054 + -0x10c) = iVar10;
                        *(System_String **)((int)register0x00000054 + -0x100) = pSVar14;
                        *(UnityEngine_GUIStyle **)((int)register0x00000054 + -0x104) = pUVar3;
                        *(void **)((int)register0x00000054 + -0x108) = pvVar11;
                        UVar17.m_XMin = (float)func_0x00e97f1c();
                        UVar17.m_YMin = (float)extraout_var_01._0_4_;
                        UVar17.m_Width = (float)extraout_var_01._4_4_;
                        UVar17.m_Height = (float)extraout_var_01._8_4_;
                        iVar10 = *(int *)((int)register0x00000054 + -0x10c);
                        pvVar11 = *(void **)((int)register0x00000054 + -0x108);
                        pUVar3 = *(UnityEngine_GUIStyle **)((int)register0x00000054 + -0x104);
                        pSVar14 = *(System_String **)((int)register0x00000054 + -0x100);
                      }
                      *(undefined4 *)((int)register0x00000054 + -0x11c) = uVar15;
                      *(undefined4 *)((int)register0x00000054 + -0x118) = uVar4;
                      *(int *)((int)register0x00000054 + -0x114) = iVar10;
                      *(undefined4 *)((int)register0x00000054 + -0x110) = 0;
                      UnityEngine.GUI::Label((void *)0x0,UVar17,pSVar14,pUVar3,pvVar11);
                    }
                    iVar10 = *(int *)((int)pvVar8 + 0x28);
                    iVar7 = iVar7 + 1;
                  } while (iVar10 != 0);
                }
              }
            }
            func_0x00e899f0();
            return;
          }
          break;
        default:
          goto LAB_0022c2e4;
        }
      }
code_r0x0022c2d4:
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x84),6);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x80))
                (*(undefined4 *)((int)register0x00000054 + -0x84));
LAB_0022c2e4:
      return;
    case (undefined *)0x22bf7c:
      if (__this->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022bf86;
      }
      break;
    case (undefined *)0x22bf86:
code_r0x0022bf86:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase_00 = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize((void *)0x0,2,phase_00,(void *)0x0);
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
    case (undefined *)0x22bfb0:
      if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      phase_00 = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (__this->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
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
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (__this->multiPlayerUI == (MultiPlayerUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (__this->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (__this->extraUI == (ExtraUI *)0x0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (__this->readyGameUI == (ReadyGameMasterUI *)0x0) {
        unaff_lr = 0x22c041;
        uVar18 = func_0x00e899f0();
        ui = (UnitUI *)((ulonglong)uVar18 >> 0x20);
        pMVar5 = (MultiMenuScript *)uVar18;
        iVar10 = extraout_r2_00;
        unaff_r4 = __this;
        unaff_r5 = phase;
        unaff_r6 = 0x141e850;
        unaff_r7 = auStack_3c + 0x34;
        register0x00000054 = (BADSPACEBASE *)&uStack_1c;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStack_1c,5);
  (*(code *)*uStack_18)(uStack_1c);
LAB_0022c038:
  return;
}
