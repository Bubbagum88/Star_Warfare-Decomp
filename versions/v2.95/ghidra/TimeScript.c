// TimeScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_Byte_array* TimeScript__GetVersion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c0f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetVersion(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  GameApp *__this_01;
  UserState *pUVar2;
  int iVar3;
  UnityEngine_LocalNotification *__this_02;
  System_String *value;
  void *extraout_r0;
  void *pvVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int extraout_r3;
  System_String *unaff_r4;
  System_DateTime value_00;
  
  if (cRam0141e29c == '\0') {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    uVar1 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141e29c = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e77c,method);
  BytesBuffer::_ctor(__this_00,0xff,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_01 != (GameApp *)0x0) &&
      (pUVar2 = GameApp::GetUserState(__this_01,(void *)0x0), pUVar2 != (UserState *)0x0)) &&
     (iVar3 = System.Int32::Parse((void *)0x0,pUVar2->version,(void *)0x0),
     __this_00 != (BytesBuffer *)0x0)) {
    BytesBuffer::AddInt(__this_00,iVar3,(void *)0x0);
    return __this_00->bytes;
  }
  func_0x00e899f0();
  if (cRam0141e2a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ee4c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x375);
    *(undefined4 *)PTR_DAT_0127ee4c = uVar1;
    cRam0141e2a8 = '\x01';
  }
  __this_02 = (UnityEngine_LocalNotification *)func_0x00e919f4(uVar1);
  UnityEngine.LocalNotification::_ctor(__this_02,(void *)0x0);
  if (__this_02 == (UnityEngine_LocalNotification *)0x0) {
    iVar3 = func_0x00e899f0();
    if (*(UnityEngine_WWW **)(iVar3 + 0xc) == (UnityEngine_WWW *)0x0) {
      return (void *)0x0;
    }
    UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)(iVar3 + 0xc),(void *)0x0);
    *(undefined4 *)(iVar3 + 0xc) = 0;
    return extraout_r0;
  }
  value_00.ticks._ticks._4_4_ = extraout_r2;
  value_00.ticks._ticks._0_4_ = extraout_r1;
  value_00.kind = extraout_r3;
  UnityEngine.LocalNotification::set_fireDate(__this_02,value_00,(void *)0x0);
  UnityEngine.LocalNotification::set_alertBody(__this_02,unaff_r4,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ee4c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee4c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  value = UnityEngine.LocalNotification::get_defaultSoundName((void *)0x0,(void *)0x0);
  UnityEngine.LocalNotification::set_soundName(__this_02,value,(void *)0x0);
  UnityEngine.LocalNotification::set_applicationIconBadgeNumber(__this_02,1,(void *)0x0);
  if (pcRam0142481c == (code *)0x0) {
    pcRam0142481c =
         (code *)func_0x00e8c184("UnityEngine.NotificationServices::ScheduleLocalNotification(UnityEngine.LocalNotification)"
                                 ,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0050f228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar4 = (void *)(*pcRam0142481c)(__this_02);
  return pvVar4;
}



// void TimeScript__SendLocalNotification (TimeScript_o* __this, System_DateTime_o date, System_String_o* msg, const MethodInfo* method);
// RVA 0x1c1008

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::SendLocalNotification
               (TimeScript *__this,System_DateTime date,System_String *msg,void *method)

{
  undefined4 uVar1;
  UnityEngine_LocalNotification *__this_00;
  System_String *value;
  int iVar2;
  
  if (cRam0141e2a8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ee4c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x375);
    *(undefined4 *)PTR_DAT_0127ee4c = uVar1;
    cRam0141e2a8 = '\x01';
  }
  __this_00 = (UnityEngine_LocalNotification *)func_0x00e919f4(uVar1);
  UnityEngine.LocalNotification::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (UnityEngine_LocalNotification *)0x0) {
    iVar2 = func_0x00e899f0();
    if (*(UnityEngine_WWW **)(iVar2 + 0xc) == (UnityEngine_WWW *)0x0) {
      return;
    }
    UnityEngine.WWW::Dispose(*(UnityEngine_WWW **)(iVar2 + 0xc),(void *)0x0);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    return;
  }
  UnityEngine.LocalNotification::set_fireDate(__this_00,date,(void *)0x0);
  UnityEngine.LocalNotification::set_alertBody(__this_00,msg,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127ee4c + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ee4c + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  value = UnityEngine.LocalNotification::get_defaultSoundName((void *)0x0,(void *)0x0);
  UnityEngine.LocalNotification::set_soundName(__this_00,value,(void *)0x0);
  UnityEngine.LocalNotification::set_applicationIconBadgeNumber(__this_00,1,(void *)0x0);
  if (pcRam0142481c == (code *)0x0) {
    pcRam0142481c =
         (code *)func_0x00e8c184("UnityEngine.NotificationServices::ScheduleLocalNotification(UnityEngine.LocalNotification)"
                                 ,0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0050f228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0142481c)(__this_00);
  return;
}



// void TimeScript___ctor (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c1da8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::_ctor(TimeScript *__this,void *method)

{
  __this->repeat = true;
  __this->isFirstLaunch = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void TimeScript__Start (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c1db4

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Start(TimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  System_IO_MemoryStream *__this_00;
  System_String *pSVar6;
  System_IO_FileStream *pSVar7;
  void *pvVar8;
  System_String *pSVar9;
  System_IO_FileStream *stream;
  int iVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  TimeScript *__this_01;
  undefined4 uVar13;
  Rank *pRVar14;
  void *pvVar15;
  int *__this_02;
  Weapon *pWVar16;
  System_String *pSVar17;
  void *method_00;
  void *method_01;
  System_String *format;
  System_IO_BinaryWriter *unaff_r6;
  int iVar18;
  System_Text_Encoding *pSVar19;
  int *piVar20;
  float time;
  float repeatRate;
  undefined8 uVar21;
  System_DateTime __this_03;
  undefined1 auStackY_100 [4];
  undefined4 uStackY_fc;
  System_String *pSStackY_f8;
  undefined4 uStackY_f4;
  undefined4 *puStackY_f0;
  GameApp *pGStackY_ec;
  System_IO_MemoryStream *pSStackY_e8;
  System_IO_BinaryReader *pSStackY_e4;
  System_String *pSStackY_d8;
  undefined1 auStackY_d4 [4];
  System_String *pSStackY_d0;
  undefined *puStackY_bc;
  undefined *puStackY_b8;
  GameApp **ppGStackY_b4;
  undefined *puStackY_b0;
  undefined1 *puStackY_ac;
  void *in_stack_ffffffa8;
  int *piStack_54;
  char *pcStack_50;
  System_IO_BinaryWriter *pSStack_4c;
  GameApp *pGStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  GameApp *pGStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  char *pcStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e280 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141e280 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 != (GameApp *)0x0) {
    pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0);
    __this->userState = pUVar12;
    iVar10 = UnityEngine.Application::get_loadedLevel((void *)0x0,(void *)0x0);
    __this->levelcount = iVar10;
    return;
  }
  __this_01 = (TimeScript *)func_0x00e899f0();
  iStack_14 = 0x1c5e29;
  pcStack_20 = &cRam0141e280;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e284 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x48f);
    *(undefined4 *)PTR_DAT_0127f028 = uVar13;
    uVar13 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar13;
    uVar13 = func_0x00e8f1d0(0x491);
    *(undefined4 *)PTR_DAT_0127f02c = uVar13;
    cRam0141e284 = '\x01';
  }
  __this_02 = (int *)PTR_DAT_0127cb14;
  puStack_40 = (undefined4 *)0x0;
  uStack_44 = 0;
  pGStack_3c = (GameApp *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
LAB_001c61cc:
    do {
      do {
        func_0x00e899f0();
        piVar20 = __this_02;
LAB_001c61d0:
        __this_02 = piVar20;
      } while (piVar20 == (int *)0x0);
      func_0x00e97d5c(&uStack_38,0x14,piVar20);
      uVar21 = (*(code *)*puStack_34)(uStack_38);
      if ((int)uVar21 == 0) {
        ClearDisCount(__this_01,(void *)((ulonglong)uVar21 >> 0x20));
        __this_02 = piStack_54;
      }
      else {
        UnityEngine.MonoBehaviour::CancelInvoke((UnityEngine_MonoBehaviour *)__this_01,(void *)0x0);
        if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountStatus(__this_01->userState,1,(void *)0x0);
        if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetShowNotify(__this_01->userState,1,(void *)0x0);
        pUVar12 = __this_01->userState;
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)&pcStack_50,(void *)0x0,(void *)0x0);
        pGStack_3c = pGStack_48;
        uStack_44 = pcStack_50;
        puStack_40 = &pSStack_4c->klass;
        __this_03.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f02c;
        __this_03.ticks._ticks._0_4_ = &uStack_44;
        __this_03.kind = 0;
        pSVar17 = System.DateTime::ToString(__this_03,format,in_stack_ffffffa8);
        __this_02 = piStack_54;
        if (pUVar12 == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountTime(pUVar12,pSVar17,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0x14,piVar20);
        iVar10 = (*(code *)*puStack_34)(uStack_38);
        iVar10 = UnityEngine.Random::Range((void *)0x0,0,iVar10 + -1,(void *)0x0);
        func_0x00e97d5c(&uStack_38,0x1f,piVar20);
        pWVar16 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar10);
        if (pWVar16 == (Weapon *)0x0) goto LAB_001c61cc;
        iVar10 = Weapon::get_GunID(pWVar16,(void *)0x0);
        if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountWeapon(__this_01->userState,iVar10,(void *)0x0);
        FlurryScript::ShowNotification((void *)0x0,(void *)0x0);
      }
LAB_001c62d4:
      if (((*(byte *)(*__this_02 + 0xad) & 1) != 0) && (*(int *)(*__this_02 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        GameApp::Save(pGVar11,(void *)0x0);
        return;
      }
    } while( true );
  }
  bVar4 = GameApp::isGameStart(pGVar11,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (__this_01->isFirstLaunch != false) {
    if ((__this_01->userState == (UserState *)0x0) ||
       (pRVar14 = UserState::GetRank(__this_01->userState,(void *)0x0), pRVar14 == (Rank *)0x0))
    goto LAB_001c61cc;
    __this_01->rank_id = (uint)pRVar14->rankID;
    __this_01->isFirstLaunch = false;
  }
  if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar10 = UserState::GetDiscountStatus(__this_01->userState,(void *)0x0);
  __this_01->status = iVar10;
  if ((iVar10 == 0) && (__this_01->repeat != false)) {
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f028,(void *)0x0);
    in_stack_ffffffa8 = (void *)0x0;
    UnityEngine.MonoBehaviour::InvokeRepeating
              ((UnityEngine_MonoBehaviour *)__this_01,*(System_String **)PTR_DAT_0127d404,time,
               repeatRate,(void *)0x0);
    __this_01->repeat = false;
  }
  if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar10 = UserState::GetGameTime(__this_01->userState,(void *)0x0);
  __this_01->gametime = iVar10;
  if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar10 = UserState::GetDiscountStatus(__this_01->userState,(void *)0x0);
  __this_01->status = iVar10;
  if (__this_01->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar10 = UserState::GetUseMithril(__this_01->userState,(void *)0x0);
  __this_01->usemithrils = iVar10;
  puVar1 = PTR_DAT_0127ccd8;
  if (__this_01->status != 0) {
    return;
  }
  iVar18 = __this_01->gametime;
  iVar10 = __this_01->rank_id;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = UIConstant::GetRankNeedTime((void *)0x0,iVar10,(void *)0x0);
  if (iVar10 < iVar18) {
    iVar18 = __this_01->usemithrils;
    iVar10 = __this_01->rank_id;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar10 = UIConstant::GetRankNeedMithril((void *)0x0,iVar10,(void *)0x0);
    if (iVar18 < iVar10) {
      if (__this_01->userState != (UserState *)0x0) {
        iVar10 = UserState::GetDiscountWeapon(__this_01->userState,(void *)0x0);
        if (iVar10 != -1) goto LAB_001c62d4;
        if ((__this_01->userState != (UserState *)0x0) &&
           (pRVar14 = UserState::GetRank(__this_01->userState,(void *)0x0), pRVar14 != (Rank *)0x0))
        {
          bVar5 = pRVar14->rankID;
          piStack_54 = __this_02;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pvVar15 = UIConstant::GetRankWeapon((void *)0x0,(uint)bVar5,(void *)0x0);
          __this_02 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
          System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127e2d0);
          if (pvVar15 != (void *)0x0) {
            iVar10 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_38,0x14,pvVar15);
              iVar18 = (*(code *)*puStack_34)(uStack_38);
              piVar20 = __this_02;
              if (iVar18 <= iVar10) goto LAB_001c61d0;
              func_0x00e97d5c(&uStack_38,0x1f,pvVar15);
              pWVar16 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar10);
              if (pWVar16 == (Weapon *)0x0) break;
              bVar5 = Weapon::get_Level(pWVar16,(void *)0x0);
              if (bVar5 == 0) {
LAB_001c6132:
                func_0x00e97d5c(&uStack_38,0x1f,pvVar15);
                uVar13 = (*(code *)*puStack_34)(uStack_38,iVar10);
                if (__this_02 == (int *)0x0) break;
                func_0x00e97d5c(&uStack_38,0x16,__this_02);
                (*(code *)*puStack_34)(uStack_38,uVar13);
              }
              else {
                func_0x00e97d5c(&uStack_38,0x1f,pvVar15);
                pWVar16 = (Weapon *)(*(code *)*puStack_34)(uStack_38,iVar10);
                if (pWVar16 == (Weapon *)0x0) break;
                bVar5 = Weapon::get_Level(pWVar16,(void *)0x0);
                if (bVar5 == 0xf) goto LAB_001c6132;
              }
              iVar10 = iVar10 + 1;
            }
          }
        }
      }
      goto LAB_001c61cc;
    }
  }
  iVar18 = __this_01->gametime;
  iVar10 = __this_01->rank_id;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar10 = UIConstant::GetRankNeedTime((void *)0x0,iVar10,(void *)0x0);
  if (iVar18 <= iVar10) {
    return;
  }
  ClearDisCount(__this_01,method_01);
  if (((*(byte *)(*__this_02 + 0xad) & 1) != 0) && (*(int *)(*__this_02 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c61cc;
  if (cRam0141d78c == '\0') {
    pcStack_20 = (char *)0x1;
    uVar13 = func_0x00e8e7f8(1,0);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    uVar13 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    uVar13 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar13;
    uVar13 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar13;
    uVar13 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar13;
    uVar13 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar13;
  }
  if (pGVar11->userState != (UserState *)0x0) {
    if (pGVar11->userState->bInit == false) {
      return;
    }
    pSVar17 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pcStack_20 = PTR_DAT_0127c93c;
    pSVar17 = System.String::Concat
                        ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar10 == 0xb) {
      pSVar17 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar17 = System.String::Concat((void *)0x0,pSVar17,*(System_String **)pcStack_20,(void *)0x0)
      ;
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar17,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar17,(void *)0x0);
    }
    __this_00 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
    unaff_r6 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,(System_IO_Stream *)__this_00,(void *)0x0);
    if ((pGVar11->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar11->userState,unaff_r6,(void *)0x0),
       __this_00 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(&uStack_38,0x1c,__this_00);
      pcStack_20 = (char *)(*(code *)*puStack_34)(uStack_38);
      func_0x00e97d5c(&uStack_38,0xc,__this_00);
      (*(code *)*puStack_34)(uStack_38);
      if (unaff_r6 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(&uStack_38,5,unaff_r6);
        (*(code *)*puStack_34)(uStack_38);
        pGStack_3c = pGVar11;
        if (pGVar11->userState != (UserState *)0x0) {
          pvVar15 = UserState::CryptBuffer(pGVar11->userState,pcStack_20,(void *)0x0);
          iVar10 = *(int *)puVar1;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat
                             ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar7 = System.IO.File::Open((void *)0x0,pSVar6,2,(void *)0x0);
          if (pvVar15 != (void *)0x0 && pSVar7 != (System_IO_FileStream *)0x0) {
            uVar13 = *(undefined4 *)((int)pvVar15 + 0xc);
            func_0x00e97d5c(&uStack_38,0x14,pSVar7);
            puStack_40 = puStack_34;
            (*(code *)*puStack_34)(uStack_38,pvVar15,0,uVar13);
            func_0x00e97d5c(&uStack_38,0xf,pSVar7);
            (*(code *)*puStack_34)(uStack_38);
            func_0x00e97d5c(&uStack_38,0xc,pSVar7);
            (*(code *)*puStack_34)(uStack_38);
            uVar13 = *(undefined4 *)((int)pvVar15 + 0xc);
            pcStack_20 = *(char **)PTR_DAT_0127ca38;
            func_0x00e87108(pcStack_20);
            pvVar8 = (void *)func_0x00e860a0(pcStack_20,uVar13);
            func_0x00e97d5c(&uStack_38,9,pvVar15);
            unaff_r6 = (System_IO_BinaryWriter *)*puStack_34;
            (*(code *)unaff_r6)(uStack_38,pvVar8,0);
            if (pGStack_3c->userState != (UserState *)0x0) {
              unaff_r6 = UserState::CryptMD5Buffer(pGStack_3c->userState,pvVar8,(void *)0x0);
              pSVar17 = System.String::Concat
                                  ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127e07c,
                                   (void *)0x0);
              pSVar7 = System.IO.File::Open((void *)0x0,pSVar17,2,(void *)0x0);
              if (unaff_r6 != (System_IO_BinaryWriter *)0x0 && pSVar7 != (System_IO_FileStream *)0x0
                 ) {
                pSVar19 = unaff_r6->m_encoding;
                func_0x00e97d5c(&uStack_38,0x14,pSVar7);
                (*(code *)*puStack_34)(uStack_38,unaff_r6,0,pSVar19);
                func_0x00e97d5c(&uStack_38,0xf,pSVar7);
                (*(code *)*puStack_34)(uStack_38);
                func_0x00e97d5c(&uStack_38,0xc,pSVar7);
                (*(code *)*puStack_34)(uStack_38);
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  pGStackY_ec = (GameApp *)func_0x00e899f0();
  cVar3 = cRam0141d790;
  uStack_44 = 0x1593f9;
  ppGStackY_b4 = &pGStack_48;
  puStackY_ac = auStackY_100;
  puStackY_bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_b8 = &UNK_0125a2fc;
  puStackY_b0 = &UNK_0015994f;
  pcStack_50 = pcStack_20;
  pSStack_4c = unaff_r6;
  pGStack_48 = (GameApp *)&piStack_18;
  __Unwind_SjLj_Register(auStackY_d4);
  if (cVar3 == '\0') {
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar13;
    pSStackY_d0 = (System_String *)0xffffffff;
    uVar13 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar13;
  }
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar17 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStackY_d0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar17 = System.String::Concat
                      ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar10 == 0xb) {
    pSStackY_d0 = (System_String *)0xffffffff;
    pSVar17 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStackY_d0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStackY_d0 = (System_String *)0xffffffff;
    pSVar17 = System.String::Concat((void *)0x0,pSVar17,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_d0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar6 = System.String::Concat
                     ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar6,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStackY_d4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_d0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar6 = (System_String *)PTR_DAT_0127e07c;
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat
                     ((void *)0x0,pSVar17,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar9,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_d0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar15 = (void *)0xffffffff;
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar17,*(System_String **)puVar2,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar7 = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar17,pSVar6->klass,(void *)0x0);
  pSStackY_d0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
  if (pGStackY_ec->userState != (UserState *)0x0) {
    pSStackY_d0 = (System_String *)0xffffffff;
    pvVar15 = UserState::GetBytesFromStream
                        (pGStackY_ec->userState,(System_IO_Stream *)pSVar7,(void *)0x0);
    if (pGStackY_ec->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStackY_d0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar17 = (System_String *)0xffffffff;
      pSStackY_d0 = (System_String *)0xffffffff;
      pvVar8 = UserState::GetBytesFromStream
                         (pGStackY_ec->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStackY_ec->userState != (UserState *)0x0) {
        pSStackY_d0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStackY_ec->userState,pvVar15,pvVar8,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStackY_ec->userState != (UserState *)0x0) {
          pSVar6 = (System_String *)0xffffffff;
          pSStackY_d0 = (System_String *)0xffffffff;
          pvVar15 = UserState::DecryptBuffer(pGStackY_ec->userState,pvVar15,(void *)0x0);
          if (pSVar7 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStackY_d0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStackY_f4,0xc,pSVar7);
          pSStackY_d0 = (System_String *)0xffffffff;
          (*(code *)*puStackY_f0)(uStackY_f4);
          if (stream != (System_IO_FileStream *)0x0) {
            pSStackY_d0 = (System_String *)0xffffffff;
            func_0x00e97d5c(&uStackY_f4,0xc,stream);
            pSStackY_d0 = (System_String *)0xffffffff;
            (*(code *)*puStackY_f0)(uStackY_f4);
            pSStackY_d0 = (System_String *)0xffffffff;
            pSStackY_e8 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
            ;
            pSStackY_d0 = (System_String *)0xffffffff;
            pSVar17 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStackY_e8,pvVar15,(void *)0x0);
            pSStackY_d0 = (System_String *)0xffffffff;
            pSStackY_e4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680)
            ;
            pSStackY_d0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStackY_e4,(System_IO_Stream *)pSStackY_e8,(void *)0x0);
            pSStackY_d8 = (System_String *)0x0;
            pSStackY_d0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            pUVar12 = pGStackY_ec->userState;
            if (pUVar12 == (UserState *)0x0) {
              pSStackY_d8 = (System_String *)0x0;
              pSStackY_d0 = (System_String *)0x2;
              pUVar12 = (UserState *)func_0x00e899f0();
            }
            pSStackY_d8 = (System_String *)0x0;
            pSStackY_d0 = (System_String *)0x3;
            pSStackY_f8 = UserState::LoadData(pUVar12,pSStackY_e4,(void *)0x0);
            pSStackY_d0 = (System_String *)0x4;
            uStackY_fc = 0;
            pSStackY_d8 = pSStackY_f8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar6 = pSStackY_f8;
            pvVar15 = (void *)0x0;
            if (pSStackY_e4 != (System_IO_BinaryReader *)0x0) {
              pSVar17 = (System_String *)0xffffffff;
              pSStackY_d0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_f4,6,pSStackY_e4);
              pSStackY_d0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_f0)(uStackY_f4);
              if (pSStackY_e8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStackY_d0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_f4,0xc,pSStackY_e8);
              pSStackY_d0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_f0)(uStackY_f4);
              if (pGStackY_ec->userState != (UserState *)0x0 && pSVar6 != (System_String *)0x0) {
                pSStackY_d0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar6,pGStackY_ec->userState->version,(void *)0x0);
                if (!bVar4) {
                  pSStackY_d0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                  pSStackY_d0 = (System_String *)0xffffffff;
                  GameApp::Save(pGStackY_ec,method_00);
                  pSStackY_d0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                }
                goto LAB_0015990c;
              }
            }
          }
        }
        goto LAB_001599f6;
      }
    }
