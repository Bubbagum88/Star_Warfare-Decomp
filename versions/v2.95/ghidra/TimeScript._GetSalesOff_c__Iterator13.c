// TimeScript.<GetSalesOff>c__Iterator13 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TimeScript__GetSalesOff_c__Iterator13___ctor (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetSalesOff>c__Iterator13::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* TimeScript__GetSalesOff_c__Iterator13__System_Collections_Generic_IEnumerator_object__get_Current (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c115c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript.<GetSalesOff>c__Iterator13::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0x4c);
}



// Il2CppObject* TimeScript__GetSalesOff_c__Iterator13__System_Collections_IEnumerator_get_Current (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript.<GetSalesOff>c__Iterator13::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x4c);
}



// bool TimeScript__GetSalesOff_c__Iterator13__MoveNext (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1164

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeScript.<GetSalesOff>c__Iterator13::MoveNext(void *__this,void *method)

{
  System_DateTime d1;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  undefined1 extraout_r0;
  undefined4 uVar9;
  int iVar10;
  UnityEngine_WWW *pUVar11;
  BytesBuffer *pBVar12;
  GameApp *__this_00;
  UserState *pUVar13;
  Promotion *pPVar14;
  UnityEngine_WaitForSeconds *__this_01;
  int *piVar15;
  undefined4 *puVar16;
  System_String *pSVar17;
  void *pvVar18;
  float seconds;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  System_TimeSpan __this_02;
  undefined8 uVar19;
  undefined1 auStackY_1a0 [128];
  undefined4 uStack_ec;
  undefined1 auStack_e8 [4];
  float fStack_e4;
  undefined4 uStack_e0;
  void *pvStack_dc;
  undefined4 uStack_d8;
  System_DateTime SStack_d4;
  undefined1 auStack_c8 [4];
  System_DateTime SStack_c4;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  void *pvStack_a0;
  int *piStack_9c;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_1a0 + 0x80;
  pvVar18 = (void *)(uint)bRam0141e278;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125afd4;
  puStack_70 = &UNK_001c5b71;
  pvStack_a0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (pvVar18 == (void *)0x0) {
    pvVar18 = (void *)0xffffffff;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x48b);
    *(undefined4 *)PTR_DAT_0127f018 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x489);
    *(undefined4 *)PTR_DAT_0127f010 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x440);
    *(undefined4 *)PTR_DAT_0127ea70 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x48c);
    *(undefined4 *)PTR_DAT_0127f01c = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x48d);
    *(undefined4 *)PTR_DAT_0127f020 = uVar9;
    uStack_90 = 0xffffffff;
    uVar9 = func_0x00e8f1d0(0x48e);
    bRam0141e278 = 1;
    *(undefined4 *)PTR_DAT_0127f024 = uVar9;
  }
  iVar10 = *(int *)((int)pvStack_a0 + 0x48);
  *(undefined4 *)((int)pvStack_a0 + 0x48) = 0xffffffff;
  if (iVar10 == 0) {
    pSVar17 = *(System_String **)PTR_DAT_0127f018;
    *(System_String **)((int)pvStack_a0 + 8) = pSVar17;
    if (*(TimeScript **)((int)pvStack_a0 + 0x50) == (TimeScript *)0x0) goto LAB_001c5d08;
    uStack_90 = 0xffffffff;
    pvVar18 = TimeScript::GetVersion(*(TimeScript **)((int)pvStack_a0 + 0x50),pvStack_a0);
    uStack_90 = 0xffffffff;
    pUVar11 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
    uStack_90 = 0xffffffff;
    UnityEngine.WWW::_ctor(pUVar11,pSVar17,pvVar18,(void *)0x0);
    puVar1 = PTR_DAT_0127c1ec;
    piVar15 = (int *)((int)pvStack_a0 + 0xc);
    *piVar15 = (int)pUVar11;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&SStack_c4,(void *)0x0,(void *)0x0);
    *(int *)((int)pvStack_a0 + 0x18) = SStack_c4.kind;
    *(longlong *)((int)pvStack_a0 + 0x10) = SStack_c4.ticks._ticks;
    *(undefined1 *)((int)pvStack_a0 + 0x1c) = 0;
