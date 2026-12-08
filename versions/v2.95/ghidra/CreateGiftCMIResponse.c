// CreateGiftCMIResponse - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CreateGiftCMIResponse___ctor (CreateGiftCMIResponse_o* __this, const MethodInfo* method);
// RVA 0x1af844

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateGiftCMIResponse::_ctor(CreateGiftCMIResponse *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141e068 == '\0') {
    uVar1 = func_0x00e8e7f8(0x272);
    *(undefined4 *)PTR_DAT_0127df1c = uVar1;
    uVar1 = func_0x00e8e864(0x80000175);
    method = PTR_DAT_0127df00;
    *(undefined4 *)PTR_DAT_0127df00 = uVar1;
    cRam0141e068 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df1c,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df00);
  __this->m_gifts = __this_00;
  return;
}



// void CreateGiftCMIResponse__ReadData (CreateGiftCMIResponse_o* __this, System_Byte_array* data, const MethodInfo* method);
// RVA 0x1af8c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateGiftCMIResponse::ReadData(CreateGiftCMIResponse *__this,void *data,void *method)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  short sVar6;
  undefined4 uVar7;
  BytesBuffer *__this_00;
  CMIGift *__this_01;
  undefined4 *__this_02;
  GameApp *__this_03;
  GameWorld *__this_04;
  LocalPlayer *pLVar8;
  UnityEngine_GUILayoutEntry *__this_05;
  int iVar9;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r2;
  uint uVar10;
  uint unaff_r8;
  int iVar11;
  undefined1 auStackY_1b0 [128];
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  undefined1 auStack_d4 [4];
  uint uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int **ppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  CreateGiftCMIResponse *pCStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pCStack_2c = __this;
  if (cRam0141e06c == '\0') {
    uVar7 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar7;
    uVar7 = func_0x00e8e7f8(0x26d);
    *(undefined4 *)PTR_DAT_0127de00 = uVar7;
    cRam0141e06c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
  BytesBuffer::_ctor(__this_00,data,(void *)0x0);
  if (__this_00 != (BytesBuffer *)0x0) {
    bVar4 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    uStack_30 = (uint)bVar4;
    if (uStack_30 != 0) {
      iVar11 = 0;
      puStack_34 = (undefined4 *)PTR_DAT_0127de00;
      do {
        bVar4 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
        unaff_r8 = (uint)bVar4;
        sVar6 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
        bVar4 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
        __this_01 = (CMIGift *)func_0x00e919f4(*puStack_34);
        CMIGift::_ctor(__this_01,(int)sVar6,unaff_r8,(void *)0x0);
        if ((__this_01 == (CMIGift *)0x0) ||
           (CMIGift::SetPointId(__this_01,bVar4,(void *)0x0), pCStack_2c->m_gifts == (void *)0x0))
        goto LAB_001b39b6;
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,__this_01);
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)uStack_30);
    }
    return;
  }
LAB_001b39b6:
  __this_02 = (undefined4 *)func_0x00e899f0();
  uStack_38 = 0x1b39bb;
  ppiStack_b4 = &piStack_3c;
  puStack_ac = auStackY_1b0 + 0x80;
  uVar10 = (uint)bRam0141e070;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_0125ae88;
  puStack_b0 = &UNK_001b3c03;
  piStack_3c = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_d4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_d0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStack_d0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar7;
    uStack_d0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar7;
    uStack_d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar7;
    uStack_d0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar7;
    bRam0141e070 = 1;
  }
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ec = 0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_d0 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_d0 = 0xffffffff;
  __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_03 == (GameApp *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    __this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0);
    if (__this_04 == (GameWorld *)0x0) {
LAB_001b3c90:
      __Unwind_SjLj_Unregister(auStack_d4);
      return;
    }
    uStack_d0 = 0xffffffff;
    pLVar8 = GameWorld::GetPlayer(__this_04,(void *)0x0);
    if (pLVar8 == (LocalPlayer *)0x0) goto LAB_001b3c90;
    puVar1 = __this_02 + 3;
    if ((void *)*puVar1 != (void *)0x0) {
      __this_02 = &uStack_fc;
      uStack_d0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(__this_02,(void *)*puVar1);
      puVar3 = PTR_DAT_0127d17c;
      puVar2 = PTR_DAT_0127d130;
      uStack_ec = uStack_fc;
      uStack_e8 = uStack_f8;
      uStack_e4 = uStack_f4;
      uStack_e0 = uStack_f0;
      while( true ) {
        uStack_d0 = 8;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_ec,*(void **)puVar2);
        if (!bVar5) break;
        uStack_d0 = 9;
        __this_05 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_ec,*(void **)puVar3);
        if (__this_05 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_d0 = 1;
          func_0x00e899f0();
          __this_05 = extraout_r1;
        }
        uStack_d0 = 2;
        bVar5 = CMIGift::IsSpecialGift((CMIGift *)__this_05,(void *)0x0);
        if (bVar5) {
          uStack_d0 = 3;
          iVar11 = CMIGift::GetType((CMIGift *)__this_05,(void *)0x0);
          uStack_d0 = 4;
          iVar9 = CMIGift::GetId((CMIGift *)__this_05,(void *)0x0);
          uStack_d0 = 5;
          bVar4 = CMIGift::GetPointId((CMIGift *)__this_05,(void *)0x0);
          uStack_d0 = 6;
          GameWorld::SetCMISpecialGift(__this_04,iVar11,(short)iVar9,true,bVar4,(void *)0x0);
        }
        else {
          uStack_d0 = 7;
          GameWorld::CreateCMIGift(__this_04,(CMIGift *)__this_05,(void *)0x0);
        }
      }
      unaff_r8 = 0;
      uVar10 = 0xffffffff;
      uStack_d0 = 0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar11 != 0) {
        uStack_d0 = 0xffffffff;
        func_0x00e97d9c(&uStack_dc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_d0 = 0xffffffff;
        (*(code *)*puStack_d8)(uStack_dc);
        goto LAB_001b3c90;
      }
      goto LAB_001b3cce;
    }
  }
  uStack_d0 = 0xffffffff;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001b3cce:
  uStack_d0 = uVar10;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x001b2208(unaff_r8);
  *(char *)(extraout_r2 + 0x12) = (char)__this_02;
  return;
}



