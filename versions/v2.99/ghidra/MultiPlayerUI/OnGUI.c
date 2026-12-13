// MultiPlayerUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiPlayerUI__OnGUI (MultiPlayerUI_o* __this, const MethodInfo* method);
// RVA 0x2a6218

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiPlayerUI::OnGUI(MultiPlayerUI *__this,void *method)

{
  bool bVar1;
  Lobby *__this_00;
  UIStateManager *pUVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  NavigationMenuUI *__this_01;
  int iVar5;
  UnityEngine_RectOffset *pUVar6;
  void *method_00;
  UnityEngine_GUIStyle *pUVar7;
  CreateRoomUI *pCVar8;
  void *pvVar9;
  UIListRoom *pUVar10;
  System_String *pSVar11;
  UIStateManager *pUVar12;
  System_String *pSVar13;
  float maxLength;
  int iVar14;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect in_q0;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  undefined1 extraout_var_30 [12];
  undefined1 extraout_var_31 [12];
  undefined1 extraout_var_32 [12];
  undefined1 extraout_var_33 [12];
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined4 uStack_28;
  
  if (cRam00e72824 == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0x1c20);
    in_q0.m_YMin = (float)extraout_var_07._0_4_;
    in_q0.m_Width = (float)extraout_var_07._4_4_;
    in_q0.m_Height = (float)extraout_var_07._8_4_;
    cRam00e72824 = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_08._0_4_;
    in_q0.m_Width = (float)extraout_var_08._4_4_;
    in_q0.m_Height = (float)extraout_var_08._8_4_;
  }
  pvVar9 = pRVar3->vUI;
  if (pvVar9 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_09._0_4_;
    in_q0.m_Width = (float)extraout_var_09._4_4_;
    in_q0.m_Height = (float)extraout_var_09._8_4_;
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 5) {
    uVar4 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar4,0);
    in_q0.m_YMin = (float)extraout_var_10._0_4_;
    in_q0.m_Width = (float)extraout_var_10._4_4_;
    in_q0.m_Height = (float)extraout_var_10._8_4_;
  }
  if ((((*(int *)((int)pvVar9 + 0x20) != 0) && (__this->bHideGUI == false)) &&
      ((__this_01 = __this->navigationMenu, __this_01 == (NavigationMenuUI *)0x0 ||
       ((__this_01->m_state != 1 &&
        (bVar1 = NavigationMenuUI::IsWorkingIAP(__this_01,(void *)0x0), !bVar1)))))) &&
     ((__this->netLoadingUI == (NetLoadingUI *)0x0 ||
      (bVar1 = NetLoadingUI::IsVisiableMessage(__this->netLoadingUI,(void *)0x0), !bVar1)))) {
    if (__this->createRoom != (CreateRoomUI *)0x0) {
      bVar1 = UIControl::get_Visible((UIControl *)__this->createRoom,(void *)0x0);
      if (bVar1) {
        pCVar8 = __this->createRoom;
        if (pCVar8 == (CreateRoomUI *)0x0) {
          in_q0.m_XMin = (float)func_0x00bbf674();
          in_q0.m_YMin = (float)extraout_var_11._0_4_;
          in_q0.m_Width = (float)extraout_var_11._4_4_;
          in_q0.m_Height = (float)extraout_var_11._8_4_;
        }
        if (cRam00e72751 == '\0') {
          in_q0.m_XMin = (float)func_0x00b9583c(0xab3,0);
          in_q0.m_YMin = (float)extraout_var._0_4_;
          in_q0.m_Width = (float)extraout_var._4_4_;
          in_q0.m_Height = (float)extraout_var._8_4_;
          cRam00e72751 = '\x01';
        }
        if (((*(byte *)(_DAT_00e65014 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65014 + 0x60) == 0)) {
          in_q0.m_XMin = (float)func_0x00ba83b8();
          in_q0.m_YMin = (float)extraout_var_00._0_4_;
          in_q0.m_Width = (float)extraout_var_00._4_4_;
          in_q0.m_Height = (float)extraout_var_00._8_4_;
        }
        __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (Lobby *)0x0) {
          in_q0.m_XMin = (float)func_0x00bbf674();
          in_q0.m_YMin = (float)extraout_var_01._0_4_;
          in_q0.m_Width = (float)extraout_var_01._4_4_;
          in_q0.m_Height = (float)extraout_var_01._8_4_;
        }
        Lobby::GetUserName(__this_00,(void *)0x0);
        pUVar2 = pCVar8->stateMgr;
        pUVar12 = (UIStateManager *)0x0;
        if (pUVar2 != (UIStateManager *)0x0) {
          pvVar9 = pUVar2->klass;
          if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e651b0 + 0xac)) ||
             (pUVar12 = pUVar2,
             *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 + -4)
             != _DAT_00e651b0)) {
            func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar9 + 0x18));
            uVar4 = func_0x00bc0478(uStack_28);
            pUVar12 = (UIStateManager *)0x0;
            func_0x00bbf534(uVar4,0);
            in_q0.m_XMin = (float)func_0x00bf260c(&uStack_28);
            in_q0.m_YMin = (float)extraout_var_02._0_4_;
            in_q0.m_Width = (float)extraout_var_02._4_4_;
            in_q0.m_Height = (float)extraout_var_02._8_4_;
          }
        }
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          in_q0.m_XMin = (float)func_0x00ba83b8();
          in_q0.m_YMin = (float)extraout_var_03._0_4_;
          in_q0.m_Width = (float)extraout_var_03._4_4_;
          in_q0.m_Height = (float)extraout_var_03._8_4_;
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar1) {
          if (pUVar12 == (UIStateManager *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_04._0_4_;
            in_q0.m_Width = (float)extraout_var_04._4_4_;
            in_q0.m_Height = (float)extraout_var_04._8_4_;
          }
          pUVar7 = (UnityEngine_GUIStyle *)pUVar12[2].nPhasePrevious;
          if (pUVar7 == (UnityEngine_GUIStyle *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_05._0_4_;
            in_q0.m_Width = (float)extraout_var_05._4_4_;
            in_q0.m_Height = (float)extraout_var_05._8_4_;
          }
          UnityEngine.GUIStyle::set_alignment(pUVar7,4,(void *)0x0);
          pSVar13 = (System_String *)(pCVar8->nameRect).m_XMin;
          pUVar7 = (UnityEngine_GUIStyle *)(pCVar8->nameRect).m_YMin;
          pvVar9 = (void *)(pCVar8->nameRect).m_Width;
          if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0))
          {
            in_q0.m_XMin = (float)func_0x00ba83b8();
            in_q0.m_YMin = (float)extraout_var_06._0_4_;
            in_q0.m_Width = (float)extraout_var_06._4_4_;
            in_q0.m_Height = (float)extraout_var_06._8_4_;
          }
          UnityEngine.GUI::Label((void *)0x0,in_q0,pSVar13,pUVar7,pvVar9);
        }
        return;
      }
    }
    if (((__this->inputPassword == (PasswordUI *)0x0) ||
        (bVar1 = UIControl::get_Visible((UIControl *)__this->inputPassword,(void *)0x0), !bVar1)) &&
       (((__this->roomSearch == (RoomSearchUI *)0x0 ||
         (bVar1 = UIControl::get_Visible((UIControl *)__this->roomSearch,(void *)0x0), !bVar1)) &&
        (((__this->msgUI == (MessageBoxUI *)0x0 ||
          (bVar1 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0), !bVar1)) &&
         (__this->listRoom != (UIListRoom *)0x0)))))) {
      bVar1 = UIControl::get_Visible((UIControl *)__this->listRoom,(void *)0x0);
      if (bVar1) {
        pUVar10 = __this->listRoom;
        if (pUVar10 == (UIListRoom *)0x0) {
          in_q0.m_XMin = (float)func_0x00bbf674();
          in_q0.m_YMin = (float)extraout_var_12._0_4_;
          in_q0.m_Width = (float)extraout_var_12._4_4_;
          in_q0.m_Height = (float)extraout_var_12._8_4_;
        }
        if (pUVar10->m_roomLst != (void *)0x0) {
          pUVar2 = __this->stateMgr;
          pUVar12 = (UIStateManager *)0x0;
          if (pUVar2 != (UIStateManager *)0x0) {
            pvVar9 = pUVar2->klass;
            if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e651b0 + 0xac)) ||
               (pUVar12 = pUVar2,
               *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 +
                       -4) != _DAT_00e651b0)) {
              func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar9 + 0x18));
              uVar4 = func_0x00bc0478(uStack_28);
              pUVar12 = (UIStateManager *)0x0;
              func_0x00bbf534(uVar4,0);
              in_q0.m_XMin = (float)func_0x00bf260c(&uStack_28);
              in_q0.m_YMin = (float)extraout_var_13._0_4_;
              in_q0.m_Width = (float)extraout_var_13._4_4_;
              in_q0.m_Height = (float)extraout_var_13._8_4_;
            }
          }
          iVar14 = 0;
          while( true ) {
            pUVar10 = __this->listRoom;
            if (pUVar10 == (UIListRoom *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_14._0_4_;
              in_q0.m_Width = (float)extraout_var_14._4_4_;
              in_q0.m_Height = (float)extraout_var_14._8_4_;
            }
            pvVar9 = pUVar10->m_roomLst;
            if (pvVar9 == (void *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_15._0_4_;
              in_q0.m_Width = (float)extraout_var_15._4_4_;
              in_q0.m_Height = (float)extraout_var_15._8_4_;
            }
            iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                              (pvVar9,_DAT_00e69018);
            if (iVar5 <= iVar14) break;
            pUVar10 = __this->listRoom;
            if (pUVar10 == (UIListRoom *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_16._0_4_;
              in_q0.m_Width = (float)extraout_var_16._4_4_;
              in_q0.m_Height = (float)extraout_var_16._8_4_;
            }
            pvVar9 = pUVar10->m_roomLst;
            if (pvVar9 == (void *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_17._0_4_;
              in_q0.m_Width = (float)extraout_var_17._4_4_;
              in_q0.m_Height = (float)extraout_var_17._8_4_;
            }
            pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                               (pvVar9,iVar14,_DAT_00e69014);
            if (pvVar9 == (void *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_18._0_4_;
              in_q0.m_Width = (float)extraout_var_18._4_4_;
              in_q0.m_Height = (float)extraout_var_18._8_4_;
            }
            pSVar13 = *(System_String **)((int)pvVar9 + 0x4c);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              in_q0.m_XMin = (float)func_0x00ba83b8();
              in_q0.m_YMin = (float)extraout_var_19._0_4_;
              in_q0.m_Width = (float)extraout_var_19._4_4_;
              in_q0.m_Height = (float)extraout_var_19._8_4_;
            }
            pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
            if (pSVar13 == (System_String *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_20._0_4_;
              in_q0.m_Width = (float)extraout_var_20._4_4_;
              in_q0.m_Height = (float)extraout_var_20._8_4_;
            }
            bVar1 = System.String::Equals(pSVar13,pSVar11,(void *)0x0);
            if (!bVar1) {
              if (pUVar12 == (UIStateManager *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_21._0_4_;
                in_q0.m_Width = (float)extraout_var_21._4_4_;
                in_q0.m_Height = (float)extraout_var_21._8_4_;
              }
              pUVar7 = (UnityEngine_GUIStyle *)pUVar12[2].nPhasePrevious;
              if (pUVar7 == (UnityEngine_GUIStyle *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_22._0_4_;
                in_q0.m_Width = (float)extraout_var_22._4_4_;
                in_q0.m_Height = (float)extraout_var_22._8_4_;
              }
              UnityEngine.GUIStyle::set_alignment(pUVar7,0,(void *)0x0);
              if (pvVar9 == (void *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_23._0_4_;
                in_q0.m_Width = (float)extraout_var_23._4_4_;
                in_q0.m_Height = (float)extraout_var_23._8_4_;
              }
              pSVar13 = *(System_String **)((int)pvVar9 + 0x50);
              pUVar7 = *(UnityEngine_GUIStyle **)((int)pvVar9 + 0x54);
              method_00 = *(void **)((int)pvVar9 + 0x58);
              if (pvVar9 == (void *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_24._0_4_;
                in_q0.m_Width = (float)extraout_var_24._4_4_;
                in_q0.m_Height = (float)extraout_var_24._8_4_;
              }
              if (pUVar12 == (UIStateManager *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_25._0_4_;
                in_q0.m_Width = (float)extraout_var_25._4_4_;
                in_q0.m_Height = (float)extraout_var_25._8_4_;
              }
              if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
                in_q0.m_XMin = (float)func_0x00ba83b8();
                in_q0.m_YMin = (float)extraout_var_26._0_4_;
                in_q0.m_Width = (float)extraout_var_26._4_4_;
                in_q0.m_Height = (float)extraout_var_26._8_4_;
              }
              UnityEngine.GUI::Label((void *)0x0,in_q0,pSVar13,pUVar7,method_00);
            }
            iVar14 = iVar14 + 1;
          }
          if (pUVar12 == (UIStateManager *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_27._0_4_;
            in_q0.m_Width = (float)extraout_var_27._4_4_;
            in_q0.m_Height = (float)extraout_var_27._8_4_;
          }
          pUVar7 = (UnityEngine_GUIStyle *)pUVar12[2].nPhaseCurrent;
          if (pUVar7 == (UnityEngine_GUIStyle *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_28._0_4_;
            in_q0.m_Width = (float)extraout_var_28._4_4_;
            in_q0.m_Height = (float)extraout_var_28._8_4_;
          }
          pUVar6 = UnityEngine.GUIStyle::get_padding(pUVar7,(void *)0x0);
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            in_q0.m_XMin = (float)func_0x00ba83b8();
            in_q0.m_YMin = (float)extraout_var_29._0_4_;
            in_q0.m_Width = (float)extraout_var_29._4_4_;
            in_q0.m_Height = (float)extraout_var_29._8_4_;
          }
          iVar14 = UIConstant::GetWidthForScreenAdaptived((void *)0x0,10,(void *)0x0);
          if (pUVar6 == (UnityEngine_RectOffset *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_30._0_4_;
            in_q0.m_Width = (float)extraout_var_30._4_4_;
            in_q0.m_Height = (float)extraout_var_30._8_4_;
          }
          UnityEngine.RectOffset::set_left(pUVar6,iVar14,(void *)0x0);
          if (pUVar12 == (UIStateManager *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_31._0_4_;
            in_q0.m_Width = (float)extraout_var_31._4_4_;
            in_q0.m_Height = (float)extraout_var_31._8_4_;
          }
          pUVar7 = (UnityEngine_GUIStyle *)pUVar12[2].nPhaseCurrent;
          if (pUVar7 == (UnityEngine_GUIStyle *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_32._0_4_;
            in_q0.m_Width = (float)extraout_var_32._4_4_;
            in_q0.m_Height = (float)extraout_var_32._8_4_;
          }
          pUVar6 = UnityEngine.GUIStyle::get_padding(pUVar7,(void *)0x0);
          iVar14 = UIConstant::GetHeightForScreenAdaptived((void *)0x0,10,(void *)0x0);
          if (pUVar6 == (UnityEngine_RectOffset *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_33._0_4_;
            in_q0.m_Width = (float)extraout_var_33._4_4_;
            in_q0.m_Height = (float)extraout_var_33._8_4_;
          }
          UnityEngine.RectOffset::set_bottom(pUVar6,iVar14,(void *)0x0);
          maxLength = (__this->clearTextRect).m_YMin;
          pUVar7 = (UnityEngine_GUIStyle *)(__this->clearTextRect).m_Width;
          pvVar9 = (void *)(__this->clearTextRect).m_Height;
          pSVar13 = (System_String *)(__this->clearTextRect).m_XMin;
          if (pUVar12 == (UIStateManager *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_34._0_4_;
            in_q0.m_Width = (float)extraout_var_34._4_4_;
            in_q0.m_Height = (float)extraout_var_34._8_4_;
          }
          if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64560 + 0x60) == 0))
          {
            in_q0.m_XMin = (float)func_0x00ba83b8();
            in_q0.m_YMin = (float)extraout_var_35._0_4_;
            in_q0.m_Width = (float)extraout_var_35._4_4_;
            in_q0.m_Height = (float)extraout_var_35._8_4_;
          }
          pSVar13 = UnityEngine.GUI::TextField
                              ((void *)0x0,in_q0,pSVar13,(int)maxLength,pUVar7,pvVar9);
          __this->m_strSearch = pSVar13;
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar11 = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          if (((*(byte *)(_DAT_00e63fa0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63fa0 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar13 = System.Text.RegularExpressions.Regex::Replace
                              ((void *)0x0,pSVar13,_DAT_00e71790,pSVar11,(void *)0x0);
          __this->m_strSearch = pSVar13;
        }
      }
    }
  }
  return;
}
