// TimeScript.<GetLocalNotification>c__Iterator12 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TimeScript__GetLocalNotification_c__Iterator12___ctor (TimeScript__GetLocalNotification_c__Iterator12_o* __this, const MethodInfo* method);
// RVA 0x1c0418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetLocalNotification>c__Iterator12::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* TimeScript__GetLocalNotification_c__Iterator12__System_Collections_Generic_IEnumerator_object__get_Current (TimeScript__GetLocalNotification_c__Iterator12_o* __this, const MethodInfo* method);
// RVA 0x1c0420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript.<GetLocalNotification>c__Iterator12::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0xa0);
}



// Il2CppObject* TimeScript__GetLocalNotification_c__Iterator12__System_Collections_IEnumerator_get_Current (TimeScript__GetLocalNotification_c__Iterator12_o* __this, const MethodInfo* method);
// RVA 0x1c0428

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript.<GetLocalNotification>c__Iterator12::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0xa0);
}



// bool TimeScript__GetLocalNotification_c__Iterator12__MoveNext (TimeScript__GetLocalNotification_c__Iterator12_o* __this, const MethodInfo* method);
// RVA 0x1c0430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeScript.<GetLocalNotification>c__Iterator12::MoveNext(void *__this,void *method)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  System_DateTime SVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  void *pvVar10;
  bool bVar11;
  undefined1 extraout_r0;
  undefined1 uVar12;
  short sVar13;
  undefined4 uVar14;
  int iVar15;
  UnityEngine_WWW *pUVar16;
  BytesBuffer *pBVar17;
  GameApp *pGVar18;
  UserState *pUVar19;
  UnityEngine_WaitForSeconds *__this_00;
  longlong *plVar20;
  uint uVar21;
  void *arg1;
  UnityEngine_LocalNotification *__this_01;
  void *method_00;
  int iVar22;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  void *method_01;
  int iVar23;
  undefined4 extraout_r2;
  int extraout_r3;
  System_String *pSVar24;
  void *pvVar25;
  uint uVar26;
  float seconds;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  System_TimeSpan __this_02;
  undefined8 uVar27;
  System_TimeSpan __this_03;
  System_TimeSpan __this_04;
  System_DateTime __this_05;
  System_DateTime SVar28;
  undefined1 auStack_180 [32];
  undefined4 uStack_124;
  longlong lStack_120;
  int iStack_118;
  System_DateTime SStack_114;
  System_TimeSpan SStack_108;
  void *pvStack_100;
  undefined4 uStack_fc;
  System_DateTime SStack_f8;
  System_DateTime SStack_ec;
  System_DateTime SStack_e0;
  void *pvStack_d4;
  undefined4 uStack_d0;
  System_DateTime SStack_cc;
  undefined1 auStack_c0 [4];
  System_DateTime SStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  void *pvStack_a0;
  System_String *pSStack_9c;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_180 + 0x20;
  pvVar25 = (void *)(uint)bRam0141e270;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125af44;
  puStack_70 = &UNK_001c4e11;
  pvStack_a0 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (pvVar25 == (void *)0x0) {
    pvVar25 = (void *)0xffffffff;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x488);
    *(undefined4 *)PTR_DAT_0127f00c = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x489);
    *(undefined4 *)PTR_DAT_0127f010 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x440);
    *(undefined4 *)PTR_DAT_0127ea70 = uVar14;
    uStack_90 = 0xffffffff;
    uVar14 = func_0x00e8f1d0(0x48a);
    bRam0141e270 = 1;
    *(undefined4 *)PTR_DAT_0127f014 = uVar14;
  }
  bVar11 = false;
  uStack_ac = 0;
  uStack_b0 = 0;
  iVar15 = *(int *)((int)pvStack_a0 + 0x9c);
  *(undefined4 *)((int)pvStack_a0 + 0x9c) = 0xffffffff;
  if (iVar15 == 0) {
    pSVar24 = *(System_String **)PTR_DAT_0127f00c;
    *(System_String **)((int)pvStack_a0 + 8) = pSVar24;
    if (*(TimeScript **)((int)pvStack_a0 + 0xa4) == (TimeScript *)0x0) goto LAB_001c4f24;
    uStack_90 = 0xffffffff;
    pvVar25 = TimeScript::GetVersion(*(TimeScript **)((int)pvStack_a0 + 0xa4),pvStack_a0);
    uStack_90 = 0xffffffff;
    pUVar16 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
    uStack_90 = 0xffffffff;
    UnityEngine.WWW::_ctor(pUVar16,pSVar24,pvVar25,(void *)0x0);
    puVar6 = PTR_DAT_0127c1ec;
    pSVar24 = (System_String *)((int)pvStack_a0 + 0xc);
    pSVar24->klass = pUVar16;
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&SStack_bc,(void *)0x0,(void *)0x0);
    *(int *)((int)pvStack_a0 + 0x18) = SStack_bc.kind;
    *(longlong *)((int)pvStack_a0 + 0x10) = SStack_bc.ticks._ticks;
    *(undefined1 *)((int)pvStack_a0 + 0x1c) = 0;
  }
  else {
    if (iVar15 != 1) goto LAB_001c4efe;
    pSVar24 = (System_String *)((int)pvStack_a0 + 0xc);
  }
  pSStack_9c = pSVar24;
  if (pSVar24->klass == (UnityEngine_WWW *)0x0) {
LAB_001c4f24:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x001c50f0(pvVar25);
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume(uStack_124);
    if (cRam0141e29c == '\0') {
      uVar14 = func_0x00e8e7f8(0x2de,extraout_r1_00 << 4);
      *(undefined4 *)PTR_DAT_0127e77c = uVar14;
      uVar14 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar14;
      cRam0141e29c = '\x01';
    }
    pBVar17 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c);
    BytesBuffer::_ctor(pBVar17,0xff,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar18 != (GameApp *)0x0) &&
        (pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0), pUVar19 != (UserState *)0x0)) &&
       (iVar15 = System.Int32::Parse((void *)0x0,pUVar19->version,(void *)0x0),
       pBVar17 != (BytesBuffer *)0x0)) {
      BytesBuffer::AddInt(pBVar17,iVar15,(void *)0x0);
      return SUB41(pBVar17->bytes,0);
    }
    func_0x00e899f0();
    if (cRam0141e2a8 == '\x01') {
      uVar14 = *(undefined4 *)PTR_DAT_0127ee4c;
    }
    else {
      uVar14 = func_0x00e8e7f8(0x375);
      *(undefined4 *)PTR_DAT_0127ee4c = uVar14;
      cRam0141e2a8 = '\x01';
    }
    __this_01 = (UnityEngine_LocalNotification *)func_0x00e919f4(uVar14);
    UnityEngine.LocalNotification::_ctor(__this_01,(void *)0x0);
    if (__this_01 == (UnityEngine_LocalNotification *)0x0) {
      iVar15 = func_0x00e899f0();
      if (*(UnityEngine_WWW **)(iVar15 + 0xc) == (UnityEngine_WWW *)0x0) {
        return false;
      }
      UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)(iVar15 + 0xc),(void *)0x0);
      *(undefined4 *)(iVar15 + 0xc) = 0;
      return (bool)extraout_r0;
    }
    SVar28.ticks._ticks._4_4_ = extraout_r2;
    SVar28.ticks._ticks._0_4_ = extraout_r1_01;
    SVar28.kind = extraout_r3;
    UnityEngine.LocalNotification::set_fireDate(__this_01,SVar28,(void *)0x0);
    UnityEngine.LocalNotification::set_alertBody(__this_01,pSVar24,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127ee4c + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ee4c + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar24 = UnityEngine.LocalNotification::get_defaultSoundName((void *)0x0,(void *)0x0);
    UnityEngine.LocalNotification::set_soundName(__this_01,pSVar24,(void *)0x0);
    UnityEngine.LocalNotification::set_applicationIconBadgeNumber(__this_01,1,(void *)0x0);
    if (pcRam0142481c == (code *)0x0) {
      pcRam0142481c =
           (code *)func_0x00e8c184("UnityEngine.NotificationServices::ScheduleLocalNotification(UnityEngine.LocalNotification)"
                                   ,0,0);
    }
                    /* WARNING: Could not recover jumptable at 0x0050f228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar12 = (*pcRam0142481c)(__this_01);
    return (bool)uVar12;
  }
  uStack_90 = 0xffffffff;
  bVar11 = UnityEngine.WWW::get_isDone(pSVar24->klass,(void *)0x0);
  if (!bVar11) {
    if (pSStack_9c->klass == (UnityEngine_WWW *)0x0) goto LAB_001c4f24;
    uStack_90 = 0xffffffff;
    auStack_c0[0] = UnityEngine.WWW::get_isDone(pSStack_9c->klass,(void *)0x0);
    uStack_90 = 0xffffffff;
    pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_c0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    pSVar24 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127f010,pvVar25,(void *)0x0);
    uStack_90 = 0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&SStack_cc,(void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    SVar5.kind = SStack_cc.kind;
    SVar5.ticks._ticks = SStack_cc.ticks._ticks;
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)&pvStack_d4,(void *)0x0,SVar5,
               *(System_DateTime *)((int)pvStack_a0 + 0x10),(void *)0x0);
    *(void **)((int)pvStack_a0 + 0x20) = pvStack_d4;
    *(undefined4 *)((int)pvStack_a0 + 0x24) = uStack_d0;
    __this_02._ticks._0_4_ = (int)pvStack_a0 + 0x20;
    uStack_90 = 0xffffffff;
    __this_02._ticks._4_4_ = 0;
    System.TimeSpan::get_TotalSeconds(__this_02,pvStack_d4);
    if ((double)CONCAT44(__this_02._ticks._4_4_,(undefined4)__this_02._ticks) <= 15.0) {
      uStack_90 = 0xffffffff;
      __this_00 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
      uStack_90 = 0xffffffff;
      UnityEngine.WaitForSeconds::_ctor(__this_00,seconds,(void *)0x3f000000);
      *(UnityEngine_WaitForSeconds **)((int)pvStack_a0 + 0xa0) = __this_00;
      bVar11 = true;
      *(undefined4 *)((int)pvStack_a0 + 0x9c) = 1;
      goto LAB_001c4efe;
    }
    *(undefined1 *)((int)pvStack_a0 + 0x1c) = 1;
  }
  pUVar16 = pSStack_9c->klass;
  if (pUVar16 == (UnityEngine_WWW *)0x0) {
    uStack_90 = 1;
    pUVar16 = (UnityEngine_WWW *)func_0x00e899f0();
  }
  uStack_90 = 2;
  pSVar24 = UnityEngine.WWW::get_error(pUVar16,(void *)0x0);
  puVar6 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    uStack_90 = 3;
    func_0x00e97f1c();
  }
  uStack_90 = 6;
  pSVar24 = System.String::Concat
                      ((void *)0x0,*(System_String **)PTR_DAT_0127ea70,pSVar24,(void *)0x0);
  uStack_90 = 7;
  UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
  if (*(char *)((int)pvStack_a0 + 0x1c) == '\0') {
    if (pSStack_9c->klass != (UnityEngine_WWW *)0x0) {
      uStack_90 = 8;
      pSVar24 = UnityEngine.WWW::get_error(pSStack_9c->klass,(void *)0x0);
      if (pSVar24 == (System_String *)0x0) {
        pUVar16 = pSStack_9c->klass;
        if (pUVar16 == (UnityEngine_WWW *)0x0) {
          uStack_90 = 9;
          pUVar16 = (UnityEngine_WWW *)func_0x00e899f0();
        }
        uStack_90 = 10;
        pvVar25 = UnityEngine.WWW::get_bytes(pUVar16,(void *)0x0);
        if (pvVar25 != (void *)0x0) {
          pUVar16 = pSStack_9c->klass;
          if (pUVar16 == (UnityEngine_WWW *)0x0) {
            uStack_90 = 0xb;
            pUVar16 = (UnityEngine_WWW *)func_0x00e899f0();
          }
          uStack_90 = 0xc;
          pvVar25 = UnityEngine.WWW::get_bytes(pUVar16,(void *)0x0);
          if (pvVar25 == (void *)0x0) {
            uStack_90 = 0xd;
            pvVar25 = (void *)func_0x00e899f0();
          }
          if (0 < *(int *)((int)pvVar25 + 0xc)) {
            pUVar16 = pSStack_9c->klass;
            if (pUVar16 == (UnityEngine_WWW *)0x0) {
              uStack_90 = 0xe;
              pUVar16 = (UnityEngine_WWW *)func_0x00e899f0();
            }
            uStack_90 = 0xf;
            pvVar25 = UnityEngine.WWW::get_bytes(pUVar16,(void *)0x0);
            puVar8 = PTR_DAT_0127e77c;
            *(void **)((int)pvStack_a0 + 0x28) = pvVar25;
            uStack_90 = 0x10;
            pBVar17 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)puVar8);
            uStack_90 = 0x11;
            BytesBuffer::_ctor(pBVar17,pvVar25,(void *)0x0);
            *(BytesBuffer **)((int)pvStack_a0 + 0x2c) = pBVar17;
            if (pBVar17 == (BytesBuffer *)0x0) {
              uStack_90 = 0x12;
              pBVar17 = (BytesBuffer *)func_0x00e899f0();
            }
            uStack_90 = 0x13;
            iVar15 = BytesBuffer::ReadInt(pBVar17,(void *)0x0);
            puVar8 = PTR_DAT_0127cb14;
            *(int *)((int)pvStack_a0 + 0x30) = iVar15;
            iVar15 = *(int *)puVar8;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              uStack_90 = 0x14;
              func_0x00e97f1c();
            }
            uStack_90 = 0x15;
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar18 == (GameApp *)0x0) {
              uStack_90 = 0x16;
              pGVar18 = (GameApp *)func_0x00e899f0();
            }
            uStack_90 = 0x17;
            pUVar19 = GameApp::GetUserState(pGVar18,(void *)0x0);
            *(UserState **)((int)pvStack_a0 + 0x34) = pUVar19;
            if (pUVar19 != (UserState *)0x0) {
              uVar27 = CONCAT44(pvStack_a0,pUVar19->m_promotion);
              if (pUVar19->m_promotion == (Promotion *)0x0) {
                uStack_90 = 0x18;
                uVar27 = func_0x00e899f0();
              }
              iVar15 = *(int *)((int)((ulonglong)uVar27 >> 0x20) + 0x30);
              if (iVar15 != *(int *)((int)uVar27 + 8)) {
                *(int *)((int)uVar27 + 8) = iVar15;
                pBVar17 = *(BytesBuffer **)((int)pvStack_a0 + 0x2c);
                if (pBVar17 == (BytesBuffer *)0x0) {
                  uStack_90 = 0x19;
                  pBVar17 = (BytesBuffer *)func_0x00e899f0();
                }
                uStack_90 = 0x1a;
                pSVar24 = BytesBuffer::ReadStringShortLength(pBVar17,(void *)0x0);
                *(System_String **)((int)pvStack_a0 + 0x38) = pSVar24;
                pBVar17 = *(BytesBuffer **)((int)pvStack_a0 + 0x2c);
                if (pBVar17 == (BytesBuffer *)0x0) {
                  uStack_90 = 0x1b;
                  pBVar17 = (BytesBuffer *)func_0x00e899f0();
                }
                uStack_90 = 0x1c;
                pSVar24 = BytesBuffer::ReadStringShortLength(pBVar17,(void *)0x0);
                *(System_String **)((int)pvStack_a0 + 0x3c) = pSVar24;
                pBVar17 = *(BytesBuffer **)((int)pvStack_a0 + 0x2c);
                if (pBVar17 == (BytesBuffer *)0x0) {
                  uStack_90 = 0x1d;
                  pBVar17 = (BytesBuffer *)func_0x00e899f0();
                }
                uStack_90 = 0x1e;
                sVar13 = BytesBuffer::ReadShort(pBVar17,(void *)0x0);
                *(short *)((int)pvStack_a0 + 0x40) = sVar13;
                pBVar17 = *(BytesBuffer **)((int)pvStack_a0 + 0x2c);
                if (pBVar17 == (BytesBuffer *)0x0) {
                  uStack_90 = 0x1f;
                  pBVar17 = (BytesBuffer *)func_0x00e899f0();
                }
                uStack_90 = 0x20;
                pSVar24 = BytesBuffer::ReadStringShortLength(pBVar17,(void *)0x0);
                puVar7 = PTR_DAT_0127c1ec;
                *(System_String **)((int)pvStack_a0 + 0x44) = pSVar24;
                pSVar24 = *(System_String **)((int)pvStack_a0 + 0x38);
                if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                  uStack_90 = 0x21;
                  func_0x00e97f1c();
                }
                uStack_90 = 0x22;
                System.DateTime::Parse(&SStack_e0,(void *)0x0,pSVar24,(void *)0x0);
                pvVar25 = pvStack_a0;
                *(int *)((int)pvStack_a0 + 0x50) = SStack_e0.kind;
                *(longlong *)((int)pvStack_a0 + 0x48) = SStack_e0.ticks._ticks;
                uStack_90 = 0x23;
                System.DateTime::Parse
                          (&SStack_ec,(void *)0x0,*(System_String **)((int)pvStack_a0 + 0x3c),
                           (void *)0x0);
                *(int *)((int)pvStack_a0 + 0x5c) = SStack_ec.kind;
                *(longlong *)((int)pvStack_a0 + 0x54) = SStack_ec.ticks._ticks;
                uStack_90 = 0x24;
                System.DateTime::get_Now(&SStack_f8,(void *)0x0,(void *)0x0);
                pvVar10 = pvStack_a0;
                *(int *)((int)pvStack_a0 + 0x68) = SStack_f8.kind;
                *(longlong *)((int)pvStack_a0 + 0x60) = SStack_f8.ticks._ticks;
                uStack_90 = 0x25;
                bVar11 = System.DateTime::op_LessThan
                                   ((void *)0x0,*(System_DateTime *)((int)pvStack_a0 + 0x60),
                                    *(System_DateTime *)((int)pvStack_a0 + 0x48),(void *)0x0);
                __this_05.ticks._ticks._0_4_ = (undefined8 *)((int)pvVar25 + 0x48);
                if (bVar11) {
                  uVar27 = *(undefined8 *)__this_05.ticks._ticks;
                  *(undefined4 *)((int)pvVar10 + 0x68) = *(undefined4 *)((int)pvVar25 + 0x50);
                  *(undefined8 *)((int)pvVar10 + 0x60) = uVar27;
                }
                SVar5 = *(System_DateTime *)((int)pvStack_a0 + 0x60);
                SVar28 = *(System_DateTime *)((int)pvStack_a0 + 0x54);
                if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                  uStack_90 = 0x26;
                  func_0x00e97f1c();
                }
                uStack_90 = 0x27;
                bVar11 = System.DateTime::op_LessThan((void *)0x0,SVar5,SVar28,(void *)0x0);
                if (bVar11) {
                  SVar5 = *(System_DateTime *)((int)pvStack_a0 + 0x54);
                  SVar28 = *(System_DateTime *)((int)pvStack_a0 + 0x48);
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    uStack_90 = 0x28;
                    func_0x00e97f1c();
                  }
                  uStack_90 = 0x29;
                  System.DateTime::op_Subtraction
                            ((System_TimeSpan *)&pvStack_100,(void *)0x0,SVar5,SVar28,(void *)0x0);
                  *(void **)((int)pvStack_a0 + 0x6c) = pvStack_100;
                  *(undefined4 *)((int)pvStack_a0 + 0x70) = uStack_fc;
                  uStack_90 = 0x2a;
                  __this_03._ticks._0_4_ = (int)pvStack_a0 + 0x6c;
                  __this_03._ticks._4_4_ = 0;
                  System.TimeSpan::get_TotalMinutes(__this_03,pvStack_100);
                  uVar27 = ___fixdfdi();
                  pvVar25 = pvStack_a0;
                  puVar2 = (uint *)((int)pvStack_a0 + 0x74);
                  *(undefined8 *)puVar2 = uVar27;
                  method_00 = *(void **)&(((System_DateTime *)((int)pvStack_a0 + 0x48))->ticks).
                                         _ticks;
                  uStack_90 = 0x2b;
                  System.DateTime::op_Subtraction
                            (&SStack_108,(void *)0x0,*(System_DateTime *)((int)pvStack_a0 + 0x60),
                             *(System_DateTime *)((int)pvStack_a0 + 0x48),(void *)0x0);
                  uStack_ac = SStack_108._ticks._4_4_;
                  uStack_b0 = (undefined4)SStack_108._ticks;
                  uStack_90 = 0x2c;
                  __this_04._ticks._4_4_ = 0;
                  __this_04._ticks._0_4_ = &uStack_b0;
                  System.TimeSpan::get_TotalMinutes(__this_04,method_01);
                  uVar27 = ___fixdfdi();
                  pvVar10 = pvStack_a0;
                  puVar3 = (undefined8 *)((int)pvStack_a0 + 0x7c);
                  *puVar3 = uVar27;
                  *(undefined4 *)((int)pvStack_a0 + 0x88) = 0;
                  puVar4 = (uint *)((int)pvStack_a0 + 0x84);
                  *puVar4 = 0;
                  puVar9 = PTR_DAT_0127f014;
                  uVar26 = *puVar2;
                  iVar15 = *(int *)((int)pvVar25 + 0x78);
                  bVar11 = -1 < iVar15;
                  if (iVar15 == 0) {
                    bVar11 = uVar26 != 0;
                  }
                  if (bVar11) {
                    iVar22 = 0;
                    plVar20 = (longlong *)((int)pvStack_a0 + 0x8c);
                    uVar21 = 0;
                    while( true ) {
                      iVar23 = (int)((ulonglong)uVar27 >> 0x20);
                      bVar11 = iVar22 < iVar23;
                      if (iVar22 == iVar23) {
                        bVar11 = uVar21 < (uint)uVar27;
                      }
                      if (!bVar11) {
                        uStack_90 = 0x2d;
                        uVar14 = ___floatdidf();
                        __this_05.ticks._ticks._4_4_ = uVar14;
                        __this_05.kind = extraout_r1;
                        System.DateTime::AddMinutes
                                  (&SStack_114,__this_05,(double)CONCAT44(extraout_s1,extraout_s0),
                                   (void *)0x0);
                        *(int *)((int)pvVar10 + 0x94) = SStack_114.kind;
                        *plVar20 = SStack_114.ticks._ticks;
                        iStack_118 = SStack_114.kind;
                        lStack_120 = SStack_114.ticks._ticks;
                        uStack_90 = 0x2e;
                        arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar7,&lStack_120);
                        if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                          uStack_90 = 0x2f;
                          func_0x00e97f1c();
                        }
                        uStack_90 = 0x30;
                        pSVar24 = System.String::Concat
                                            ((void *)0x0,*(void **)puVar9,arg1,(void *)0x0);
                        uStack_90 = 0x31;
                        UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
                        if (*(int *)((int)pvStack_a0 + 0xa4) == 0) {
                          uStack_90 = 0x32;
                          func_0x00e899f0();
                        }
                        uStack_90 = 0x33;
                        TimeScript::SendLocalNotification
                                  (*(TimeScript **)((int)pvStack_a0 + 0x44),
                                   *(System_DateTime *)((int)pvStack_a0 + 0x8c),
                                   (System_String *)*(TimeScript **)((int)pvStack_a0 + 0x44),
                                   method_00);
                        uVar26 = *puVar2;
                        iVar15 = *(int *)((int)pvVar25 + 0x78);
                        uVar21 = *puVar4;
                        iVar22 = *(int *)((int)pvVar10 + 0x88);
                      }
                      sVar13 = *(short *)((int)pvStack_a0 + 0x40);
                      uVar1 = sVar13 * 0x3c;
                      bVar11 = CARRY4(uVar21,uVar1);
                      uVar21 = uVar21 + uVar1;
                      *puVar4 = uVar21;
                      iVar22 = iVar22 + (sVar13 * 0x3c >> 0x1f) + (uint)bVar11;
                      *(int *)((int)pvVar10 + 0x88) = iVar22;
                      bVar11 = iVar22 < iVar15;
                      if (iVar22 == iVar15) {
                        bVar11 = uVar21 < uVar26;
                      }
                      if (!bVar11) break;
                      uVar27 = *puVar3;
                    }
                  }
                }
                iVar15 = *(int *)puVar8;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  uStack_90 = 0x34;
                  func_0x00e97f1c();
                }
                uStack_90 = 0x35;
                pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar18 == (GameApp *)0x0) {
                  uStack_90 = 0x36;
                  pGVar18 = (GameApp *)func_0x00e899f0();
                }
                uStack_90 = 0x37;
                GameApp::Save(pGVar18,(void *)0x0);
              }
            }
          }
        }
      }
      goto LAB_001c4940;
    }
  }
  else {
LAB_001c4940:
    if (pSStack_9c->klass != (UnityEngine_WWW *)0x0) {
      uStack_90 = 0xffffffff;
      UnityEngine.WWW::Dispose(pSStack_9c->klass,(void *)0x0);
      pSStack_9c->klass = (void *)0x0;
    }
  }
  bVar11 = false;
  *(undefined4 *)((int)pvStack_a0 + 0x9c) = 0xffffffff;
LAB_001c4efe:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar11;
}



// void TimeScript__GetLocalNotification_c__Iterator12______Finally0 (TimeScript__GetLocalNotification_c__Iterator12_o* __this, const MethodInfo* method);
// RVA 0x1c10d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetLocalNotification>c__Iterator12::<>__Finally0(void *__this,void *method)

{
  if (*(UnityEngine_WWW **)((int)__this + 0xc) == (UnityEngine_WWW *)0x0) {
    return;
  }
  UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)((int)__this + 0xc),(void *)0x0);
  *(undefined4 *)((int)__this + 0xc) = 0;
  return;
}



// void TimeScript__GetLocalNotification_c__Iterator12__Dispose (TimeScript__GetLocalNotification_c__Iterator12_o* __this, const MethodInfo* method);
// RVA 0x1c10f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetLocalNotification>c__Iterator12::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x9c) = 0xffffffff;
  return;
}



// void TimeScript__GetLocalNotification_c__Iterator12__Reset (TimeScript__GetLocalNotification_c__Iterator12_o* __this, const MethodInfo* method);
// RVA 0x1c1104

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript.<GetLocalNotification>c__Iterator12::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141e274 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141e274 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  func_0x001c50f0(__this_00);
  return;
}



