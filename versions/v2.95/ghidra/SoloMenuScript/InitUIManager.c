// SoloMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SoloMenuScript__InitUIManager (SoloMenuScript_o* __this, const MethodInfo* method);
// RVA 0x260c38

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SoloMenuScript::InitUIManager(SoloMenuScript *__this,void *method)

{
  char cVar1;
  ulonglong uVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  Res2DManager *pRVar6;
  UnityEngine_GameObject *__this_00;
  UIManager *pUVar7;
  int iVar8;
  SoloMenuScript *__this_01;
  void *pvVar9;
  UIStateManager *__this_02;
  uint uVar10;
  void *method_00;
  char *pcVar11;
  byte phase;
  void *pvVar12;
  void *extraout_r2;
  int iVar13;
  UnitUI *pUVar14;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  UIImage *pUVar15;
  UnitUI *unaff_r6;
  undefined4 *******pppppppuVar16;
  undefined4 unaff_r8;
  void *unaff_r10;
  void *unaff_r11;
  void **ppvVar17;
  code *pcVar18;
  UnityEngine_Rect UVar19;
  UnityEngine_Color UVar20;
  undefined1 auVar21 [16];
  undefined1 extraout_var [12];
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auStackY_118 [136];
  undefined1 auStackY_90 [32];
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  SoloMenuScript *pSStackY_68;
  SoloMenuScript *pSStackY_64;
  UIImage *pUStackY_60;
  undefined4 *******pppppppuStackY_5c;
  code *pcStackY_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [3];
  void *pvStack_38;
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 ******ppppppuStack_20;
  
  pUVar15 = (UIImage *)0x141ecd0;
  if (cRam0141ecd0 == '\0') {
    uVar5 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
    uVar5 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar5;
    cRam0141ecd0 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar6 == (Res2DManager *)0x0) {
LAB_00264e26:
    func_0x00e899f0();
LAB_00264e2a:
    __this->m_UIManager = (UIManager *)pUVar15;
  }
  else {
    Res2DManager::Init(pRVar6,0x16,(void *)0x0);
    __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_00264e26;
    pUVar15 = (UIImage *)0x0;
    pUVar7 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (__this_00,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar7 == (UIManager *)0x0) goto LAB_00264e2a;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar7->klass + 0xa8);
    pUVar14 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar14) ||
       (*(int *)(*(int *)((int)pUVar7->klass + 0x58) + (int)pUVar14 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_00264e2a;
    __this->m_UIManager = pUVar7;
    if (pUVar7 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar7,0x18,1,false,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
        pUVar7 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
        __this->m_UIPopupManager = pUVar7;
        pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar6 != (Res2DManager *)0x0) {
          pUVar15 = pRVar6->vUI;
        }
        if (pRVar6 != (Res2DManager *)0x0 && pUVar15 != (UIImage *)0x0) {
          if ((void *)pUVar15->m_Id < (void *)0x17) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r6 = (UnitUI *)pUVar15[1].m_ClipRect.m_Width;
          pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          unaff_r11 = (void *)0x0;
          UIImage::_ctor(pUVar15,(void *)0x0);
          if (pUVar15 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar15,unaff_r6,0,0,(void *)0x0);
            UVar19 = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar15);
            UIImage::set_Rect(pUVar15,UVar19,apvStack_34[0]);
            UVar20 = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
            UIImage::SetColor(pUVar15,UVar20,apvStack_44[0]);
            unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            auVar21._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            uStack_48 = 0;
            auVar21._8_8_ = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            pvStack_4c = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar21._0_8_,(float)auVar21._8_8_,(float)((ulonglong)auVar21._8_8_ >> 0x20),
                       &pvStack_4c);
            UIImage::SetSize(pUVar15,auVar21._0_8_,pvStack_4c);
            unaff_r10 = pvStack_38;
            if (__this->m_UIManager != (UIManager *)0x0) {
              func_0x00e97d5c(&fStack_24,6);
              (*(code *)*ppppppuStack_20)(fStack_24,pUVar15);
              return;
            }
          }
        }
      }
      goto LAB_00264e26;
    }
  }
  uVar22 = func_0x00e899f0();
  uVar10 = (uint)(uVar22 >> 0x20);
  __this_01 = (SoloMenuScript *)uVar22;
  pcStackY_58 = FrInit + 1;
  ppvVar17 = (void **)&uStackY_70;
  pvVar12 = extraout_r3;
  pSStackY_68 = __this;
  pSStackY_64 = (SoloMenuScript *)pUVar15;
  pUStackY_60 = (UIImage *)unaff_r6;
  pppppppuStackY_5c = apvStack_34 + 0xb;
  if (cRam0141ecd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar5;
    cRam0141ecd4 = '\x01';
    pvVar12 = extraout_r3_00;
  }
  if (uVar22 < 0x600000000) {
LAB_00264ea6:
    switch(&UNK_00264eaa + (uint)(byte)(&UNK_00264eaa)[uVar10] * 2) {
    case (undefined *)0x264eb0:
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) {
code_r0x00264fe8:
        func_0x00e899f0();
        goto code_r0x00264fec;
      }
      Res2DManager::SetResUI(pRVar6,0xe,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,0x13,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,3,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,7,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,8,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,0x11,(void *)0x0);
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 == (Res2DManager *)0x0) goto code_r0x00264fe8;
      Res2DManager::SetResUI(pRVar6,0x15,(void *)0x0);
      uVar2 = CONCAT44(pSStackY_64,pSStackY_68);
      uVar23 = uVar22 & 0xffffffff;
      pvVar12 = (void *)0x64;
      ppvVar17 = apvStack_44 + -4;
      pUVar15 = pUStackY_60;
      pppppppuVar16 = pppppppuStackY_5c;
      pcVar18 = pcStackY_58;
