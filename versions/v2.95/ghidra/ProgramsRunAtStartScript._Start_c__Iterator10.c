// ProgramsRunAtStartScript.<Start>c__Iterator10 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ProgramsRunAtStartScript__Start_c__Iterator10___ctor (ProgramsRunAtStartScript__Start_c__Iterator10_o* __this, const MethodInfo* method);
// RVA 0x1975b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript.<Start>c__Iterator10::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* ProgramsRunAtStartScript__Start_c__Iterator10__System_Collections_Generic_IEnumerator_object__get_Current (ProgramsRunAtStartScript__Start_c__Iterator10_o* __this, const MethodInfo* method);
// RVA 0x1975bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ProgramsRunAtStartScript.<Start>c__Iterator10::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0x84);
}



// Il2CppObject* ProgramsRunAtStartScript__Start_c__Iterator10__System_Collections_IEnumerator_get_Current (ProgramsRunAtStartScript__Start_c__Iterator10_o* __this, const MethodInfo* method);
// RVA 0x1975c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ProgramsRunAtStartScript.<Start>c__Iterator10::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0x84);
}



// bool ProgramsRunAtStartScript__Start_c__Iterator10__MoveNext (ProgramsRunAtStartScript__Start_c__Iterator10_o* __this, const MethodInfo* method);
// RVA 0x1975cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ProgramsRunAtStartScript.<Start>c__Iterator10::MoveNext(void *__this,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  bool bVar16;
  byte bVar17;
  byte bVar18;
  undefined1 uVar19;
  short sVar20;
  undefined4 uVar21;
  UnityEngine_Object *pUVar22;
  UserState *pUVar23;
  BytesBuffer *pBVar24;
  void *pvVar25;
  NetworkManager *pNVar26;
  GameConfig *pGVar27;
  GameMode *pGVar28;
  float fVar29;
  System_String *pSVar30;
  System_Collections_Hashtable *pSVar31;
  int *piVar32;
  GameApp *pGVar33;
  UnityEngine_WaitForSeconds *pUVar34;
  void *method_00;
  BytesBuffer *extraout_r1;
  BytesBuffer *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  GameApp *pGVar35;
  UnityEngine_WWW *pUVar36;
  UserState *str0;
  UnityEngine_Object *original;
  int iVar37;
  int *unaff_r6;
  undefined *unaff_r11;
  float seconds;
  float seconds_00;
  float seconds_01;
  float seconds_02;
  float seconds_03;
  float seconds_04;
  float seconds_05;
  undefined8 uVar38;
  undefined *puStackY_e8;
  GameApp *pGStackY_e4;
  UserState *pUStackY_e0;
  UserState *pUStackY_dc;
  undefined1 *puStackY_d8;
  undefined4 uStackY_d4;
  int iStack_c4;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  UserState *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_c0 + -0x10;
  pGVar35 = (GameApp *)0x141dccc;
  str0 = (UserState *)(uint)bRam0141dccc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a650;
  puStack_70 = &UNK_0019c593;
  pvStack_98 = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (str0 == (UserState *)0x0) {
    str0 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x5a);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c750 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x2dd);
    *(undefined4 *)PTR_DAT_0127e774 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x1e5);
    *(undefined4 *)PTR_DAT_0127dca4 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x34);
    *(undefined4 *)PTR_DAT_0127c37c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(1000);
    *(undefined4 *)PTR_DAT_0127e910 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3e9);
    *(undefined4 *)PTR_DAT_0127e914 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3ea);
    *(undefined4 *)PTR_DAT_0127e918 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3eb);
    *(undefined4 *)PTR_DAT_0127e91c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3ec);
    *(undefined4 *)PTR_DAT_0127e920 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3ed);
    *(undefined4 *)PTR_DAT_0127e924 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3ee);
    *(undefined4 *)PTR_DAT_0127e928 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3ef);
    *(undefined4 *)PTR_DAT_0127e92c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f0);
    *(undefined4 *)PTR_DAT_0127e930 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f1);
    *(undefined4 *)PTR_DAT_0127e934 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f2);
    *(undefined4 *)PTR_DAT_0127e938 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f3);
    *(undefined4 *)PTR_DAT_0127e93c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f4);
    *(undefined4 *)PTR_DAT_0127e940 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f5);
    *(undefined4 *)PTR_DAT_0127e944 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f6);
    *(undefined4 *)PTR_DAT_0127e948 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f7);
    *(undefined4 *)PTR_DAT_0127e94c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f8);
    *(undefined4 *)PTR_DAT_0127e950 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3f9);
    *(undefined4 *)PTR_DAT_0127e954 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3fa);
    *(undefined4 *)PTR_DAT_0127e958 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3fb);
    *(undefined4 *)PTR_DAT_0127e95c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3fc);
    *(undefined4 *)PTR_DAT_0127e960 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3fd);
    *(undefined4 *)PTR_DAT_0127e964 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3fe);
    *(undefined4 *)PTR_DAT_0127e968 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x3ff);
    *(undefined4 *)PTR_DAT_0127e96c = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x400);
    *(undefined4 *)PTR_DAT_0127e970 = uVar21;
    pUStack_90 = (UserState *)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x401);
    bRam0141dccc = 1;
    *(undefined4 *)PTR_DAT_0127e974 = uVar21;
  }
  uVar21 = *(undefined4 *)((int)pvStack_98 + 0x80);
  *(undefined4 *)((int)pvStack_98 + 0x80) = 0xffffffff;
  puVar2 = PTR_DAT_0127cb14;
  switch(uVar21) {
  case 0:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameApp *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
    if (pGVar33->AdsInit == false) {
      pUStack_90 = (UserState *)0xffffffff;
      pUVar22 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127e910,(void *)0x0);
      original = (UnityEngine_Object *)0x0;
      if ((pUVar22 != (UnityEngine_Object *)0x0) && (pUVar22->klass == *(void **)PTR_DAT_0127c750))
      {
        original = pUVar22;
      }
      *(UnityEngine_Object **)((int)pvStack_98 + 8) = original;
      pUStack_90 = (UserState *)0xffffffff;
      pGVar33 = (GameApp *)UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
      pGVar35 = (GameApp *)0x0;
      if ((pGVar33 != (GameApp *)0x0) && (pGVar33->klass == *(void **)PTR_DAT_0127c750)) {
        pGVar35 = pGVar33;
      }
      str0 = (UserState *)0xffffffff;
      *(GameApp **)((int)pvStack_98 + 0xc) = pGVar35;
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pGVar35,(void *)0x0);
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.Object::Instantiate
                ((void *)0x0,*(UnityEngine_Object **)((int)pvStack_98 + 8),(void *)0x0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      pUStack_90 = (UserState *)0xffffffff;
      pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar33 != (GameApp *)0x0) {
        pGVar33->AdsInit = true;
        goto code_r0x0019bad2;
      }
      break;
    }
