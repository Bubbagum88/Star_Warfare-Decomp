// InGameUIScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void InGameUIScript__FrFree (InGameUIScript_o* __this, const MethodInfo* method);
// RVA 0x227134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUIScript::FrFree(InGameUIScript *__this,void *method)

{
  undefined4 uVar1;
  Res2DManager *pRVar2;
  UIImage *__this_00;
  UserStateUI *pUVar3;
  int iVar4;
  int iVar5;
  VersusBattleHUD *__this_01;
  int *piVar6;
  Timer *__this_02;
  int action;
  int killedID;
  code *pcVar7;
  void *pvVar8;
  uint uVar9;
  UnitUI *ui;
  UnityEngine_Rect value;
  UnityEngine_Color color;
  undefined1 extraout_var [12];
  undefined8 uVar10;
  undefined4 uStackY_dc;
  undefined4 *puStackY_d8;
  int iStackY_d4;
  uint uStackY_d0;
  undefined4 ****ppppuStackY_cc;
  undefined4 uStackY_c8;
  undefined4 uStackY_c4;
  undefined4 *puStackY_c0;
  int iStackY_bc;
  uint uStackY_b8;
  int ***pppiStackY_b4;
  undefined4 uStackY_b0;
  undefined4 uStackY_ac;
  undefined4 *puStackY_a8;
  int iStackY_a4;
  undefined4 uStackY_a0;
  void ****ppppvStackY_9c;
  undefined4 uStackY_98;
  undefined4 uStackY_94;
  undefined4 *puStackY_90;
  code *pcStackY_8c;
  void ***pppvStackY_84;
  undefined4 uStackY_80;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  void **ppvStack_5c;
  undefined4 uStack_58;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *apvStack_44 [4];
  void *apvStack_34 [4];
  float fStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e828 == '\0') {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141e828 = '\x01';
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    Res2DManager::FreeUI(pRVar2,0,true,(void *)0x0);
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 != (Res2DManager *)0x0) {
      Res2DManager::FreeUI(pRVar2,0xf,true,(void *)0x0);
      pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar2 != (Res2DManager *)0x0) {
        Res2DManager::FreeUI(pRVar2,0x11,true,(void *)0x0);
        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar2 != (Res2DManager *)0x0) {
          Res2DManager::FreeUI(pRVar2,9,true,(void *)0x0);
          pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar2 != (Res2DManager *)0x0) {
            Res2DManager::FreeUI(pRVar2,0x1b,true,(void *)0x0);
            pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
            if (pRVar2 != (Res2DManager *)0x0) {
              Res2DManager::FreeDataTable(pRVar2,__this->dataIndex,(void *)0x0);
              pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
              if (pRVar2 != (Res2DManager *)0x0) {
                Res2DManager::FreeDataTable(pRVar2,0,(void *)0x0);
                pvVar8 = (void *)0x1;
                do {
                  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                  if (pRVar2 == (Res2DManager *)0x0) goto LAB_0022b368;
                  Res2DManager::FreeDataTable(pRVar2,(int)pvVar8,(void *)0x0);
                  pvVar8 = (void *)((int)pvVar8 + 1);
                } while ((int)pvVar8 < 0xd);
                if (__this->m_UIManager != (UIManager *)0x0) {
                  UIManager::Destory(__this->m_UIManager,(void *)0x0);
                  if (__this->m_UIManager != (UIManager *)0x0) {
                    UIManager::RemoveAll(__this->m_UIManager,(void *)0x0);
                    if (__this->m_UIPopupManager != (UIManager *)0x0) {
                      UIManager::Destory(__this->m_UIPopupManager,(void *)0x0);
                      if (__this->m_UIPopupManager != (UIManager *)0x0) {
                        UIManager::RemoveAll(__this->m_UIPopupManager,(void *)0x0);
                        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                        if (pRVar2 != (Res2DManager *)0x0) {
                          pvVar8 = pRVar2->vUI;
                        }
                        if (pRVar2 != (Res2DManager *)0x0 && pvVar8 != (void *)0x0) {
                          if (*(uint *)((int)pvVar8 + 0xc) < 0x17) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          ui = *(UnitUI **)((int)pvVar8 + 0x68);
                          __this_00 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
                          UIImage::_ctor(__this_00,(void *)0x0);
                          if (__this_00 != (UIImage *)0x0) {
                            UIImage::AddObject(__this_00,ui,0,0,(void *)0x0);
                            value = UIImage::GetObjectRect((UIImage *)apvStack_34,__this_00);
                            UIImage::set_Rect(__this_00,value,apvStack_34[0]);
                            color = UnityEngine.Color::get_black(apvStack_44,(void *)0x0);
                            UIImage::SetColor(__this_00,color,apvStack_44[0]);
                            if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                              color.r = (float)func_0x00e97f1c();
                              color.g = (float)extraout_var._0_4_;
                              color.b = (float)extraout_var._4_4_;
                              color.a = (float)extraout_var._8_4_;
                            }
                            uStack_48 = 0;
                            pvStack_4c = (void *)0x0;
                            UnityEngine.Vector2::_ctor(color._0_8_,color.b,color.a,&pvStack_4c);
                            UIImage::SetSize(__this_00,color._0_8_,pvStack_4c);
                            if (__this->m_UIManager != (UIManager *)0x0) {
                              func_0x00e97d5c(&fStack_24,6);
                              (*(code *)*puStack_20)(fStack_24,__this_00);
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
        }
      }
    }
  }
LAB_0022b368:
  uVar10 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  uStack_58 = 0x22b36d;
  if (*(int *)((int)uVar10 + 0x38) != 0) {
    ppvStack_5c = apvStack_34 + 0xb;
    func_0x00e97d5c(&uStack_78,0x14);
    pcVar7 = (code *)*puStack_74;
    (*pcVar7)(uStack_78,iVar4,action,killedID);
    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
    if (pUVar3 == (UserStateUI *)0x0) {
      iVar4 = func_0x00e899f0();
      uStackY_80 = 0x22b3c1;
      pcStackY_8c = pcVar7;
      pppvStackY_84 = &ppvStack_5c;
      if (cRam0141e82c == '\0') {
        uVar1 = func_0x00e8e7f8(0x3ec);
        *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
        cRam0141e82c = '\x01';
      }
      if (*(int *)(iVar4 + 0x38) != 0) {
        pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar3 == (UserStateUI *)0x0) ||
           (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0), pvVar8 == (void *)0x0)) {
          iVar5 = func_0x00e899f0();
          uStackY_98 = 0x22b42f;
          uStackY_a0 = 0x141e82c;
          iStackY_a4 = iVar4;
          ppppvStackY_9c = &pppvStackY_84;
          if (cRam0141e830 == '\0') {
            uVar1 = func_0x00e8e7f8(0x3ed);
            *(undefined4 *)PTR_DAT_0127f004 = uVar1;
            uVar1 = func_0x00e8e7f8(0x3ec);
            *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
            cRam0141e830 = '\x01';
          }
          __this_01 = *(VersusBattleHUD **)(iVar5 + 0x38);
          if (__this_01 != (VersusBattleHUD *)0x0) {
            uVar9 = (uint)*(byte *)((int)__this_01->klass + 0xa8);
            pvVar8 = *(void **)PTR_DAT_0127f004;
            if ((*(byte *)((int)pvVar8 + 0xa8) <= uVar9) &&
               (*(void **)(*(int *)((int)__this_01->klass + 0x58) +
                           (uint)*(byte *)((int)pvVar8 + 0xa8) * 4 + -4) == pvVar8)) {
              VersusBattleHUD::WaitVSRebirthStart(__this_01,pvVar8);
            }
            pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
            if ((pUVar3 == (UserStateUI *)0x0) ||
               (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0), pvVar8 == (void *)0x0))
            {
              iVar4 = func_0x00e899f0();
              uStackY_b0 = 0x22b4e3;
              iStackY_bc = iVar5;
              uStackY_b8 = uVar9;
              pppiStackY_b4 = (int ***)&ppppvStackY_9c;
              if (cRam0141e834 == '\0') {
                uVar1 = func_0x00e8e7f8(0x3ed);
                *(undefined4 *)PTR_DAT_0127f004 = uVar1;
                uVar1 = func_0x00e8e7f8(0x3ec);
                *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
                cRam0141e834 = '\x01';
              }
              piVar6 = *(int **)(iVar4 + 0x38);
              if (piVar6 != (int *)0x0) {
                uVar9 = (uint)*(byte *)(*piVar6 + 0xa8);
                pvVar8 = *(void **)PTR_DAT_0127f004;
                if (((*(byte *)((int)pvVar8 + 0xa8) <= uVar9) &&
                    (*(void **)(*(int *)(*piVar6 + 0x58) + (uint)*(byte *)((int)pvVar8 + 0xa8) * 4 +
                               -4) == pvVar8)) &&
                   ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                  WaitVSRebirthHUD::Hide((WaitVSRebirthHUD *)piVar6[0x26],pvVar8);
                }
                pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                if ((pUVar3 == (UserStateUI *)0x0) ||
                   (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0),
                   pvVar8 == (void *)0x0)) {
                  iVar5 = func_0x00e899f0();
                  uStackY_c8 = 0x22b59f;
                  iStackY_d4 = iVar4;
                  uStackY_d0 = uVar9;
                  ppppuStackY_cc = &pppiStackY_b4;
                  if (cRam0141e838 == '\0') {
                    uVar1 = func_0x00e8e7f8(0x3ed);
                    *(undefined4 *)PTR_DAT_0127f004 = uVar1;
                    uVar1 = func_0x00e8e7f8(0x3ec);
                    *(undefined4 *)PTR_DAT_0127edc8 = uVar1;
                    cRam0141e838 = '\x01';
                  }
                  piVar6 = *(int **)(iVar5 + 0x38);
                  if (piVar6 != (int *)0x0) {
                    pvVar8 = *(void **)PTR_DAT_0127f004;
                    if ((((uint)*(byte *)((int)pvVar8 + 0xa8) <= (uint)*(byte *)(*piVar6 + 0xa8)) &&
                        (*(void **)(*(int *)(*piVar6 + 0x58) +
                                    (uint)*(byte *)((int)pvVar8 + 0xa8) * 4 + -4) == pvVar8)) &&
                       ((WaitVSRebirthHUD *)piVar6[0x26] != (WaitVSRebirthHUD *)0x0)) {
                      WaitVSRebirthHUD::OnRebirth((WaitVSRebirthHUD *)piVar6[0x26],pvVar8);
                    }
                    pUVar3 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
                    if ((pUVar3 == (UserStateUI *)0x0) ||
                       (pvVar8 = UserStateUI::GetWaitVSRebirth(pUVar3,(void *)0x0),
                       pvVar8 == (void *)0x0)) {
                      iVar4 = func_0x00e899f0();
                      if (cRam0141e83c == '\x01') {
                        uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
                      }
                      else {
                        uVar1 = func_0x00e8e7f8(0xda);
                        *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
                        cRam0141e83c = '\x01';
                      }
                      __this_02 = (Timer *)func_0x00e919f4(uVar1);
                      Timer::_ctor(__this_02,(void *)0x0);
                      *(Timer **)(iVar4 + 0x5c) = __this_02;
                      *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
                      *(undefined4 *)(iVar4 + 0x14) = 0xffffffff;
                      *(undefined4 *)(iVar4 + 0x18) = 0xffffffff;
                      if (pcRam014249f4 == (code *)0x0) {
                        pcRam014249f4 =
                             (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*pcRam014249f4)(iVar4);
                      return;
                    }
                    func_0x00e97d9c(&uStackY_dc,2,*(undefined4 *)PTR_DAT_0127edc8);
                    (*(code *)*puStackY_d8)(uStackY_dc);
                  }
                  return;
                }
                func_0x00e97d9c(&uStackY_c4,1,*(undefined4 *)PTR_DAT_0127edc8);
                (*(code *)*puStackY_c0)(uStackY_c4);
              }
              return;
            }
            func_0x00e97d9c(&uStackY_ac,0,*(undefined4 *)PTR_DAT_0127edc8);
            (*(code *)*puStackY_a8)(uStackY_ac);
          }
          return;
        }
        func_0x00e97d9c(&uStackY_94,3,*(undefined4 *)PTR_DAT_0127edc8);
        (*(code *)*puStackY_90)(uStackY_94);
      }
      return;
    }
    UserStateUI::PushKillInfo(pUVar3,iVar4,action,killedID,(void *)0x0);
  }
  return;
}
