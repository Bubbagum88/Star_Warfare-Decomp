// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__RewardMithril (MithrilRewardsScript_o* __this, System_String_o* msg, const MethodInfo* method);
// RVA 0x197018

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::RewardMithril
               (MithrilRewardsScript *__this,System_String *msg,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  System_String *pSVar6;
  System_IO_FileStream *stream;
  void *md5;
  System_IO_BinaryReader *pSVar7;
  undefined4 uVar8;
  int iVar9;
  GameApp *pGVar10;
  int iVar11;
  UserState *pUVar12;
  void *method_00;
  System_String *s;
  System_String *s_00;
  System_String *pSVar13;
  System_String *pSVar14;
  System_IO_FileStream *pSVar15;
  undefined8 *puVar16;
  int unaff_r4;
  NetworkManager *pNVar17;
  undefined *unaff_r5;
  code *pcVar18;
  void *pvVar19;
  System_IO_BinaryWriter *unaff_r6;
  undefined1 *unaff_r7;
  System_Text_Encoding *pSVar20;
  undefined4 unaff_r8;
  System_String *unaff_r10;
  undefined *unaff_r11;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined *puStack_34;
  undefined4 uStack_2c;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  
  puVar1 = auStack_1c;
  if (cRam0141dca4 == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    cRam0141dca4 = '\x01';
  }
  iVar9 = System.Int32::Parse((void *)0x0,msg,(void *)0x0);
  iVar9 = UnityEngine.Mathf::Clamp((void *)0x0,iVar9,0,300,(void *)0x0);
  puStack_34 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 == (GameApp *)0x0) {
LAB_0019b11c:
    func_0x00e899f0();
    uStack_18 = 0x19b121;
    unaff_r7 = auStack_1c;
    if (cRam0141dca8 == '\0') {
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      cRam0141dca8 = '\x01';
    }
    iVar11 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
    unaff_r4 = UnityEngine.Mathf::Clamp((void *)0x0,iVar11,0,0xbb9,(void *)0x0);
    if (2999 < unaff_r4 - 1U) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 != (GameApp *)0x0) &&
       (pUVar12 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar12 != (UserState *)0x0)) {
      UserState::AddCash(pUVar12,unaff_r4,(void *)0x0);
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 != (GameApp *)0x0) {
        register0x00000054 = (BADSPACEBASE *)(auStack_1c + 8);
        unaff_r4 = iVar9;
        unaff_r7 = puVar1 + 0x14;
        unaff_lr = uStack_18;
        goto code_r0x00159070;
      }
    }
    func_0x00e899f0();
    uStack_2c = 0x19b1d3;
    puStack_34 = (undefined *)0x0;
    if (cRam0141dcac == '\0') {
      uVar8 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
      cRam0141dcac = '\x01';
    }
    iVar9 = System.Int32::Parse((void *)0x0,s_00,(void *)0x0);
    iVar9 = UnityEngine.Mathf::Clamp((void *)0x0,iVar9,0,3,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar12 == (UserState *)0x0)) {
LAB_0019b272:
      func_0x00e899f0();
      if (cRam0141dcb0 == '\x01') {
        iVar9 = *(int *)PTR_DAT_0127e7fc;
      }
      else {
        iVar9 = func_0x00e8e7f8(0x2db);
        *(int *)PTR_DAT_0127e7fc = iVar9;
        cRam0141dcb0 = '\x01';
      }
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)PTR_DAT_0127e7fc;
      }
      **(undefined1 **)(iVar9 + 0x50) = 1;
      return;
    }
    UserState::SetRewardStatus(pUVar12,(byte)iVar9,(void *)0x0);
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) goto LAB_0019b272;
    register0x00000054 = (BADSPACEBASE *)(auStack_1c + -0xc);
    unaff_lr = uStack_2c;
  }
  else {
    bVar5 = GameApp::isGameStart(pGVar10,(void *)0x0);
    iVar11 = *(int *)puStack_34;
    if (!bVar5) {
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar10 != (GameApp *)0x0) {
        pGVar10->MithrilFromTapjoy = iVar9;
        return;
      }
      goto LAB_0019b11c;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar10 == (GameApp *)0x0) ||
       (pUVar12 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar12 == (UserState *)0x0))
    goto LAB_0019b11c;
    UserState::AddMithril(pUVar12,iVar9,(void *)0x0);
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) goto LAB_0019b11c;
    puStack_34 = unaff_r5;
  }