LAB_00159a00:
    pSStackY_d0 = pSVar17;
    func_0x00e899f0();
  }
  pSStackY_d0 = pvVar15;
  func_0x00e899f0();
LAB_00159a0c:
  pSStackY_d0 = pSVar6;
  func_0x00e899f0();
  pSStackY_d0 = (System_String *)0xffffffff;
  func_0x0014db34(uStackY_fc);
  pSStackY_d0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void TimeScript__Update (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c1e28

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Update(TimeScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  System_IO_MemoryStream *__this_00;
  System_String *pSVar6;
  System_IO_FileStream *pSVar7;
  void *pvVar8;
  System_String *pSVar9;
  System_IO_FileStream *stream;
  undefined4 uVar10;
  GameApp *pGVar11;
  Rank *pRVar12;
  int iVar13;
  void *pvVar14;
  int *__this_01;
  Weapon *pWVar15;
  System_String *pSVar16;
  void *method_00;
  void *method_01;
  System_String *format;
  undefined *unaff_r5;
  UserState *pUVar17;
  System_IO_BinaryWriter *unaff_r6;
  int iVar18;
  System_Text_Encoding *pSVar19;
  int *piVar20;
  float time;
  float repeatRate;
  undefined8 uVar21;
  System_DateTime __this_02;
  undefined1 auStackY_f0 [4];
  undefined4 uStackY_ec;
  System_String *pSStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  GameApp *pGStackY_dc;
  System_IO_MemoryStream *pSStackY_d8;
  System_IO_BinaryReader *pSStackY_d4;
  System_String *pSStackY_c8;
  undefined1 auStackY_c4 [4];
  System_String *pSStackY_c0;
  undefined *puStackY_ac;
  undefined *puStackY_a8;
  GameApp **ppGStackY_a4;
  undefined *puStackY_a0;
  undefined1 *puStackY_9c;
  void *in_stack_ffffffb8;
  int *piStack_44;
  undefined *puStack_40;
  System_IO_BinaryWriter *pSStack_3c;
  GameApp *pGStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  GameApp *pGStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141e284 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x2ad);
    *(undefined4 *)PTR_DAT_0127e300 = uVar10;
    uVar10 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar10;
    uVar10 = func_0x00e8e864(0x80000181);
    *(undefined4 *)PTR_DAT_0127e2d0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x48f);
    *(undefined4 *)PTR_DAT_0127f028 = uVar10;
    uVar10 = func_0x00e8f1d0(0x490);
    *(undefined4 *)PTR_DAT_0127d404 = uVar10;
    uVar10 = func_0x00e8f1d0(0x491);
    *(undefined4 *)PTR_DAT_0127f02c = uVar10;
    cRam0141e284 = '\x01';
  }
  __this_01 = (int *)PTR_DAT_0127cb14;
  puStack_30 = (undefined4 *)0x0;
  uStack_34 = 0;
  pGStack_2c = (GameApp *)0x0;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