code_r0x0019bad2:
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameApp *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar33 != (GameApp *)0x0) {
      pUStack_90 = (UserState *)0xffffffff;
      bVar16 = GameApp::get_LogoFirstPop(pGVar33,(void *)0x0);
      if (bVar16) {
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.NotificationServices::ClearRemoteNotifications((void *)0x0,(void *)0x0);
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.NotificationServices::RegisterForRemoteNotificationTypes
                  ((void *)0x0,7,(void *)0x0);
      }
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar35 = (GameApp *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar33 != (GameApp *)0x0) {
        pUStack_90 = (UserState *)0xffffffff;
        pSVar30 = GameApp::get_UUID(pGVar33,(void *)0x0);
        puVar3 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97f1c();
        }
        pUStack_90 = (UserState *)0xffffffff;
        bVar16 = System.String::IsNullOrEmpty((void *)0x0,pSVar30,(void *)0x0);
        if (bVar16) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          str0 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pSVar30 = FlurryScript::_GetCFUUID(pGVar33,method_00);
          pGVar35 = (GameApp *)0x0;
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d592;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_UUID(pGVar33,pSVar30,(void *)0x0);
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97f1c();
        }
        pGVar35 = (GameApp *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar33 != (GameApp *)0x0) {
          pUStack_90 = (UserState *)0xffffffff;
          pSVar30 = GameApp::get_MacAddress(pGVar33,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUStack_90 = (UserState *)0xffffffff;
          bVar16 = System.String::IsNullOrEmpty((void *)0x0,pSVar30,(void *)0x0);
          if (bVar16) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pUStack_90 = (UserState *)0xffffffff;
            pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pGVar35 = (GameApp *)0x0;
            if (pGVar33 == (GameApp *)0x0) break;
            pUStack_90 = (UserState *)0xffffffff;
            GameApp::set_MacAddress
                      (pGVar33,(System_String *)**(undefined4 **)(*(int *)puVar3 + 0x50),(void *)0x0
                      );
          }
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          unaff_r6 = (int *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          str0 = (UserState *)
                 UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
          if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUStack_90 = (UserState *)0xffffffff;
          pSVar30 = System.String::Concat
                              ((void *)0x0,(System_String *)str0,*(System_String **)PTR_DAT_0127c93c
                               ,(void *)0x0);
          if (pGVar35 == (GameApp *)0x0) break;
          str0 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_DataPath(pGVar35,pSVar30,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d592;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_AppStatus(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_FlurrySize(pGVar33,8,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_FlurryStatus(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_SponsorPaySize(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_SponsorPayStatus(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_CharBoostSize(pGVar33,2,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_CharBoostStatus(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_TapJoyStatus(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_TapJoySize(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_AdcolonyStatus(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_AdcolonySize(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_RushStatus(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_RushSize(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_MovieStatus(pGVar33,0,(void *)0x0);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_MovieSize(pGVar33,0,(void *)0x0);
          puVar4 = PTR_DAT_0127e774;
          if (*(int *)((int)pvStack_98 + 0x88) == 0) break;
          iVar37 = *(int *)(*(int *)((int)pvStack_98 + 0x88) + 0x14);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar35 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e774);
          pUStack_90 = (UserState *)0xffffffff;
          System.Object::_ctor(pGVar35,(void *)0x0);
          str0 = (UserState *)0x0;
          unaff_r11 = puVar4;
          if (iVar37 == 0) {
code_r0x0019c332:
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e899f0();
code_r0x0019c33a:
            pUStack_90 = (UserState *)unaff_r11;
            func_0x00e899f0();
            goto code_r0x0019c342;
          }
          unaff_r6 = *(int **)PTR_DAT_0127e914;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,0x12,iVar37);
          str0 = (UserState *)*puStack_9c;
          pUStack_90 = (UserState *)0xffffffff;
          (*(code *)str0)(uStack_a0,unaff_r6,pGVar35);
          if (*(int *)((int)pvStack_98 + 0x88) == 0) break;
          iVar37 = *(int *)(*(int *)((int)pvStack_98 + 0x88) + 0x14);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar35 = (GameApp *)func_0x00e919f4(*(undefined4 *)puVar4);
          pUStack_90 = (UserState *)0xffffffff;
          System.Object::_ctor(pGVar35,(void *)0x0);
          str0 = (UserState *)0x0;
          if (iVar37 == 0) goto code_r0x0019c332;
          unaff_r6 = *(int **)PTR_DAT_0127e918;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,0x12,iVar37);
          str0 = (UserState *)*puStack_9c;
          pUStack_90 = (UserState *)0xffffffff;
          (*(code *)str0)(uStack_a0,unaff_r6,pGVar35);
          if (*(int *)((int)pvStack_98 + 0x88) == 0) break;
          iVar37 = *(int *)(*(int *)((int)pvStack_98 + 0x88) + 0x14);
          unaff_r11 = (undefined *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pGVar35 = (GameApp *)func_0x00e919f4(*(undefined4 *)puVar4);
          pUStack_90 = (UserState *)0xffffffff;
          System.Object::_ctor(pGVar35,(void *)0x0);
          str0 = (UserState *)0x0;
          if (iVar37 == 0) goto code_r0x0019c33a;
          unaff_r6 = *(int **)PTR_DAT_0127e91c;
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97d5c(&uStack_a0,0x12,iVar37);
          str0 = (UserState *)*puStack_9c;
          pUStack_90 = (UserState *)0xffffffff;
          (*(code *)str0)(uStack_a0,unaff_r6,pGVar35);
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pUStack_90 = (UserState *)0xffffffff;
          bVar16 = GameApp::IsConnectedToInternet(pGVar33,(void *)0x0);
          if (bVar16) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            pGVar35 = (GameApp *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d580;
            pUStack_90 = (UserState *)0xffffffff;
            pUVar23 = GameApp::GetUserState(pGVar33,(void *)0x0);
            if (pUVar23 != (UserState *)0x0) {
              pSVar30 = pUVar23->advertVersion;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pUStack_90 = (UserState *)0xffffffff;
                func_0x00e97f1c();
              }
              pUStack_90 = (UserState *)0xffffffff;
              pGVar35 = (GameApp *)
                        System.String::Concat
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127e920,pSVar30,
                                   (void *)0x0);
              puVar2 = PTR_DAT_0127c8a0;
              pUStack_90 = (UserState *)0xffffffff;
              str0 = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
              pUStack_90 = (UserState *)0xffffffff;
              UnityEngine.WWW::_ctor((UnityEngine_WWW *)str0,(System_String *)pGVar35,(void *)0x0);
              unaff_r6 = (int *)((int)pvStack_98 + 0x10);
              *unaff_r6 = (int)str0;
              pUStack_90 = (UserState *)0xffffffff;
              pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar33 == (GameApp *)0x0) goto code_r0x0019c332;
              pUStack_90 = (UserState *)0xffffffff;
              pGVar35 = (GameApp *)0x0;
              pUVar23 = GameApp::GetUserState(pGVar33,(void *)0x0);
              if (pUVar23 != (UserState *)0x0) {
                pUStack_90 = (UserState *)0xffffffff;
                pGVar35 = (GameApp *)
                          System.String::Concat
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127e924,
                                     pUVar23->advertVersion,*(System_String **)PTR_DAT_0127e928,
                                     (void *)0x0);
                pUStack_90 = (UserState *)0xffffffff;
                str0 = (UserState *)func_0x00e919f4(*(undefined4 *)puVar2);
                pUStack_90 = (UserState *)0xffffffff;
                UnityEngine.WWW::_ctor((UnityEngine_WWW *)str0,(System_String *)pGVar35,(void *)0x0)
                ;
                *(UserState **)((int)pvStack_98 + 0x14) = str0;
                goto code_r0x0019c14c;
              }
            }
            break;
          }
          goto code_r0x0019d38c;
        }
      }
    }
    goto code_r0x0019d580;
  case 1:
    unaff_r6 = (int *)((int)pvStack_98 + 0x10);
code_r0x0019c14c:
    if ((UnityEngine_WWW *)*unaff_r6 != (UnityEngine_WWW *)0x0) {
      str0 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      bVar16 = UnityEngine.WWW::get_isDone((UnityEngine_WWW *)*unaff_r6,(void *)0x0);
      if (!bVar16) {
        pUStack_90 = (UserState *)0xffffffff;
        pUVar34 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.WaitForSeconds::_ctor(pUVar34,seconds,(void *)0x3f000000);
        *(UnityEngine_WaitForSeconds **)((int)pvStack_98 + 0x84) = pUVar34;
        bVar16 = true;
        *(undefined4 *)((int)pvStack_98 + 0x80) = 1;
        goto LAB_0019c38c;
      }
      pUVar36 = (UnityEngine_WWW *)*unaff_r6;
      if (pUVar36 == (UnityEngine_WWW *)0x0) {
        pUStack_90 = (UserState *)0x1;
        pUVar36 = (UnityEngine_WWW *)func_0x00e899f0();
      }
      pUStack_90 = (UserState *)0x2;
      pvVar25 = UnityEngine.WWW::get_bytes(pUVar36,(void *)0x0);
      puVar2 = PTR_DAT_0127e77c;
      *(void **)((int)pvStack_98 + 0x18) = pvVar25;
      pUStack_90 = (UserState *)0x3;
      pBVar24 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)puVar2);
      pUStack_90 = (UserState *)0x4;
      BytesBuffer::_ctor(pBVar24,pvVar25,(void *)0x0);
      *(BytesBuffer **)((int)pvStack_98 + 0x1c) = pBVar24;
      if (pBVar24 == (BytesBuffer *)0x0) {
        pUStack_90 = (UserState *)0x5;
        pBVar24 = (BytesBuffer *)func_0x00e899f0();
      }
      pUStack_90 = (UserState *)0x6;
      sVar20 = BytesBuffer::ReadShort(pBVar24,(void *)0x0);
      *(short *)((int)pvStack_98 + 0x20) = sVar20;
      if (sVar20 == 0) {
        pBVar24 = *(BytesBuffer **)((int)pvStack_98 + 0x1c);
        if (pBVar24 == (BytesBuffer *)0x0) {
          pUStack_90 = (UserState *)0x8;
          pBVar24 = (BytesBuffer *)func_0x00e899f0();
        }
        pUStack_90 = (UserState *)0x9;
        bVar17 = BytesBuffer::ReadByte(pBVar24,(void *)0x0);
        puVar2 = PTR_DAT_0127cb14;
        *(byte *)((int)pvStack_98 + 0x22) = bVar17;
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          pUStack_90 = (UserState *)0xa;
          func_0x00e97f1c();
        }
        pUStack_90 = (UserState *)0xb;
        pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar35 == (GameApp *)0x0) {
          pUStack_90 = (UserState *)0xc;
          pGVar35 = (GameApp *)func_0x00e899f0();
        }
        pUStack_90 = (UserState *)0xd;
        GameApp::set_AppStatus(pGVar35,*(byte *)((int)pvStack_98 + 0x22),(void *)0x0);
        auStack_c0[0] = *(undefined1 *)((int)pvStack_98 + 0x22);
        pUStack_90 = (UserState *)0xe;
        pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,auStack_c0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xf;
          func_0x00e97f1c();
        }
        pUStack_90 = (UserState *)0x10;
        pSVar30 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e92c,pvVar25,(void *)0x0);
        pUStack_90 = (UserState *)0x11;
        UnityEngine.Debug::Log((void *)0x0,pSVar30,(void *)0x0);
        if (puRam0141dfac == (undefined *)0x0) {
          puRam0141dfac = PTR_FUN_0127e904;
        }
        pUStack_90 = (UserState *)0x12;
        FUN_00236270(*(undefined1 *)((int)pvStack_98 + 0x22));
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar35 = (GameApp *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar33 != (GameApp *)0x0) {
        pUStack_90 = (UserState *)0xffffffff;
        bVar17 = GameApp::get_AppStatus(pGVar33,(void *)0x0);
        if (bVar17 != 0) goto code_r0x0019c74a;
        goto code_r0x0019c82e;
      }
      goto code_r0x0019d580;
    }
    break;
  case 2:
code_r0x0019c74a:
    if (*(UnityEngine_WWW **)((int)pvStack_98 + 0x14) != (UnityEngine_WWW *)0x0) {
      pUStack_90 = (UserState *)0xffffffff;
      bVar16 = UnityEngine.WWW::get_isDone
                         (*(UnityEngine_WWW **)((int)pvStack_98 + 0x14),(void *)0x0);
      if (bVar16) {
        pUVar36 = *(UnityEngine_WWW **)((int)pvStack_98 + 0x14);
        if (pUVar36 == (UnityEngine_WWW *)0x0) {
          pUStack_90 = (UserState *)0x15;
          pUVar36 = (UnityEngine_WWW *)func_0x00e899f0();
        }
        pUStack_90 = (UserState *)0x16;
        pvVar25 = UnityEngine.WWW::get_bytes(pUVar36,(void *)0x0);
        puVar2 = PTR_DAT_0127e77c;
        *(void **)((int)pvStack_98 + 0x28) = pvVar25;
        pUStack_90 = (UserState *)0x17;
        pBVar24 = (BytesBuffer *)func_0x00e919f4(*(undefined4 *)puVar2);
        pUStack_90 = (UserState *)0x18;
        BytesBuffer::_ctor(pBVar24,pvVar25,(void *)0x0);
        *(BytesBuffer **)((int)pvStack_98 + 0x2c) = pBVar24;
        pvVar25 = extraout_r2;
        if (*(int *)((int)pvStack_98 + 0x88) == 0) {
          pUStack_90 = (UserState *)0x19;
          func_0x00e899f0();
          pBVar24 = extraout_r1;
          pvVar25 = extraout_r2_00;
        }
        pUStack_90 = (UserState *)0x1a;
        ProgramsRunAtStartScript::DownLoadAdCode((ProgramsRunAtStartScript *)0x1a,pBVar24,pvVar25);
code_r0x0019c82e:
        str0 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        pUVar36 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.WWW::_ctor(pUVar36,*(System_String **)PTR_DAT_0127e930,(void *)0x0);
        *(UnityEngine_WWW **)((int)pvStack_98 + 0x34) = pUVar36;
        goto code_r0x0019c864;
      }
      pUStack_90 = (UserState *)0xffffffff;
      pUVar34 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.WaitForSeconds::_ctor(pUVar34,seconds_01,(void *)0x3f000000);
      uVar21 = 2;
      *(UnityEngine_WaitForSeconds **)((int)pvStack_98 + 0x84) = pUVar34;
      goto code_r0x0019d546;
    }
    break;
  case 3:
    pUVar36 = *(UnityEngine_WWW **)((int)pvStack_98 + 0x34);
code_r0x0019c864:
    pGVar35 = (GameApp *)0x0;
    if (pUVar36 != (UnityEngine_WWW *)0x0) {
      str0 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      bVar16 = UnityEngine.WWW::get_isDone(pUVar36,(void *)0x0);
      if (!bVar16) {
        pUStack_90 = (UserState *)0xffffffff;
        pUVar34 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.WaitForSeconds::_ctor(pUVar34,seconds_02,(void *)0x3f000000);
        uVar21 = 3;
        *(UnityEngine_WaitForSeconds **)((int)pvStack_98 + 0x84) = pUVar34;
        goto code_r0x0019d546;
      }
      pUVar36 = *(UnityEngine_WWW **)((int)pvStack_98 + 0x34);
      if (pUVar36 == (UnityEngine_WWW *)0x0) {
        pUStack_90 = (UserState *)0x1e;
        pUVar36 = (UnityEngine_WWW *)func_0x00e899f0();
      }
      pUStack_90 = (UserState *)0x1f;
      pSVar30 = UnityEngine.WWW::get_error(pUVar36,(void *)0x0);
      if (pSVar30 == (System_String *)0x0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0x21;
          func_0x00e97f1c();
        }
        pUStack_90 = (UserState *)0x22;
        pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pUVar36 = *(UnityEngine_WWW **)((int)pvStack_98 + 0x34);
        if (pUVar36 == (UnityEngine_WWW *)0x0) {
          pUStack_90 = (UserState *)0x23;
          pUVar36 = (UnityEngine_WWW *)func_0x00e899f0();
        }
        pUStack_90 = (UserState *)0x24;
        pSVar30 = UnityEngine.WWW::get_text(pUVar36,(void *)0x0);
        pUStack_90 = (UserState *)0x25;
        iVar37 = System.Int32::Parse((void *)0x0,pSVar30,(void *)0x0);
        uVar38 = CONCAT44(pGVar35,iVar37);
        if (pGVar35 == (GameApp *)0x0) {
          pUStack_90 = (UserState *)0x26;
          uVar38 = func_0x00e899f0();
        }
        *(int *)((int)((ulonglong)uVar38 >> 0x20) + 0x38) = (int)uVar38;
        pUStack_90 = (UserState *)0x27;
        pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar35 == (GameApp *)0x0) {
          pUStack_90 = (UserState *)0x28;
          pGVar35 = (GameApp *)func_0x00e899f0();
        }
        iStack_c4 = pGVar35->Base64MinLength;
        pUStack_90 = (UserState *)0x29;
        pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_c4);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0x2a;
          func_0x00e97f1c();
        }
        pUStack_90 = (UserState *)0x2b;
        pSVar30 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127e934,pvVar25,(void *)0x0);
        pUStack_90 = (UserState *)0x2c;
        UnityEngine.Debug::Log((void *)0x0,pSVar30,(void *)0x0);
      }
      unaff_r6 = (int *)PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      pGVar35 = (GameApp *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar33 != (GameApp *)0x0) {
        pUStack_90 = (UserState *)0xffffffff;
        pSVar30 = GameApp::get_DataPath(pGVar33,(void *)0x0);
        *(System_String **)((int)pvStack_98 + 0x3c) = pSVar30;
        pUStack_90 = (UserState *)0xffffffff;
        bVar16 = System.IO.Directory::Exists((void *)0x0,pSVar30,(void *)0x0);
        if (!bVar16) {
          pUStack_90 = (UserState *)0xffffffff;
          System.IO.Directory::CreateDirectory
                    ((void *)0x0,*(System_String **)((int)pvStack_98 + 0x3c),(void *)0x0);
        }
        puVar2 = PTR_DAT_0127c380;
        pSVar30 = *(System_String **)((int)pvStack_98 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97f1c();
        }
        str0 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        pSVar30 = System.String::Concat
                            ((void *)0x0,pSVar30,*(System_String **)PTR_DAT_0127e938,(void *)0x0);
        pUStack_90 = (UserState *)0xffffffff;
        bVar16 = System.IO.File::Exists((void *)0x0,pSVar30,(void *)0x0);
        iVar37 = *unaff_r6;
        if (bVar16) {
          if (((*(ushort *)(iVar37 + 0xac) & 0x100) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 != (GameApp *)0x0) {
            pUStack_90 = (UserState *)0xffffffff;
            pSVar30 = GameApp::get_UUID(pGVar33,(void *)0x0);
            iVar37 = *(int *)puVar2;
            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            str0 = (UserState *)
                   System.String::Concat
                             ((void *)0x0,*(System_String **)PTR_DAT_0127e93c,pSVar30,
                              *(System_String **)PTR_DAT_0127e940,(void *)0x0);
            pUStack_90 = (UserState *)0xffffffff;
            pGVar35 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
            pUStack_90 = (UserState *)0xffffffff;
            UnityEngine.WWW::_ctor((UnityEngine_WWW *)pGVar35,(System_String *)str0,(void *)0x0);
            *(GameApp **)((int)pvStack_98 + 0x40) = pGVar35;
            goto code_r0x0019c342;
          }
        }
        else {
          if (((*(ushort *)(iVar37 + 0xac) & 0x100) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pGVar35 = (GameApp *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 != (GameApp *)0x0) {
            pUStack_90 = (UserState *)0xffffffff;
            pSVar30 = GameApp::get_UUID(pGVar33,(void *)0x0);
            iVar37 = *(int *)puVar2;
            if (((*(byte *)(iVar37 + 0xad) & 1) != 0) && (*(int *)(iVar37 + 0x60) == 0)) {
              pUStack_90 = (UserState *)0xffffffff;
              func_0x00e97f1c();
            }
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            str0 = (UserState *)
                   System.String::Concat
                             ((void *)0x0,*(System_String **)PTR_DAT_0127e93c,pSVar30,
                              *(System_String **)PTR_DAT_0127e944,(void *)0x0);
            pUStack_90 = (UserState *)0xffffffff;
            pUVar36 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
            pUStack_90 = (UserState *)0xffffffff;
            UnityEngine.WWW::_ctor(pUVar36,(System_String *)str0,(void *)0x0);
            *(UnityEngine_WWW **)((int)pvStack_98 + 0x40) = pUVar36;
            goto code_r0x0019cc06;
          }
        }
      }
      goto code_r0x0019d580;
    }
    break;
  case 4:
    pGVar35 = *(GameApp **)((int)pvStack_98 + 0x40);
code_r0x0019c342:
    if (pGVar35 == (GameApp *)0x0) break;
    pUStack_90 = (UserState *)0xffffffff;
    bVar16 = UnityEngine.WWW::get_isDone((UnityEngine_WWW *)pGVar35,(void *)0x0);
    if (!bVar16) {
      pUStack_90 = (UserState *)0xffffffff;
      pUVar34 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.WaitForSeconds::_ctor(pUVar34,seconds_00,(void *)0x3f000000);
      uVar21 = 4;
      *(UnityEngine_WaitForSeconds **)((int)pvStack_98 + 0x84) = pUVar34;
      goto code_r0x0019d546;
    }
code_r0x0019cc76:
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97f1c();
    }
    str0 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d592;
    pUStack_90 = (UserState *)0xffffffff;
    pSVar30 = GameApp::get_UUID(pGVar33,(void *)0x0);
    puVar2 = PTR_DAT_0127e948;
    *(System_String **)((int)pvStack_98 + 0x44) = pSVar30;
    puVar3 = PTR_DAT_0127e94c;
    *(undefined4 *)((int)pvStack_98 + 0x48) = *(undefined4 *)puVar2;
    puVar2 = PTR_DAT_0127c37c;
    *(undefined4 *)((int)pvStack_98 + 0x4c) = *(undefined4 *)puVar3;
    uVar21 = *(undefined4 *)puVar2;
    pUStack_90 = (UserState *)0xffffffff;
    func_0x00e87108(uVar21);
    pUStack_90 = (UserState *)0xffffffff;
    pGVar35 = (GameApp *)func_0x00e860a0(uVar21,6);
    if (pGVar35 == (GameApp *)0x0) break;
    if (pGVar35->networkMgr == (NetworkManager *)0x0) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e89b48();
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e89944();
    }
    str0 = (UserState *)PTR_DAT_0127e950;
    if (*(undefined4 **)PTR_DAT_0127e950 == (undefined4 *)0x0) {
      pNVar26 = (NetworkManager *)0x0;
code_r0x0019cd7a:
      pGVar35->networkMgrIAP = pNVar26;
      str0 = *(UserState **)((int)pvStack_98 + 0x4c);
      if (pGVar35->networkMgr < (NetworkManager *)0x2) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      if (str0 != (UserState *)0x0) {
        unaff_r6 = (int *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),str0->klass);
        if (iVar37 == 0) goto code_r0x0019d586;
      }
      pGVar35->mWWWManager = (WWWManager *)str0;
      if (pGVar35->networkMgr < (NetworkManager *)0x3) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      str0 = (UserState *)PTR_DAT_0127e954;
      if (*(undefined4 **)PTR_DAT_0127e954 == (undefined4 *)0x0) {
        pGVar27 = (GameConfig *)0x0;
      }
      else {
        unaff_r6 = (int *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),
                                 **(undefined4 **)PTR_DAT_0127e954);
        if (iVar37 != 1) goto code_r0x0019d586;
        pGVar27 = str0->klass;
      }
      pGVar35->gameConfig = pGVar27;
      str0 = *(UserState **)((int)pvStack_98 + 0x48);
      if (pGVar35->networkMgr < (NetworkManager *)0x4) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      if (str0 != (UserState *)0x0) {
        unaff_r6 = (int *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),str0->klass);
        if (iVar37 == 0) goto code_r0x0019d586;
      }
      pGVar35->userState = str0;
      if (pGVar35->networkMgr < (NetworkManager *)0x5) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      str0 = (UserState *)PTR_DAT_0127e958;
      if (*(undefined4 **)PTR_DAT_0127e958 == (undefined4 *)0x0) {
        pGVar28 = (GameMode *)0x0;
      }
      else {
        unaff_r6 = (int *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),
                                 **(undefined4 **)PTR_DAT_0127e958);
        if (iVar37 != 1) goto code_r0x0019d586;
        pGVar28 = str0->klass;
      }
      pGVar35->gameMode = pGVar28;
      str0 = *(UserState **)((int)pvStack_98 + 0x44);
      if (pGVar35->networkMgr < (NetworkManager *)0x6) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89b48();
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e89944();
      }
      if (str0 != (UserState *)0x0) {
        unaff_r6 = (int *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),str0->klass);
        if (iVar37 == 0) goto code_r0x0019d586;
      }
      pGVar35->AverageSendPacket = (float)str0;
      unaff_r6 = (int *)PTR_DAT_0127c380;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      pUStack_90 = (UserState *)0xffffffff;
      str0 = (UserState *)System.String::Concat((void *)0x0,pGVar35,(void *)0x0);
      *(UserState **)((int)pvStack_98 + 0x50) = str0;
      puVar2 = PTR_DAT_0127c8a0;
      *(undefined4 *)((int)pvStack_98 + 0x54) = **(undefined4 **)(*unaff_r6 + 0x50);
      pUStack_90 = (UserState *)0xffffffff;
      pGVar35 = (GameApp *)func_0x00e919f4(*(undefined4 *)puVar2);
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.WWW::_ctor((UnityEngine_WWW *)pGVar35,(System_String *)str0,(void *)0x0);
      *(GameApp **)((int)pvStack_98 + 0x58) = pGVar35;
      goto code_r0x0019cf14;
    }
    unaff_r6 = (int *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),
                             **(undefined4 **)PTR_DAT_0127e950);
    if (iVar37 == 1) {
      pNVar26 = str0->klass;
      goto code_r0x0019cd7a;
    }
    goto code_r0x0019d586;
  case 5:
    pUVar36 = *(UnityEngine_WWW **)((int)pvStack_98 + 0x40);
