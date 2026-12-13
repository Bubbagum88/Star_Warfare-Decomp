// WhoKillsWhoHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WhoKillsWhoHUD___ctor (WhoKillsWhoHUD_o* __this, int32_t maxLineNumber, float fadeOutSpeed, int32_t frameIndex, int32_t vsFrameIndex, const MethodInfo* method);
// RVA 0x224b6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WhoKillsWhoHUD::_ctor
               (WhoKillsWhoHUD *__this,int maxLineNumber,float fadeOutSpeed,int frameIndex,
               int vsFrameIndex,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  WhoKillsWhoHUD *extraout_r0;
  void *pvVar6;
  undefined4 *puVar7;
  GameApp *__this_00;
  GameMode *__this_01;
  KillInfoLineHUD *__this_02;
  float fVar8;
  int extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar9;
  WhoKillsWhoHUD *pWVar10;
  int iVar11;
  int iVar12;
  WhoKillsWhoHUD *method_00;
  uint uVar13;
  int iVar14;
  WhoKillsWhoHUD *unaff_r10;
  WhoKillsWhoHUD *pWVar15;
  UnityEngine_Rect UVar16;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_03;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float extraout_s4_03;
  float extraout_s4_04;
  float extraout_s4_05;
  float extraout_s4_06;
  float extraout_s5;
  float fVar17;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s6;
  float fVar18;
  float extraout_s6_00;
  float extraout_s6_01;
  float extraout_s6_02;
  float extraout_s6_03;
  float extraout_s6_04;
  float extraout_s6_05;
  float extraout_s6_06;
  float extraout_s7;
  float fVar19;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  float extraout_s7_04;
  float extraout_s7_05;
  float extraout_s7_06;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 unaff_d12;
  undefined8 uVar22;
  undefined8 unaff_d13;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  WhoKillsWhoHUD *pWStackY_ec;
  WhoKillsWhoHUD *pWStackY_e8;
  float *pfStackY_e4;
  WhoKillsWhoHUD *pWStackY_e0;
  int iStackY_dc;
  int iStackY_d8;
  undefined4 uStackY_d4;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnitUI UStack_80;
  Anim *pAStack_68;
  Frame *pFStack_64;
  
  if (cRam0141e7d4 == '\0') {
    uVar4 = func_0x00e8e7f8(fadeOutSpeed,0x3d5);
    *(undefined4 *)PTR_DAT_0127edd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0x172);
    *(undefined4 *)PTR_DAT_0127d814 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    cRam0141e7d4 = '\x01';
  }
  UStack_80.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_68 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_64 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = (WhoKillsWhoHUD *)&UStack_80.vModule;
  UStack_80.vModule = (void *)0x0;
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->mMaxLineNumber = maxLineNumber;
  __this->mFadeOutSpeed = (float)frameIndex;
  __this->mVsFrameIndex = (int)method;
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pWVar10 = __this;
  if (pRVar5 != (Res2DManager *)0x0) {
    pWVar10 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pWVar10 != (WhoKillsWhoHUD *)0x0) {
    if (pWVar10->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    fVar8 = (pWVar10->m_Rect).m_XMin;
    if (fVar8 != 0.0) {
      UVar16 = UnitUI::GetModulePositionRect
                         (&UStack_80,(int)fVar8,0,__this->mVsFrameIndex,(void *)0x5);
      UStack_80.vModule = UStack_80.klass;
      UStack_80.sDibInfo = UStack_80.monitor;
      pAStack_68 = UStack_80.vAnim;
      pFStack_64 = UStack_80.vFrame;
      UnityEngine.Rect::get_top(UVar16,method_00);
      iVar14 = __this->mMaxLineNumber;
      uVar4 = *(undefined4 *)PTR_DAT_0127edd8;
      func_0x00e87108(uVar4);
      pvVar6 = (void *)func_0x00e860a0(uVar4,iVar14);
      __this->mKillInfoArray = pvVar6;
      puVar2 = PTR_DAT_0127d814;
      iVar14 = __this->mMaxLineNumber;
      uVar4 = *(undefined4 *)PTR_DAT_0127d814;
      func_0x00e87108(uVar4);
      pvVar6 = (void *)func_0x00e860a0(uVar4,iVar14);
      __this->mKillerImageRectArray = pvVar6;
      uVar4 = *(undefined4 *)puVar2;
      iVar14 = __this->mMaxLineNumber;
      func_0x00e87108(uVar4);
      pvVar6 = (void *)func_0x00e860a0(uVar4,iVar14);
      __this->mWeaponImageRectArray = pvVar6;
      uVar4 = *(undefined4 *)puVar2;
      method_00 = (WhoKillsWhoHUD *)__this->mMaxLineNumber;
      func_0x00e87108(uVar4);
      pvVar6 = (void *)func_0x00e860a0(uVar4,method_00);
      __this->mKilledImageRectArray = pvVar6;
      unaff_r10 = extraout_r0;
      if (0 < __this->mMaxLineNumber) {
        uVar4 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
        uVar21 = CONCAT44(uVar4,0x42200000);
        uVar20 = CONCAT44(extraout_r0,extraout_r0);
        iStack_b4 = 0x10;
        uVar23 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),0x3f4ccccd);
        UVar16._8_8_ = extraout_var._4_8_;
        UVar16.m_XMin = 40.0;
        UVar16.m_YMin = (float)uVar4;
        pWVar15 = (WhoKillsWhoHUD *)0x0;
        fVar8 = extraout_s4;
        fVar17 = extraout_s5;
        fVar18 = extraout_s6;
        fVar19 = extraout_s7;
        uVar22 = uVar21;
        do {
          pvVar6 = __this->mKillInfoArray;
          uVar25 = UVar16._0_8_;
          pWVar10 = (WhoKillsWhoHUD *)0x0;
          method = __this;
          unaff_r10 = __this;
          if (pvVar6 == (void *)0x0) goto LAB_00228e9a;
          if (*(WhoKillsWhoHUD **)((int)pvVar6 + 0xc) <= pWVar15) {
            func_0x00e89b48();
            UVar16.m_XMin = (float)func_0x00e89944();
            UVar16.m_YMin = (float)extraout_var_00._0_4_;
            UVar16.m_Width = (float)extraout_var_00._4_4_;
            UVar16.m_Height = (float)extraout_var_00._8_4_;
            fVar8 = extraout_s4_00;
            fVar17 = extraout_s5_00;
            fVar18 = extraout_s6_00;
            fVar19 = extraout_s7_00;
          }
          *(undefined4 *)((int)pvVar6 + (int)pWVar15 * 4 + 0x10) = 0;
          pvVar6 = __this->mKillerImageRectArray;
          pWVar10 = (WhoKillsWhoHUD *)0x0;
          if (pvVar6 == (void *)0x0) goto LAB_00228e9a;
          if (*(WhoKillsWhoHUD **)((int)pvVar6 + 0xc) <= pWVar15) {
            func_0x00e89b48();
            UVar16.m_XMin = (float)func_0x00e89944();
            UVar16.m_YMin = (float)extraout_var_01._0_4_;
            UVar16.m_Width = (float)extraout_var_01._4_4_;
            UVar16.m_Height = (float)extraout_var_01._8_4_;
            fVar8 = extraout_s4_01;
            fVar17 = extraout_s5_01;
            fVar18 = extraout_s6_01;
            fVar19 = extraout_s7_01;
          }
          method = (void *)uVar20;
          uStack_8c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_90 = 0;
          UnityEngine.Rect::_ctor(UVar16,fVar8,fVar17,fVar18,fVar19,&uStack_90);
          puVar7 = (undefined4 *)(iStack_b4 + (int)pvVar6);
          *puVar7 = uStack_90;
          puVar7[1] = uStack_8c;
          puVar7[2] = uStack_88;
          puVar7[3] = uStack_84;
          pvVar6 = __this->mWeaponImageRectArray;
          pWVar10 = (WhoKillsWhoHUD *)0x0;
          method_00 = __this;
          if (pvVar6 == (void *)0x0) goto LAB_00228e9a;
          fVar8 = extraout_s4_02;
          fVar17 = extraout_s5_02;
          fVar18 = extraout_s6_02;
          fVar19 = extraout_s7_02;
          if (*(WhoKillsWhoHUD **)((int)pvVar6 + 0xc) <= pWVar15) {
            func_0x00e89b48();
            UVar16.m_XMin = (float)func_0x00e89944();
            UVar16.m_YMin = (float)extraout_var_02._0_4_;
            UVar16.m_Width = (float)extraout_var_02._4_4_;
            UVar16.m_Height = (float)extraout_var_02._8_4_;
            fVar8 = extraout_s4_03;
            fVar17 = extraout_s5_03;
            fVar18 = extraout_s6_03;
            fVar19 = extraout_s7_03;
          }
          uVar24 = FloatVectorAdd(uVar22,0x40a0000040a00000,2);
          uVar24 = FloatVectorAdd(uVar24,0,2);
          uStack_9c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_a0 = 0;
          UnityEngine.Rect::_ctor(UVar16,fVar8,fVar17,fVar18,fVar19,&uStack_a0);
          puVar7 = (undefined4 *)(iStack_b4 + (int)pvVar6);
          *puVar7 = uStack_a0;
          puVar7[1] = uStack_9c;
          puVar7[2] = uStack_98;
          puVar7[3] = uStack_94;
          pvVar6 = __this->mKilledImageRectArray;
          pWVar10 = (WhoKillsWhoHUD *)0x0;
          if (pvVar6 == (void *)0x0) goto LAB_00228e9a;
          unaff_r10 = (WhoKillsWhoHUD *)((int)&pWVar15->klass + 1);
          fVar8 = extraout_s4_04;
          fVar17 = extraout_s5_04;
          fVar18 = extraout_s6_04;
          fVar19 = extraout_s7_04;
          if (*(WhoKillsWhoHUD **)((int)pvVar6 + 0xc) <= pWVar15) {
            func_0x00e89b48();
            func_0x00e89944();
            auVar1._12_4_ = 0;
            auVar1._0_12_ = extraout_var_03;
            UVar16 = (UnityEngine_Rect)(auVar1 << 0x20);
            fVar8 = extraout_s4_05;
            fVar17 = extraout_s5_05;
            fVar18 = extraout_s6_05;
            fVar19 = extraout_s7_05;
          }
          uVar24 = FloatVectorAdd(uVar21,uVar24,2);
          __this_03._8_8_ = UVar16._8_8_;
          __this_03._0_8_ = FloatVectorAdd(uVar24,0,2);
          uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uStack_b0 = 0;
          UnityEngine.Rect::_ctor(__this_03,fVar8,fVar17,fVar18,fVar19,&uStack_b0);
          UVar16._8_8_ = __this_03._8_8_;
          UVar16._0_8_ = FloatVectorMult(uVar25,uVar23,2,0x20);
          uVar25 = FloatVectorAdd(uVar25,0x4080000040800000,2);
          uVar21 = FloatVectorMult(uVar21,uVar23,2,0x20);
          uVar22 = FloatVectorMult(uVar22,uVar23,2,0x20);
          *(undefined8 *)((int)pvVar6 + iStack_b4) = CONCAT44(uStack_ac,uStack_b0);
          ((undefined8 *)((int)pvVar6 + iStack_b4))[1] = CONCAT44(uStack_a4,uStack_a8);
          iStack_b4 = iStack_b4 + 0x10;
          uVar20 = FloatVectorAdd(uVar25,uVar20,2);
          pWVar15 = unaff_r10;
          fVar8 = extraout_s4_06;
          fVar17 = extraout_s5_06;
          fVar18 = extraout_s6_06;
          fVar19 = extraout_s7_06;
        } while ((int)unaff_r10 < __this->mMaxLineNumber);
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pWVar10 = __this;
      method = __this;
      if ((__this_00 != (GameApp *)0x0) &&
         (__this_01 = GameApp::GetGameMode(__this_00,(void *)0x0), __this_01 != (GameMode *)0x0)) {
        bVar3 = GameMode::IsTeamMode(__this_01,(void *)0x0);
        __this->mIsTeamMode = bVar3;
        UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
        return;
      }
    }
  }