// void CreateGiftCMIResponse__ProcessLogic (CreateGiftCMIResponse_o* __this, const MethodInfo* method);
// RVA 0x1af9bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateGiftCMIResponse::ProcessLogic(CreateGiftCMIResponse *__this,void *method)

{
  void **ppvVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  byte pointId;
  undefined4 uVar5;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *pLVar6;
  UnityEngine_GUILayoutEntry *__this_02;
  int iVar7;
  int iVar8;
  UnityEngine_GUILayoutEntry *extraout_r1;
  int extraout_r2;
  uint uVar9;
  undefined4 unaff_r8;
  undefined1 auStackY_170 [128];
  CreateGiftCMIResponse CStack_bc;
  void *pvStack_ac;
  void *pvStack_a8;
  byte bStack_a4;
  undefined3 uStack_a3;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_170 + 0x80;
  uVar9 = (uint)bRam0141e070;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125ae88;
  puStack_70 = &UNK_001b3c03;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x273);
    *(undefined4 *)PTR_DAT_0127d1c8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000176);
    *(undefined4 *)PTR_DAT_0127d29c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000177);
    *(undefined4 *)PTR_DAT_0127d17c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000178);
    *(undefined4 *)PTR_DAT_0127d130 = uVar5;
    bRam0141e070 = 1;
  }
  pvStack_a8 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  _bStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pvStack_a0 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_ac = (void *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    uStack_90 = 0xffffffff;
    func_0x00e97f1c();
  }
  uStack_90 = 0xffffffff;
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
    if (__this_01 == (GameWorld *)0x0) {
LAB_001b3c90:
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
    uStack_90 = 0xffffffff;
    pLVar6 = GameWorld::GetPlayer(__this_01,(void *)0x0);
    if (pLVar6 == (LocalPlayer *)0x0) goto LAB_001b3c90;
    ppvVar1 = &__this->m_gifts;
    if (*ppvVar1 != (void *)0x0) {
      __this = &CStack_bc;
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(__this,*ppvVar1);
      puVar3 = PTR_DAT_0127d17c;
      puVar2 = PTR_DAT_0127d130;
      pvStack_ac = CStack_bc.klass;
      pvStack_a8 = CStack_bc.monitor;
      bStack_a4 = CStack_bc.responseID;
      uStack_a3 = CStack_bc._9_3_;
      pvStack_a0 = CStack_bc.m_gifts;
      while( true ) {
        uStack_90 = 8;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_ac,*(void **)puVar2);
        if (!bVar4) break;
        uStack_90 = 9;
        __this_02 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&pvStack_ac,*(void **)puVar3);
        if (__this_02 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          __this_02 = extraout_r1;
        }
        uStack_90 = 2;
        bVar4 = CMIGift::IsSpecialGift((CMIGift *)__this_02,(void *)0x0);
        if (bVar4) {
          uStack_90 = 3;
          iVar7 = CMIGift::GetType((CMIGift *)__this_02,(void *)0x0);
          uStack_90 = 4;
          iVar8 = CMIGift::GetId((CMIGift *)__this_02,(void *)0x0);
          uStack_90 = 5;
          pointId = CMIGift::GetPointId((CMIGift *)__this_02,(void *)0x0);
          uStack_90 = 6;
          GameWorld::SetCMISpecialGift(__this_01,iVar7,(short)iVar8,true,pointId,(void *)0x0);
        }
        else {
          uStack_90 = 7;
          GameWorld::CreateCMIGift(__this_01,(CMIGift *)__this_02,(void *)0x0);
        }
      }
      unaff_r8 = 0;
      uVar9 = 0xffffffff;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1c8);
      if (iVar7 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        goto LAB_001b3c90;
      }
      goto LAB_001b3cce;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
LAB_001b3cce:
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001b2208(unaff_r8);
  *(char *)(extraout_r2 + 0x12) = (char)__this;
  return;
}