code_r0x0019cc06:
    pGVar35 = (GameApp *)0x0;
    if (pUVar36 != (UnityEngine_WWW *)0x0) {
      pUStack_90 = (UserState *)0xffffffff;
      bVar16 = UnityEngine.WWW::get_isDone(pUVar36,(void *)0x0);
      if (bVar16) {
        pGVar35 = *(GameApp **)((int)pvStack_98 + 0x3c);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97f1c();
        }
        pUStack_90 = (UserState *)0xffffffff;
        pSVar30 = System.String::Concat
                            ((void *)0x0,(System_String *)pGVar35,
                             *(System_String **)PTR_DAT_0127e938,(void *)0x0);
        pUStack_90 = (UserState *)0xffffffff;
        System.IO.File::Open((void *)0x0,pSVar30,2,(void *)0x0);
        goto code_r0x0019cc76;
      }
      pUStack_90 = (UserState *)0xffffffff;
      pUVar34 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.WaitForSeconds::_ctor(pUVar34,seconds_03,(void *)0x3f000000);
      uVar21 = 5;
      *(UnityEngine_WaitForSeconds **)((int)pvStack_98 + 0x84) = pUVar34;
code_r0x0019d546:
      *(undefined4 *)((int)pvStack_98 + 0x80) = uVar21;
      bVar16 = true;
      goto LAB_0019c38c;
    }
    break;
  case 6:
    pGVar35 = *(GameApp **)((int)pvStack_98 + 0x58);
