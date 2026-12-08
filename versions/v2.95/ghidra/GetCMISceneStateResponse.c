// GetCMISceneStateResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void GetCMISceneStateResponse___ctor (GetCMISceneStateResponse_o* __this, const MethodInfo* method);
// RVA 0x1b3a48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetCMISceneStateResponse::_ctor(GetCMISceneStateResponse *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e0c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar1;
    uVar1 = func_0x00e8e864(0x80000175);
    method = PTR_DAT_0127df00;
    *(undefined4 *)PTR_DAT_0127df00 = uVar1;
    cRam0141e0c4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df00);
  __this->m_gifts = __this_00;
  return;
}



// void GetCMISceneStateResponse__ReadData (GetCMISceneStateResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1b3ac8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GetCMISceneStateResponse::ReadData(GetCMISceneStateResponse *__this,void *data,void *method)

{
  code *pcVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  BytesBuffer *__this_00;
  int iVar8;
  CMIGift *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  LocalPlayer *pLVar9;
  VSBattleInformation *pVVar10;
  void *pvVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined *extraout_r1;
  undefined *puVar14;
  undefined1 *method_00;
  void *method_01;
  uint uVar15;
  uint unaff_r8;
  undefined1 auVar16 [16];
  undefined1 auStackY_110 [8];
  undefined4 *puStackY_108;
  undefined4 *puStackY_104;
  GameWorld *pGStackY_100;
  undefined4 uStackY_fc;
  undefined4 uStackY_f8;
  undefined4 uStackY_f4;
  GameWorld *pGStackY_f0;
  undefined4 uStackY_ec;
  undefined4 uStackY_e8;
  undefined4 uStackY_e4;
  GameWorld *pGStackY_e0;
  undefined4 *puStackY_dc;
  undefined4 *puStackY_d8;
  undefined1 auStackY_d4 [4];
  uint uStackY_d0;
  undefined *puStackY_bc;
  undefined *puStackY_b8;
  int **ppiStackY_b4;
  undefined *puStackY_b0;
  undefined1 *puStackY_ac;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  GetCMISceneStateResponse *pGStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e0c8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar7;
    uVar7 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar7;
    cRam0141e0c8 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_blueScore = iVar8;
    pGStack_2c = __this;
    iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_redScore = iVar8;
    iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hpSmall = iVar8;
    iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hpMiddle = iVar8;
    iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hpLarge = iVar8;
    iVar8 = BytesBuffer::ReadInt(__this_00,(void *)0x0);
    __this->m_hpRandom = iVar8;
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreSmall = sVar4;
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreMiddle = sVar4;
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreLarge = sVar4;
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreRandomPositive = sVar4;
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_scoreRandomNegative = sVar4;
    bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_specialGiftType = bVar3;
    sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
    __this->m_specialGiftId = sVar4;
    bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_specialGiftPointId = bVar3;
    bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    __this->m_specialGiftActive = (ushort)bVar3;
    bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    uStack_30 = (uint)bVar3;
    if (uStack_30 != 0) {
      iVar8 = 0;
      puStack_34 = (undefined4 *)PTR_DAT_0127de00;
      do {
        bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
        unaff_r8 = (uint)bVar3;
        sVar4 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
        bVar3 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
        __this_01 = (CMIGift *)func_0x00e919f4(*puStack_34);
        CMIGift::_ctor(__this_01,(int)sVar4,unaff_r8,(void *)0x0);
        if ((__this_01 == (CMIGift *)0x0) ||
           (CMIGift::SetPointId(__this_01,bVar3,(void *)0x0), pGStack_2c->m_gifts == (void *)0x0))
        goto LAB_001b7c58;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,__this_01);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)uStack_30);
    }
    return;
  }