LAB_001c61cc:
    do {
      do {
        func_0x00e899f0();
        piVar20 = __this_01;
LAB_001c61d0:
        __this_01 = piVar20;
      } while (piVar20 == (int *)0x0);
      func_0x00e97d5c(&uStack_28,0x14,piVar20);
      uVar21 = (*(code *)*puStack_24)(uStack_28);
      if ((int)uVar21 == 0) {
        ClearDisCount(__this,(void *)((ulonglong)uVar21 >> 0x20));
        __this_01 = piStack_44;
      }
      else {
        UnityEngine.MonoBehaviour::CancelInvoke((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
        if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountStatus(__this->userState,1,(void *)0x0);
        if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetShowNotify(__this->userState,1,(void *)0x0);
        pUVar17 = __this->userState;
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        System.DateTime::get_Now((System_DateTime *)&puStack_40,(void *)0x0,(void *)0x0);
        pGStack_2c = pGStack_38;
        uStack_34 = puStack_40;
        puStack_30 = &pSStack_3c->klass;
        __this_02.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f02c;
        __this_02.ticks._ticks._0_4_ = &uStack_34;
        __this_02.kind = 0;
        pSVar16 = System.DateTime::ToString(__this_02,format,in_stack_ffffffb8);
        __this_01 = piStack_44;
        if (pUVar17 == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountTime(pUVar17,pSVar16,(void *)0x0);
        func_0x00e97d5c(&uStack_28,0x14,piVar20);
        iVar13 = (*(code *)*puStack_24)(uStack_28);
        iVar13 = UnityEngine.Random::Range((void *)0x0,0,iVar13 + -1,(void *)0x0);
        func_0x00e97d5c(&uStack_28,0x1f,piVar20);
        pWVar15 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar13);
        if (pWVar15 == (Weapon *)0x0) goto LAB_001c61cc;
        iVar13 = Weapon::get_GunID(pWVar15,(void *)0x0);
        if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
        UserState::SetDiscountWeapon(__this->userState,iVar13,(void *)0x0);
        FlurryScript::ShowNotification((void *)0x0,(void *)0x0);
      }
LAB_001c62d4:
      if (((*(byte *)(*__this_01 + 0xad) & 1) != 0) && (*(int *)(*__this_01 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar11 != (GameApp *)0x0) {
        GameApp::Save(pGVar11,(void *)0x0);
        return;
      }
    } while( true );
  }
  bVar4 = GameApp::isGameStart(pGVar11,(void *)0x0);
  if (!bVar4) {
    return;
  }
  if (__this->isFirstLaunch != false) {
    if ((__this->userState == (UserState *)0x0) ||
       (pRVar12 = UserState::GetRank(__this->userState,(void *)0x0), pRVar12 == (Rank *)0x0))
    goto LAB_001c61cc;
    __this->rank_id = (uint)pRVar12->rankID;
    __this->isFirstLaunch = false;
  }
  if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar13 = UserState::GetDiscountStatus(__this->userState,(void *)0x0);
  __this->status = iVar13;
  if ((iVar13 == 0) && (__this->repeat != false)) {
    UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f028,(void *)0x0);
    in_stack_ffffffb8 = (void *)0x0;
    UnityEngine.MonoBehaviour::InvokeRepeating
              ((UnityEngine_MonoBehaviour *)__this,*(System_String **)PTR_DAT_0127d404,time,
               repeatRate,(void *)0x0);
    __this->repeat = false;
  }
  if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar13 = UserState::GetGameTime(__this->userState,(void *)0x0);
  __this->gametime = iVar13;
  if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar13 = UserState::GetDiscountStatus(__this->userState,(void *)0x0);
  __this->status = iVar13;
  if (__this->userState == (UserState *)0x0) goto LAB_001c61cc;
  iVar13 = UserState::GetUseMithril(__this->userState,(void *)0x0);
  __this->usemithrils = iVar13;
  puVar1 = PTR_DAT_0127ccd8;
  if (__this->status != 0) {
    return;
  }
  iVar18 = __this->gametime;
  iVar13 = __this->rank_id;
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = UIConstant::GetRankNeedTime((void *)0x0,iVar13,(void *)0x0);
  if (iVar13 < iVar18) {
    iVar18 = __this->usemithrils;
    iVar13 = __this->rank_id;
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar13 = UIConstant::GetRankNeedMithril((void *)0x0,iVar13,(void *)0x0);
    if (iVar18 < iVar13) {
      if (__this->userState != (UserState *)0x0) {
        iVar13 = UserState::GetDiscountWeapon(__this->userState,(void *)0x0);
        if (iVar13 != -1) goto LAB_001c62d4;
        if ((__this->userState != (UserState *)0x0) &&
           (pRVar12 = UserState::GetRank(__this->userState,(void *)0x0), pRVar12 != (Rank *)0x0)) {
          bVar5 = pRVar12->rankID;
          piStack_44 = __this_01;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pvVar14 = UIConstant::GetRankWeapon((void *)0x0,(uint)bVar5,(void *)0x0);
          __this_01 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e300);
          System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127e2d0);
          if (pvVar14 != (void *)0x0) {
            iVar13 = 0;
            while( true ) {
              func_0x00e97d5c(&uStack_28,0x14,pvVar14);
              iVar18 = (*(code *)*puStack_24)(uStack_28);
              piVar20 = __this_01;
              if (iVar18 <= iVar13) goto LAB_001c61d0;
              func_0x00e97d5c(&uStack_28,0x1f,pvVar14);
              pWVar15 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar13);
              if (pWVar15 == (Weapon *)0x0) break;
              bVar5 = Weapon::get_Level(pWVar15,(void *)0x0);
              if (bVar5 == 0) {
LAB_001c6132:
                func_0x00e97d5c(&uStack_28,0x1f,pvVar14);
                uVar10 = (*(code *)*puStack_24)(uStack_28,iVar13);
                if (__this_01 == (int *)0x0) break;
                func_0x00e97d5c(&uStack_28,0x16,__this_01);
                (*(code *)*puStack_24)(uStack_28,uVar10);
              }
              else {
                func_0x00e97d5c(&uStack_28,0x1f,pvVar14);
                pWVar15 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar13);
                if (pWVar15 == (Weapon *)0x0) break;
                bVar5 = Weapon::get_Level(pWVar15,(void *)0x0);
                if (bVar5 == 0xf) goto LAB_001c6132;
              }
              iVar13 = iVar13 + 1;
            }
          }
        }
      }
      goto LAB_001c61cc;
    }
  }
  iVar18 = __this->gametime;
  iVar13 = __this->rank_id;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar13 = UIConstant::GetRankNeedTime((void *)0x0,iVar13,(void *)0x0);
  if (iVar18 <= iVar13) {
    return;
  }
  ClearDisCount(__this,method_01);
  if (((*(byte *)(*__this_01 + 0xad) & 1) != 0) && (*(int *)(*__this_01 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) goto LAB_001c61cc;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (undefined *)0x1;
    uVar10 = func_0x00e8e7f8(1,0);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar10;
    uVar10 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
    uVar10 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar10;
    uVar10 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar10;
    uVar10 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar10;
  }
  if (pGVar11->userState != (UserState *)0x0) {
    if (pGVar11->userState->bInit == false) {
      return;
    }
    pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = PTR_DAT_0127c93c;
    pSVar16 = System.String::Concat
                        ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar13 == 0xb) {
      pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar16 = System.String::Concat((void *)0x0,pSVar16,*(System_String **)unaff_r5,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar16,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar16,(void *)0x0);
    }
    __this_00 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
    unaff_r6 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,(System_IO_Stream *)__this_00,(void *)0x0);
    if ((pGVar11->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar11->userState,unaff_r6,(void *)0x0),
       __this_00 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(&uStack_28,0x1c,__this_00);
      unaff_r5 = (undefined *)(*(code *)*puStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,0xc,__this_00);
      (*(code *)*puStack_24)(uStack_28);
      if (unaff_r6 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(&uStack_28,5,unaff_r6);
        (*(code *)*puStack_24)(uStack_28);
        pGStack_2c = pGVar11;
        if (pGVar11->userState != (UserState *)0x0) {
          pvVar14 = UserState::CryptBuffer(pGVar11->userState,unaff_r5,(void *)0x0);
          iVar13 = *(int *)puVar1;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat
                             ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar7 = System.IO.File::Open((void *)0x0,pSVar6,2,(void *)0x0);
          if (pvVar14 != (void *)0x0 && pSVar7 != (System_IO_FileStream *)0x0) {
            uVar10 = *(undefined4 *)((int)pvVar14 + 0xc);
            func_0x00e97d5c(&uStack_28,0x14,pSVar7);
            puStack_30 = puStack_24;
            (*(code *)*puStack_24)(uStack_28,pvVar14,0,uVar10);
            func_0x00e97d5c(&uStack_28,0xf,pSVar7);
            (*(code *)*puStack_24)(uStack_28);
            func_0x00e97d5c(&uStack_28,0xc,pSVar7);
            (*(code *)*puStack_24)(uStack_28);
            uVar10 = *(undefined4 *)((int)pvVar14 + 0xc);
            unaff_r5 = *(undefined **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            pvVar8 = (void *)func_0x00e860a0(unaff_r5,uVar10);
            func_0x00e97d5c(&uStack_28,9,pvVar14);
            unaff_r6 = (System_IO_BinaryWriter *)*puStack_24;
            (*(code *)unaff_r6)(uStack_28,pvVar8,0);
            if (pGStack_2c->userState != (UserState *)0x0) {
              unaff_r6 = UserState::CryptMD5Buffer(pGStack_2c->userState,pvVar8,(void *)0x0);
              pSVar16 = System.String::Concat
                                  ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e07c,
                                   (void *)0x0);
              pSVar7 = System.IO.File::Open((void *)0x0,pSVar16,2,(void *)0x0);
              if (unaff_r6 != (System_IO_BinaryWriter *)0x0 && pSVar7 != (System_IO_FileStream *)0x0
                 ) {
                pSVar19 = unaff_r6->m_encoding;
                func_0x00e97d5c(&uStack_28,0x14,pSVar7);
                (*(code *)*puStack_24)(uStack_28,unaff_r6,0,pSVar19);
                func_0x00e97d5c(&uStack_28,0xf,pSVar7);
                (*(code *)*puStack_24)(uStack_28);
                func_0x00e97d5c(&uStack_28,0xc,pSVar7);
                (*(code *)*puStack_24)(uStack_28);
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  pGStackY_dc = (GameApp *)func_0x00e899f0();
  cVar3 = cRam0141d790;
  uStack_34 = 0x1593f9;
  ppGStackY_a4 = &pGStack_38;
  puStackY_9c = auStackY_f0;
  puStackY_ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_a8 = &UNK_0125a2fc;
  puStackY_a0 = &UNK_0015994f;
  puStack_40 = unaff_r5;
  pSStack_3c = unaff_r6;
  pGStack_38 = (GameApp *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStackY_c4);
  if (cVar3 == '\0') {
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar10;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar10;
  }
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar16 = System.String::Concat
                      ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  iVar13 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar13 == 0xb) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar16 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar16 = System.String::Concat((void *)0x0,pSVar16,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar6 = System.String::Concat
                     ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar6,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStackY_c4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar6 = (System_String *)PTR_DAT_0127e07c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat
                     ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar9,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar14 = (void *)0xffffffff;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar16,*(System_String **)puVar2,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar7 = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar16,pSVar6->klass,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
  if (pGStackY_dc->userState != (UserState *)0x0) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pvVar14 = UserState::GetBytesFromStream
                        (pGStackY_dc->userState,(System_IO_Stream *)pSVar7,(void *)0x0);
    if (pGStackY_dc->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar16 = (System_String *)0xffffffff;
      pSStackY_c0 = (System_String *)0xffffffff;
      pvVar8 = UserState::GetBytesFromStream
                         (pGStackY_dc->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStackY_dc->userState != (UserState *)0x0) {
        pSStackY_c0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStackY_dc->userState,pvVar14,pvVar8,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStackY_dc->userState != (UserState *)0x0) {
          pSVar6 = (System_String *)0xffffffff;
          pSStackY_c0 = (System_String *)0xffffffff;
          pvVar14 = UserState::DecryptBuffer(pGStackY_dc->userState,pvVar14,(void *)0x0);
          if (pSVar7 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStackY_c0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStackY_e4,0xc,pSVar7);
          pSStackY_c0 = (System_String *)0xffffffff;
          (*(code *)*puStackY_e0)(uStackY_e4);
          if (stream != (System_IO_FileStream *)0x0) {
            pSStackY_c0 = (System_String *)0xffffffff;
            func_0x00e97d5c(&uStackY_e4,0xc,stream);
            pSStackY_c0 = (System_String *)0xffffffff;
            (*(code *)*puStackY_e0)(uStackY_e4);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d8 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            pSVar16 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStackY_d8,pvVar14,(void *)0x0);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStackY_d4,(System_IO_Stream *)pSStackY_d8,(void *)0x0);
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            pUVar17 = pGStackY_dc->userState;
            if (pUVar17 == (UserState *)0x0) {
              pSStackY_c8 = (System_String *)0x0;
              pSStackY_c0 = (System_String *)0x2;
              pUVar17 = (UserState *)func_0x00e899f0();
            }
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x3;
            pSStackY_e8 = UserState::LoadData(pUVar17,pSStackY_d4,(void *)0x0);
            pSStackY_c0 = (System_String *)0x4;
            uStackY_ec = 0;
            pSStackY_c8 = pSStackY_e8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar6 = pSStackY_e8;
            pvVar14 = (void *)0x0;
            if (pSStackY_d4 != (System_IO_BinaryReader *)0x0) {
              pSVar16 = (System_String *)0xffffffff;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,6,pSStackY_d4);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pSStackY_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,0xc,pSStackY_d8);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pGStackY_dc->userState != (UserState *)0x0 && pSVar6 != (System_String *)0x0) {
                pSStackY_c0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar6,pGStackY_dc->userState->version,(void *)0x0);
                if (!bVar4) {
                  pSStackY_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                  pSStackY_c0 = (System_String *)0xffffffff;
                  GameApp::Save(pGStackY_dc,method_00);
                  pSStackY_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                }
                goto LAB_0015990c;
              }
            }
          }
        }
        goto LAB_001599f6;
      }
    }