code_r0x0019cf14:
    if (pGVar35 != (GameApp *)0x0) {
      str0 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      bVar16 = UnityEngine.WWW::get_isDone((UnityEngine_WWW *)pGVar35,(void *)0x0);
      if (!bVar16) {
        pUStack_90 = (UserState *)0xffffffff;
        pUVar34 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.WaitForSeconds::_ctor(pUVar34,seconds_04,(void *)0x3f000000);
        uVar21 = 6;
        *(UnityEngine_WaitForSeconds **)((int)pvStack_98 + 0x84) = pUVar34;
        goto code_r0x0019d546;
      }
      pUVar36 = *(UnityEngine_WWW **)((int)pvStack_98 + 0x58);
      if (pUVar36 == (UnityEngine_WWW *)0x0) {
        pUStack_90 = (UserState *)0x2f;
        pUVar36 = (UnityEngine_WWW *)func_0x00e899f0();
      }
      pUStack_90 = (UserState *)0x30;
      pSVar30 = UnityEngine.WWW::get_text(pUVar36,(void *)0x0);
      *(System_String **)((int)pvStack_98 + 0x5c) = pSVar30;
      pUStack_90 = (UserState *)0x31;
      pSVar31 = MiniJsonExtensions::hashtableFromJson((void *)0x0,pSVar30,(void *)0x0);
      *(System_Collections_Hashtable **)((int)pvStack_98 + 0x60) = pSVar31;
      if (pSVar31 == (System_Collections_Hashtable *)0x0) {
        pUStack_90 = (UserState *)0x32;
        func_0x00e899f0();
      }
      uVar21 = *(undefined4 *)PTR_DAT_0127e95c;
      pUStack_90 = (UserState *)0x33;
      func_0x00e97d5c(&uStack_bc,0x1e);
      pUStack_90 = (UserState *)0x34;
      iVar37 = (*(code *)*puStack_b8)(uStack_bc,uVar21);
      if (iVar37 == 0) {
        pUStack_90 = (UserState *)0x35;
        func_0x00e899f0();
      }
      pUStack_90 = (UserState *)0x36;
      func_0x00e97d5c(&uStack_b4,3);
      pUStack_90 = (UserState *)0x37;
      pSVar30 = (System_String *)(*(code *)*puStack_b0)(uStack_b4);
      *(System_String **)((int)pvStack_98 + 0x54) = pSVar30;
      if (pSVar30 != (System_String *)0x0) {
        str0 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        bVar16 = System.String::Equals(pSVar30,*(System_String **)PTR_DAT_0127e960,(void *)0x0);
        if (bVar16) goto code_r0x0019d38c;
        uVar21 = *(undefined4 *)PTR_DAT_0127c37c;
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e87108(uVar21);
        pUStack_90 = (UserState *)0xffffffff;
        pGVar35 = (GameApp *)func_0x00e860a0(uVar21,8);
        if (pGVar35 != (GameApp *)0x0) {
          if (pGVar35->networkMgr == (NetworkManager *)0x0) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          str0 = (UserState *)PTR_DAT_0127e964;
          if (*(undefined4 **)PTR_DAT_0127e964 == (undefined4 *)0x0) {
            pNVar26 = (NetworkManager *)0x0;
          }
          else {
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),
                                     **(undefined4 **)PTR_DAT_0127e964);
            if (iVar37 != 1) goto code_r0x0019d586;
            pNVar26 = str0->klass;
          }
          pGVar35->networkMgrIAP = pNVar26;
          str0 = *(UserState **)((int)pvStack_98 + 0x4c);
          if (pGVar35->networkMgr < (NetworkManager *)0x2) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          if (str0 != (UserState *)0x0) {
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),str0->klass);
            if (iVar37 == 0) goto code_r0x0019d586;
          }
          pGVar35->mWWWManager = (WWWManager *)str0;
          if (pGVar35->networkMgr < (NetworkManager *)0x3) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          str0 = (UserState *)PTR_DAT_0127e954;
          if (*(undefined4 **)PTR_DAT_0127e954 == (undefined4 *)0x0) {
            pGVar27 = (GameConfig *)0x0;
          }
          else {
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),
                                     **(undefined4 **)PTR_DAT_0127e954);
            if (iVar37 != 1) goto code_r0x0019d586;
            pGVar27 = str0->klass;
          }
          pGVar35->gameConfig = pGVar27;
          str0 = *(UserState **)((int)pvStack_98 + 0x48);
          if (pGVar35->networkMgr < (NetworkManager *)0x4) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          if (str0 != (UserState *)0x0) {
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),str0->klass);
            if (iVar37 == 0) goto code_r0x0019d586;
          }
          pGVar35->userState = str0;
          if (pGVar35->networkMgr < (NetworkManager *)0x5) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          str0 = (UserState *)PTR_DAT_0127e968;
          if (*(undefined4 **)PTR_DAT_0127e968 == (undefined4 *)0x0) {
            pGVar28 = (GameMode *)0x0;
          }
          else {
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),
                                     **(undefined4 **)PTR_DAT_0127e968);
            if (iVar37 != 1) goto code_r0x0019d586;
            pGVar28 = str0->klass;
          }
          pGVar35->gameMode = pGVar28;
          str0 = *(UserState **)((int)pvStack_98 + 0x44);
          if (pGVar35->networkMgr < (NetworkManager *)0x6) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          if (str0 != (UserState *)0x0) {
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),str0->klass);
            if (iVar37 == 0) goto code_r0x0019d586;
          }
          pGVar35->AverageSendPacket = (float)str0;
          if (pGVar35->networkMgr < (NetworkManager *)0x7) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          str0 = (UserState *)PTR_DAT_0127e96c;
          if (*(undefined4 **)PTR_DAT_0127e96c == (undefined4 *)0x0) {
            fVar29 = 0.0;
          }
          else {
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),
                                     **(undefined4 **)PTR_DAT_0127e96c);
            if (iVar37 != 1) goto code_r0x0019d586;
            fVar29 = *(float *)str0;
          }
          pGVar35->AverageSendByte = fVar29;
          str0 = *(UserState **)((int)pvStack_98 + 0x44);
          if (pGVar35->networkMgr < (NetworkManager *)0x8) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89b48();
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e89944();
          }
          if (str0 != (UserState *)0x0) {
            unaff_r6 = (int *)0xffffffff;
            pUStack_90 = (UserState *)0xffffffff;
            iVar37 = func_0x00e87760(*(undefined4 *)((int)pGVar35->klass + 0x18),str0->klass);
            if (iVar37 == 0) goto code_r0x0019d586;
          }
          pGVar35->AverageReceivePacket = (float)str0;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          unaff_r6 = (int *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          str0 = (UserState *)System.String::Concat((void *)0x0,pGVar35,(void *)0x0);
          puVar2 = PTR_DAT_0127c8a0;
          *(UserState **)((int)pvStack_98 + 0x68) = str0;
          pUStack_90 = (UserState *)0xffffffff;
          pUVar36 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)puVar2);
          pUStack_90 = (UserState *)0xffffffff;
          UnityEngine.WWW::_ctor(pUVar36,(System_String *)str0,(void *)0x0);
          *(UnityEngine_WWW **)((int)pvStack_98 + 0x6c) = pUVar36;
          goto code_r0x0019d2b8;
        }
      }
    }
    break;
  case 7:
    pUVar36 = *(UnityEngine_WWW **)((int)pvStack_98 + 0x6c);