LAB_00228e9a:
  func_0x00e899f0();
  pvVar6 = pWVar10->klass;
  pvVar9 = pWVar10->monitor;
  iStackY_dc = pWVar10->m_Id;
  pfStackY_e4 = &(pWVar10->m_Rect).m_YMin;
  iStackY_d8 = (int)(pWVar10->m_Rect).m_XMin + -0x4c;
  uStackY_d4 = 0x228e9f;
  if (0 < *(int *)((int)pvVar6 + 0x4c)) {
    iVar14 = 4;
    iVar12 = extraout_r1;
    pWStackY_ec = method;
    pWStackY_e8 = unaff_r10;
    pWStackY_e0 = method_00;
    do {
      iVar11 = *(int *)((int)pvVar6 + 0x3c);
      if (iVar11 == 0) {
LAB_00228f1c:
        uVar22 = func_0x00e899f0();
        pvVar6 = (void *)((ulonglong)uVar22 >> 0x20);
        iVar14 = (int)uVar22;
        if (*(int *)(iVar14 + 0x4c) < 1) {
          return;
        }
        iVar12 = 4;
        goto LAB_00228f38;
      }
      if (*(uint *)(iVar11 + 0xc) <= iVar14 - 4U) {
        func_0x00e89b48(*(uint *)(iVar11 + 0xc),iVar12,pvVar9);
        func_0x00e89944();
      }
      if (*(int *)(iVar11 + iVar14 * 4) != 0) {
        iVar12 = *(int *)((int)pvVar6 + 0x3c);
        if (iVar12 != 0) {
          if (*(uint *)(iVar12 + 0xc) <= iVar14 - 4U) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(int *)(iVar12 + iVar14 * 4) != 0) {
            func_0x00e97d5c(&uStackY_f4,5);
            (*(code *)*puStackY_f0)(uStackY_f4);
            goto LAB_00228f08;
          }
        }
        goto LAB_00228f1c;
      }
LAB_00228f08:
      iVar12 = *(int *)((int)pvVar6 + 0x4c);
      pvVar9 = (void *)(iVar14 + -3);
      iVar14 = iVar14 + 1;
    } while ((int)pvVar9 < iVar12);
  }
  return;
