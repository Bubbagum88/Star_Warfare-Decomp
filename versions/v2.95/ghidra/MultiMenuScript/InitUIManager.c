// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__InitUIManager (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x227bdc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::InitUIManager(MultiMenuScript *__this,void *method)

{
  bool bVar1;
  UIControl *__this_00;
  UnityEngine_Object *x;
  int iVar2;
  UnityEngine_GUIStyle *pUVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UnityEngine_GameObject *__this_01;
  UIManager *pUVar6;
  int iVar7;
  MultiMenuScript *pMVar8;
  void *pvVar9;
  TimeManager *__this_02;
  UIStateManager *ui_handler;
  GameApp *__this_03;
  NetworkManager *__this_04;
  FadeAnimationScript *__this_05;
  MessageBoxUI *__this_06;
  UIStateManager *__this_07;
  MultiPlayerUI *__this_08;
  uint uVar10;
  void *method_00;
  void *method_01;
  byte *method_02;
  void *method_03;
  void *method_04;
  byte phase;
  int extraout_r2;
  void *pvVar11;
  void *extraout_r2_00;
  UnitUI *pUVar12;
  void *pvVar13;
  UIImage *pUVar14;
  undefined *puVar15;
  MessageBoxUI *__this_09;
  int iVar16;
  UnitUI *unaff_r6;
  undefined *puVar17;
  undefined4 *******pppppppuVar18;
  undefined4 unaff_r8;
  System_String *pSVar19;
  void *pvVar20;
  void *unaff_r10;
  void *unaff_r11;
  void **ppvVar21;
  code *pcVar22;
  void **ppvVar23;
  float extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect UVar24;
  UnityEngine_Color UVar25;
  undefined1 auVar26 [16];
  undefined1 extraout_var_02 [12];
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined1 auStackY_118 [136];
  undefined1 auStackY_90 [32];
  undefined4 uStackY_70;
  undefined4 *puStackY_6c;
  MultiMenuScript *pMStackY_68;
  MultiMenuScript *pMStackY_64;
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
  
  pUVar14 = (UIImage *)0x141e84c;
  if (cRam0141e84c == '\0') {
    uVar4 = func_0x00e8e7f8(0x3cb);
    *(undefined4 *)PTR_DAT_0127efa0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x501);
    *(undefined4 *)PTR_DAT_0127f1dc = uVar4;
    cRam0141e84c = '\x01';
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
LAB_0022bdf4:
    func_0x00e899f0();
LAB_0022bdf8:
    __this->m_UIManager = (UIManager *)pUVar14;
  }
  else {
    Res2DManager::Init(pRVar5,0x16,(void *)0x0);
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) goto LAB_0022bdf4;
    Res2DManager::LoadImmediately(pRVar5,0x17,(void *)0x0);
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) goto LAB_0022bdf4;
    pUVar14 = (UIImage *)0x0;
    pUVar6 = (UIManager *)
             UnityEngine.GameObject::AddComponent
                       (__this_01,*(System_String **)PTR_DAT_0127f1dc,(void *)0x0);
    if (pUVar6 == (UIManager *)0x0) goto LAB_0022bdf8;
    unaff_r6 = (UnitUI *)(uint)*(byte *)((int)pUVar6->klass + 0xa8);
    pUVar12 = (UnitUI *)(uint)*(byte *)(*(int *)PTR_DAT_0127efa0 + 0xa8);
    if ((unaff_r6 < pUVar12) ||
       (*(int *)(*(int *)((int)pUVar6->klass + 0x58) + (int)pUVar12 * 4 + -4) !=
        *(int *)PTR_DAT_0127efa0)) goto LAB_0022bdf8;
    __this->m_UIManager = pUVar6;
    if (pUVar6 != (UIManager *)0x0) {
      UIManager::SetParameter(pUVar6,0x18,1,false,(void *)0x0);
      if (__this->m_UIManager != (UIManager *)0x0) {
        pUVar14 = (UIImage *)0x0;
        UIManager::SetUIHandler(__this->m_UIManager,__this,(void *)0x0);
        pUVar6 = UIStateManager::GetPopup((UIStateManager *)__this,(void *)0x0);
        __this->m_UIPopupManager = pUVar6;
        if (pUVar6 != (UIManager *)0x0) {
          UIManager::SetParameter(pUVar6,0x18,3,false,(void *)0x0);
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 != (Res2DManager *)0x0) {
            pUVar14 = pRVar5->vUI;
          }
          if (pRVar5 != (Res2DManager *)0x0 && pUVar14 != (UIImage *)0x0) {
            if ((void *)pUVar14->m_Id < (void *)0x17) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            unaff_r6 = (UnitUI *)pUVar14[1].m_ClipRect.m_Width;
            pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
            unaff_r11 = (void *)0x0;
            UIImage::_ctor(pUVar14,(void *)0x0);
            if (pUVar14 != (UIImage *)0x0) {
              UIImage::AddObject(pUVar14,unaff_r6,0,0,(void *)0x0);
              UVar24 = UIImage::GetObjectRect((UIImage *)apvStack_34,pUVar14);
              UIImage::set_Rect(pUVar14,UVar24,apvStack_34[0]);
              UVar25 = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
              UIImage::SetColor(pUVar14,UVar25,apvStack_44[0]);
              unaff_r6 = (UnitUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              auVar26._0_8_ = (UnityEngine_Vector2)FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20)
              ;
              uStack_48 = 0;
              auVar26._8_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pvStack_4c = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (auVar26._0_8_,(float)auVar26._8_8_,
                         (float)((ulonglong)auVar26._8_8_ >> 0x20),&pvStack_4c);
              UIImage::SetSize(pUVar14,auVar26._0_8_,pvStack_4c);
              unaff_r10 = pvStack_38;
              if (__this->m_UIManager != (UIManager *)0x0) {
                func_0x00e97d5c(&fStack_24,6);
                (*(code *)*ppppppuStack_20)(fStack_24,pUVar14);
                return;
              }
            }
          }
        }
      }
      goto LAB_0022bdf4;
    }
  }
  uVar27 = func_0x00e899f0();
  uVar10 = (uint)(uVar27 >> 0x20);
  pMVar8 = (MultiMenuScript *)uVar27;
  pcStackY_58 = (code *)0x22bdff;
  ppvVar21 = (void **)&uStackY_70;
  pMStackY_68 = __this;
  pMStackY_64 = (MultiMenuScript *)pUVar14;
  pUStackY_60 = (UIImage *)unaff_r6;
  pppppppuStackY_5c = apvStack_34 + 0xb;
  if (cRam0141e850 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar4;
    cRam0141e850 = '\x01';
  }
  if (uVar27 < 0x600000000) {
LAB_0022be76:
    switch(&UNK_0022be7a + (uint)(byte)(&UNK_0022be7a)[uVar10] * 2) {
    case (undefined *)0x22be80:
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) {
code_r0x0022c01e:
        func_0x00e899f0();
        goto code_r0x0022c022;
      }
      Res2DManager::SetResUI(pRVar5,0xe,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x13,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,4,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,5,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,6,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,7,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,8,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x11,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x15,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x1b,(void *)0x0);
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 == (Res2DManager *)0x0) goto code_r0x0022c01e;
      Res2DManager::SetResUI(pRVar5,0x17,(void *)0x0);
      uVar29 = CONCAT44(pMStackY_64,pMStackY_68);
      uVar28 = uVar27 & 0xffffffff;
      pvVar11 = (void *)0x64;
      ppvVar21 = apvStack_44 + -4;
      pUVar14 = pUStackY_60;
      pppppppuVar18 = pppppppuStackY_5c;
      pcVar22 = pcStackY_58;
