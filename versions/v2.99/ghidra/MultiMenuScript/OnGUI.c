// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__OnGUI (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a61a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::OnGUI(MultiMenuScript *__this,void *method)

{
  bool bVar1;
  int iVar2;
  ReadyGameMasterUI *pRVar3;
  Res2DManager *pRVar4;
  undefined4 uVar5;
  UIListPlayer *pUVar6;
  UIStateManager *pUVar7;
  int iVar8;
  void *method_00;
  void *pvVar9;
  System_String *pSVar10;
  UnityEngine_GUIStyle *pUVar11;
  System_String *value;
  UIStateManager *x;
  void *method_01;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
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
  undefined4 auStack_28 [2];
  
  if ((__this->msgError == (MessageBoxUI *)0x0) ||
     (bVar1 = UIControl::get_Visible((UIControl *)__this->msgError,(void *)0x0), !bVar1)) {
    iVar2 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if ((iVar2 == 9) && (__this->multiPlayerUI != (MultiPlayerUI *)0x0)) {
      MultiPlayerUI::OnGUI(__this->multiPlayerUI,method_00);
    }
    iVar2 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
    if (iVar2 != 0xc) {
      return;
    }
    pRVar3 = __this->readyGameUI;
    if (pRVar3 != (ReadyGameMasterUI *)0x0) {
      if (cRam00e72a8a == '\0') {
        in_q0.m_XMin = (float)func_0x00b9583c(0x2193,0);
        in_q0.m_YMin = (float)extraout_var._0_4_;
        in_q0.m_Width = (float)extraout_var._4_4_;
        in_q0.m_Height = (float)extraout_var._8_4_;
        cRam00e72a8a = '\x01';
      }
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar4 == (Res2DManager *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_00._0_4_;
        in_q0.m_Width = (float)extraout_var_00._4_4_;
        in_q0.m_Height = (float)extraout_var_00._8_4_;
      }
      pvVar9 = pRVar4->vUI;
      if (pvVar9 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_01._0_4_;
        in_q0.m_Width = (float)extraout_var_01._4_4_;
        in_q0.m_Height = (float)extraout_var_01._8_4_;
      }
      if (*(uint *)((int)pvVar9 + 0xc) < 7) {
        uVar5 = func_0x00bc04b4();
        in_q0.m_XMin = (float)func_0x00bbf534(uVar5,0);
        in_q0.m_YMin = (float)extraout_var_02._0_4_;
        in_q0.m_Width = (float)extraout_var_02._4_4_;
        in_q0.m_Height = (float)extraout_var_02._8_4_;
      }
      bVar1 = *(int *)((int)pvVar9 + 0x28) != 0;
      pUVar6 = (UIListPlayer *)0x0;
      if (bVar1) {
        pUVar6 = pRVar3->listPlayer;
      }
      if ((bVar1 && pUVar6 != (UIListPlayer *)0x0) &&
         (bVar1 = UIControl::get_Visible((UIControl *)pUVar6,(void *)0x0), bVar1)) {
        pUVar6 = pRVar3->listPlayer;
        if (pUVar6 == (UIListPlayer *)0x0) {
          in_q0.m_XMin = (float)func_0x00bbf674();
          in_q0.m_YMin = (float)extraout_var_03._0_4_;
          in_q0.m_Width = (float)extraout_var_03._4_4_;
          in_q0.m_Height = (float)extraout_var_03._8_4_;
        }
        if (pUVar6->m_playerLst != (void *)0x0) {
          pUVar7 = pRVar3->stateMgr;
          x = (UIStateManager *)0x0;
          if (pUVar7 != (UIStateManager *)0x0) {
            pvVar9 = pUVar7->klass;
            if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)(_DAT_00e651b0 + 0xac)) ||
               (x = pUVar7,
               *(int *)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 +
                       -4) != _DAT_00e651b0)) {
              func_0x00bec858(auStack_28,*(undefined4 *)((int)pvVar9 + 0x18));
              uVar5 = func_0x00bc0478(auStack_28[0]);
              x = (UIStateManager *)0x0;
              func_0x00bbf534(uVar5,0);
              in_q0.m_XMin = (float)func_0x00bf260c(auStack_28);
              in_q0.m_YMin = (float)extraout_var_04._0_4_;
              in_q0.m_Width = (float)extraout_var_04._4_4_;
              in_q0.m_Height = (float)extraout_var_04._8_4_;
            }
          }
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            in_q0.m_XMin = (float)func_0x00ba83b8();
            in_q0.m_YMin = (float)extraout_var_05._0_4_;
            in_q0.m_Width = (float)extraout_var_05._4_4_;
            in_q0.m_Height = (float)extraout_var_05._8_4_;
          }
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar1) {
            iVar2 = 0;
            while( true ) {
              pUVar6 = pRVar3->listPlayer;
              if (pUVar6 == (UIListPlayer *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_06._0_4_;
                in_q0.m_Width = (float)extraout_var_06._4_4_;
                in_q0.m_Height = (float)extraout_var_06._8_4_;
              }
              pvVar9 = pUVar6->m_playerLst;
              if (pvVar9 == (void *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_07._0_4_;
                in_q0.m_Width = (float)extraout_var_07._4_4_;
                in_q0.m_Height = (float)extraout_var_07._8_4_;
              }
              iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                                (pvVar9,_DAT_00e69228);
              if (iVar8 <= iVar2) break;
              pUVar6 = pRVar3->listPlayer;
              if (pUVar6 == (UIListPlayer *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_08._0_4_;
                in_q0.m_Width = (float)extraout_var_08._4_4_;
                in_q0.m_Height = (float)extraout_var_08._8_4_;
              }
              pvVar9 = pUVar6->m_playerLst;
              if (pvVar9 == (void *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_09._0_4_;
                in_q0.m_Width = (float)extraout_var_09._4_4_;
                in_q0.m_Height = (float)extraout_var_09._8_4_;
              }
              pvVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                                 (pvVar9,iVar2,_DAT_00e69224);
              if (pvVar9 == (void *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_10._0_4_;
                in_q0.m_Width = (float)extraout_var_10._4_4_;
                in_q0.m_Height = (float)extraout_var_10._8_4_;
              }
              pSVar10 = *(System_String **)((int)pvVar9 + 0x44);
              if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
                 (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
                in_q0.m_XMin = (float)func_0x00ba83b8();
                in_q0.m_YMin = (float)extraout_var_11._0_4_;
                in_q0.m_Width = (float)extraout_var_11._4_4_;
                in_q0.m_Height = (float)extraout_var_11._8_4_;
              }
              value = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
              if (pSVar10 == (System_String *)0x0) {
                in_q0.m_XMin = (float)func_0x00bbf674();
                in_q0.m_YMin = (float)extraout_var_12._0_4_;
                in_q0.m_Width = (float)extraout_var_12._4_4_;
                in_q0.m_Height = (float)extraout_var_12._8_4_;
              }
              bVar1 = System.String::Equals(pSVar10,value,(void *)0x0);
              if (!bVar1) {
                if (x == (UIStateManager *)0x0) {
                  in_q0.m_XMin = (float)func_0x00bbf674();
                  in_q0.m_YMin = (float)extraout_var_13._0_4_;
                  in_q0.m_Width = (float)extraout_var_13._4_4_;
                  in_q0.m_Height = (float)extraout_var_13._8_4_;
                }
                pUVar11 = (UnityEngine_GUIStyle *)x[2].nPhasePrevious;
                if (pUVar11 == (UnityEngine_GUIStyle *)0x0) {
                  in_q0.m_XMin = (float)func_0x00bbf674();
                  in_q0.m_YMin = (float)extraout_var_14._0_4_;
                  in_q0.m_Width = (float)extraout_var_14._4_4_;
                  in_q0.m_Height = (float)extraout_var_14._8_4_;
                }
                UnityEngine.GUIStyle::set_alignment(pUVar11,3,(void *)0x0);
                if (pvVar9 == (void *)0x0) {
                  in_q0.m_XMin = (float)func_0x00bbf674();
                  in_q0.m_YMin = (float)extraout_var_15._0_4_;
                  in_q0.m_Width = (float)extraout_var_15._4_4_;
                  in_q0.m_Height = (float)extraout_var_15._8_4_;
                }
                pSVar10 = *(System_String **)((int)pvVar9 + 0x48);
                pUVar11 = *(UnityEngine_GUIStyle **)((int)pvVar9 + 0x4c);
                method_01 = *(void **)((int)pvVar9 + 0x50);
                if (pvVar9 == (void *)0x0) {
                  in_q0.m_XMin = (float)func_0x00bbf674();
                  in_q0.m_YMin = (float)extraout_var_16._0_4_;
                  in_q0.m_Width = (float)extraout_var_16._4_4_;
                  in_q0.m_Height = (float)extraout_var_16._8_4_;
                }
                if (x == (UIStateManager *)0x0) {
                  in_q0.m_XMin = (float)func_0x00bbf674();
                  in_q0.m_YMin = (float)extraout_var_17._0_4_;
                  in_q0.m_Width = (float)extraout_var_17._4_4_;
                  in_q0.m_Height = (float)extraout_var_17._8_4_;
                }
                if (((*(byte *)(_DAT_00e64560 + 0xb2) & 1) != 0) &&
                   (*(int *)(_DAT_00e64560 + 0x60) == 0)) {
                  in_q0.m_XMin = (float)func_0x00ba83b8();
                  in_q0.m_YMin = (float)extraout_var_18._0_4_;
                  in_q0.m_Width = (float)extraout_var_18._4_4_;
                  in_q0.m_Height = (float)extraout_var_18._8_4_;
                }
                UnityEngine.GUI::Label((void *)0x0,in_q0,pSVar10,pUVar11,method_01);
              }
              iVar2 = iVar2 + 1;
            }
          }
        }
      }
      return;
    }
  }
  return;
}