LAB_001c540e:
    piStack_9c = piVar15;
    if ((UnityEngine_WWW *)*piVar15 == (UnityEngine_WWW *)0x0) {
LAB_001c5d08:
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x001c50f0(pvVar18);
      uStack_90 = 0xffffffff;
      iVar10 = __Unwind_SjLj_Resume(uStack_ec);
      if (*(UnityEngine_WWW **)(iVar10 + 0xc) == (UnityEngine_WWW *)0x0) {
        return false;
      }
      UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)(iVar10 + 0xc),(void *)0x0);
      *(undefined4 *)(iVar10 + 0xc) = 0;
      return (bool)extraout_r0;
    }
    uStack_90 = 0xffffffff;
    bVar7 = UnityEngine.WWW::get_isDone((UnityEngine_WWW *)*piVar15,(void *)0x0);
    if (!bVar7) {
      if ((UnityEngine_WWW *)*piStack_9c == (UnityEngine_WWW *)0x0) goto LAB_001c5d08;
      uStack_90 = 0xffffffff;
      auStack_c8[0] = UnityEngine.WWW::get_isDone((UnityEngine_WWW *)*piStack_9c,(void *)0x0);
      uStack_90 = 0xffffffff;
      pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_c8);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      pSVar17 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f010,pvVar18,(void *)0x0);
      uStack_90 = 0xffffffff;
      UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        uStack_90 = 0xffffffff;
        func_0x00e97f1c();
      }
      uStack_90 = 0xffffffff;
      System.DateTime::get_Now(&SStack_d4,(void *)0x0,(void *)0x0);
      uStack_90 = 0xffffffff;
      d1.kind = SStack_d4.kind;
      d1.ticks._ticks = SStack_d4.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pvStack_dc,(void *)0x0,d1,
                 *(System_DateTime *)((int)pvStack_a0 + 0x10),(void *)0x0);
      *(void **)((int)pvStack_a0 + 0x20) = pvStack_dc;
      *(undefined4 *)((int)pvStack_a0 + 0x24) = uStack_d8;
      __this_02._ticks._0_4_ = (int)pvStack_a0 + 0x20;
      uStack_90 = 0xffffffff;
      __this_02._ticks._4_4_ = 0;
      System.TimeSpan::get_TotalSeconds(__this_02,pvStack_dc);
      if ((double)CONCAT44(__this_02._ticks._4_4_,(undefined4)__this_02._ticks) <= 15.0) {
        uStack_90 = 0xffffffff;
        __this_01 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        uStack_90 = 0xffffffff;
        UnityEngine.WaitForSeconds::_ctor(__this_01,seconds,(void *)0x3f000000);
        *(UnityEngine_WaitForSeconds **)((int)pvStack_a0 + 0x4c) = __this_01;
        bVar7 = true;
        *(undefined4 *)((int)pvStack_a0 + 0x48) = 1;
        goto LAB_001c5ce2;
      }
      *(undefined1 *)((int)pvStack_a0 + 0x1c) = 1;
    }
    pUVar11 = (UnityEngine_WWW *)*piStack_9c;
    if (pUVar11 == (UnityEngine_WWW *)0x0) {
      uStack_90 = 1;
      pUVar11 = (UnityEngine_WWW *)func_0x00e899f0();
    }
    uStack_90 = 2;
    pSVar17 = UnityEngine.WWW::get_error(pUVar11,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      uStack_90 = 3;
      func_0x00e97f1c();
    }
    uStack_90 = 6;
    pSVar17 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127ea70,pSVar17,(void *)0x0);
    uStack_90 = 7;
    UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
    if (*(char *)((int)pvStack_a0 + 0x1c) == '\0') {
      if ((UnityEngine_WWW *)*piStack_9c != (UnityEngine_WWW *)0x0) {
        uStack_90 = 8;
        pSVar17 = UnityEngine.WWW::get_error((UnityEngine_WWW *)*piStack_9c,(void *)0x0);
        if (pSVar17 == (System_String *)0x0) {
          pUVar11 = (UnityEngine_WWW *)*piStack_9c;
          if (pUVar11 == (UnityEngine_WWW *)0x0) {
            uStack_90 = 9;
            pUVar11 = (UnityEngine_WWW *)func_0x00e899f0();
          }
          uStack_90 = 10;
          pvVar18 = UnityEngine.WWW::get_bytes(pUVar11,(void *)0x0);
          if (pvVar18 != (void *)0x0) {
            pUVar11 = (UnityEngine_WWW *)*piStack_9c;
            if (pUVar11 == (UnityEngine_WWW *)0x0) {
              uStack_90 = 0xb;
              pUVar11 = (UnityEngine_WWW *)func_0x00e899f0();
            }
            uStack_90 = 0xc;
            pvVar18 = UnityEngine.WWW::get_bytes(pUVar11,(void *)0x0);
            if (pvVar18 == (void *)0x0) {
              uStack_90 = 0xd;
              pvVar18 = (void *)func_0x00e899f0();
            }
            if (0 < *(int *)((int)pvVar18 + 0xc)) {
              pUVar11 = (UnityEngine_WWW *)*piStack_9c;
              if (pUVar11 == (UnityEngine_WWW *)0x0) {
                uStack_90 = 0xe;
                pUVar11 = (UnityEngine_WWW *)func_0x00e899f0();
              }
              uStack_90 = 0xf;
              pvVar18 = UnityEngine.WWW::get_bytes(pUVar11,(void *)0x0);
              puVar2 = PTR_DAT_0127e77c;
              *(void **)((int)pvStack_a0 + 0x28) = pvVar18;
              uStack_90 = 0x10;
              pBVar12 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)puVar2);
              uStack_90 = 0x11;
              BytesBuffer::_ctor(pBVar12,pvVar18,(void *)0x0);
              puVar2 = PTR_DAT_0127cb14;
              *(BytesBuffer **)((int)pvStack_a0 + 0x2c) = pBVar12;
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                uStack_90 = 0x12;
                func_0x00e97f1c();
              }
              uStack_90 = 0x13;
              __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (__this_00 == (GameApp *)0x0) {
                uStack_90 = 0x14;
                __this_00 = (GameApp *)func_0x00e899f0();
              }
              uStack_90 = 0x15;
              pUVar13 = GameApp::GetUserState(__this_00,(void *)0x0);
              *(UserState **)((int)pvStack_a0 + 0x30) = pUVar13;
              if (pUVar13 != (UserState *)0x0) {
                pPVar14 = pUVar13->m_promotion;
                if (pPVar14 == (Promotion *)0x0) {
                  uStack_90 = 0x16;
                  pPVar14 = (Promotion *)func_0x00e899f0();
                }
                if (pPVar14->m_salesOff == (void *)0x0) {
                  uStack_90 = 0x17;
                  func_0x00e899f0();
                }
                uStack_90 = 0x18;
                func_0x00e97d5c(&uStack_b8,0x1f);
                uStack_90 = 0x19;
                (*(code *)*puStack_b4)(uStack_b8);
                iVar10 = *(int *)((int)pvStack_a0 + 0x30);
                if (iVar10 == 0) {
                  uStack_90 = 0x1a;
                  iVar10 = func_0x00e899f0();
                }
                iVar10 = *(int *)(iVar10 + 0xe0);
                pBVar12 = *(BytesBuffer **)((int)pvStack_a0 + 0x2c);
                if (pBVar12 == (BytesBuffer *)0x0) {
                  uStack_90 = 0x1b;
                  pBVar12 = (BytesBuffer *)func_0x00e899f0();
                }
                uStack_90 = 0x1c;
                pSVar17 = BytesBuffer::ReadStringShortLength(pBVar12,(void *)0x0);
                uVar19 = CONCAT44(iVar10,pSVar17);
                if (iVar10 == 0) {
                  uStack_90 = 0x1d;
                  uVar19 = func_0x00e899f0();
                }
                *(int *)((int)((ulonglong)uVar19 >> 0x20) + 0x10) = (int)uVar19;
                pBVar12 = *(BytesBuffer **)((int)pvStack_a0 + 0x2c);
                if (pBVar12 == (BytesBuffer *)0x0) {
                  uStack_90 = 0x1e;
                  pBVar12 = (BytesBuffer *)func_0x00e899f0();
                }
                uStack_90 = 0x1f;
                bVar8 = BytesBuffer::ReadByte(pBVar12,(void *)0x0);
                *(byte *)((int)pvStack_a0 + 0x34) = bVar8;
                pBVar12 = *(BytesBuffer **)((int)pvStack_a0 + 0x2c);
                if (pBVar12 == (BytesBuffer *)0x0) {
                  uStack_90 = 0x20;
                  pBVar12 = (BytesBuffer *)func_0x00e899f0();
                }
                uStack_90 = 0x21;
                bVar8 = BytesBuffer::ReadByte(pBVar12,(void *)0x0);
                *(byte *)((int)pvStack_a0 + 0x35) = bVar8;
                *(undefined4 *)((int)pvStack_a0 + 0x38) = 0;
                puVar6 = PTR_DAT_0127f020;
                puVar5 = PTR_DAT_0127f01c;
                puVar4 = PTR_DAT_0127c378;
                puVar3 = PTR_DAT_0127c370;
                puVar2 = PTR_DAT_0127c318;
                if (*(char *)((int)pvStack_a0 + 0x34) != '\0') {
                  do {
                    if (*(BytesBuffer **)((int)pvStack_a0 + 0x2c) == (BytesBuffer *)0x0) {
                      uStack_90 = 0x46;
                      func_0x00e899f0();
                      break;
                    }
                    uStack_90 = 0x22;
                    bVar8 = BytesBuffer::ReadByte
                                      (*(BytesBuffer **)((int)pvStack_a0 + 0x2c),(void *)0x0);
                    *(uint *)((int)pvStack_a0 + 0x3c) = (uint)bVar8;
                    pBVar12 = *(BytesBuffer **)((int)pvStack_a0 + 0x2c);
                    if (pBVar12 == (BytesBuffer *)0x0) {
                      uStack_90 = 0x23;
                      pBVar12 = (BytesBuffer *)func_0x00e899f0();
                    }
                    uStack_90 = 0x24;
                    bVar8 = BytesBuffer::ReadByte(pBVar12,(void *)0x0);
                    *(uint *)((int)pvStack_a0 + 0x40) = (uint)bVar8;
                    iVar10 = *(int *)((int)pvStack_a0 + 0x30);
                    if (iVar10 == 0) {
                      uStack_90 = 0x25;
                      iVar10 = func_0x00e899f0();
                    }
                    iVar10 = *(int *)(iVar10 + 0xe0);
                    if (iVar10 == 0) {
                      uStack_90 = 0x26;
                      iVar10 = func_0x00e899f0();
                    }
                    pvVar18 = pvStack_a0;
                    if (*(int *)(iVar10 + 0xc) == 0) {
                      uStack_90 = 0x27;
                      pvVar18 = (void *)func_0x00e899f0();
                    }
                    uVar9 = *(undefined4 *)((int)pvVar18 + 0x3c);
                    uStack_90 = 0x28;
                    func_0x00e97d5c(&uStack_b0,0x12);
                    uVar19 = FixedToFP((ulonglong)CONCAT14(bVar8,(uint)bVar8),0,0,0,0x20);
                    uStack_90 = 0x29;
                    (*(code *)*puStack_ac)(uStack_b0,uVar9,(float)uVar19 / 100.0);
                    uVar9 = *(undefined4 *)puVar3;
                    uStack_90 = 0x2a;
                    func_0x00e87108(uVar9);
                    uStack_90 = 0x2b;
                    piVar15 = (int *)func_0x00e860a0(uVar9,4);
                    if (piVar15 == (int *)0x0) {
                      uStack_90 = 0x2c;
                      func_0x00e899f0();
                    }
                    if (piVar15[3] == 0) {
                      uStack_90 = 0x2d;
                      func_0x00e89b48();
                      uStack_90 = 0x2e;
                      func_0x00e89944();
                    }
                    puVar16 = *(undefined4 **)puVar5;
                    if (puVar16 == (undefined4 *)0x0) {
                      iVar10 = 0;
                    }
                    else {
                      uStack_90 = 0x2f;
                      iVar10 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar16);
                      if (iVar10 == 1) {
                        iVar10 = *(int *)puVar5;
                      }
                      else {
                        uStack_90 = 0x30;
                        func_0x00e89c8c();
                        uStack_90 = 0x31;
                        iVar10 = func_0x001c50f0();
                      }
                    }
                    piVar15[4] = iVar10;
                    uStack_e0 = *(undefined4 *)((int)pvStack_a0 + 0x3c);
                    uStack_90 = 0x32;
                    puVar16 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_e0);
                    uVar9 = extraout_s1;
                    if ((uint)piVar15[3] < 2) {
                      uStack_90 = 0x33;
                      func_0x00e89b48();
                      uStack_90 = 0x34;
                      func_0x00e89944();
                      uVar9 = extraout_s1_00;
                    }
                    if (puVar16 != (undefined4 *)0x0) {
                      uStack_90 = 0x35;
                      iVar10 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar16);
                      uVar9 = extraout_s1_01;
                      if (iVar10 == 0) {
                        uStack_90 = 0x36;
                        func_0x00e89c8c();
                        uStack_90 = 0x37;
                        func_0x001c50f0();
                        uVar9 = extraout_s1_04;
                      }
                    }
                    piVar15[5] = (int)puVar16;
                    if ((uint)piVar15[3] < 3) {
                      uStack_90 = 0x38;
                      func_0x00e89b48();
                      uStack_90 = 0x39;
                      func_0x00e89944();
                      uVar9 = extraout_s1_02;
                    }
                    puVar16 = *(undefined4 **)puVar6;
                    if (puVar16 == (undefined4 *)0x0) {
                      iVar10 = 0;
                    }
                    else {
                      uStack_90 = 0x3a;
                      iVar10 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar16);
                      if (iVar10 == 1) {
                        iVar10 = *(int *)puVar6;
                        uVar9 = extraout_s1_03;
                      }
                      else {
                        uStack_90 = 0x3b;
                        func_0x00e89c8c();
                        uStack_90 = 0x3c;
                        iVar10 = func_0x001c50f0();
                        uVar9 = extraout_s1_05;
                      }
                    }
                    piVar15[6] = iVar10;
                    uVar19 = FixedToFP(CONCAT44(uVar9,*(undefined4 *)((int)pvStack_a0 + 0x40)),0,0,0
                                       ,0x20);
                    fStack_e4 = (float)uVar19 / 100.0;
                    uStack_90 = 0x3d;
                    puVar16 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&fStack_e4);
                    if ((uint)piVar15[3] < 4) {
                      uStack_90 = 0x3e;
                      func_0x00e89b48();
                      uStack_90 = 0x3f;
                      func_0x00e89944();
                    }
                    if (puVar16 != (undefined4 *)0x0) {
                      uStack_90 = 0x40;
                      iVar10 = func_0x00e87760(*(undefined4 *)(*piVar15 + 0x18),*puVar16);
                      if (iVar10 == 0) {
                        uStack_90 = 0x41;
                        func_0x00e89c8c();
                        uStack_90 = 0x42;
                        func_0x001c50f0();
                      }
                    }
                    piVar15[7] = (int)puVar16;
                    iVar10 = *(int *)puVar1;
                    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                      uStack_90 = 0x43;
                      func_0x00e97f1c();
                    }
                    uStack_90 = 0x44;
                    pSVar17 = System.String::Concat((void *)0x0,piVar15,(void *)0x0);
                    uStack_90 = 0x45;
                    UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
                    iVar10 = *(int *)((int)pvStack_a0 + 0x38) + 1;
                    *(int *)((int)pvStack_a0 + 0x38) = iVar10;
                  } while (iVar10 < (int)(uint)*(byte *)((int)pvStack_a0 + 0x34));
                }
                iVar10 = *(int *)((int)pvStack_a0 + 0x30);
                if (iVar10 == 0) {
                  uStack_90 = 0x47;
                  iVar10 = func_0x00e899f0();
                }
                *(undefined1 *)(iVar10 + 0xe4) = 1;
                auStack_e8[0] = 1;
                uStack_90 = 0x48;
                pvVar18 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_e8);
                iVar10 = *(int *)puVar1;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  uStack_90 = 0x49;
                  func_0x00e97f1c();
                }
                uStack_90 = 0x4a;
                pSVar17 = System.String::Concat
                                    ((void *)0x0,*(void **)PTR_DAT_0127f024,pvVar18,(void *)0x0);
                uStack_90 = 0x4b;
                UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
              }
            }
          }
        }
        goto LAB_001c57ae;
      }
    }
    else {
LAB_001c57ae:
      if ((UnityEngine_WWW *)*piStack_9c != (UnityEngine_WWW *)0x0) {
        uStack_90 = 0xffffffff;
        UnityEngine.WWW::Dispose((UnityEngine_WWW *)*piStack_9c,(void *)0x0);
        *piStack_9c = 0;
      }
    }
    *(undefined4 *)((int)pvStack_a0 + 0x48) = 0xffffffff;
  }
  else if (iVar10 == 1) {
    piVar15 = (int *)((int)pvStack_a0 + 0xc);
    goto LAB_001c540e;
  }
  bVar7 = false;
LAB_001c5ce2:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar7;
}



// void TimeScript__GetSalesOff_c__Iterator13______Finally0 (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1d34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetSalesOff>c__Iterator13::<>__Finally0(void *__this,void *method)

{
  if (*(UnityEngine_WWW **)((int)__this + 0xc) == (UnityEngine_WWW *)0x0) {
    return;
  }
  UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)((int)__this + 0xc),(void *)0x0);
  *(undefined4 *)((int)__this + 0xc) = 0;
  return;
}



// void TimeScript__GetSalesOff_c__Iterator13__Dispose (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetSalesOff>c__Iterator13::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x48) = 0xffffffff;
  return;
}



// void TimeScript__GetSalesOff_c__Iterator13__Reset (TimeScript__GetSalesOff_c__Iterator13_o* __this, const MethodInfo* method);
// RVA 0x1c1d58

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetSalesOff>c__Iterator13::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  
  if (cRam0141e27c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141e27c = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x001c50f0(__this_00);
  *(undefined2 *)(iVar2 + 0x14) = 0x101;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