code_r0x0019d2b8:
    pGVar35 = (GameApp *)0x0;
    if (pUVar36 == (UnityEngine_WWW *)0x0) break;
    pUStack_90 = (UserState *)0xffffffff;
    bVar16 = UnityEngine.WWW::get_isDone(pUVar36,(void *)0x0);
    if (!bVar16) {
      pUStack_90 = (UserState *)0xffffffff;
      pUVar34 = (UnityEngine_WaitForSeconds *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127dca4);
      pUStack_90 = (UserState *)0xffffffff;
      UnityEngine.WaitForSeconds::_ctor(pUVar34,seconds_05,(void *)0x3f000000);
      uVar21 = 7;
      *(UnityEngine_WaitForSeconds **)((int)pvStack_98 + 0x84) = pUVar34;
      goto code_r0x0019d546;
    }
    pUVar36 = *(UnityEngine_WWW **)((int)pvStack_98 + 0x6c);
    if (pUVar36 == (UnityEngine_WWW *)0x0) {
      pUStack_90 = (UserState *)0x3b;
      pUVar36 = (UnityEngine_WWW *)func_0x00e899f0();
    }
    pUStack_90 = (UserState *)0x3c;
    pSVar30 = UnityEngine.WWW::get_text(pUVar36,(void *)0x0);
    *(System_String **)((int)pvStack_98 + 0x70) = pSVar30;
    pUStack_90 = (UserState *)0x3d;
    pSVar31 = MiniJsonExtensions::hashtableFromJson((void *)0x0,pSVar30,(void *)0x0);
    *(System_Collections_Hashtable **)((int)pvStack_98 + 0x74) = pSVar31;
    if (pSVar31 == (System_Collections_Hashtable *)0x0) {
      pUStack_90 = (UserState *)0x3e;
      func_0x00e899f0();
    }
    uVar21 = *(undefined4 *)PTR_DAT_0127e95c;
    pUStack_90 = (UserState *)0x3f;
    func_0x00e97d5c(&uStack_ac,0x1e);
    pUStack_90 = (UserState *)0x40;
    piVar32 = (int *)(*(code *)*puStack_a8)(uStack_ac,uVar21);
    if (piVar32 == (int *)0x0) {
code_r0x0019d386:
      piVar32 = (int *)0x0;
    }
    else if (*piVar32 != *(int *)PTR_DAT_0127c380) {
      pUStack_90 = (UserState *)0x41;
      func_0x00e89e94(&iStack_a4,*(undefined4 *)(*piVar32 + 0x18));
      pUStack_90 = (UserState *)0x42;
      func_0x00e89b0c(iStack_a4);
      pUStack_90 = (UserState *)0x43;
      func_0x00e89944();
      if ((undefined *)(iStack_a4 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
        piVar32 = (int *)(iStack_a4 + -4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar32);
          iVar37 = *piVar32;
          bVar16 = (bool)hasExclusiveAccess(piVar32);
        } while (!bVar16);
        *piVar32 = iVar37 + -1;
        DataMemoryBarrier(0x1b);
        unaff_r6 = (int *)0x0;
        if (iVar37 < 1) {
          __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a4 + -0xc),&uStack_a0);
        }
      }
      goto code_r0x0019d386;
    }
    *(int **)((int)pvStack_98 + 0x78) = piVar32;