LAB_001b7c58:
  iVar8 = func_0x00e899f0();
  uStack_38 = 0x1b7c5d;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  if (cRam0141e0cc == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0x274);
    *(undefined4 *)PTR_DAT_0127ddfc = uVar7;
    cRam0141e0cc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (GameApp *)0x0) goto LAB_001b7dfc;
  __this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0);
  if ((__this_03 == (GameWorld *)0x0) ||
     (pLVar9 = GameWorld::GetPlayer(__this_03,(void *)0x0), pLVar9 == (LocalPlayer *)0x0)) {
    return;
  }
  pVVar10 = GameWorld::get_BattleInfo(__this_03,(void *)0x0);
  if (pVVar10 != (VSBattleInformation *)0x0) {
    pVVar10 = GameWorld::get_BattleInfo(__this_03,(void *)0x0);
    if (pVVar10 == (VSBattleInformation *)0x0) goto LAB_001b7dfc;
    pvVar11 = VSBattleInformation::get_TeamScores(pVVar10,(void *)0x0);
    if (pvVar11 != (void *)0x0) {
      pVVar10 = GameWorld::get_BattleInfo(__this_03,(void *)0x0);
      if ((pVVar10 == (VSBattleInformation *)0x0) ||
         (pvVar11 = VSBattleInformation::get_TeamScores(pVVar10,(void *)0x0), pvVar11 == (void *)0x0
         )) {
LAB_001b7dfc:
        func_0x00e899f0();
        return;
      }
      uVar7 = *(undefined4 *)(iVar8 + 0xc);
      if (*(int *)((int)pvVar11 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar11 + 0x10) = uVar7;
      pVVar10 = GameWorld::get_BattleInfo(__this_03,(void *)0x0);
      if ((pVVar10 == (VSBattleInformation *)0x0) ||
         (pvVar11 = VSBattleInformation::get_TeamScores(pVVar10,(void *)0x0), pvVar11 == (void *)0x0
         )) goto LAB_001b7dfc;
      uVar7 = *(undefined4 *)(iVar8 + 0x10);
      if (*(uint *)((int)pvVar11 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)((int)pvVar11 + 0x14) = uVar7;
    }
  }
  puVar14 = PTR_DAT_0127ddfc;
  uVar7 = *(undefined4 *)(iVar8 + 0x14);
  iVar12 = *(int *)PTR_DAT_0127ddfc;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar12 = *(int *)puVar14;
  }
  puVar13 = *(undefined4 **)(iVar12 + 0x50);
  *puVar13 = uVar7;
  puVar13[1] = *(undefined4 *)(iVar8 + 0x18);
  puVar13[2] = *(undefined4 *)(iVar8 + 0x1c);
  puVar13[3] = *(undefined4 *)(iVar8 + 0x20);
  auVar16 = VectorCopyLong(*(undefined8 *)(iVar8 + 0x24),2,0);
  *(longlong *)(puVar13 + 4) = auVar16._0_8_;
  *(longlong *)(puVar13 + 6) = auVar16._8_8_;
  puVar13[8] = (int)*(short *)(iVar8 + 0x2c);
  GameWorld::SetCMISpecialGift
            (__this_03,(uint)*(byte *)(iVar8 + 0x34),*(short *)(iVar8 + 0x36),
             *(short *)(iVar8 + 0x38) == 1,*(byte *)(iVar8 + 0x3a),(void *)0x0);
  method_00 = *(undefined1 **)(iVar8 + 0x30);
  ppiStackY_b4 = &piStack_3c;
  puStackY_ac = auStackY_110;
  uVar15 = (uint)bRam0141d7d8;
  puStackY_bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_b8 = &UNK_0125a3bc;
  puStackY_b0 = &UNK_0015c48b;
  pGStackY_100 = __this_03;
  __Unwind_SjLj_Register(auStackY_d4,&UNK_0015c48b,0);
  puVar14 = extraout_r1;
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStackY_d0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar7;
    uStackY_d0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar7;
    uStackY_d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar7;
    uStackY_d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000178);
    puVar14 = PTR_DAT_0127d130;
    *(undefined4 *)PTR_DAT_0127d130 = uVar7;
    bRam0141d7d8 = 1;
  }
  uStackY_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pGStackY_e0 = *(GameWorld **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar7 = 0xffffffff;
  uStackY_ec = 0;
  uStackY_d0 = 0xffffffff;
  GameWorld::DestroyGifts(pGStackY_100,puVar14);
  if (method_00 == (undefined1 *)0x0) {
    uStackY_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_ec,method_00);
    puStackY_104 = (undefined4 *)PTR_DAT_0127d130;
    puStackY_108 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStackY_d0 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_ec,(void *)*puStackY_104);
      if (!bVar2) break;
      uStackY_d0 = 3;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStackY_ec,(void *)*puStackY_108);
      uStackY_d0 = 1;
      GameWorld::CreateCMIGift(pGStackY_100,(CMIGift *)pUVar5,method_01);
    }
    unaff_r8 = 0;
    uVar7 = 1;
    uVar15 = 0xffffffff;
    uStackY_fc = uStackY_ec;
    uStackY_f8 = uStackY_e8;
    uStackY_f4 = uStackY_e4;
    pGStackY_f0 = pGStackY_e0;
    uStackY_d0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar8 != 0) {
      uStackY_d0 = 0xffffffff;
      func_0x00e97d9c(&puStackY_dc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStackY_d0 = 0xffffffff;
      (*(code *)*puStackY_d8)(puStackY_dc);
      __Unwind_SjLj_Unregister(auStackY_d4);
      return;
    }
  }
  uStackY_d0 = uVar15;
  func_0x00e899f0();
  uStackY_d0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStackY_d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uVar6 = func_0x00e8e864();
  *(undefined4 *)PTR_DAT_0127d17c = uVar6;
  uStackY_d0 = uVar7;
  uVar7 = func_0x00e8e864(0x80000178);
  *(undefined4 *)PTR_DAT_0127d130 = uVar7;
  *method_00 = 1;
  uStackY_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pGStackY_f0 = (GameWorld *)0x0;
  if ((void *)puStackY_d8[0x15] != (void *)0x0) {
    uStackY_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pGStackY_f0,(void *)puStackY_d8[0x15]);
    puStackY_104 = (undefined4 *)PTR_DAT_0127d130;
    puStackY_108 = (undefined4 *)PTR_DAT_0127d17c;
    while( true ) {
      uStackY_d0 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&pGStackY_f0,(void *)*puStackY_104);
      if (!bVar2) break;
      uStackY_d0 = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&pGStackY_f0,(void *)*puStackY_108);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStackY_d0 = 1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStackY_d0 = 2;
      CMIGift::DestroyObj((CMIGift *)pUVar5,(void *)0x0);
    }
    unaff_r8 = 0;
    uVar15 = 0xffffffff;
    pGStackY_100 = pGStackY_f0;
    uStackY_fc = uStackY_ec;
    uStackY_f8 = uStackY_e8;
    uStackY_f4 = uStackY_e4;
    uStackY_d0 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
    if (iVar8 == 0) goto LAB_0015c79e;
    uStackY_d0 = 0xffffffff;
    func_0x00e97d9c(&pGStackY_e0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStackY_d0 = 0xffffffff;
    (*(code *)*puStackY_dc)(pGStackY_e0);
    if (puStackY_d8[0x15] != 0) {
      uStackY_d0 = 0xffffffff;
      func_0x00e97d5c(&pGStackY_e0,0x17);
      uStackY_d0 = 0xffffffff;
      (*(code *)*puStackY_dc)(pGStackY_e0);
      __Unwind_SjLj_Unregister(auStackY_d4);
      return;
    }
  }
  uStackY_d0 = 0xffffffff;
  func_0x00e899f0();
LAB_0015c79e:
  uStackY_d0 = uVar15;
  func_0x00e899f0();
  uStackY_d0 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStackY_d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0x36,0x15c7bc);
  (*pcVar1)();
}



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