LAB_00159a00:
    pSStackY_c0 = pSVar16;
    func_0x00e899f0();
  }
  pSStackY_c0 = pvVar14;
  func_0x00e899f0();
LAB_00159a0c:
  pSStackY_c0 = pSVar6;
  func_0x00e899f0();
  pSStackY_c0 = (System_String *)0xffffffff;
  func_0x0014db34(uStackY_ec);
  pSStackY_c0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}



// void TimeScript__ClearDisCount (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ClearDisCount(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  if (cRam0141e288 == '\0') {
    uVar1 = func_0x00e8f1d0(0x38d);
    *(undefined4 *)PTR_DAT_0127e640 = uVar1;
    uVar1 = func_0x00e8f1d0(0x492);
    *(undefined4 *)PTR_DAT_0127f030 = uVar1;
    cRam0141e288 = '\x01';
  }
  if (__this->userState != (UserState *)0x0) {
    UserState::SetDiscountStatus(__this->userState,0,(void *)0x0);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetDiscountTime(__this->userState,*(System_String **)PTR_DAT_0127e640,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetShowNotify(__this->userState,0,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::SetDiscountWeapon(__this->userState,-1,(void *)0x0);
          if (__this->userState != (UserState *)0x0) {
            UserState::SetGameTime(__this->userState,0,(void *)0x0);
            if (__this->userState != (UserState *)0x0) {
              UserState::SetUseMithril(__this->userState,0,(void *)0x0);
              iVar2 = *(int *)PTR_DAT_0127f030;
              if (cRam01424638 == '\0') {
                uVar1 = func_0x00e8f1d0(0x7c5,iVar2,0);
                *(undefined4 *)PTR_DAT_01283fd8 = uVar1;
                cRam01424638 = '\x01';
              }
              if (iVar2 == 0) {
                uVar1 = *(undefined4 *)PTR_DAT_01283fd8;
              }
              else {
                func_0x00e97d5c(&iStack_18,3,iVar2);
                uVar1 = (*(code *)*uStack_14)(iStack_18);
              }
              if (pcRam014249d8 == (code *)0x0) {
                pcRam014249d8 =
                     (code *)func_0x00e8c184(
                                            "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                            );
              }
              (*pcRam014249d8)(0,uVar1,0);
              return;
            }
          }
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_14 = (undefined4 *)0x1c63c3;
  iVar2 = *(int *)(iVar2 + 0x24);
  if (iVar2 == 0) {
    iStack_18 = (int)register0x00000054 + -8;
    iVar2 = func_0x00e899f0();
  }
  *(int *)(iVar2 + 200) = *(int *)(iVar2 + 200) + 1;
  return;
}



// void TimeScript__Launch (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Launch(TimeScript *__this,void *method)

{
  UserState *pUVar1;
  
  pUVar1 = __this->userState;
  if (pUVar1 == (UserState *)0x0) {
    pUVar1 = (UserState *)func_0x00e899f0();
  }
  pUVar1->gametime = pUVar1->gametime + 1;
  return;
}



// void TimeScript__ShowSponsorPay (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowSponsorPay(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  
  if (puRam0141dfc8 == (undefined *)0x0) {
    puRam0141dfc8 = PTR_FUN_0127e8d0;
  }
  _NSLog(0x12e5198,0x12e5118);
  uVar1 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
  uVar1 = _objc_msgSend(uVar1,PTR_s_delegate_013551d0);
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__objc_msgSend_012884dc)(uVar1,PTR_s_SplaunchOfferWall_01355964);
  return;
}



// void TimeScript__EnterGame (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c23e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::EnterGame(TimeScript *__this,void *method)

{
  System_DateTime d2;
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  int iVar5;
  UserState *pUVar6;
  System_String *pSVar7;
  TimeScript *pTVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  int iVar14;
  GameUIManager *pGVar15;
  Promotion *pPVar16;
  void *pvVar17;
  undefined4 uVar18;
  Timer *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *method_00;
  System_String *format;
  TimeScript *unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  int *piVar19;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  System_DateTime __this_01;
  undefined1 auStackY_dc [128];
  void *in_stack_ffffffa4;
  System_DateTime SStack_4c;
  System_DateTime SStack_40;
  System_DateTime SStack_34;
  longlong lStack_28;
  undefined4 uStack_20;
  
  if (cRam0141e28c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    uVar3 = func_0x00e8f1d0(0x493);
    *(undefined4 *)PTR_DAT_0127f034 = uVar3;
    uVar3 = func_0x00e8f1d0(0x494);
    *(undefined4 *)PTR_DAT_0127f038 = uVar3;
    cRam0141e28c = '\x01';
  }
  lStack_28 = 0;
  uStack_20 = 0;
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f034,(void *)0x0);
  if (__this->levelcount == 2) {
LAB_001c64be:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 != (GameApp *)0x0) {
      pUVar6 = GameApp::GetUserState(pGVar4,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = 0;
      System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
      uStack_20 = SStack_34.kind;
      lStack_28 = SStack_34.ticks._ticks;
      __this_01.ticks._ticks._4_4_ = *(undefined4 *)PTR_DAT_0127f038;
      __this_01.ticks._ticks._0_4_ = &lStack_28;
      __this_01.kind = 0;
      pSVar7 = System.DateTime::ToString(__this_01,format,in_stack_ffffffa4);
      System.DateTime::Parse(&SStack_40,(void *)0x0,pSVar7,(void *)0x0);
      unaff_r8 = 0;
      if (pUVar6 != (UserState *)0x0) {
        pSVar7 = UserState::GetShowMovieDate(pUVar6,(void *)0x0);
        System.DateTime::Parse(&SStack_4c,(void *)0x0,pSVar7,(void *)0x0);
        d2.ticks._ticks._4_4_ = SStack_4c.ticks._ticks._4_4_;
        d2.ticks._ticks._0_4_ = (undefined4)SStack_4c.ticks._ticks;
        d2.kind = SStack_4c.kind;
        bVar1 = System.DateTime::op_Equality((void *)0x0,SStack_40,d2,(void *)0x0);
        pTVar8 = (TimeScript *)0x1;
        pvVar17 = extraout_r1;
        if (!bVar1) {
          pTVar8 = (TimeScript *)UserState::GetShowMovieTime(pUVar6,(void *)0x0);
          pvVar17 = extraout_r1_00;
        }
        ShowAds(pTVar8,pvVar17);
        return;
      }
    }
LAB_001c65ac:
    unaff_lr = 0x1c65b1;
    func_0x00e899f0();
    unaff_r4 = __this;
    unaff_r5 = (int *)0x141e28c;
    unaff_r7 = auStackY_dc + 0xd4;
    register0x00000054 = (BADSPACEBASE *)(auStackY_dc + 0x80);
  }
  else if (__this->levelcount == 5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c65ac;
    iVar5 = GameApp::get_MovieStatus(pGVar4,(void *)0x0);
    if (iVar5 == 1) goto LAB_001c64be;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x10) = unaff_r5;
  *(TimeScript **)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
  *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  iVar5 = 0x141e294;
  if (cRam0141e294 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    uVar3 = func_0x00e8f1d0(0x495);
    *(undefined4 *)PTR_DAT_0127f03c = uVar3;
    cRam0141e294 = '\x01';
  }
  puVar13 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6d62:
    func_0x00e899f0();
LAB_001c6d66:
    func_0x00e899f0();
LAB_001c6d6a:
    func_0x00e899f0();
  }
  else {
    bVar1 = GameApp::IsConnectedToInternet(pGVar4,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
    iVar9 = *(int *)puVar13;
    if (bVar2 != 1) {
      if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
      bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
      if (bVar2 != 2) {
        return;
      }
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
      iVar5 = GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
      if (iVar5 != 1) {
        return;
      }
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f03c,(void *)0x0);
FlurryScript_PlayChartBoost:
      if (puRam0141dfc0 == (undefined *)0x0) {
        puRam0141dfc0 = PTR_FUN_0127e8f4;
      }
      uVar3 = uRam0135dc1c;
      puVar13 = PTR_s_showInterstitial__0135596c;
      goto LAB_010a5fd4;
    }
    if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar9 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar10 = GameApp::get_FlurryStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar11 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar5 = GameApp::get_SponsorPayStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    unaff_r5 = (int *)GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x28) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_BHStatus(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x2c) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_BHSize(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x30) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_AppLovinStatus(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x34) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
    *(int *)((int)register0x00000054 + -0x38) = iVar12;
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    *(int **)((int)register0x00000054 + -0x40) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x3c) = iVar11;
    unaff_r5 = (int *)GameApp::get_NativeXStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    *(undefined **)((int)register0x00000054 + -0x24) = puVar13;
    puVar13 = (undefined *)GameApp::get_NativeXSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar11 = GameApp::get_SWF2Status(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar12 = GameApp::get_SWF2Size(pGVar4,(void *)0x0);
    iVar9 = UnityEngine.Random::Range
                      ((void *)0x0,0,
                       iVar12 * iVar11 +
                       (int)puVar13 * (int)unaff_r5 +
                       *(int *)((int)register0x00000054 + -0x38) *
                       *(int *)((int)register0x00000054 + -0x34) +
                       *(int *)((int)register0x00000054 + -0x30) *
                       *(int *)((int)register0x00000054 + -0x2c) +
                       *(int *)((int)register0x00000054 + -0x28) *
                       *(int *)((int)register0x00000054 + -0x40) +
                       iVar5 * *(int *)((int)register0x00000054 + -0x3c) + iVar10 * iVar9,
                       (void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar10 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
    piVar19 = *(int **)((int)register0x00000054 + -0x24);
    if (iVar9 < iVar10) {
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
      iVar10 = GameApp::get_FlurryStatus(pGVar4,(void *)0x0);
      if (iVar10 == 1) {
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        *(undefined4 *)((int)register0x00000054 + -4) =
             *(undefined4 *)((int)register0x00000054 + -4);
        *(undefined4 *)((int)register0x00000054 + -8) =
             *(undefined4 *)((int)register0x00000054 + -8);
        _NSLog(0x12e50f8);
        uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
        puVar13 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 != (GameApp *)0x0) {
      iVar5 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6e;
      iVar10 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      if (iVar9 < iVar10 + iVar5) {
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6e;
        iVar10 = GameApp::get_SponsorPayStatus(pGVar4,(void *)0x0);
        if (iVar10 == 1) {
          if (puRam0141dfc8 == (undefined *)0x0) {
            puRam0141dfc8 = PTR_FUN_0127e8d0;
          }
          *(undefined4 *)((int)register0x00000054 + -4) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + -8) =
               *(undefined4 *)((int)register0x00000054 + -8);
          _NSLog(0x12e5198,0x12e5118);
          uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
          uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
          puVar13 = PTR_s_SplaunchOfferWall_01355964;
          goto LAB_010a5fd4;
        }
      }
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar5 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar10 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
      if (iVar9 < (int)unaff_r5 + iVar10 + iVar5) {
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
        iVar10 = GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
        if (iVar10 == 1) goto FlurryScript_PlayChartBoost;
      }
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar5 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      puVar13 = (undefined *)GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar10 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
      if (iVar9 < (int)(puVar13 + (int)unaff_r5 + iVar10 + iVar5)) {
        if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
        iVar10 = GameApp::get_AppLovinStatus(pGVar4,(void *)0x0);
        if (iVar10 == 1) {
          if (puRam0141dfa4 == (undefined *)0x0) {
            puRam0141dfa4 = PTR_FUN_0127e8ec;
          }
          return;
        }
      }
      if (((*(byte *)(*piVar19 + 0xad) & 1) != 0) && (*(int *)(*piVar19 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 != (GameApp *)0x0) {
        iVar10 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 != (GameApp *)0x0) {
          iVar11 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 != (GameApp *)0x0) {
            piVar19 = (int *)GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            unaff_r5 = piVar19;
            if (pGVar4 != (GameApp *)0x0) {
              iVar5 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar4 != (GameApp *)0x0) {
                puVar13 = (undefined *)GameApp::get_COASize(pGVar4,(void *)0x0);
                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar4 != (GameApp *)0x0) {
                  iVar12 = GameApp::get_NativeXSize(pGVar4,(void *)0x0);
                  unaff_r5 = *(int **)((int)register0x00000054 + -0x24);
                  if (iVar9 < (int)(puVar13 + (int)piVar19 + iVar12 + iVar5 + iVar11 + iVar10)) {
                    if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                       (*(int *)(*unaff_r5 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6a;
                    iVar5 = GameApp::get_NativeXStatus(pGVar4,(void *)0x0);
                    if (iVar5 == 1) {
                      if (puRam0141dfd4 == (undefined *)0x0) {
                        puRam0141dfd4 = PTR_FUN_0127e8fc;
                      }
                      *(undefined4 *)((int)register0x00000054 + -4) =
                           *(undefined4 *)((int)register0x00000054 + -4);
                      *(undefined4 *)((int)register0x00000054 + -8) =
                           *(undefined4 *)((int)register0x00000054 + -8);
                      _NSLog(0x12e51b8,0x12e5118);
                      uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
                      uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
                      puVar13 = PTR_s_ShowNative_01355978;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)PTR__objc_msgSend_012884dc)(uVar3,puVar13);
                      return;
                    }
                  }
                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) && (*(int *)(*unaff_r5 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar4 != (GameApp *)0x0) {
                    iVar5 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
                    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar4 != (GameApp *)0x0) {
                      *(int *)((int)register0x00000054 + -0x28) = iVar9;
                      iVar9 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
                      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar4 != (GameApp *)0x0) {
                        iVar10 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
                        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar4 != (GameApp *)0x0) {
                          *(int *)((int)register0x00000054 + -0x2c) = iVar10;
                          iVar10 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
                          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar4 != (GameApp *)0x0) {
                            iVar11 = GameApp::get_COASize(pGVar4,(void *)0x0);
                            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar4 != (GameApp *)0x0) {
                              iVar12 = GameApp::get_NativeXSize(pGVar4,(void *)0x0);
                              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar4 != (GameApp *)0x0) {
                                iVar14 = GameApp::get_BHSize(pGVar4,(void *)0x0);
                                if (*(int *)((int)register0x00000054 + -0x28) <
                                    iVar14 + iVar9 + iVar5 +
                                             *(int *)((int)register0x00000054 + -0x2c) + iVar10 +
                                             iVar11 + iVar12) {
                                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
                                  iVar5 = GameApp::get_BHStatus(pGVar4,(void *)0x0);
                                  if (iVar5 == 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar15 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar15 != (GameUIManager *)0x0) {
                                      *(undefined4 *)((int)register0x00000054 + -4) =
                                           *(undefined4 *)((int)register0x00000054 + -4);
                                      *(undefined4 *)((int)register0x00000054 + -8) =
                                           *(undefined4 *)((int)register0x00000054 + -8);
                                      GameUIManager::LoadUI
                                                (pGVar15,3,(GameUIBundle *)0x0,(void *)0x0,
                                                 *(void **)((int)register0x00000054 + -0xc));
                                      return;
                                    }
                                    goto LAB_001c6d56;
                                  }
                                }
                                if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                   (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar4 != (GameApp *)0x0) {
                                  iVar5 = GameApp::get_SWF2Status(pGVar4,(void *)0x0);
                                  if (iVar5 != 1) {
                                    return;
                                  }
                                  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar15 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar15 != (GameUIManager *)0x0) {
                                    *(undefined4 *)((int)register0x00000054 + -4) =
                                         *(undefined4 *)((int)register0x00000054 + -4);
                                    *(undefined4 *)((int)register0x00000054 + -8) =
                                         *(undefined4 *)((int)register0x00000054 + -8);
                                    GameUIManager::LoadUI
                                              (pGVar15,5,(GameUIBundle *)0x0,(void *)0x0,
                                               *(void **)((int)register0x00000054 + -0xc));
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_001c6d56:
                  func_0x00e899f0();
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_001c6d6a;
    }
  }
LAB_001c6d6e:
  func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x44) = 0x1c6d73;
  *(int *)((int)register0x00000054 + -0x48) = (int)((int)register0x00000054 + -8);
  *(int *)((int)register0x00000054 + -0x4c) = iVar5;
  if (cRam0141e290 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pUVar6 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar6 != (UserState *)0x0)) {
    pUVar6->showmovie = true;
    return;
  }
  pTVar8 = (TimeScript *)func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x50) = 0x1c6de5;
  *(int **)((int)register0x00000054 + -0x54) = (int *)((int)register0x00000054 + -0x48);
  *(undefined **)((int)register0x00000054 + -0x58) = puVar13;
  *(int **)((int)register0x00000054 + -0x5c) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x60) = 0x141e290;
  if (cRam0141e298 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    uVar3 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6ff8:
    uVar3 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x6c) = 0x1c6ffd;
    *(undefined1 **)((int)register0x00000054 + -0x70) =
         (undefined1 *)((int)register0x00000054 + -0x54);
    *(undefined4 *)((int)register0x00000054 + -0x74) = 0x141e298;
    *(TimeScript **)((int)register0x00000054 + -0x78) = pTVar8;
    if (cRam0141e2a0 == '\x01') {
      uVar18 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar18 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar18;
      cRam0141e2a0 = '\x01';
    }
    pvVar17 = (void *)func_0x00e919f4(uVar18);
    System.Object::_ctor(pvVar17,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      *(undefined4 *)((int)pvVar17 + 0xa4) = uVar3;
      return;
    }
    uVar18 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x7c) = 0x1c7059;
    *(undefined1 **)((int)register0x00000054 + -0x80) =
         (undefined1 *)((int)register0x00000054 + -0x70);
    *(undefined4 *)((int)register0x00000054 + -0x84) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x88) = uVar3;
    if (cRam0141e2a4 == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar3 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar3;
      cRam0141e2a4 = '\x01';
    }
    pvVar17 = (void *)func_0x00e919f4(uVar3);
    System.Object::_ctor(pvVar17,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      *(undefined4 *)((int)pvVar17 + 0x50) = uVar18;
      return;
    }
    iVar5 = func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x8c) = 0x1c70b3;
    *(undefined1 **)((int)register0x00000054 + -0x90) =
         (undefined1 *)((int)register0x00000054 + -0x80);
    *(undefined4 *)((int)register0x00000054 + -0x94) = 0;
    *(undefined4 *)((int)register0x00000054 + -0x98) = uVar18;
    if (cRam0141e2ac == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar3 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar5 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar5 + 0x14) = 300;
    *(undefined4 *)(iVar5 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar5 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar5 + 0x20) = 0x40000000;
    __this_00 = (Timer *)func_0x00e919f4(uVar3);
    Timer::_ctor(__this_00,(void *)0x0);
    *(Timer **)(iVar5 + 0x24) = __this_00;
    *(undefined4 *)((int)register0x00000054 + -0x8c) =
         *(undefined4 *)((int)register0x00000054 + -0x8c);
    *(undefined4 *)((int)register0x00000054 + -0x90) =
         *(undefined4 *)((int)register0x00000054 + -0x90);
    *(undefined4 *)((int)register0x00000054 + -0x94) =
         *(undefined4 *)((int)register0x00000054 + -0x94);
    *(undefined4 *)((int)register0x00000054 + -0x98) =
         *(undefined4 *)((int)register0x00000054 + -0x98);
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar5);
    return;
  }
  pUVar6 = GameApp::GetUserState(pGVar4,(void *)0x0);
  pPVar16 = (Promotion *)0x0;
  if (pUVar6 != (UserState *)0x0) {
    pPVar16 = pUVar6->m_promotion;
  }
  if (pUVar6 != (UserState *)0x0 && pPVar16 != (Promotion *)0x0) {
    if (pPVar16->m_salesOff == (void *)0x0) goto LAB_001c6ff8;
    func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x68),0x1f);
    (*(code *)**(undefined4 **)((int)register0x00000054 + -100))
              (*(undefined4 *)((int)register0x00000054 + -0x68));
  }
  pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  puVar13 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::op_Equality
                    ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  pvVar17 = extraout_r1_01;
  if (!bVar1) {
    pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::op_Equality
                      ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
    pvVar17 = extraout_r1_02;
    if (!bVar1) {
      pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar13 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      bVar1 = System.String::op_Equality
                        ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pvVar17 = extraout_r1_03;
      if (!bVar1) {
        pSVar7 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar13 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar13 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::op_Equality
                          ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        pvVar17 = extraout_r1_04;
        if (!bVar1) {
          return;
        }
      }
    }
  }
  pvVar17 = GetLocalNotification(pTVar8,pvVar17);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)pTVar8,pvVar17,(void *)0x0)
  ;
  pvVar17 = GetSalesOff(pTVar8,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)pTVar8,pvVar17,(void *)0x0)
  ;
  return;
}



