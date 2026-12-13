// MultiMenuScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MultiMenuScript__OnGUI (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2286d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::OnGUI(MultiMenuScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UIListPlayer *pUVar6;
  UnityEngine_Object *x;
  int iVar7;
  int iVar8;
  UnityEngine_GUIStyle *pUVar9;
  int iVar10;
  ReadyGameMasterUI *pRVar11;
  void *method_00;
  void *extraout_r2;
  void *pvVar12;
  System_String *pSVar13;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if ((__this->msgError != (MessageBoxUI *)0x0) &&
     (bVar3 = UIControl::get_Visible((UIControl *)__this->msgError,(void *)0x0), bVar3)) {
    return;
  }
  iVar10 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if ((iVar10 == 9) && (__this->multiPlayerUI != (MultiPlayerUI *)0x0)) {
    MultiPlayerUI::OnGUI(__this->multiPlayerUI,method_00);
  }
  iVar10 = UIStateManager::FrGetCurrentPhase((UIStateManager *)__this,(void *)0x0);
  if (iVar10 != 0xc) {
    return;
  }
  pRVar11 = __this->readyGameUI;
  if (pRVar11 == (ReadyGameMasterUI *)0x0) {
    return;
  }
  pvVar12 = (void *)0x141e568;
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
    pvVar12 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
    if (*(uint *)((int)pvVar12 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar3 = *(int *)((int)pvVar12 + 0x28) == 0;
    pUVar6 = (UIListPlayer *)0x0;
    if (!bVar3) {
      pUVar6 = pRVar11->listPlayer;
    }
    if (bVar3 || pUVar6 == (UIListPlayer *)0x0) {
      return;
    }
    bVar3 = UIControl::get_Visible((UIControl *)pUVar6,(void *)0x0);
    if (!bVar3) {
      return;
    }
    if (pRVar11->listPlayer != (UIListPlayer *)0x0) {
      if (pRVar11->listPlayer->m_playerLst == (void *)0x0) {
        return;
      }
      x = (UnityEngine_Object *)func_0x001ce94c(pRVar11->stateMgr,*(undefined4 *)PTR_DAT_0127ee58);
      bVar3 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0)
      ;
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c248;
      if (!bVar3) {
        return;
      }
      pUVar6 = pRVar11->listPlayer;
      if (pUVar6 != (UIListPlayer *)0x0) {
        iVar10 = 0;
        do {
          if (pUVar6->m_playerLst == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar7 = (*(code *)*puStack_24)(uStack_28);
          if (iVar7 <= iVar10) {
            return;
          }
          pUVar6 = pRVar11->listPlayer;
          pvVar12 = extraout_r2;
          if (pUVar6 != (UIListPlayer *)0x0) {
            pvVar12 = pUVar6->m_playerLst;
          }
          if (pUVar6 == (UIListPlayer *)0x0 || pvVar12 == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar7 = (*(code *)*puStack_24)(uStack_28,iVar10);
          position.m_YMin = (float)extraout_var._0_4_;
          position.m_Width = (float)extraout_var._4_4_;
          position.m_Height = (float)extraout_var._8_4_;
          position.m_XMin = extraout_s0;
          if (iVar7 == 0) break;
          pSVar13 = *(System_String **)(iVar7 + 0x44);
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_00._0_4_;
            position.m_Width = (float)extraout_var_00._4_4_;
            position.m_Height = (float)extraout_var_00._8_4_;
          }
          if (pSVar13 == (System_String *)0x0) break;
          bVar3 = System.String::Equals
                            (pSVar13,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                             (void *)0x0);
          if (!bVar3) {
            pUVar9 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar9 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar9 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar9,3,(void *)0x0);
            pSVar13 = *(System_String **)(iVar7 + 0x48);
            pUVar9 = *(UnityEngine_GUIStyle **)(iVar7 + 0x4c);
            pvVar12 = *(void **)(iVar7 + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_01._0_4_;
              position.m_Width = (float)extraout_var_01._4_4_;
              position.m_Height = (float)extraout_var_01._8_4_;
            }
            UnityEngine.GUI::Label((void *)0x0,position,pSVar13,pUVar9,pvVar12);
          }
          pUVar6 = pRVar11->listPlayer;
          iVar10 = iVar10 + 1;
        } while (pUVar6 != (UIListPlayer *)0x0);
      }
    }
  }
  func_0x00e899f0();
  return;
}