SoloMenuScript_StartLoading:
      pUVar14 = (UnitUI *)(uVar23 >> 0x20);
      ppvVar17[-1] = pcVar18;
      ppvVar17[-2] = pppppppuVar16;
      ppvVar17[-3] = pUVar15;
      *(ulonglong *)(ppvVar17 + -5) = uVar2;
      ppvVar17[-6] = (void *)unaff_r8;
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar6,(byte)(uVar23 >> 0x20),(int)pvVar12,(void *)0x0);
        ppvVar17[-8] = (void *)0x0;
        ppvVar17[-7] = (void *)0x0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)uVar23,1,false,true,*(bool *)(ppvVar17 + -8),ppvVar17[-7]);
        return;
      }
      pvVar9 = (void *)func_0x00e899f0();
      ppvVar17[-9] = FrFreeGotoShop + 1;
      ppvVar17[-10] = ppvVar17 + -2;
      ppvVar17[-0xb] = pUVar14;
      ppvVar17[-0xc] = pvVar12;
      ppvVar17[-0xd] = (UIStateManager *)uVar23;
      ppvVar17[-0xe] = unaff_r11;
      ppvVar17[-0xf] = unaff_r10;
      pUVar15 = (UIImage *)0x141ece0;
      if (cRam0141ece0 == '\0') {
        uVar5 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
        uVar5 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar5;
        cRam0141ece0 = '\x01';
      }
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar6 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar6,3,true,(void *)0x0);
        if (*(UIManager **)((int)pvVar9 + 0x24) != (UIManager *)0x0) {
          UIManager::Destory(*(UIManager **)((int)pvVar9 + 0x24),(void *)0x0);
          if (*(UIManager **)((int)pvVar9 + 0x24) != (UIManager *)0x0) {
            UIManager::RemoveAll(*(UIManager **)((int)pvVar9 + 0x24),(void *)0x0);
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)((int)pvVar9 + 0x28),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar4) {
              if (*(UIManager **)((int)pvVar9 + 0x28) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)((int)pvVar9 + 0x28),(void *)0x0);
                if (*(UIManager **)((int)pvVar9 + 0x28) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)((int)pvVar9 + 0x28),(void *)0x0);
                  goto LAB_002650fe;
                }
              }
            }
            else {
LAB_002650fe:
              pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar6 != (Res2DManager *)0x0) {
                pUVar15 = pRVar6->vUI;
              }
              if (pRVar6 != (Res2DManager *)0x0 && pUVar15 != (UIImage *)0x0) {
                if ((uint)pUVar15->m_Id < 0x17) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pUVar14 = (UnitUI *)pUVar15[1].m_ClipRect.m_Width;
                pUVar15 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                UIImage::_ctor(pUVar15,(void *)0x0);
                if (pUVar15 != (UIImage *)0x0) {
                  ppvVar17[-0x1d] = (void *)0x0;
                  UIImage::AddObject(pUVar15,pUVar14,0,0,ppvVar17[-0x1d]);
                  UVar19 = UIImage::GetObjectRect((UIImage *)(ppvVar17 + -0x15),pUVar15);
                  ppvVar17[-0x1d] = ppvVar17[-0x12];
                  ppvVar17[-0x1c] = (void *)0x0;
                  UIImage::set_Rect(pUVar15,UVar19,ppvVar17[-0x15]);
                  UVar20 = UnityEngine.Color::get_black(ppvVar17 + -0x19,(void *)0x0);
                  ppvVar17[-0x1d] = ppvVar17[-0x16];
                  ppvVar17[-0x1c] = (void *)0x0;
                  UIImage::SetColor(pUVar15,UVar20,ppvVar17[-0x19]);
                  pUVar14 = (UnitUI *)PTR_DAT_0127ccd8;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    UVar20.r = (float)func_0x00e97f1c();
                    UVar20.g = (float)extraout_var._0_4_;
                    UVar20.b = (float)extraout_var._4_4_;
                    UVar20.a = (float)extraout_var._8_4_;
                  }
                  ppvVar17[-0x1a] = (void *)0x0;
                  ppvVar17[-0x1b] = (void *)0x0;
                  UnityEngine.Vector2::_ctor(UVar20._0_8_,UVar20.b,UVar20.a,ppvVar17 + -0x1b);
                  UIImage::SetSize(pUVar15,UVar20._0_8_,ppvVar17[-0x1b]);
                  if (*(int *)((int)pvVar9 + 0x24) != 0) {
                    func_0x00e97d5c(ppvVar17 + -0x11,6);
                    (**(code **)ppvVar17[-0x10])(ppvVar17[-0x11],pUVar15);
                    return;
                  }
                }
              }
            }
          }
        }
      }
      uVar22 = func_0x00e899f0();
      uVar10 = (uint)(uVar22 >> 0x20);
      iVar8 = (int)uVar22;
      ppvVar17[-0x1e] = (void *)0x2651f3;
      ppvVar17[-0x1f] = ppvVar17 + -10;
      if (uVar22 < 0x600000000) {
LAB_0026521e:
        iVar8 = (int)uVar22;
        switch(&UNK_00265222 + (uint)(byte)(&UNK_00265222)[(int)(uVar22 >> 0x20)] * 2) {
        case (undefined *)0x265228:
          if (*(int *)(iVar8 + 0x4c) != 0) goto code_r0x00265250;
          iVar8 = func_0x00e899f0();
          break;
        case (undefined *)0x265230:
          break;
        default:
          goto LAB_00265260;
        }
        if (*(int *)(iVar8 + 0x40) == 0) {
          iVar8 = func_0x00e899f0();
code_r0x00265238:
          if (*(int *)(iVar8 + 0x44) == 0) {
            iVar8 = func_0x00e899f0();
            goto code_r0x00265240;
          }
        }
      }
      else {
        if ((uVar10 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar10) {
        case 8:
          if (*(int *)(iVar8 + 0x48) == 0) {
            uVar22 = func_0x00e899f0();
            goto LAB_0026521e;
          }
          break;
        default:
          goto LAB_00265260;
        case 10:
          goto code_r0x00265238;
        case 0xb:
code_r0x00265240:
          if (*(int *)(iVar8 + 0x50) == 0) {
            iVar8 = func_0x00e899f0();
            goto code_r0x0026524a;
          }
          break;
        case 0xd:
code_r0x0026524a:
          if (*(int *)(iVar8 + 0x34) == 0) {
            uVar22 = func_0x00e899f0();
            uVar10 = (uint)(uVar22 >> 0x20);
            __this_02 = (UIStateManager *)uVar22;
            ppvVar17[-0x22] = FrUpdate + 1;
            ppvVar17[-0x23] = ppvVar17 + -0x1f;
            ppvVar17[-0x24] = pUVar14;
            ppvVar17[-0x25] = pUVar15;
            ppvVar17[-0x26] = pvVar9;
            if (cRam0141ecd8 == '\0') {
              uVar5 = func_0x00e8e7f8(0x3c3);
              *(undefined4 *)PTR_DAT_0127eed8 = uVar5;
              cRam0141ecd8 = '\x01';
            }
            if (0x5ffffffff < uVar22) {
              if ((uVar10 & 0xfffffffe) == 6) {
                return;
              }
              switch(uVar10) {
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
                iVar8._0_1_ = __this_02[1].bIgnorePrevious;
                iVar8._1_1_ = __this_02[1].bChangePhase;
                iVar8._2_2_ = *(undefined2 *)&__this_02[1].field_0x22;
                if (iVar8 == 0) goto code_r0x00265414;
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
              func_0x00e97d5c(ppvVar17 + -0x28,7);
              (**(code **)ppvVar17[-0x27])(ppvVar17[-0x28]);
LAB_002653cc:
              return;
            }
LAB_002652e0:
            switch(&UNK_002652ea + uVar10 * 4) {
            case (undefined *)0x2652ea:
              iVar8 = 0xd;
              ppvVar17[-0x2a] = (void *)0x0;
              bVar4 = false;
              ppvVar17[-0x29] = (void *)0x0;
code_r0x0026530e:
              UIStateManager::FrGoToPhase
                        (__this_02,iVar8,bVar4,false,*(bool *)(ppvVar17 + -0x2a),ppvVar17[-0x29]);
              return;
            case (undefined *)0x2652ee:
              iVar13._0_1_ = __this_02[1].bPhaseInit;
              iVar13._1_1_ = __this_02[1].bSkipPhase;
              iVar13._2_1_ = __this_02[1].bSkipInit;
              iVar13._3_1_ = __this_02[1].bSkipClose;
              if (iVar13 != 0) {
                func_0x00e97d5c(ppvVar17 + -0x28,7);
                (**(code **)ppvVar17[-0x27])(ppvVar17[-0x28]);
                iVar8 = UIStateManager::FrGetPreviousPhase(__this_02,(void *)0x0);
                puVar3 = PTR_DAT_0127eed8;
                if (iVar8 != 0) {
                  return;
                }
                cVar1 = *(char *)&__this_02[1].m_UIPopupManager;
                iVar8 = *(int *)PTR_DAT_0127eed8;
                if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  iVar8 = *(int *)puVar3;
                }
                pcVar11 = *(char **)(iVar8 + 0x50);
                if (cVar1 == *pcVar11) {
                  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar6 != (Res2DManager *)0x0) {
                    bVar4 = Res2DManager::LoadResPro(pRVar6,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    iVar8 = *(int *)puVar3;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar8 = *(int *)puVar3;
                    }
                    *(undefined1 *)&__this_02[1].m_UIPopupManager =
                         *(undefined1 *)(*(int *)(iVar8 + 0x50) + 1);
                    return;
                  }
                }
                else {
                  cVar1 = *(char *)&__this_02[1].m_UIPopupManager;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    pcVar11 = *(char **)(*(int *)puVar3 + 0x50);
                  }
                  if (cVar1 != pcVar11[1]) {
                    return;
                  }
                  if (*(LoadingUI **)&__this_02[1].bPhaseInit != (LoadingUI *)0x0) {
                    bVar4 = LoadingUI::FadeOutComplete
                                      (*(LoadingUI **)&__this_02[1].bPhaseInit,(void *)0x0);
                    if (!bVar4) {
                      return;
                    }
                    iVar8 = UIStateManager::FrGetPreviousPhase(__this_02,(void *)0x0);
                    ppvVar17[-0x2a] = (void *)0x0;
                    ppvVar17[-0x29] = (void *)0x0;
                    bVar4 = true;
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
      func_0x00e97d5c(ppvVar17 + -0x21,6);
      (**(code **)ppvVar17[-0x20])(ppvVar17[-0x21]);
LAB_00265260:
      return;
    case (undefined *)0x264f54:
      if (__this_01->loadingUI == (LoadingUI *)0x0) {
        func_0x00e899f0();
        pvVar12 = extraout_r3_02;
        goto code_r0x00264f5e;
      }
      break;
    case (undefined *)0x264f5e:
code_r0x00264f5e:
      pvVar9 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
        pvVar9 = (void *)func_0x00e97f1c();
        pvVar12 = extraout_r3_03;
      }
      phase = 3;
code_r0x00264fac:
      UIConstant::GotoShopAndCustomize(pvVar9,1,phase,pvVar12);
      FrFreeGotoShop(__this_01,method_00);
      uVar5 = *(undefined4 *)PTR_DAT_0127e698;
      pUStackY_60 = (UIImage *)pSStackY_64;
      pSStackY_64 = pSStackY_68;
      if (pcRam01424900 == (code *)0x0) {
        pcRam01424900 =
             (code *)func_0x00e8c184("UnityEngine.Application::LoadLevelAsync(System.String,System.Int32,System.Boolean,System.Boolean)"
                                     ,uVar5,0);
      }
                    /* WARNING: Could not recover jumptable at 0x00519448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424900)(uVar5,0xffffffff,0,1);
      return;
    case (undefined *)0x264f86:
      pvVar9 = *(void **)PTR_DAT_0127ccd8;
      if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
        pvVar9 = (void *)func_0x00e97f1c();
        pvVar12 = extraout_r3_04;
      }
      phase = 4;
      goto code_r0x00264fac;
    case (undefined *)0x264fd2:
      if (__this_01->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fda;
      }
      break;
    case (undefined *)0x265002:
      goto LAB_00265002;
    }
  }
  else {
    if ((uVar10 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar10) {
    case 8:
      if (__this_01->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        pvVar12 = extraout_r3_01;
        goto LAB_00264ea6;
      }
      break;
    default:
      goto LAB_00265002;
    case 10:
code_r0x00264fda:
      if (__this_01->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x00264fe2;
      }
      break;
    case 0xb:
code_r0x00264fe2:
      if (__this_01->extraUI == (ExtraUI *)0x0) goto code_r0x00264fe8;
      break;
    case 0xd:
code_r0x00264fec:
      if (__this_01->stageChoiseUI == (StageChoiseUI *)0x0) {
        uVar23 = func_0x00e899f0();
        pvVar12 = extraout_r2;
        pUVar15 = (UIImage *)(UnitUI *)0x141ecd4;
        pppppppuVar16 = &pppppppuStackY_5c;
        pcVar18 = (code *)&UNK_0026500b;
        uVar2 = uVar22;
        goto SoloMenuScript_StartLoading;
      }
    }
  }
  func_0x00e97d5c(&uStackY_70,5);
  (*(code *)*puStackY_6c)(uStackY_70);
LAB_00265002:
  return;
}