// void TimeScript__ShowAds (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c25b0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowAds(TimeScript *__this,void *method)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  GameUIManager *pGVar13;
  UserState *pUVar14;
  TimeScript *__this_00;
  Promotion *pPVar15;
  System_String *pSVar16;
  void *pvVar17;
  undefined4 uVar18;
  Timer *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  char *pcVar19;
  int *unaff_r5;
  void *unaff_r6;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  char *pcStackY_60;
  int *piStackY_5c;
  undefined *puStackY_58;
  int **ppiStackY_54;
  undefined4 uStackY_50;
  char *pcStackY_4c;
  int *piStackY_48;
  undefined4 uStackY_44;
  int *piStackY_40;
  int iStackY_3c;
  int iStackY_38;
  int iStackY_34;
  int iStackY_30;
  int iStackY_2c;
  int iStackY_28;
  int *piStackY_24;
  
  pcVar19 = &cRam0141e294;
  if (cRam0141e294 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x372);
    *(undefined4 *)PTR_DAT_0127edac = uVar3;
    uVar3 = func_0x00e8f1d0(0x495);
    *(undefined4 *)PTR_DAT_0127f03c = uVar3;
    cRam0141e294 = '\x01';
  }
  puVar8 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6d62:
    func_0x00e899f0();
LAB_001c6d66:
    func_0x00e899f0();