code_r0x0022c040:
      pUVar12 = (UnitUI *)(uVar28 >> 0x20);
      ppvVar21[-1] = pcVar22;
      ppvVar21[-2] = pppppppuVar18;
      ppvVar21[-3] = pUVar14;
      *(ulonglong *)(ppvVar21 + -5) = uVar29;
      ppvVar21[-6] = (void *)unaff_r8;
      pSVar19 = (System_String *)0x0;
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::LoadResInit(pRVar5,(byte)(uVar28 >> 0x20),(int)pvVar11,(void *)0x0);
        ppvVar21[-8] = (void *)0x0;
        ppvVar21[-7] = (void *)0x0;
        UIStateManager::FrGoToPhase
                  ((UIStateManager *)uVar28,1,false,true,*(bool *)(ppvVar21 + -8),ppvVar21[-7]);
        return;
      }
      pvVar9 = (void *)func_0x00e899f0();
      ppvVar21[-9] = FrFreeGotoShop + 1;
      ppvVar21[-10] = ppvVar21 + -2;
      ppvVar21[-0xb] = pUVar12;
      ppvVar21[-0xc] = pvVar11;
      ppvVar21[-0xd] = (UIStateManager *)uVar28;
      ppvVar21[-0xe] = unaff_r11;
      ppvVar21[-0xf] = unaff_r10;
      pUVar14 = (UIImage *)0x141e870;
      if (cRam0141e870 == '\0') {
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x123);
        *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
        cRam0141e870 = '\x01';
      }
      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar5 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar5,4,true,(void *)0x0);
        pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar5 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar5,5,true,(void *)0x0);
          pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar5 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar5,3,true,(void *)0x0);
            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar5 != (Res2DManager *)0x0) {
              Res2DManager::FreeUI(pRVar5,6,true,(void *)0x0);
              if (*(UIManager **)((int)pvVar9 + 0x24) != (UIManager *)0x0) {
                UIManager::Destory(*(UIManager **)((int)pvVar9 + 0x24),(void *)0x0);
                if (*(UIManager **)((int)pvVar9 + 0x24) != (UIManager *)0x0) {
                  UIManager::RemoveAll(*(UIManager **)((int)pvVar9 + 0x24),(void *)0x0);
                  bVar1 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar9 + 0x28),
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (bVar1) {
                    if (*(UIManager **)((int)pvVar9 + 0x28) != (UIManager *)0x0) {
                      UIManager::Destory(*(UIManager **)((int)pvVar9 + 0x28),(void *)0x0);
                      if (*(UIManager **)((int)pvVar9 + 0x28) != (UIManager *)0x0) {
                        UIManager::RemoveAll(*(UIManager **)((int)pvVar9 + 0x28),(void *)0x0);
                        goto LAB_0022c17a;
                      }
                    }
                  }
                  else {
LAB_0022c17a:
                    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar5 != (Res2DManager *)0x0) {
                      pUVar14 = pRVar5->vUI;
                    }
                    if (pRVar5 != (Res2DManager *)0x0 && pUVar14 != (UIImage *)0x0) {
                      if ((uint)pUVar14->m_Id < 0x17) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      pUVar12 = (UnitUI *)pUVar14[1].m_ClipRect.m_Width;
                      pUVar14 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                      unaff_r11 = (void *)0x0;
                      UIImage::_ctor(pUVar14,(void *)0x0);
                      if (pUVar14 != (UIImage *)0x0) {
                        ppvVar21[-0x1d] = (void *)0x0;
                        UIImage::AddObject(pUVar14,pUVar12,0,0,ppvVar21[-0x1d]);
                        UVar24 = UIImage::GetObjectRect((UIImage *)(ppvVar21 + -0x15),pUVar14);
                        ppvVar21[-0x1d] = ppvVar21[-0x12];
                        ppvVar21[-0x1c] = (void *)0x0;
                        UIImage::set_Rect(pUVar14,UVar24,ppvVar21[-0x15]);
                        UVar25 = UnityEngine.Color::get_black(ppvVar21 + -0x19,(void *)0x0);
                        unaff_r10 = ppvVar21[-0x16];
                        ppvVar21[-0x1d] = unaff_r10;
                        ppvVar21[-0x1c] = (void *)0x0;
                        UIImage::SetColor(pUVar14,UVar25,ppvVar21[-0x19]);
                        pUVar12 = (UnitUI *)PTR_DAT_0127ccd8;
                        if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                          UVar25.r = (float)func_0x00e97f1c();
                          UVar25.g = (float)extraout_var_02._0_4_;
                          UVar25.b = (float)extraout_var_02._4_4_;
                          UVar25.a = (float)extraout_var_02._8_4_;
                        }
                        ppvVar21[-0x1a] = (void *)0x0;
                        ppvVar21[-0x1b] = (void *)0x0;
                        UnityEngine.Vector2::_ctor(UVar25._0_8_,UVar25.b,UVar25.a,ppvVar21 + -0x1b);
                        UIImage::SetSize(pUVar14,UVar25._0_8_,ppvVar21[-0x1b]);
                        if (*(int *)((int)pvVar9 + 0x24) != 0) {
                          func_0x00e97d5c(ppvVar21 + -0x11,6);
                          (**(code **)ppvVar21[-0x10])(ppvVar21[-0x11],pUVar14);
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
      uVar27 = func_0x00e899f0();
      uVar10 = (uint)(uVar27 >> 0x20);
      iVar7 = (int)uVar27;
      ppvVar21[-0x1e] = (void *)0x22c26f;
      ppvVar21[-0x1f] = ppvVar21 + -10;
      if (uVar27 < 0x600000000) {
LAB_0022c29a:
        iVar7 = (int)uVar27;
        switch(&UNK_0022c29e + (uint)(byte)(&UNK_0022c29e)[(int)(uVar27 >> 0x20)] * 2) {
        case (undefined *)0x22c2a4:
          if (*(int *)(iVar7 + 0x50) != 0) goto code_r0x0022c2d4;
          iVar7 = func_0x00e899f0();
          break;
        case (undefined *)0x22c2ac:
          break;
        default:
          goto LAB_0022c2e4;
        }
        if (*(int *)(iVar7 + 0x48) == 0) {
          iVar7 = func_0x00e899f0();
code_r0x0022c2b4:
          if (*(int *)(iVar7 + 0x38) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2bc;
          }
        }
      }
      else {
        if ((uVar10 & 0xfffffffe) == 6) {
          return;
        }
        switch(uVar10) {
        case 8:
          if (*(int *)(iVar7 + 0x4c) == 0) {
            uVar27 = func_0x00e899f0();
            goto LAB_0022c29a;
          }
          break;
        case 9:
          goto code_r0x0022c2b4;
        case 10:
code_r0x0022c2bc:
          if (*(int *)(iVar7 + 0x54) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2c4;
          }
          break;
        case 0xb:
code_r0x0022c2c4:
          if (*(int *)(iVar7 + 0x58) == 0) {
            iVar7 = func_0x00e899f0();
            goto code_r0x0022c2ce;
          }
          break;
        case 0xc:
code_r0x0022c2ce:
          if (*(int *)(iVar7 + 0x3c) == 0) {
            uVar27 = func_0x00e899f0();
            puVar15 = (undefined *)(uVar27 >> 0x20);
            pMVar8 = (MultiMenuScript *)uVar27;
            ppvVar21[-0x22] = FrUpdate + 1;
            ppvVar21[-0x23] = ppvVar21 + -0x1f;
            ppvVar21[-0x24] = pUVar12;
            ppvVar21[-0x25] = pUVar14;
            ppvVar21[-0x26] = pvVar9;
            puVar17 = (undefined *)0x141e854;
            if (cRam0141e854 == '\0') {
              uVar4 = func_0x00e8e7f8(0x312);
              *(undefined4 *)PTR_DAT_0127e7d4 = uVar4;
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              cRam0141e854 = '\x01';
            }
            iVar7 = *(int *)PTR_DAT_0127e7d4;
            uVar29 = (ulonglong)CONCAT14(*(byte *)(iVar7 + 0xad),iVar7);
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
               (uVar29 = CONCAT44(*(int *)(iVar7 + 0x60),iVar7), *(int *)(iVar7 + 0x60) == 0)) {
              uVar29 = func_0x00e97f1c();
            }
            iVar7 = IAPUI::get_IapProcessing((void *)uVar29,(void *)(uVar29 >> 0x20));
            if ((iVar7 == 9) && (bVar1 = UpdateNetwork(pMVar8,method_01), bVar1)) {
              return;
            }
            __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
            if (__this_02 != (TimeManager *)0x0) {
              TimeManager::Loop(__this_02,(void *)0x0);
              if (uVar27 < 0x600000000) {
LAB_0022c3ac:
                switch(&UNK_0022c3b6 + (int)puVar15 * 4) {
                case (undefined *)0x22c3b6:
                  iVar7 = 9;
                  ppvVar21[-0x2a] = (void *)0x0;
                  bVar1 = false;
                  ppvVar21[-0x29] = (void *)0x0;
code_r0x0022c3da:
                  UIStateManager::FrGoToPhase
                            ((UIStateManager *)pMVar8,iVar7,bVar1,false,*(bool *)(ppvVar21 + -0x2a),
                             ppvVar21[-0x29]);
                  return;
                case (undefined *)0x22c3ba:
                  if (pMVar8->loadingUI != (LoadingUI *)0x0) {
                    func_0x00e97d5c(ppvVar21 + -0x28,7);
                    (**(code **)ppvVar21[-0x27])(ppvVar21[-0x28]);
                    iVar7 = UIStateManager::FrGetPreviousPhase((UIStateManager *)pMVar8,(void *)0x0)
                    ;
                    puVar15 = PTR_DAT_0127ee58;
                    if (iVar7 != 0) {
                      return;
                    }
                    puVar17 = (undefined *)(uint)pMVar8->LoadingState;
                    iVar7 = *(int *)PTR_DAT_0127ee58;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      func_0x00e97f1c();
                      iVar7 = *(int *)puVar15;
                    }
                    method_02 = *(byte **)(iVar7 + 0x50);
                    if (puVar17 == (undefined *)(uint)*method_02) {
                      pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                      if (pRVar5 != (Res2DManager *)0x0) {
                        bVar1 = Res2DManager::LoadResPro(pRVar5,(void *)0x0);
                        if (!bVar1) {
                          return;
                        }
                        iVar7 = *(int *)puVar15;
                        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar7 = *(int *)puVar15;
                        }
                        pMVar8->LoadingState = *(byte *)(*(int *)(iVar7 + 0x50) + 1);
                        return;
                      }
                    }
                    else {
                      puVar17 = (undefined *)(uint)pMVar8->LoadingState;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        method_02 = *(byte **)(*(int *)puVar15 + 0x50);
                      }
                      if (puVar17 != (undefined *)(uint)method_02[1]) {
                        return;
                      }
                      if (pMVar8->loadingUI != (LoadingUI *)0x0) {
                        bVar1 = LoadingUI::FadeOutComplete(pMVar8->loadingUI,method_02);
                        if (!bVar1) {
                          return;
                        }
                        iVar7 = UIStateManager::FrGetPreviousPhase
                                          ((UIStateManager *)pMVar8,(void *)0x0);
                        ppvVar21[-0x2a] = (void *)0x0;
                        ppvVar21[-0x29] = (void *)0x0;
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
                  if (pMVar8->makePackageUI == (MakePackageUI *)0x0) {
                    func_0x00e899f0();
                    goto code_r0x0022c472;
                  }
                  goto code_r0x0022c490;
                }
                goto LAB_0022c4e6;
              }
              if (((uint)puVar15 & 0xfffffffe) == 6) {
                return;
              }
              switch(puVar15) {
              case (undefined *)0x8:
                if (pMVar8->optionsUI == (OptionsUI *)0x0) {
                  func_0x00e899f0();
                  goto LAB_0022c3ac;
                }
                break;
              case (undefined *)0x9:
code_r0x0022c472:
                if (pMVar8->multiPlayerUI == (MultiPlayerUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c47a;
                }
                break;
              case (undefined *)0xa:
code_r0x0022c47a:
                if (pMVar8->propsStoreUI == (PropsStoreUI *)0x0) {
                  func_0x00e899f0();
                  goto code_r0x0022c482;
                }
                break;
              case (undefined *)0xb:
code_r0x0022c482:
                if (pMVar8->extraUI == (ExtraUI *)0x0) goto LAB_0022c4e6;
                break;
              case (undefined *)0xc:
                if (pMVar8->readyGameUI != (ReadyGameMasterUI *)0x0) break;
                goto code_r0x0022c4ea;
              default:
                goto LAB_0022c4a0;
              }
code_r0x0022c490:
              func_0x00e97d5c(ppvVar21 + -0x28,7);
              (**(code **)ppvVar21[-0x27])(ppvVar21[-0x28]);
LAB_0022c4a0:
              return;
            }
LAB_0022c4e6:
            func_0x00e899f0();
code_r0x0022c4ea:
            ui_handler = (UIStateManager *)func_0x00e899f0();
            ppvVar21[-0x2b] = (void *)0x22c4ef;
            ppvVar21[-0x2c] = ppvVar21 + -0x23;
            ppvVar21[-0x2d] = puVar17;
            ppvVar21[-0x2e] = puVar15;
            ppvVar21[-0x2f] = pMVar8;
            ppvVar21[-0x30] = (void *)0x0;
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
            __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (__this_03 == (GameApp *)0x0) goto LAB_0022c6d0;
            __this_09 = (MessageBoxUI *)0x0;
            __this_04 = GameApp::GetNetworkManager(__this_03,(void *)0x0);
            ui_handler[1].monitor = __this_04;
            if (__this_04 == (NetworkManager *)0x0) {
              return;
            }
            bVar1 = NetworkManager::get_IsDisconnected(__this_04,(void *)0x0);
            if (bVar1) {
LAB_0022c5a6:
              if (ui_handler[2].monitor == (void *)0x0) {
                __this_05 = FadeAnimationScript::GetInstance((void *)0x0,(void *)0x0);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)__this_05,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (bVar1) {
                  __this_09 = (MessageBoxUI *)0x0;
                  if (__this_05 == (FadeAnimationScript *)0x0) goto LAB_0022c6d0;
                  FadeAnimationScript::FadeOutBlack(__this_05,(void *)0x0);
                }
                puVar17 = PTR_DAT_0127e7f0;
                __this_06 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                UIPanelX::_ctor((UIPanelX *)__this_06,(void *)0x0);
                __this_06->stateMgr = ui_handler;
                ui_handler[2].monitor = __this_06;
                __this_09 = (MessageBoxUI *)0x0;
                if (__this_06 != (MessageBoxUI *)0x0) {
                  MessageBoxUI::Create(__this_06,method_03);
                  __this_09 = ui_handler[2].monitor;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar19 = UIConstant::GetMessage((void *)0x0,8,(void *)0x0);
                  iVar7 = *(int *)puVar17;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                    iVar7 = *(int *)puVar17;
                  }
                  if ((__this_09 != (MessageBoxUI *)0x0) &&
                     (MessageBoxUI::CreateConfirm
                                (__this_09,pSVar19,*(byte *)(*(int *)(iVar7 + 0x50) + 0x2e),
                                 *(byte *)(*(int *)(iVar7 + 0x50) + 8),ppvVar21[-0x33]),
                     ui_handler[2].monitor != (void *)0x0)) {
                    func_0x00e97d5c(ppvVar21 + -0x32,0xe);
                    (**(code **)ppvVar21[-0x31])(ppvVar21[-0x32]);
                    if (ui_handler->m_UIPopupManager != (UIManager *)0x0) {
                      __this_09 = ui_handler[2].monitor;
                      func_0x00e97d5c(ppvVar21 + -0x32,6);
                      (**(code **)ppvVar21[-0x31])(ppvVar21[-0x32],__this_09);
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
            __this_07 = (UIStateManager *)func_0x00e899f0();
            ppvVar21[-0x34] = OnGUI + 1;
            ppvVar23 = ppvVar21 + -0x35;
            *ppvVar23 = ppvVar21 + -0x2c;
            ppvVar21[-0x36] = ui_handler;
            if ((__this_07[2].monitor != (UIControl *)0x0) &&
               (bVar1 = UIControl::get_Visible(__this_07[2].monitor,(void *)0x0), bVar1)) {
              return;
            }
            iVar7 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
            if ((iVar7 == 9) &&
               (__this_08 = (MultiPlayerUI *)__this_07[1].m_UnityRuntimeReferenceData.instanceID,
               __this_08 != (MultiPlayerUI *)0x0)) {
              MultiPlayerUI::OnGUI(__this_08,method_04);
            }
            iVar7 = UIStateManager::FrGetCurrentPhase(__this_07,(void *)0x0);
            if (iVar7 != 0xc) {
              return;
            }
            pvVar11 = __this_07[1].m_UnityRuntimeReferenceData.cachedPtr;
            if (pvVar11 == (void *)0x0) {
              return;
            }
            pvVar9 = ppvVar21[-0x36];
            ppvVar21[-0x34] = ppvVar21[-0x34];
            *ppvVar23 = *ppvVar23;
            ppvVar21[-0x36] = puVar17;
            ppvVar21[-0x37] = __this_09;
            ppvVar21[-0x38] = pvVar9;
            ppvVar21[-0x39] = unaff_r11;
            ppvVar21[-0x3a] = unaff_r10;
            ppvVar21[-0x3b] = pSVar19;
            pvVar9 = (void *)0x141e568;
            if (cRam0141e568 == '\0') {
              uVar4 = func_0x00e8e7f8(0x30f);
              *(undefined4 *)PTR_DAT_0127ee58 = uVar4;
              uVar4 = func_0x00e8e7f8(1);
              *(undefined4 *)PTR_DAT_0127c380 = uVar4;
              uVar4 = func_0x00e8e7f8(0x33);
              cRam0141e568 = '\x01';
              *(undefined4 *)PTR_DAT_0127c248 = uVar4;
            }
            pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar5 != (Res2DManager *)0x0) {
              pvVar9 = pRVar5->vUI;
            }
            if (pRVar5 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
              if (*(uint *)((int)pvVar9 + 0xc) < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              bVar1 = *(int *)((int)pvVar9 + 0x28) == 0;
              __this_00 = (UIControl *)0x0;
              if (!bVar1) {
                __this_00 = *(UIControl **)((int)pvVar11 + 0x28);
              }
              if (bVar1 || __this_00 == (UIControl *)0x0) {
                return;
              }
              bVar1 = UIControl::get_Visible(__this_00,(void *)0x0);
              if (!bVar1) {
                return;
              }
              if (*(int *)((int)pvVar11 + 0x28) != 0) {
                if (*(int *)(*(int *)((int)pvVar11 + 0x28) + 0x50) == 0) {
                  return;
                }
                x = (UnityEngine_Object *)
                    func_0x001ce94c(*(undefined4 *)((int)pvVar11 + 8),
                                    *(undefined4 *)PTR_DAT_0127ee58);
                bVar1 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar1) {
                  return;
                }
                iVar7 = *(int *)((int)pvVar11 + 0x28);
                if (iVar7 != 0) {
                  iVar16 = 0;
                  ppvVar21[-0x3e] = PTR_DAT_0127c380;
                  ppvVar21[-0x3f] = PTR_DAT_0127c248;
                  do {
                    if (*(int *)(iVar7 + 0x50) == 0) break;
                    func_0x00e97d5c(ppvVar21 + -0x3d,0x14);
                    iVar7 = (**(code **)ppvVar21[-0x3c])(ppvVar21[-0x3d]);
                    if (iVar7 <= iVar16) {
                      return;
                    }
                    iVar2 = *(int *)((int)pvVar11 + 0x28);
                    iVar7 = extraout_r2;
                    if (iVar2 != 0) {
                      iVar7 = *(int *)(iVar2 + 0x50);
                    }
                    if (iVar2 == 0 || iVar7 == 0) break;
                    func_0x00e97d5c(ppvVar21 + -0x3d,0x1f);
                    iVar7 = (**(code **)ppvVar21[-0x3c])(ppvVar21[-0x3d],iVar16);
                    UVar24.m_YMin = (float)extraout_var._0_4_;
                    UVar24.m_Width = (float)extraout_var._4_4_;
                    UVar24.m_Height = (float)extraout_var._8_4_;
                    UVar24.m_XMin = extraout_s0;
                    if (iVar7 == 0) break;
                    pSVar19 = *(System_String **)(iVar7 + 0x44);
                    if (((*(byte *)(*(int *)ppvVar21[-0x3e] + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)ppvVar21[-0x3e] + 0x60) == 0)) {
                      UVar24.m_XMin = (float)func_0x00e97f1c();
                      UVar24.m_YMin = (float)extraout_var_00._0_4_;
                      UVar24.m_Width = (float)extraout_var_00._4_4_;
                      UVar24.m_Height = (float)extraout_var_00._8_4_;
                    }
                    if (pSVar19 == (System_String *)0x0) break;
                    bVar1 = System.String::Equals
                                      (pSVar19,(System_String *)
                                               **(undefined4 **)(*(int *)ppvVar21[-0x3e] + 0x50),
                                       (void *)0x0);
                    if (!bVar1) {
                      pUVar3 = (UnityEngine_GUIStyle *)0x0;
                      if (x != (UnityEngine_Object *)0x0) {
                        pUVar3 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID
                        ;
                      }
                      if (x == (UnityEngine_Object *)0x0 || pUVar3 == (UnityEngine_GUIStyle *)0x0)
                      break;
                      UnityEngine.GUIStyle::set_alignment(pUVar3,3,(void *)0x0);
                      pvVar20 = *(void **)(iVar7 + 0x44);
                      pSVar19 = *(System_String **)(iVar7 + 0x48);
                      pUVar3 = *(UnityEngine_GUIStyle **)(iVar7 + 0x4c);
                      pvVar9 = *(void **)(iVar7 + 0x50);
                      uVar4 = *(undefined4 *)(iVar7 + 0x54);
                      pvVar13 = (void *)x[6].m_UnityRuntimeReferenceData.instanceID;
                      if (((*(byte *)(*(int *)ppvVar21[-0x3f] + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)ppvVar21[-0x3f] + 0x60) == 0)) {
                        ppvVar21[-0x43] = pvVar13;
                        ppvVar21[-0x40] = pSVar19;
                        ppvVar21[-0x41] = pUVar3;
                        ppvVar21[-0x42] = pvVar9;
                        UVar24.m_XMin = (float)func_0x00e97f1c();
                        UVar24.m_YMin = (float)extraout_var_01._0_4_;
                        UVar24.m_Width = (float)extraout_var_01._4_4_;
                        UVar24.m_Height = (float)extraout_var_01._8_4_;
                        pvVar13 = ppvVar21[-0x43];
                        pvVar9 = ppvVar21[-0x42];
                        pUVar3 = ppvVar21[-0x41];
                        pSVar19 = ppvVar21[-0x40];
                      }
                      ppvVar21[-0x47] = (void *)uVar4;
                      ppvVar21[-0x46] = pvVar20;
                      ppvVar21[-0x45] = pvVar13;
                      ppvVar21[-0x44] = (void *)0x0;
                      UnityEngine.GUI::Label((void *)0x0,UVar24,pSVar19,pUVar3,pvVar9);
                    }
                    iVar7 = *(int *)((int)pvVar11 + 0x28);
                    iVar16 = iVar16 + 1;
                  } while (iVar7 != 0);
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
      func_0x00e97d5c(ppvVar21 + -0x21,6);
      (**(code **)ppvVar21[-0x20])(ppvVar21[-0x21]);
LAB_0022c2e4:
      return;
    case (undefined *)0x22bf7c:
      if (pMVar8->loadingUI == (LoadingUI *)0x0) {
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
      phase = 3;
code_r0x0022bfd8:
      UIConstant::GotoShopAndCustomize((void *)0x0,2,phase,(void *)0x0);
      FrFreeGotoShop(pMVar8,method_00);
      uVar4 = *(undefined4 *)PTR_DAT_0127e698;
      pUStackY_60 = (UIImage *)pMStackY_64;
      pMStackY_64 = pMStackY_68;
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
      phase = 4;
      goto code_r0x0022bfd8;
    case (undefined *)0x22c000:
      if (pMVar8->makePackageUI == (MakePackageUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c008;
      }
      break;
    case (undefined *)0x22c038:
      goto LAB_0022c038;
    }
  }
  else {
    if ((uVar10 & 0xfffffffe) == 6) {
      return;
    }
    switch(uVar10) {
    case 8:
      if (pMVar8->optionsUI == (OptionsUI *)0x0) {
        func_0x00e899f0();
        goto LAB_0022be76;
      }
      break;
    case 9:
code_r0x0022c008:
      if (pMVar8->multiPlayerUI == (MultiPlayerUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c010;
      }
      break;
    case 10:
code_r0x0022c010:
      if (pMVar8->propsStoreUI == (PropsStoreUI *)0x0) {
        func_0x00e899f0();
        goto code_r0x0022c018;
      }
      break;
    case 0xb:
code_r0x0022c018:
      if (pMVar8->extraUI == (ExtraUI *)0x0) goto code_r0x0022c01e;
      break;
    case 0xc:
code_r0x0022c022:
      if (pMVar8->readyGameUI == (ReadyGameMasterUI *)0x0) {
        uVar28 = func_0x00e899f0();
        pvVar11 = extraout_r2_00;
        pUVar14 = (UIImage *)(UnitUI *)0x141e850;
        pppppppuVar18 = &pppppppuStackY_5c;
        pcVar22 = StartLoading + 1;
        uVar29 = uVar27;
        goto code_r0x0022c040;
      }
      break;
    default:
      goto LAB_0022c038;
    }
  }
  func_0x00e97d5c(&uStackY_70,5);
  (*(code *)*puStackY_6c)(uStackY_70);
LAB_0022c038:
  return;
}
