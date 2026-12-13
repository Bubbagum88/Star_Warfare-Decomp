// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReadyGameMasterUI__OnGUI (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x32b160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::OnGUI(ReadyGameMasterUI *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  UIListPlayer *pUVar3;
  UIStateManager *pUVar4;
  int iVar5;
  void *pvVar6;
  System_String *pSVar7;
  UnityEngine_GUIStyle *pUVar8;
  System_String *value;
  int index;
  UIStateManager *x;
  void *method_00;
  bool bVar9;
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
  undefined4 uStack_28;
  
  if (cRam00e72a8a == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0x2193);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    cRam00e72a8a = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  pvVar6 = pRVar1->vUI;
  if (pvVar6 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_01._0_4_;
    in_q0.m_Width = (float)extraout_var_01._4_4_;
    in_q0.m_Height = (float)extraout_var_01._8_4_;
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 7) {
    uVar2 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar2,0);
    in_q0.m_YMin = (float)extraout_var_02._0_4_;
    in_q0.m_Width = (float)extraout_var_02._4_4_;
    in_q0.m_Height = (float)extraout_var_02._8_4_;
  }
  bVar9 = *(int *)((int)pvVar6 + 0x28) != 0;
  pUVar3 = (UIListPlayer *)0x0;
  if (bVar9) {
    pUVar3 = __this->listPlayer;
  }
  if ((bVar9 && pUVar3 != (UIListPlayer *)0x0) &&
     (bVar9 = UIControl::get_Visible((UIControl *)pUVar3,(void *)0x0), bVar9)) {
    pUVar3 = __this->listPlayer;
    if (pUVar3 == (UIListPlayer *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_03._0_4_;
      in_q0.m_Width = (float)extraout_var_03._4_4_;
      in_q0.m_Height = (float)extraout_var_03._8_4_;
    }
    if (pUVar3->m_playerLst != (void *)0x0) {
      pUVar4 = __this->stateMgr;
      x = (UIStateManager *)0x0;
      if (pUVar4 != (UIStateManager *)0x0) {
        pvVar6 = pUVar4->klass;
        if (((uint)*(byte *)((int)pvVar6 + 0xac) < (uint)*(byte *)(_DAT_00e651b0 + 0xac)) ||
           (x = pUVar4,
           *(int *)(*(int *)((int)pvVar6 + 0x58) + (uint)*(byte *)(_DAT_00e651b0 + 0xac) * 4 + -4)
           != _DAT_00e651b0)) {
          func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar6 + 0x18));
          uVar2 = func_0x00bc0478(uStack_28);
          x = (UIStateManager *)0x0;
          func_0x00bbf534(uVar2,0);
          in_q0.m_XMin = (float)func_0x00bf260c(&uStack_28);
          in_q0.m_YMin = (float)extraout_var_04._0_4_;
          in_q0.m_Width = (float)extraout_var_04._4_4_;
          in_q0.m_Height = (float)extraout_var_04._8_4_;
        }
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        in_q0.m_XMin = (float)func_0x00ba83b8();
        in_q0.m_YMin = (float)extraout_var_05._0_4_;
        in_q0.m_Width = (float)extraout_var_05._4_4_;
        in_q0.m_Height = (float)extraout_var_05._8_4_;
      }
      bVar9 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar9) {
        index = 0;
        while( true ) {
          pUVar3 = __this->listPlayer;
          if (pUVar3 == (UIListPlayer *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_06._0_4_;
            in_q0.m_Width = (float)extraout_var_06._4_4_;
            in_q0.m_Height = (float)extraout_var_06._8_4_;
          }
          pvVar6 = pUVar3->m_playerLst;
          if (pvVar6 == (void *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_07._0_4_;
            in_q0.m_Width = (float)extraout_var_07._4_4_;
            in_q0.m_Height = (float)extraout_var_07._8_4_;
          }
          iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                            (pvVar6,_DAT_00e69228);
          if (iVar5 <= index) break;
          pUVar3 = __this->listPlayer;
          if (pUVar3 == (UIListPlayer *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_08._0_4_;
            in_q0.m_Width = (float)extraout_var_08._4_4_;
            in_q0.m_Height = (float)extraout_var_08._8_4_;
          }
          pvVar6 = pUVar3->m_playerLst;
          if (pvVar6 == (void *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_09._0_4_;
            in_q0.m_Width = (float)extraout_var_09._4_4_;
            in_q0.m_Height = (float)extraout_var_09._8_4_;
          }
          pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                             (pvVar6,index,_DAT_00e69224);
          if (pvVar6 == (void *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_10._0_4_;
            in_q0.m_Width = (float)extraout_var_10._4_4_;
            in_q0.m_Height = (float)extraout_var_10._8_4_;
          }
          pSVar7 = *(System_String **)((int)pvVar6 + 0x44);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            in_q0.m_XMin = (float)func_0x00ba83b8();
            in_q0.m_YMin = (float)extraout_var_11._0_4_;
            in_q0.m_Width = (float)extraout_var_11._4_4_;
            in_q0.m_Height = (float)extraout_var_11._8_4_;
          }
          value = (System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50);
          if (pSVar7 == (System_String *)0x0) {
            in_q0.m_XMin = (float)func_0x00bbf674();
            in_q0.m_YMin = (float)extraout_var_12._0_4_;
            in_q0.m_Width = (float)extraout_var_12._4_4_;
            in_q0.m_Height = (float)extraout_var_12._8_4_;
          }
          bVar9 = System.String::Equals(pSVar7,value,(void *)0x0);
          if (!bVar9) {
            if (x == (UIStateManager *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_13._0_4_;
              in_q0.m_Width = (float)extraout_var_13._4_4_;
              in_q0.m_Height = (float)extraout_var_13._8_4_;
            }
            pUVar8 = (UnityEngine_GUIStyle *)x[2].nPhasePrevious;
            if (pUVar8 == (UnityEngine_GUIStyle *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_14._0_4_;
              in_q0.m_Width = (float)extraout_var_14._4_4_;
              in_q0.m_Height = (float)extraout_var_14._8_4_;
            }
            UnityEngine.GUIStyle::set_alignment(pUVar8,3,(void *)0x0);
            if (pvVar6 == (void *)0x0) {
              in_q0.m_XMin = (float)func_0x00bbf674();
              in_q0.m_YMin = (float)extraout_var_15._0_4_;
              in_q0.m_Width = (float)extraout_var_15._4_4_;
              in_q0.m_Height = (float)extraout_var_15._8_4_;
            }
            pSVar7 = *(System_String **)((int)pvVar6 + 0x48);
            pUVar8 = *(UnityEngine_GUIStyle **)((int)pvVar6 + 0x4c);
            method_00 = *(void **)((int)pvVar6 + 0x50);
            if (pvVar6 == (void *)0x0) {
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
            UnityEngine.GUI::Label((void *)0x0,in_q0,pSVar7,pUVar8,method_00);
          }
          index = index + 1;
        }
      }
    }
  }
  return;
}