LAB_00228f38:
  iVar11 = *(int *)(iVar14 + 0x3c);
  if (iVar11 == 0) goto LAB_00228f9e;
  uVar13 = iVar12 - 4;
  if (*(uint *)(iVar11 + 0xc) <= uVar13) {
    func_0x00e89b48();
    func_0x00e89944();
    pvVar6 = extraout_r1_00;
  }
  if (*(int *)(iVar11 + iVar12 * 4) != 0) {
    iVar11 = *(int *)(iVar14 + 0x3c);
    if (iVar11 == 0) {
LAB_00228f9e:
      iVar14 = func_0x00e899f0();
      *(undefined4 *)(iVar14 + 0x10) = 9;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar14);
      return;
    }
    if (*(uint *)(iVar11 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar6 = extraout_r1_01;
    }
    __this_02 = *(KillInfoLineHUD **)(iVar11 + iVar12 * 4);
    if (__this_02 == (KillInfoLineHUD *)0x0) goto LAB_00228f9e;
    KillInfoLineHUD::Destroy(__this_02,pvVar6);
    iVar11 = *(int *)(iVar14 + 0x3c);
    if (iVar11 == 0) goto LAB_00228f9e;
    if (*(uint *)(iVar11 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar11 + iVar12 * 4) = 0;
  }
  pvVar6 = *(void **)(iVar14 + 0x4c);
  iVar11 = iVar12 + -3;
  iVar12 = iVar12 + 1;
  if ((int)pvVar6 <= iVar11) {
    return;
  }
  goto LAB_00228f38;
}