code_r0x00159070:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(System_IO_BinaryWriter **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined **)((int)register0x00000054 + -0x10) = puStack_34;
  *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(System_String **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
  pSVar15 = (System_IO_FileStream *)&cRam0141d78c;
  if (cRam0141d78c == '\0') {
    puStack_34 = (undefined *)0x1;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar8;
    uVar8 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar8;
    uVar8 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar8;
    uVar8 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar8;
  }
  if (pGVar10->userState != (UserState *)0x0) {
    if (pGVar10->userState->bInit == false) {
      return;
    }
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    unaff_r11 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puStack_34 = PTR_DAT_0127c93c;
    unaff_r10 = System.String::Concat
                          ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar9 == 0xb) {
      pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat
                            ((void *)0x0,pSVar6,*(System_String **)puStack_34,(void *)0x0);
    }
    bVar5 = System.IO.Directory::Exists((void *)0x0,unaff_r10,(void *)0x0);
    if (!bVar5) {
      System.IO.Directory::CreateDirectory((void *)0x0,unaff_r10,(void *)0x0);
    }
    pSVar15 = (System_IO_FileStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor((System_IO_MemoryStream *)pSVar15,(void *)0x0);
    unaff_r6 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,(System_IO_Stream *)pSVar15,(void *)0x0);
    if ((pGVar10->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar10->userState,unaff_r6,(void *)0x0),
       pSVar15 != (System_IO_FileStream *)0x0)) {
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x1c,pSVar15);
      puStack_34 = (undefined *)
                   (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                             (*(undefined4 *)((int)register0x00000054 + -0x28));
      func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,pSVar15);
      (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                (*(undefined4 *)((int)register0x00000054 + -0x28));
      if (unaff_r6 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),5,unaff_r6);
        (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                  (*(undefined4 *)((int)register0x00000054 + -0x28));
        pUVar12 = pGVar10->userState;
        *(GameApp **)((int)register0x00000054 + -0x2c) = pGVar10;
        if (pUVar12 != (UserState *)0x0) {
          pGVar10 = UserState::CryptBuffer(pUVar12,puStack_34,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar6 = System.String::Concat
                             ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127e078,(void *)0x0)
          ;
          pSVar15 = System.IO.File::Open((void *)0x0,pSVar6,2,(void *)0x0);
          if (pGVar10 != (GameApp *)0x0 && pSVar15 != (System_IO_FileStream *)0x0) {
            pNVar17 = pGVar10->networkMgr;
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,pSVar15);
            pcVar18 = (code *)**(undefined4 **)((int)register0x00000054 + -0x24);
            *(undefined4 **)((int)register0x00000054 + -0x30) =
                 *(undefined4 **)((int)register0x00000054 + -0x24);
            (*pcVar18)(*(undefined4 *)((int)register0x00000054 + -0x28),pGVar10,0,pNVar17);
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xf,pSVar15);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28));
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,pSVar15);
            (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                      (*(undefined4 *)((int)register0x00000054 + -0x28));
            pNVar17 = pGVar10->networkMgr;
            puStack_34 = *(undefined **)PTR_DAT_0127ca38;
            func_0x00e87108(puStack_34);
            pSVar15 = (System_IO_FileStream *)func_0x00e860a0(puStack_34,pNVar17);
            func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),9,pGVar10);
            unaff_r6 = (System_IO_BinaryWriter *)**(undefined4 **)((int)register0x00000054 + -0x24);
            (*(code *)unaff_r6)(*(undefined4 *)((int)register0x00000054 + -0x28),pSVar15,0);
            if (*(UserState **)(*(int *)((int)register0x00000054 + -0x2c) + 0x1c) !=
                (UserState *)0x0) {
              unaff_r6 = UserState::CryptMD5Buffer
                                   (*(UserState **)
                                     (*(int *)((int)register0x00000054 + -0x2c) + 0x1c),pSVar15,
                                    (void *)0x0);
              pSVar6 = System.String::Concat
                                 ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127e07c,
                                  (void *)0x0);
              pSVar15 = System.IO.File::Open((void *)0x0,pSVar6,2,(void *)0x0);
              if (unaff_r6 != (System_IO_BinaryWriter *)0x0 &&
                  pSVar15 != (System_IO_FileStream *)0x0) {
                pSVar20 = unaff_r6->m_encoding;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0x14,pSVar15);
                pcVar18 = (code *)**(undefined4 **)((int)register0x00000054 + -0x24);
                *(undefined4 **)((int)register0x00000054 + -0x30) =
                     *(undefined4 **)((int)register0x00000054 + -0x24);
                (*pcVar18)(*(undefined4 *)((int)register0x00000054 + -0x28),unaff_r6,0,pSVar20);
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xf,pSVar15);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x28),0xc,pSVar15);
                (*(code *)**(undefined4 **)((int)register0x00000054 + -0x24))
                          (*(undefined4 *)((int)register0x00000054 + -0x28));
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -0x34) = 0x1593f9;
  *(undefined1 **)((int)register0x00000054 + -0x38) = (undefined1 *)((int)register0x00000054 + -8);
  *(System_IO_BinaryWriter **)((int)register0x00000054 + -0x3c) = unaff_r6;
  *(undefined **)((int)register0x00000054 + -0x40) = puStack_34;
  *(System_IO_FileStream **)((int)register0x00000054 + -0x44) = pSVar15;
  *(undefined **)((int)register0x00000054 + -0x48) = unaff_r11;
  *(System_String **)((int)register0x00000054 + -0x4c) = unaff_r10;
  *(GameApp **)((int)register0x00000054 + -0x50) = pGVar10;
  puVar16 = (undefined8 *)((uint)((int)register0x00000054 + -0x90) & 0xfffffff0);
  *puVar16 = unaff_d8;
  puVar16[1] = unaff_d9;
  puVar16[2] = unaff_d10;
  puVar16[3] = unaff_d11;
  puVar16[4] = unaff_d12;
  puVar16[5] = unaff_d13;
  puVar16[6] = unaff_d14;
  puVar16[7] = unaff_d15;
  *(undefined4 *)((int)puVar16 - 0x4c) = uVar8;
  cVar4 = cRam0141d790;
  *(undefined **)((int)puVar16 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar16 + -3) = &UNK_0125a2fc;
  *(undefined1 **)((int)puVar16 - 0x14) = (undefined1 *)((int)register0x00000054 + -0x38);
  *(undefined8 **)((int)puVar16 - 0xc) = puVar16 + -0xc;
  *(undefined **)(puVar16 + -2) = &UNK_0015994f;
  __Unwind_SjLj_Register((int)puVar16 - 0x34);
  if (cVar4 == '\0') {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar8;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    uVar8 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar8;
  }
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar2 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar3 = PTR_DAT_0127c93c;
  pSVar13 = *(System_String **)PTR_DAT_0127c93c;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,pSVar13,(void *)0x0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  iVar9 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar9 == 0xb) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    pSVar13 = *(System_String **)puVar3;
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,pSVar13,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar3 = PTR_DAT_0127e078;
  pSVar13 = *(System_String **)PTR_DAT_0127e078;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  pSVar13 = System.String::Concat((void *)0x0,pSVar6,pSVar13,(void *)0x0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  bVar5 = System.IO.File::Exists((void *)0x0,pSVar13,(void *)0x0);
  if (!bVar5) {
LAB_0015990c:
    __Unwind_SjLj_Unregister((int)puVar16 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pSVar13 = (System_String *)PTR_DAT_0127e07c;
  pSVar14 = *(System_String **)PTR_DAT_0127e07c;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  pSVar14 = System.String::Concat((void *)0x0,pSVar6,pSVar14,(void *)0x0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  bVar5 = System.IO.File::Exists((void *)0x0,pSVar14,(void *)0x0);
  if (!bVar5) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pSVar14 = *(System_String **)puVar3;
  pvVar19 = (void *)0xffffffff;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  pSVar14 = System.String::Concat((void *)0x0,pSVar6,pSVar14,(void *)0x0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  pSVar15 = System.IO.File::Open((void *)0x0,pSVar14,3,(void *)0x0);
  pSVar14 = pSVar13->klass;
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  pSVar14 = System.String::Concat((void *)0x0,pSVar6,pSVar14,(void *)0x0);
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar14,3,(void *)0x0);
  pUVar12 = *(UserState **)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
  if (pUVar12 != (UserState *)0x0) {
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    pvVar19 = UserState::GetBytesFromStream(pUVar12,(System_IO_Stream *)pSVar15,(void *)0x0);
    pUVar12 = *(UserState **)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
    if (pUVar12 == (UserState *)0x0) {
LAB_001599f6:
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar6 = (System_String *)0xffffffff;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      md5 = UserState::GetBytesFromStream(pUVar12,(System_IO_Stream *)stream,(void *)0x0);
      pUVar12 = *(UserState **)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
      if (pUVar12 != (UserState *)0x0) {
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        bVar5 = UserState::VerifyMD5(pUVar12,pvVar19,md5,(void *)0x0);
        if (!bVar5) goto LAB_0015990c;
        pUVar12 = *(UserState **)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
        if (pUVar12 != (UserState *)0x0) {
          pSVar13 = (System_String *)0xffffffff;
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          pvVar19 = UserState::DecryptBuffer(pUVar12,pvVar19,(void *)0x0);
          if (pSVar15 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar16 - 0x54,0xc,pSVar15);
          uVar8 = *(undefined4 *)((int)puVar16 - 0x54);
          pcVar18 = (code *)**(undefined4 **)(puVar16 + -10);
          *(undefined4 *)(puVar16 + -6) = 0xffffffff;
          (*pcVar18)(uVar8);
          if (stream != (System_IO_FileStream *)0x0) {
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            func_0x00e97d5c((int)puVar16 - 0x54,0xc,stream);
            uVar8 = *(undefined4 *)((int)puVar16 - 0x54);
            pcVar18 = (code *)**(undefined4 **)(puVar16 + -10);
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            (*pcVar18)(uVar8);
            uVar8 = *(undefined4 *)PTR_DAT_0127d7f0;
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            uVar8 = func_0x00e919f4(uVar8);
            *(undefined4 *)(puVar16 + -9) = uVar8;
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            pSVar6 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor
                      (*(System_IO_MemoryStream **)(puVar16 + -9),pvVar19,(void *)0x0);
            uVar8 = *(undefined4 *)PTR_DAT_0127d680;
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            uVar8 = func_0x00e919f4(uVar8);
            *(undefined4 *)((int)puVar16 - 0x44) = uVar8;
            pSVar7 = *(System_IO_BinaryReader **)((int)puVar16 - 0x44);
            *(undefined4 *)(puVar16 + -6) = 0xffffffff;
            System.IO.BinaryReader::_ctor(pSVar7,*(System_IO_Stream **)(puVar16 + -9),(void *)0x0);
            *(undefined4 *)(puVar16 + -7) = 0;
            pvVar19 = *(void **)PTR_DAT_0127e084;
            *(undefined4 *)(puVar16 + -6) = 1;
            UnityEngine.Debug::Log((void *)0x0,pvVar19,(void *)0x0);
            pUVar12 = *(UserState **)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
            if (pUVar12 == (UserState *)0x0) {
              *(undefined4 *)(puVar16 + -7) = 0;
              *(undefined4 *)(puVar16 + -6) = 2;
              pUVar12 = (UserState *)func_0x00e899f0();
            }
            pSVar7 = *(System_IO_BinaryReader **)((int)puVar16 - 0x44);
            *(undefined4 *)(puVar16 + -7) = 0;
            *(undefined4 *)(puVar16 + -6) = 3;
            pSVar13 = UserState::LoadData(pUVar12,pSVar7,(void *)0x0);
            *(System_String **)(puVar16 + -7) = pSVar13;
            pvVar19 = *(void **)PTR_DAT_0127e088;
            *(undefined4 *)(puVar16 + -6) = 4;
            *(undefined4 *)((int)puVar16 - 0x5c) = 0;
            *(System_String **)(puVar16 + -0xb) = pSVar13;
            UnityEngine.Debug::Log((void *)0x0,pvVar19,(void *)0x0);
            pSVar13 = *(System_String **)(puVar16 + -0xb);
            pvVar19 = (void *)0x0;
            if (*(int *)((int)puVar16 - 0x44) != 0) {
              uVar8 = *(undefined4 *)((int)puVar16 - 0x44);
              pSVar6 = (System_String *)0xffffffff;
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar16 - 0x54,6,uVar8);
              uVar8 = *(undefined4 *)((int)puVar16 - 0x54);
              pcVar18 = (code *)**(undefined4 **)(puVar16 + -10);
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              (*pcVar18)(uVar8);
              if (*(int *)(puVar16 + -9) == 0) goto LAB_00159a00;
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar16 - 0x54,0xc,*(undefined4 *)(puVar16 + -9));
              uVar8 = *(undefined4 *)((int)puVar16 - 0x54);
              pcVar18 = (code *)**(undefined4 **)(puVar16 + -10);
              *(undefined4 *)(puVar16 + -6) = 0xffffffff;
              (*pcVar18)(uVar8);
              iVar9 = *(int *)(*(int *)((int)puVar16 - 0x4c) + 0x1c);
              if (iVar9 != 0 && pSVar13 != (System_String *)0x0) {
                pSVar6 = *(System_String **)(iVar9 + 8);
                *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                bVar5 = System.String::Equals(pSVar13,pSVar6,(void *)0x0);
                if (!bVar5) {
                  pvVar19 = *(void **)PTR_DAT_0127e08c;
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,pvVar19,(void *)0x0);
                  pGVar10 = *(GameApp **)((int)puVar16 - 0x4c);
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  GameApp::Save(pGVar10,method_00);
                  pvVar19 = *(void **)PTR_DAT_0127e090;
                  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,pvVar19,(void *)0x0);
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
    *(System_String **)(puVar16 + -6) = pSVar6;
    func_0x00e899f0();
  }
  *(void **)(puVar16 + -6) = pvVar19;
  func_0x00e899f0();
LAB_00159a0c:
  *(System_String **)(puVar16 + -6) = pSVar13;
  func_0x00e899f0();
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  func_0x0014db34(*(undefined4 *)((int)puVar16 - 0x5c));
  *(undefined4 *)(puVar16 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
