// GetCMISceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GetCMISceneStateResponse__ProcessLogic (GetCMISceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3c5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetCMISceneStateResponse::ProcessLogic(GetCMISceneStateResponse *__this,void *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GUILayoutEntry *pUVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar6;
  VSBattleInformation *pVVar7;
  void *pvVar8;
  int *piVar9;
  undefined *extraout_r1;
  undefined *puVar10;
  undefined1 *method_00;
  void *method_01;
  uint uVar11;
  undefined4 unaff_r8;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auStackY_d0 [8];
  undefined4 *puStackY_c8;
  undefined4 *puStackY_c4;
  GameWorld *pGStackY_c0;
  undefined4 uStackY_bc;
  undefined4 uStackY_b8;
  undefined4 uStackY_b4;
  GameWorld *pGStackY_b0;
  undefined4 uStackY_ac;
  undefined4 uStackY_a8;
  undefined4 uStackY_a4;
  GameWorld *pGStackY_a0;
  undefined4 *puStackY_9c;
  undefined4 *puStackY_98;
  undefined1 auStackY_94 [4];
  uint uStackY_90;
  undefined *puStackY_7c;
  undefined *puStackY_78;
  undefined1 *puStackY_74;
  undefined *puStackY_70;
  undefined1 *puStackY_6c;
  undefined1 auStackY_68 [8];
  
  if (cRam0141e0cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar5;
    cRam0141e0cc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) goto LAB_001b7dfc;
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if ((__this_01 == (GameWorld *)0x0) ||
     (pLVar6 = GameWorld::GetPlayer(__this_01,(void *)0x0), pLVar6 == (LocalPlayer *)0x0)) {
    return;
  }
  pVVar7 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
  if (pVVar7 != (VSBattleInformation *)0x0) {
    pVVar7 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
    if (pVVar7 == (VSBattleInformation *)0x0) goto LAB_001b7dfc;
    pvVar8 = VSBattleInformation::get_TeamScores(pVVar7,(void *)0x0);
    if (pvVar8 != (void *)0x0) {
      pVVar7 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
      if ((pVVar7 == (VSBattleInformation *)0x0) ||
         (pvVar8 = VSBattleInformation::get_TeamScores(pVVar7,(void *)0x0), pvVar8 == (void *)0x0))
      {
LAB_001b7dfc:
        func_0x00e899f0();
        return;
      }
      iVar12 = __this->m_blueScore;
      if (*(int *)((int)pvVar8 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(int *)((int)pvVar8 + 0x10) = iVar12;
      pVVar7 = GameWorld::get_BattleInfo(__this_01,(void *)0x0);
      if ((pVVar7 == (VSBattleInformation *)0x0) ||
         (pvVar8 = VSBattleInformation::get_TeamScores(pVVar7,(void *)0x0), pvVar8 == (void *)0x0))
      goto LAB_001b7dfc;
      iVar12 = __this->m_redScore;
      if (*(uint *)((int)pvVar8 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(int *)((int)pvVar8 + 0x14) = iVar12;
    }
  }
  puVar10 = PTR_DAT_0127ddfc;
  iVar13 = __this->m_hpSmall;
  iVar12 = *(int *)PTR_DAT_0127ddfc;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar10;
  }
  piVar9 = *(int **)(iVar12 + 0x50);
  *piVar9 = iVar13;
  piVar9[1] = __this->m_hpMiddle;
  piVar9[2] = __this->m_hpLarge;
  piVar9[3] = __this->m_hpRandom;
  uVar14._0_2_ = __this->m_scoreSmall;
  uVar14._2_2_ = __this->m_scoreMiddle;
  uVar14._4_2_ = __this->m_scoreLarge;
  uVar14._6_2_ = __this->m_scoreRandomPositive;
  auVar15 = VectorCopyLong(uVar14,2,0);
  *(longlong *)(piVar9 + 4) = auVar15._0_8_;
  *(longlong *)(piVar9 + 6) = auVar15._8_8_;
  piVar9[8] = (int)__this->m_scoreRandomNegative;
  GameWorld::SetCMISpecialGift
            (__this_01,(uint)__this->m_specialGiftType,__this->m_specialGiftId,
             __this->m_specialGiftActive == 1,__this->m_specialGiftPointId,(void *)0x0);
  method_00 = __this->m_gifts;
  puStackY_74 = auStackY_68 + 0x60;
  puStackY_6c = auStackY_d0;
  uVar11 = (uint)bRam0141d7d8;
  puStackY_7c = PTR____gxx_personality_sj0_0127c070;
  puStackY_78 = &UNK_0125a3bc;
  puStackY_70 = &UNK_0015c48b;
  pGStackY_c0 = __this_01;
  __Unwind_SjLj_Register(auStackY_94,&UNK_0015c48b,0);
  puVar10 = extraout_r1;
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStackY_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    uStackY_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStackY_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    uStackY_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    uStackY_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    puVar10 = PTR_DAT_0127d130;
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
    bRam0141d7d8 = 1;
  }
  uStackY_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pGStackY_a0 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar5 = 0xffffffff;
  uStackY_ac = 0;
  uStackY_90 = 0xffffffff;
  GameWorld::DestroyGifts(pGStackY_c0,puVar10);
  if (method_00 == (undefined1 *)0x0) {
    uStackY_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_ac,method_00);
    puStackY_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStackY_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStackY_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_ac,(void *)*puStackY_c4);
      if (!bVar2) break;
      uStackY_90 = 3;
      pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStackY_ac,(void *)*puStackY_c8);
      uStackY_90 = 1;
      GameWorld::CreateCMIGift(pGStackY_c0,(CMIGift *)pUVar3,method_01);
    }
    unaff_r8 = 0;
    uVar5 = 1;
    uVar11 = 0xffffffff;
    uStackY_bc = uStackY_ac;
    uStackY_b8 = uStackY_a8;
    uStackY_b4 = uStackY_a4;
    pGStackY_b0 = pGStackY_a0;
    uStackY_90 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar12 != 0) {
      uStackY_90 = 0xffffffff;
      func_0x00e97d9c(&puStackY_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStackY_90 = 0xffffffff;
      (*(code *)*puStackY_98)(puStackY_9c);
      __Unwind_SjLj_Unregister(auStackY_94);
      return;
    }
  }
  uStackY_90 = uVar11;
  func_0x00e899f0();
  uStackY_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStackY_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar4 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar4;
  uStackY_90 = uVar5;
  uVar5 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar5;
  *method_00 = 1;
  uStackY_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pGStackY_b0 = (GameWorld *)0x0;
  if ((void *)puStackY_98[0x15] != (void *)0x0) {
    uStackY_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pGStackY_b0,(void *)puStackY_98[0x15]);
    puStackY_c4 = (undefined4 *)PTR_DAT_0127d130;
    puStackY_c8 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStackY_90 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pGStackY_b0,(void *)*puStackY_c4);
      if (!bVar2) break;
      uStackY_90 = 4;
      pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pGStackY_b0,(void *)*puStackY_c8);
      if (pUVar3 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStackY_90 = 1;
        pUVar3 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStackY_90 = 2;
      CMIGift::DestroyObj((CMIGift *)pUVar3,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    pGStackY_c0 = pGStackY_b0;
    uStackY_bc = uStackY_ac;
    uStackY_b8 = uStackY_a8;
    uStackY_b4 = uStackY_a4;
    uStackY_90 = 0xffffffff;
    iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar12 == 0) goto LAB_0015c79e;
    uStackY_90 = 0xffffffff;
    func_0x00e97d9c(&pGStackY_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStackY_90 = 0xffffffff;
    (*(code *)*puStackY_9c)(pGStackY_a0);
    if (puStackY_98[0x15] != 0) {
      uStackY_90 = 0xffffffff;
      func_0x00e97d5c(&pGStackY_a0,0x17);
      uStackY_90 = 0xffffffff;
      (*(code *)*puStackY_9c)(pGStackY_a0);
      __Unwind_SjLj_Unregister(auStackY_94);
      return;
    }
  }
  uStackY_90 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStackY_90 = uVar11;
  func_0x00e899f0();
  uStackY_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStackY_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}