LAB_001c6d6a:
    func_0x00e899f0();
  }
  else {
    bVar1 = GameApp::IsConnectedToInternet(pGVar4,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
    iVar5 = *(int *)puVar8;
    if (bVar2 != 1) {
      if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
      bVar2 = GameApp::get_AppStatus(pGVar4,(void *)0x0);
      if (bVar2 != 2) {
        return;
      }
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
      iVar5 = GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
      if (iVar5 != 1) {
        return;
      }
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127f03c,(void *)0x0);
FlurryScript_PlayChartBoost:
      if (puRam0141dfc0 == (undefined *)0x0) {
        puRam0141dfc0 = PTR_FUN_0127e8f4;
      }
      uVar3 = uRam0135dc1c;
      puVar8 = PTR_s_showInterstitial__0135596c;
      goto LAB_010a5fd4;
    }
    if (((*(ushort *)(iVar5 + 0xac) & 0x100) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar5 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar6 = GameApp::get_FlurryStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar7 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    pcVar19 = (char *)GameApp::get_SponsorPayStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    unaff_r5 = (int *)GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_28 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_2c = GameApp::get_BHStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_30 = GameApp::get_BHSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_34 = GameApp::get_AppLovinStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iStackY_38 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    piStackY_40 = unaff_r5;
    iStackY_3c = iVar7;
    unaff_r5 = (int *)GameApp::get_NativeXStatus(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    piStackY_24 = (int *)puVar8;
    puVar8 = (undefined *)GameApp::get_NativeXSize(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar7 = GameApp::get_SWF2Status(pGVar4,(void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar9 = GameApp::get_SWF2Size(pGVar4,(void *)0x0);
    iVar5 = UnityEngine.Random::Range
                      ((void *)0x0,0,
                       iVar9 * iVar7 +
                       (int)puVar8 * (int)unaff_r5 +
                       iStackY_38 * iStackY_34 +
                       iStackY_30 * iStackY_2c +
                       iStackY_28 * (int)piStackY_40 + (int)pcVar19 * iStackY_3c + iVar6 * iVar5,
                       (void *)0x0);
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
    iVar6 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
    piVar10 = piStackY_24;
    if (iVar5 < iVar6) {
      if (((*(byte *)(*piStackY_24 + 0xad) & 1) != 0) && (*(int *)(*piStackY_24 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d62;
      iVar6 = GameApp::get_FlurryStatus(pGVar4,(void *)0x0);
      if (iVar6 == 1) {
        if (puRam0141df9c == (undefined *)0x0) {
          puRam0141df9c = PTR_FUN_0127e8e0;
        }
        _NSLog(0x12e50f8);
        uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
        uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
        puVar8 = PTR_s_ShowFlurryMoreGame_01355920;
        goto LAB_010a5fd4;
      }
    }
    if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar4 != (GameApp *)0x0) {
      pcVar19 = (char *)GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6e;
      iVar6 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      if (iVar5 < (int)(pcVar19 + iVar6)) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6e;
        iVar6 = GameApp::get_SponsorPayStatus(pGVar4,(void *)0x0);
        if (iVar6 == 1) {
          if (puRam0141dfc8 == (undefined *)0x0) {
            puRam0141dfc8 = PTR_FUN_0127e8d0;
          }
          _NSLog(0x12e5198,0x12e5118);
          uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
          uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
          puVar8 = PTR_s_SplaunchOfferWall_01355964;
          goto LAB_010a5fd4;
        }
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      pcVar19 = (char *)GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar6 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
      if (iVar5 < (int)((int)unaff_r5 + (int)(pcVar19 + iVar6))) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
        iVar6 = GameApp::get_CharBoostStatus(pGVar4,(void *)0x0);
        if (iVar6 == 1) goto FlurryScript_PlayChartBoost;
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      unaff_r5 = (int *)GameApp::get_FlurrySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      pcVar19 = (char *)GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      puVar8 = (undefined *)GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
      iVar6 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
      if (iVar5 < (int)(pcVar19 + (int)unaff_r5 + (int)puVar8 + iVar6)) {
        if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d66;
        iVar6 = GameApp::get_AppLovinStatus(pGVar4,(void *)0x0);
        if (iVar6 == 1) {
          if (puRam0141dfa4 == (undefined *)0x0) {
            puRam0141dfa4 = PTR_FUN_0127e8ec;
          }
          return;
        }
      }
      if (((*(byte *)(*piVar10 + 0xad) & 1) != 0) && (*(int *)(*piVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar4 != (GameApp *)0x0) {
        iVar6 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar4 != (GameApp *)0x0) {
          iVar7 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar4 != (GameApp *)0x0) {
            piVar10 = (int *)GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            unaff_r5 = piVar10;
            if (pGVar4 != (GameApp *)0x0) {
              pcVar19 = (char *)GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar4 != (GameApp *)0x0) {
                puVar8 = (undefined *)GameApp::get_COASize(pGVar4,(void *)0x0);
                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar4 != (GameApp *)0x0) {
                  iVar9 = GameApp::get_NativeXSize(pGVar4,(void *)0x0);
                  unaff_r5 = piStackY_24;
                  if (iVar5 < (int)((char *)((int)piVar10 + (int)(pcVar19 + iVar7 + iVar6)) +
                                    (int)puVar8 + iVar9)) {
                    if (((*(byte *)(*piStackY_24 + 0xad) & 1) != 0) &&
                       (*(int *)(*piStackY_24 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d6a;
                    iVar6 = GameApp::get_NativeXStatus(pGVar4,(void *)0x0);
                    if (iVar6 == 1) {
                      if (puRam0141dfd4 == (undefined *)0x0) {
                        puRam0141dfd4 = PTR_FUN_0127e8fc;
                      }
                      _NSLog(0x12e51b8,0x12e5118);
                      uVar3 = _objc_msgSend(uRam0135db64,PTR_s_sharedApplication_013551cc);
                      uVar3 = _objc_msgSend(uVar3,PTR_s_delegate_013551d0);
                      puVar8 = PTR_s_ShowNative_01355978;
LAB_010a5fd4:
                    /* WARNING: Could not recover jumptable at 0x010a95c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)PTR__objc_msgSend_012884dc)(uVar3,puVar8);
                      return;
                    }
                  }
                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) && (*(int *)(*unaff_r5 + 0x60) == 0))
                  {
                    func_0x00e97f1c();
                  }
                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar4 != (GameApp *)0x0) {
                    iVar6 = GameApp::get_FlurrySize(pGVar4,(void *)0x0);
                    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar4 != (GameApp *)0x0) {
                      iStackY_28 = iVar5;
                      iVar5 = GameApp::get_SponsorPaySize(pGVar4,(void *)0x0);
                      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if (pGVar4 != (GameApp *)0x0) {
                        iVar7 = GameApp::get_CharBoostSize(pGVar4,(void *)0x0);
                        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if (pGVar4 != (GameApp *)0x0) {
                          iStackY_2c = iVar7;
                          iVar7 = GameApp::get_AppLovinSize(pGVar4,(void *)0x0);
                          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if (pGVar4 != (GameApp *)0x0) {
                            iVar9 = GameApp::get_COASize(pGVar4,(void *)0x0);
                            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if (pGVar4 != (GameApp *)0x0) {
                              iVar11 = GameApp::get_NativeXSize(pGVar4,(void *)0x0);
                              pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if (pGVar4 != (GameApp *)0x0) {
                                iVar12 = GameApp::get_BHSize(pGVar4,(void *)0x0);
                                if (iStackY_28 <
                                    iVar12 + iVar5 + iVar6 + iStackY_2c + iVar7 + iVar9 + iVar11) {
                                  if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                     (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar4 == (GameApp *)0x0) goto LAB_001c6d56;
                                  iVar5 = GameApp::get_BHStatus(pGVar4,(void *)0x0);
                                  if (iVar5 == 1) {
                                    if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar13 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar13 != (GameUIManager *)0x0) {
                                      GameUIManager::LoadUI
                                                (pGVar13,3,(GameUIBundle *)0x0,(void *)0x0,unaff_r6)
                                      ;
                                      return;
                                    }
                                    goto LAB_001c6d56;
                                  }
                                }
                                if (((*(byte *)(*unaff_r5 + 0xad) & 1) != 0) &&
                                   (*(int *)(*unaff_r5 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar4 != (GameApp *)0x0) {
                                  iVar5 = GameApp::get_SWF2Status(pGVar4,(void *)0x0);
                                  if (iVar5 != 1) {
                                    return;
                                  }
                                  if (((*(byte *)(*(int *)PTR_DAT_0127edac + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127edac + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar13 = GameUIManager::GetInstance((void *)0x0,(void *)0x0);
                                  if (pGVar13 != (GameUIManager *)0x0) {
                                    GameUIManager::LoadUI
                                              (pGVar13,5,(GameUIBundle *)0x0,(void *)0x0,unaff_r6);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_001c6d56:
                  func_0x00e899f0();
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_001c6d6a;
    }
  }
LAB_001c6d6e:
  func_0x00e899f0();
  uStackY_44 = 0x1c6d73;
  pcStackY_4c = pcVar19;
  piStackY_48 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e290 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pUVar14 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar14 != (UserState *)0x0)) {
    pUVar14->showmovie = true;
    return;
  }
  __this_00 = (TimeScript *)func_0x00e899f0();
  uStackY_50 = 0x1c6de5;
  pcStackY_60 = &cRam0141e290;
  piStackY_5c = unaff_r5;
  puStackY_58 = puVar8;
  ppiStackY_54 = &piStackY_48;
  if (cRam0141e298 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    uVar3 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6ff8:
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar18 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar18 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar18;
      cRam0141e2a0 = '\x01';
    }
    pvVar17 = (void *)func_0x00e919f4(uVar18);
    System.Object::_ctor(pvVar17,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      *(undefined4 *)((int)pvVar17 + 0xa4) = uVar3;
      return;
    }
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a4 == '\x01') {
      uVar18 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar18 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar18;
      cRam0141e2a4 = '\x01';
    }
    pvVar17 = (void *)func_0x00e919f4(uVar18);
    System.Object::_ctor(pvVar17,(void *)0x0);
    if (pvVar17 != (void *)0x0) {
      *(undefined4 *)((int)pvVar17 + 0x50) = uVar3;
      return;
    }
    iVar5 = func_0x00e899f0();
    if (cRam0141e2ac == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar3 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar5 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar5 + 0x14) = 300;
    *(undefined4 *)(iVar5 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar5 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar5 + 0x20) = 0x40000000;
    __this_01 = (Timer *)func_0x00e919f4(uVar3);
    Timer::_ctor(__this_01,(void *)0x0);
    *(Timer **)(iVar5 + 0x24) = __this_01;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar5);
    return;
  }
  pUVar14 = GameApp::GetUserState(pGVar4,(void *)0x0);
  pPVar15 = (Promotion *)0x0;
  if (pUVar14 != (UserState *)0x0) {
    pPVar15 = pUVar14->m_promotion;
  }
  if (pUVar14 != (UserState *)0x0 && pPVar15 != (Promotion *)0x0) {
    if (pPVar15->m_salesOff == (void *)0x0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStackY_68,0x1f);
    (*(code *)*puStackY_64)(uStackY_68);
  }
  pSVar16 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  puVar8 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar1 = System.String::op_Equality
                    ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  pvVar17 = extraout_r1;
  if (!bVar1) {
    pSVar16 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar1 = System.String::op_Equality
                      ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
    pvVar17 = extraout_r1_00;
    if (!bVar1) {
      pSVar16 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = System.String::op_Equality
                        ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pvVar17 = extraout_r1_01;
      if (!bVar1) {
        pSVar16 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar1 = System.String::op_Equality
                          ((void *)0x0,pSVar16,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        pvVar17 = extraout_r1_02;
        if (!bVar1) {
          return;
        }
      }
    }
  }
  pvVar17 = GetLocalNotification(__this_00,pvVar17);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)__this_00,pvVar17,(void *)0x0);
  pvVar17 = GetSalesOff(__this_00,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)__this_00,pvVar17,(void *)0x0);
  return;
}



// void TimeScript__ShowMovie (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2d74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowMovie(TimeScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *pGVar4;
  UserState *pUVar5;
  TimeScript *__this_00;
  undefined4 uVar6;
  Promotion *pPVar7;
  System_String *pSVar8;
  void *pvVar9;
  undefined4 uVar10;
  Timer *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  
  if (cRam0141e290 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141e290 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar4 != (GameApp *)0x0) &&
     (pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0), pUVar5 != (UserState *)0x0)) {
    pUVar5->showmovie = true;
    return;
  }
  __this_00 = (TimeScript *)func_0x00e899f0();
  uStack_20 = 0x141e290;
  if (cRam0141e298 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar6;
    uVar6 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
    uVar6 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar6;
    uVar6 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar6;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
LAB_001c6ff8:
    uVar6 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar10 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar10 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar10;
      cRam0141e2a0 = '\x01';
    }
    pvVar9 = (void *)func_0x00e919f4(uVar10);
    System.Object::_ctor(pvVar9,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      *(undefined4 *)((int)pvVar9 + 0xa4) = uVar6;
      return;
    }
    uVar6 = func_0x00e899f0();
    if (cRam0141e2a4 == '\x01') {
      uVar10 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar10 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar10;
      cRam0141e2a4 = '\x01';
    }
    pvVar9 = (void *)func_0x00e919f4(uVar10);
    System.Object::_ctor(pvVar9,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      *(undefined4 *)((int)pvVar9 + 0x50) = uVar6;
      return;
    }
    iVar3 = func_0x00e899f0();
    if (cRam0141e2ac == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar6 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar3 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar3 + 0x14) = 300;
    *(undefined4 *)(iVar3 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar3 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar3 + 0x20) = 0x40000000;
    __this_01 = (Timer *)func_0x00e919f4(uVar6);
    Timer::_ctor(__this_01,(void *)0x0);
    *(Timer **)(iVar3 + 0x24) = __this_01;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar3);
    return;
  }
  pUVar5 = GameApp::GetUserState(pGVar4,(void *)0x0);
  pPVar7 = (Promotion *)0x0;
  if (pUVar5 != (UserState *)0x0) {
    pPVar7 = pUVar5->m_promotion;
  }
  if (pUVar5 != (UserState *)0x0 && pPVar7 != (Promotion *)0x0) {
    if (pPVar7->m_salesOff == (void *)0x0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStack_28,0x1f);
    (*(code *)*puStack_24)(uStack_28);
  }
  pSVar8 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Equality
                    ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  pvVar9 = extraout_r1;
  if (!bVar2) {
    pSVar8 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
    pvVar9 = extraout_r1_00;
    if (!bVar2) {
      pSVar8 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::op_Equality
                        ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pvVar9 = extraout_r1_01;
      if (!bVar2) {
        pSVar8 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar2 = System.String::op_Equality
                          ((void *)0x0,pSVar8,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        pvVar9 = extraout_r1_02;
        if (!bVar2) {
          return;
        }
      }
    }
  }
  pvVar9 = GetLocalNotification(__this_00,pvVar9);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)__this_00,pvVar9,(void *)0x0);
  pvVar9 = GetSalesOff(__this_00,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine
            ((UnityEngine_MonoBehaviour *)__this_00,pvVar9,(void *)0x0);
  return;
}



// void TimeScript__GetPromotion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2de4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::GetPromotion(TimeScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  UserState *pUVar4;
  Promotion *pPVar5;
  System_String *pSVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  Timer *__this_01;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141e298 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar3;
    uVar3 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
    uVar3 = func_0x00e8f1d0(0x3a3);
    *(undefined4 *)PTR_DAT_0127e698 = uVar3;
    uVar3 = func_0x00e8f1d0(0x496);
    cRam0141e298 = '\x01';
    *(undefined4 *)PTR_DAT_0127f040 = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
LAB_001c6ff8:
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a0 == '\x01') {
      uVar8 = *(undefined4 *)PTR_DAT_0127ef04;
    }
    else {
      uVar8 = func_0x00e8e7f8(0x373);
      *(undefined4 *)PTR_DAT_0127ef04 = uVar8;
      cRam0141e2a0 = '\x01';
    }
    pvVar7 = (void *)func_0x00e919f4(uVar8);
    System.Object::_ctor(pvVar7,(void *)0x0);
    if (pvVar7 != (void *)0x0) {
      *(undefined4 *)((int)pvVar7 + 0xa4) = uVar3;
      return;
    }
    uVar3 = func_0x00e899f0();
    if (cRam0141e2a4 == '\x01') {
      uVar8 = *(undefined4 *)PTR_DAT_0127ef08;
    }
    else {
      uVar8 = func_0x00e8e7f8(0x374);
      *(undefined4 *)PTR_DAT_0127ef08 = uVar8;
      cRam0141e2a4 = '\x01';
    }
    pvVar7 = (void *)func_0x00e919f4(uVar8);
    System.Object::_ctor(pvVar7,(void *)0x0);
    if (pvVar7 != (void *)0x0) {
      *(undefined4 *)((int)pvVar7 + 0x50) = uVar3;
      return;
    }
    iVar9 = func_0x00e899f0();
    if (cRam0141e2ac == '\x01') {
      uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
    }
    else {
      uVar3 = func_0x00e8e7f8(0xda);
      *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
      cRam0141e2ac = '\x01';
    }
    *(undefined4 *)(iVar9 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar9 + 0x14) = 300;
    *(undefined4 *)(iVar9 + 0x18) = 0x41800000;
    *(undefined4 *)(iVar9 + 0x1c) = 0x40400000;
    *(undefined4 *)(iVar9 + 0x20) = 0x40000000;
    __this_01 = (Timer *)func_0x00e919f4(uVar3);
    Timer::_ctor(__this_01,(void *)0x0);
    *(Timer **)(iVar9 + 0x24) = __this_01;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar9);
    return;
  }
  pUVar4 = GameApp::GetUserState(__this_00,(void *)0x0);
  pPVar5 = (Promotion *)0x0;
  if (pUVar4 != (UserState *)0x0) {
    pPVar5 = pUVar4->m_promotion;
  }
  if (pUVar4 != (UserState *)0x0 && pPVar5 != (Promotion *)0x0) {
    if (pPVar5->m_salesOff == (void *)0x0) goto LAB_001c6ff8;
    func_0x00e97d5c(&uStack_1c,0x1f);
    (*(code *)*puStack_18)(uStack_1c);
  }
  pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  bVar2 = System.String::op_Equality
                    ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e700,(void *)0x0);
  pvVar7 = extraout_r1;
  if (!bVar2) {
    pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    bVar2 = System.String::op_Equality
                      ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127ea10,(void *)0x0);
    pvVar7 = extraout_r1_00;
    if (!bVar2) {
      pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = System.String::op_Equality
                        ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
      pvVar7 = extraout_r1_01;
      if (!bVar2) {
        pSVar6 = UnityEngine.Application::get_loadedLevelName((void *)0x0,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar2 = System.String::op_Equality
                          ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127f040,(void *)0x0);
        pvVar7 = extraout_r1_02;
        if (!bVar2) {
          return;
        }
      }
    }
  }
  pvVar7 = GetLocalNotification(__this,pvVar7);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)__this,pvVar7,(void *)0x0);
  pvVar7 = GetSalesOff(__this,method_00);
  UnityEngine.MonoBehaviour::StartCoroutine((UnityEngine_MonoBehaviour *)__this,pvVar7,(void *)0x0);
  return;
}



// System_Collections_IEnumerator_o* TimeScript__GetLocalNotification (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c2ffc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetLocalNotification(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  Timer *__this_00;
  
  if (cRam0141e2a0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ef04;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x373);
    *(undefined4 *)PTR_DAT_0127ef04 = uVar1;
    method = (void *)0x1;
    cRam0141e2a0 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(TimeScript **)((int)pvVar2 + 0xa4) = __this;
    return pvVar2;
  }
  uVar1 = func_0x00e899f0();
  if (cRam0141e2a4 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ef08;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x374);
    *(undefined4 *)PTR_DAT_0127ef08 = uVar3;
    cRam0141e2a4 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar3);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(undefined4 *)((int)pvVar2 + 0x50) = uVar1;
    return pvVar2;
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x10) = 0x41a00000;
  *(undefined4 *)(iVar4 + 0x14) = 300;
  *(undefined4 *)(iVar4 + 0x18) = 0x41800000;
  *(undefined4 *)(iVar4 + 0x1c) = 0x40400000;
  *(undefined4 *)(iVar4 + 0x20) = 0x40000000;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar4 + 0x24) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*pcRam014249f4)(iVar4);
  return pvVar2;
}



// System_Collections_IEnumerator_o* TimeScript__GetSalesOff (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x1c3058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetSalesOff(TimeScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  int iVar3;
  Timer *__this_00;
  
  if (cRam0141e2a4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ef08;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x374);
    *(undefined4 *)PTR_DAT_0127ef08 = uVar1;
    method = (void *)0x1;
    cRam0141e2a4 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(TimeScript **)((int)pvVar2 + 0x50) = __this;
    return pvVar2;
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e2ac == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e2ac = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x10) = 0x41a00000;
  *(undefined4 *)(iVar3 + 0x14) = 300;
  *(undefined4 *)(iVar3 + 0x18) = 0x41800000;
  *(undefined4 *)(iVar3 + 0x1c) = 0x40400000;
  *(undefined4 *)(iVar3 + 0x20) = 0x40000000;
  __this_00 = (Timer *)func_0x00e919f4(uVar1);
  Timer::_ctor(__this_00,(void *)0x0);
  *(Timer **)(iVar3 + 0x24) = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*pcRam014249f4)(iVar3);
  return pvVar2;
}



