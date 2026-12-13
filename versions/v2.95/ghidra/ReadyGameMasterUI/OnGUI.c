// ReadyGameMasterUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReadyGameMasterUI__OnGUI (ReadyGameMasterUI_o* __this, const MethodInfo* method);
// RVA 0x1ffb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReadyGameMasterUI::OnGUI(ReadyGameMasterUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  UIListPlayer *pUVar5;
  UnityEngine_Object *x;
  int iVar6;
  int iVar7;
  UnityEngine_GUIStyle *pUVar8;
  void *extraout_r2;
  void *pvVar9;
  System_String *pSVar10;
  int iVar11;
  bool bVar12;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect position;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pvVar9 = (void *)0x141e568;
  if (cRam0141e568 == '\0') {
    uVar3 = func_0x00e8e7f8(0x30f);
    *(undefined4 *)PTR_DAT_0127ee58 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x33);
    cRam0141e568 = '\x01';
    *(undefined4 *)PTR_DAT_0127c248 = uVar3;
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar9 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
    if (*(uint *)((int)pvVar9 + 0xc) < 7) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar12 = *(int *)((int)pvVar9 + 0x28) == 0;
    pUVar5 = (UIListPlayer *)0x0;
    if (!bVar12) {
      pUVar5 = __this->listPlayer;
    }
    if (bVar12 || pUVar5 == (UIListPlayer *)0x0) {
      return;
    }
    bVar12 = UIControl::get_Visible((UIControl *)pUVar5,(void *)0x0);
    if (!bVar12) {
      return;
    }
    if (__this->listPlayer != (UIListPlayer *)0x0) {
      if (__this->listPlayer->m_playerLst == (void *)0x0) {
        return;
      }
      x = (UnityEngine_Object *)func_0x001ce94c(__this->stateMgr,*(undefined4 *)PTR_DAT_0127ee58);
      bVar12 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
      puVar2 = PTR_DAT_0127c380;
      puVar1 = PTR_DAT_0127c248;
      if (!bVar12) {
        return;
      }
      pUVar5 = __this->listPlayer;
      if (pUVar5 != (UIListPlayer *)0x0) {
        iVar11 = 0;
        do {
          if (pUVar5->m_playerLst == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x14);
          iVar6 = (*(code *)*puStack_24)(uStack_28);
          if (iVar6 <= iVar11) {
            return;
          }
          pUVar5 = __this->listPlayer;
          pvVar9 = extraout_r2;
          if (pUVar5 != (UIListPlayer *)0x0) {
            pvVar9 = pUVar5->m_playerLst;
          }
          if (pUVar5 == (UIListPlayer *)0x0 || pvVar9 == (void *)0x0) break;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar6 = (*(code *)*puStack_24)(uStack_28,iVar11);
          position.m_YMin = (float)extraout_var._0_4_;
          position.m_Width = (float)extraout_var._4_4_;
          position.m_Height = (float)extraout_var._8_4_;
          position.m_XMin = extraout_s0;
          if (iVar6 == 0) break;
          pSVar10 = *(System_String **)(iVar6 + 0x44);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            position.m_XMin = (float)func_0x00e97f1c();
            position.m_YMin = (float)extraout_var_00._0_4_;
            position.m_Width = (float)extraout_var_00._4_4_;
            position.m_Height = (float)extraout_var_00._8_4_;
          }
          if (pSVar10 == (System_String *)0x0) break;
          bVar12 = System.String::Equals
                             (pSVar10,(System_String *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                              (void *)0x0);
          if (!bVar12) {
            pUVar8 = (UnityEngine_GUIStyle *)0x0;
            if (x != (UnityEngine_Object *)0x0) {
              pUVar8 = (UnityEngine_GUIStyle *)x[6].m_UnityRuntimeReferenceData.instanceID;
            }
            if (x == (UnityEngine_Object *)0x0 || pUVar8 == (UnityEngine_GUIStyle *)0x0) break;
            UnityEngine.GUIStyle::set_alignment(pUVar8,3,(void *)0x0);
            pSVar10 = *(System_String **)(iVar6 + 0x48);
            pUVar8 = *(UnityEngine_GUIStyle **)(iVar6 + 0x4c);
            pvVar9 = *(void **)(iVar6 + 0x50);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              position.m_XMin = (float)func_0x00e97f1c();
              position.m_YMin = (float)extraout_var_01._0_4_;
              position.m_Width = (float)extraout_var_01._4_4_;
              position.m_Height = (float)extraout_var_01._8_4_;
            }
            UnityEngine.GUI::Label((void *)0x0,position,pSVar10,pUVar8,pvVar9);
          }
          pUVar5 = __this->listPlayer;
          iVar11 = iVar11 + 1;
        } while (pUVar5 != (UIListPlayer *)0x0);
      }
    }
  }
  func_0x00e899f0();
  return;
}