code_r0x0019d38c:
    pGVar35 = (GameApp *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97f1c();
    }
    str0 = (UserState *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d592;
    if (pGVar33->openfreemithril != false) {
      if (((*(byte *)(*(int *)pGVar35 + 0xad) & 1) != 0) && (*(int *)(*(int *)pGVar35 + 0x60) == 0))
      {
        pUStack_90 = (UserState *)0xffffffff;
        func_0x00e97f1c();
      }
      str0 = (UserState *)0xffffffff;
      pUStack_90 = (UserState *)0xffffffff;
      pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d592;
      pUStack_90 = (UserState *)0xffffffff;
      bVar17 = GameApp::get_AppStatus(pGVar33,(void *)0x0);
      if (bVar17 == 1) {
        if (((*(byte *)(*(int *)pGVar35 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pGVar35 + 0x60) == 0)) {
          pUStack_90 = (UserState *)0xffffffff;
          func_0x00e97f1c();
        }
        str0 = (UserState *)0xffffffff;
        pUStack_90 = (UserState *)0xffffffff;
        pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar33 == (GameApp *)0x0) goto code_r0x0019d592;
        pUStack_90 = (UserState *)0xffffffff;
        bVar16 = GameApp::get_AdsPoped(pGVar33,(void *)0x0);
        if (!bVar16) {
          str0 = (UserState *)0xffffffff;
          pUStack_90 = (UserState *)0xffffffff;
          UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e970,(void *)0x0);
          if (((*(byte *)(*(int *)pGVar35 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)pGVar35 + 0x60) == 0)) {
            pUStack_90 = (UserState *)0xffffffff;
            func_0x00e97f1c();
          }
          pUStack_90 = (UserState *)0xffffffff;
          pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar33 == (GameApp *)0x0) break;
          pUStack_90 = (UserState *)0xffffffff;
          GameApp::set_AdsPoped(pGVar33,true,(void *)0x0);
        }
      }
    }
    str0 = (UserState *)0xffffffff;
    if (((*(byte *)(*(int *)pGVar35 + 0xad) & 1) != 0) && (*(int *)(*(int *)pGVar35 + 0x60) == 0)) {
      pUStack_90 = (UserState *)0xffffffff;
      func_0x00e97f1c();
    }
    pGVar35 = (GameApp *)0xffffffff;
    pUStack_90 = (UserState *)0xffffffff;
    pGVar33 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar33 != (GameApp *)0x0) {
      pUStack_90 = (UserState *)0xffffffff;
      bVar17 = GameApp::get_AppStatus(pGVar33,(void *)0x0);
      if (bVar17 == 1) {
        pUStack_90 = (UserState *)0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e974,(void *)0x0);
        if (puRam0141df90 == (undefined *)0x0) {
          puRam0141df90 = PTR_FUN_0127e8d8;
        }
        pUStack_90 = (UserState *)0xffffffff;
        FUN_002363bc();
      }
      *(undefined4 *)((int)pvStack_98 + 0x80) = 0xffffffff;
      goto LAB_0019d514;
    }
    goto code_r0x0019d580;
  default:
LAB_0019d514:
    bVar16 = false;
LAB_0019c38c:
    __Unwind_SjLj_Unregister(auStack_94);
    return bVar16;
  }
  pUStack_90 = (UserState *)0xffffffff;
  func_0x00e899f0();
code_r0x0019d580:
  pUStack_90 = (UserState *)pGVar35;
  func_0x00e899f0();
code_r0x0019d586:
  pUStack_90 = (UserState *)unaff_r6;
  func_0x00e89c8c();
  pUStack_90 = (UserState *)unaff_r6;
  func_0x00199dc4();
code_r0x0019d592:
  pUStack_90 = str0;
  uVar21 = func_0x00e899f0();
  pUStack_90 = (UserState *)0xffffffff;
  __Unwind_SjLj_Resume(uVar21);
  uStackY_d4 = &UNK_0019d5ab;
  puStackY_e8 = unaff_r11;
  pGStackY_e4 = pGVar35;
  pUStackY_e0 = str0;
  pUStackY_dc = (UserState *)unaff_r6;
  puStackY_d8 = puVar1;
  if (cRam0141dce0 == '\0') {
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3e9);
    *(undefined4 *)PTR_DAT_0127e914 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3ea);
    *(undefined4 *)PTR_DAT_0127e918 = uVar21;
    uVar21 = func_0x00e8f1d0(0x3eb);
    *(undefined4 *)PTR_DAT_0127e91c = uVar21;
    uVar21 = func_0x00e8f1d0(0x407);
    *(undefined4 *)PTR_DAT_0127e98c = uVar21;
    uVar21 = func_0x00e8f1d0(0x408);
    *(undefined4 *)PTR_DAT_0127e990 = uVar21;
    uVar21 = func_0x00e8f1d0(0x409);
    *(undefined4 *)PTR_DAT_0127e994 = uVar21;
    uVar21 = func_0x00e8f1d0(0x40a);
    *(undefined4 *)PTR_DAT_0127e998 = uVar21;
    uVar21 = func_0x00e8f1d0(0x40b);
    *(undefined4 *)PTR_DAT_0127e99c = uVar21;
    uVar21 = func_0x00e8f1d0(0x40c);
    *(undefined4 *)PTR_DAT_0127e9a0 = uVar21;
    uVar21 = func_0x00e8f1d0(0x40d);
    *(undefined4 *)PTR_DAT_0127e9a4 = uVar21;
    uVar21 = func_0x00e8f1d0(0x40e);
    *(undefined4 *)PTR_DAT_0127e9a8 = uVar21;
    uVar21 = func_0x00e8f1d0(0x40f);
    *(undefined4 *)PTR_DAT_0127e9ac = uVar21;
    uVar21 = func_0x00e8f1d0(0x410);
    *(undefined4 *)PTR_DAT_0127e9b0 = uVar21;
    uVar21 = func_0x00e8f1d0(0x411);
    *(undefined4 *)PTR_DAT_0127e9b4 = uVar21;
    cRam0141dce0 = '\x01';
  }
  if (__this_00 == (BytesBuffer *)0x0) {
LAB_0019dd7a:
    iVar37 = func_0x00e899f0();
    *(undefined4 *)(iVar37 + 0x80) = 0xffffffff;
    return SUB41(iVar37,0);
  }
  sVar20 = BytesBuffer::ReadShort(__this_00,(void *)0x0);
  if (sVar20 == 0) {
    iVar37 = 0;
    bVar17 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
    puVar15 = PTR_DAT_0127e9b0;
    puVar14 = PTR_DAT_0127e9ac;
    puVar13 = PTR_DAT_0127e9a8;
    puVar12 = PTR_DAT_0127e9a4;
    puVar11 = PTR_DAT_0127e9a0;
    puVar10 = PTR_DAT_0127e99c;
    puVar9 = PTR_DAT_0127e998;
    puVar8 = PTR_DAT_0127e994;
    puVar7 = PTR_DAT_0127e990;
    puVar6 = PTR_DAT_0127e98c;
    puVar5 = PTR_DAT_0127e91c;
    puVar4 = PTR_DAT_0127e918;
    puVar3 = PTR_DAT_0127e914;
    puVar2 = PTR_DAT_0127cb14;
    if (bVar17 != 0) {
      do {
        pSVar30 = BytesBuffer::ReadStringShortLength(__this_00,(void *)0x0);
        if (pSVar30 == (System_String *)0x0) goto LAB_0019dd7a;
        bVar16 = System.String::Equals(pSVar30,*(System_String **)puVar3,(void *)0x0);
        if (bVar16) {
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
          if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
          GameApp::set_FlurryStatus(pGVar35,(uint)bVar18,(void *)0x0);
          pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
          if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
          GameApp::set_FlurrySize(pGVar35,(uint)bVar18,(void *)0x0);
        }
        else {
          bVar16 = System.String::Equals(pSVar30,*(System_String **)puVar4,(void *)0x0);
          if (bVar16) {
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
            if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
            GameApp::set_SponsorPayStatus(pGVar35,(uint)bVar18,(void *)0x0);
            pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
            if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
            GameApp::set_SponsorPaySize(pGVar35,(uint)bVar18,(void *)0x0);
          }
          else {
            bVar16 = System.String::Equals(pSVar30,*(System_String **)puVar5,(void *)0x0);
            if (bVar16) {
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
              if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
              GameApp::set_CharBoostStatus(pGVar35,(uint)bVar18,(void *)0x0);
              pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
              if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
              GameApp::set_CharBoostSize(pGVar35,(uint)bVar18,(void *)0x0);
            }
            else {
              bVar16 = System.String::Equals(pSVar30,*(System_String **)puVar6,(void *)0x0);
              if (bVar16) {
                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                GameApp::set_TapJoyStatus(pGVar35,(uint)bVar18,(void *)0x0);
                pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                GameApp::set_TapJoySize(pGVar35,(uint)bVar18,(void *)0x0);
              }
              else {
                bVar16 = System.String::Equals(pSVar30,*(System_String **)puVar7,(void *)0x0);
                if (bVar16) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                  if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                  GameApp::set_AdcolonyStatus(pGVar35,(uint)bVar18,(void *)0x0);
                  pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                  if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                  GameApp::set_AdcolonySize(pGVar35,(uint)bVar18,(void *)0x0);
                }
                else {
                  bVar16 = System.String::Equals(pSVar30,*(System_String **)puVar8,(void *)0x0);
                  if (bVar16) {
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                    if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                    GameApp::set_RushStatus(pGVar35,(uint)bVar18,(void *)0x0);
                    pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                    if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                    GameApp::set_RushSize(pGVar35,(uint)bVar18,(void *)0x0);
                  }
                  else {
                    bVar16 = System.String::Equals(pSVar30,*(System_String **)puVar9,(void *)0x0);
                    if (bVar16) {
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                      if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                      GameApp::set_MovieStatus(pGVar35,(uint)bVar18,(void *)0x0);
                      pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                      if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                      GameApp::set_MovieSize(pGVar35,(uint)bVar18,(void *)0x0);
                    }
                    else {
                      bVar16 = System.String::Equals(pSVar30,*(System_String **)puVar10,(void *)0x0)
                      ;
                      if (bVar16) {
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                        if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                        GameApp::set_COAStatus(pGVar35,(uint)bVar18,(void *)0x0);
                        pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                        if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                        GameApp::set_COASize(pGVar35,(uint)bVar18,(void *)0x0);
                      }
                      else {
                        bVar16 = System.String::Equals
                                           (pSVar30,*(System_String **)puVar11,(void *)0x0);
                        if (bVar16) {
                          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                          if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                          GameApp::set_AppLovinStatus(pGVar35,(uint)bVar18,(void *)0x0);
                          pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                          if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                          GameApp::set_AppLovinSize(pGVar35,(uint)bVar18,(void *)0x0);
                        }
                        else {
                          bVar16 = System.String::Equals
                                             (pSVar30,*(System_String **)puVar12,(void *)0x0);
                          if (bVar16) {
                            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                            if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                            GameApp::set_BHStatus(pGVar35,(uint)bVar18,(void *)0x0);
                            pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                            if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                            GameApp::set_BHSize(pGVar35,(uint)bVar18,(void *)0x0);
                          }
                          else {
                            bVar16 = System.String::Equals
                                               (pSVar30,*(System_String **)puVar13,(void *)0x0);
                            if (bVar16) {
                              BytesBuffer::ReadByte(__this_00,(void *)0x0);
                              BytesBuffer::ReadByte(__this_00,(void *)0x0);
                            }
                            else {
                              bVar16 = System.String::Equals
                                                 (pSVar30,*(System_String **)puVar14,(void *)0x0);
                              if (bVar16) {
                                if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                                if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                                GameApp::set_NativeXStatus(pGVar35,(uint)bVar18,(void *)0x0);
                                pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                                if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                                GameApp::set_NativeXSize(pGVar35,(uint)bVar18,(void *)0x0);
                              }
                              else {
                                bVar16 = System.String::Equals
                                                   (pSVar30,*(System_String **)puVar15,(void *)0x0);
                                if (bVar16) {
                                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                                  if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                                  GameApp::set_SWF2Status(pGVar35,(uint)bVar18,(void *)0x0);
                                  pGVar35 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  bVar18 = BytesBuffer::ReadByte(__this_00,(void *)0x0);
                                  if (pGVar35 == (GameApp *)0x0) goto LAB_0019dd7a;
                                  GameApp::set_SWF2Size(pGVar35,(uint)bVar18,(void *)0x0);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        iVar37 = iVar37 + 1;
      } while (iVar37 < (int)(uint)bVar17);
    }
  }
  iVar37 = *(int *)PTR_DAT_0127e9b4;
  pUStackY_dc = pUStackY_e0;
  pUStackY_e0 = (UserState *)pGStackY_e4;
  if (cRam01424638 == '\0') {
    uVar21 = func_0x00e8f1d0(0x7c5,iVar37,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar21;
    cRam01424638 = '\x01';
  }
  if (iVar37 == 0) {
    uVar21 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&puStackY_e8,3,iVar37);
    uVar21 = (*pGStackY_e4->klass)(puStackY_e8);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  uVar19 = (*pcRam014249d8)(0,uVar21,0);
  return (bool)uVar19;
}



// void ProgramsRunAtStartScript__Start_c__Iterator10__Dispose (ProgramsRunAtStartScript__Start_c__Iterator10_o* __this, const MethodInfo* method);
// RVA 0x199d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript.<Start>c__Iterator10::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 0x80) = 0xffffffff;
  return;
}



// void ProgramsRunAtStartScript__Start_c__Iterator10__Reset (ProgramsRunAtStartScript__Start_c__Iterator10_o* __this, const MethodInfo* method);
// RVA 0x199d8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript.<Start>c__Iterator10::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  int iVar2;
  void *__this_01;
  
  if (cRam0141dcd0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141dcd0 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  iVar2 = func_0x00199dc4(__this_00);
  if (cRam0141dcd4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2df);
    *(undefined4 *)PTR_DAT_0127e798 = uVar1;
    uVar1 = func_0x00e8e864(0x800001b5);
    *(undefined4 *)PTR_DAT_0127e794 = uVar1;
    cRam0141dcd4 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e798);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_01,*(void **)PTR_DAT_0127e794);
  *(void **)(iVar2 + 0x14) = __this_01;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



