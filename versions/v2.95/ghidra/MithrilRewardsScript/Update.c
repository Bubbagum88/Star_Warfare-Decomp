// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__Update (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x196f6c

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::Update(MithrilRewardsScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  System_IO_FileStream *stream;
  void *md5;
  System_IO_BinaryReader *pSVar5;
  undefined *iapName;
  void *pvVar6;
  System_String *pSVar7;
  GameApp *pGVar8;
  UserState *pUVar9;
  undefined4 uVar10;
  int iVar11;
  IAPManager *pIVar12;
  undefined *puVar13;
  undefined *puVar14;
  void *method_00;
  System_String *s;
  System_String *s_00;
  System_String *s_01;
  System_String *pSVar15;
  System_String *pSVar16;
  void *method_01;
  System_IO_FileStream *pSVar17;
  undefined8 *puVar18;
  NetworkManager *pNVar19;
  undefined *unaff_r5;
  code *pcVar20;
  System_IO_BinaryWriter *unaff_r6;
  undefined4 ******ppppppuVar21;
  System_Text_Encoding *pSVar22;
  undefined4 unaff_r8;
  System_String *unaff_r10;
  undefined *unaff_r11;
  undefined1 *puVar23;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined *puStack_40;
  undefined4 uStack_38;
  undefined4 *puVar24;
  undefined *puStack_2c;
  undefined4 ******ppppppuStack_28;
  undefined4 uStack_24;
  
  if (cRam0141dca0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar10;
    uVar10 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar10;
    cRam0141dca0 = '\x01';
  }
  puVar14 = PTR_DAT_0127e7fc;
  iVar11 = *(int *)PTR_DAT_0127e7fc;
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)puVar14;
  }
  if (*(char *)(*(int *)(iVar11 + 0x50) + 1) == '\0') {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pIVar12 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
  if (pIVar12 != (IAPManager *)0x0) {
    if (cRam0141d87c == '\0') {
      uVar10 = func_0x00e8e7f8(0x285);
      *(undefined4 *)PTR_DAT_0127e22c = uVar10;
      uVar10 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar10;
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      uVar10 = func_0x00e8e864(0x8000017e);
      *(undefined4 *)PTR_DAT_0127e3c4 = uVar10;
      uVar10 = func_0x00e8f1d0(0x37d);
      cRam0141d87c = '\x01';
      *(undefined4 *)PTR_DAT_0127e600 = uVar10;
    }
    puVar2 = PTR_DAT_0127e600;
    puVar13 = PTR_DAT_0127e3c4;
    puVar1 = PTR_DAT_0127cb14;
    puVar14 = PTR_DAT_0127c380;
    if (pIVar12->m_iaps != (void *)0x0) {
      puVar24 = (undefined4 *)PTR_DAT_0127e22c;
      while( true ) {
        func_0x00e97d5c(&ppppppuStack_28,4);
        iVar11 = (**(code **)uStack_24)(ppppppuStack_28);
        if (iVar11 < 1) {
          return;
        }
        if (pIVar12->m_iaps == (void *)0x0) break;
        iapName = (undefined *)
                  System.Collections.Generic.Stack<IAPName>::Pop(pIVar12->m_iaps,*(void **)puVar13);
        puStack_2c = iapName;
        pvVar6 = (void *)func_0x00e91990(*puVar24,&puStack_2c);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar7 = System.String::Concat((void *)0x0,*(void **)puVar2,pvVar6,(void *)0x0);
        UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((pGVar8 == (GameApp *)0x0) ||
            (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0)) ||
           (UserState::DeliverIAPItem(pUVar9,(int)iapName,method_01), pIVar12->m_iaps == (void *)0x0
           )) break;
      }
    }
    func_0x00e899f0();
    return;
  }
  func_0x00e899f0();
  if (cRam0141dca4 == '\0') {
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    cRam0141dca4 = '\x01';
  }
  iVar11 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
  puVar13 = (undefined *)UnityEngine.Mathf::Clamp((void *)0x0,iVar11,0,300,(void *)0x0);
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
LAB_0019b11c:
    func_0x00e899f0();
    uStack_24 = RewardCash + 1;
    puStack_2c = puVar1;
    ppppppuVar21 = &ppppppuStack_28;
    ppppppuStack_28 = (undefined4 ******)((int)register0x00000054 + -0x14);
    if (cRam0141dca8 == '\0') {
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      cRam0141dca8 = '\x01';
    }
    iVar11 = System.Int32::Parse((void *)0x0,s_00,(void *)0x0);
    puVar14 = (undefined *)UnityEngine.Mathf::Clamp((void *)0x0,iVar11,0,0xbb9,(void *)0x0);
    if ((undefined *)0xbb7 < puVar14 + -1) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 != (UserState *)0x0)) {
      UserState::AddCash(pUVar9,(int)puVar14,(void *)0x0);
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        puVar23 = (undefined1 *)((int)register0x00000054 + -0x20);
        puVar14 = puVar13;
        unaff_r5 = puStack_2c;
        ppppppuVar21 = ppppppuStack_28;
        uStack_38 = uStack_24;
        goto code_r0x00159070;
      }
    }
    func_0x00e899f0();
    uStack_38 = (code *)0x19b1d3;
    puStack_40 = (undefined *)0x0;
    if (cRam0141dcac == '\0') {
      uVar10 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
      cRam0141dcac = '\x01';
    }
    iVar11 = System.Int32::Parse((void *)0x0,s_01,(void *)0x0);
    iVar11 = UnityEngine.Mathf::Clamp((void *)0x0,iVar11,0,3,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0)) {
LAB_0019b272:
      func_0x00e899f0();
      if (cRam0141dcb0 == '\x01') {
        iVar11 = *(int *)PTR_DAT_0127e7fc;
      }
      else {
        iVar11 = func_0x00e8e7f8(0x2db);
        *(int *)PTR_DAT_0127e7fc = iVar11;
        cRam0141dcb0 = '\x01';
      }
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)PTR_DAT_0127e7fc;
      }
      **(undefined1 **)(iVar11 + 0x50) = 1;
      return;
    }
    UserState::SetRewardStatus(pUVar9,(byte)iVar11,(void *)0x0);
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_0019b272;
    puVar23 = (undefined1 *)((int)register0x00000054 + -0x34);
    unaff_r5 = puStack_40;
  }
  else {
    bVar4 = GameApp::isGameStart(pGVar8,(void *)0x0);
    iVar11 = *(int *)puVar1;
    if (!bVar4) {
      if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pGVar8->MithrilFromTapjoy = (int)puVar13;
        return;
      }
      goto LAB_0019b11c;
    }
    if (((*(ushort *)(iVar11 + 0xac) & 0x100) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 == (GameApp *)0x0) ||
       (pUVar9 = GameApp::GetUserState(pGVar8,(void *)0x0), pUVar9 == (UserState *)0x0))
    goto LAB_0019b11c;
    UserState::AddMithril(pUVar9,(int)puVar13,(void *)0x0);
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar8 == (GameApp *)0x0) goto LAB_0019b11c;
    puVar23 = (undefined1 *)((int)register0x00000054 + -0xc);
    ppppppuVar21 = (undefined4 ******)((int)register0x00000054 + -8);
    uStack_38 = (code *)0x19b017;
  }
code_r0x00159070:
  *(code **)(puVar23 + -4) = uStack_38;
  *(undefined4 *******)(puVar23 + -8) = ppppppuVar21;
  *(System_IO_BinaryWriter **)(puVar23 + -0xc) = unaff_r6;
  *(undefined **)(puVar23 + -0x10) = unaff_r5;
  *(undefined **)(puVar23 + -0x14) = puVar14;
  *(undefined **)(puVar23 + -0x18) = unaff_r11;
  *(System_String **)(puVar23 + -0x1c) = unaff_r10;
  *(undefined4 *)(puVar23 + -0x20) = unaff_r8;
  pSVar17 = (System_IO_FileStream *)0x141d78c;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (undefined *)0x1;
    uVar10 = func_0x00e8e7f8(1);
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
  if (pGVar8->userState != (UserState *)0x0) {
    if (pGVar8->userState->bInit == false) {
      return;
    }
    pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    unaff_r11 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = PTR_DAT_0127c93c;
    unaff_r10 = System.String::Concat
                          ((void *)0x0,pSVar7,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar11 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar11 == 0xb) {
      pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat((void *)0x0,pSVar7,*(System_String **)unaff_r5,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,unaff_r10,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,unaff_r10,(void *)0x0);
    }
    pSVar17 = (System_IO_FileStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor((System_IO_MemoryStream *)pSVar17,(void *)0x0);
    unaff_r6 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,(System_IO_Stream *)pSVar17,(void *)0x0);
    if ((pGVar8->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar8->userState,unaff_r6,(void *)0x0),
       pSVar17 != (System_IO_FileStream *)0x0)) {
      func_0x00e97d5c((int)puVar23 + -0x28,0x1c,pSVar17);
      unaff_r5 = (undefined *)
                 (*(code *)**(undefined4 **)(puVar23 + -0x24))(*(undefined4 *)(puVar23 + -0x28));
      func_0x00e97d5c((int)puVar23 + -0x28,0xc,pSVar17);
      (*(code *)**(undefined4 **)(puVar23 + -0x24))(*(undefined4 *)(puVar23 + -0x28));
      if (unaff_r6 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c((int)puVar23 + -0x28,5,unaff_r6);
        (*(code *)**(undefined4 **)(puVar23 + -0x24))(*(undefined4 *)(puVar23 + -0x28));
        pUVar9 = pGVar8->userState;
        *(GameApp **)(puVar23 + -0x2c) = pGVar8;
        if (pUVar9 != (UserState *)0x0) {
          pGVar8 = UserState::CryptBuffer(pUVar9,unaff_r5,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat
                             ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127e078,(void *)0x0)
          ;
          pSVar17 = System.IO.File::Open((void *)0x0,pSVar7,2,(void *)0x0);
          if (pGVar8 != (GameApp *)0x0 && pSVar17 != (System_IO_FileStream *)0x0) {
            pNVar19 = pGVar8->networkMgr;
            func_0x00e97d5c((int)puVar23 + -0x28,0x14,pSVar17);
            pcVar20 = (code *)**(undefined4 **)(puVar23 + -0x24);
            *(undefined4 **)(puVar23 + -0x30) = *(undefined4 **)(puVar23 + -0x24);
            (*pcVar20)(*(undefined4 *)(puVar23 + -0x28),pGVar8,0,pNVar19);
            func_0x00e97d5c((int)puVar23 + -0x28,0xf,pSVar17);
            (*(code *)**(undefined4 **)(puVar23 + -0x24))(*(undefined4 *)(puVar23 + -0x28));
            func_0x00e97d5c((int)puVar23 + -0x28,0xc,pSVar17);
            (*(code *)**(undefined4 **)(puVar23 + -0x24))(*(undefined4 *)(puVar23 + -0x28));
            pNVar19 = pGVar8->networkMgr;
            unaff_r5 = *(undefined **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            pSVar17 = (System_IO_FileStream *)func_0x00e860a0(unaff_r5,pNVar19);
            func_0x00e97d5c((int)puVar23 + -0x28,9,pGVar8);
            unaff_r6 = (System_IO_BinaryWriter *)**(undefined4 **)(puVar23 + -0x24);
            (*(code *)unaff_r6)(*(undefined4 *)(puVar23 + -0x28),pSVar17,0);
            if (*(UserState **)(*(int *)(puVar23 + -0x2c) + 0x1c) != (UserState *)0x0) {
              unaff_r6 = UserState::CryptMD5Buffer
                                   (*(UserState **)(*(int *)(puVar23 + -0x2c) + 0x1c),pSVar17,
                                    (void *)0x0);
              pSVar7 = System.String::Concat
                                 ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127e07c,
                                  (void *)0x0);
              pSVar17 = System.IO.File::Open((void *)0x0,pSVar7,2,(void *)0x0);
              if (unaff_r6 != (System_IO_BinaryWriter *)0x0 &&
                  pSVar17 != (System_IO_FileStream *)0x0) {
                pSVar22 = unaff_r6->m_encoding;
                func_0x00e97d5c((int)puVar23 + -0x28,0x14,pSVar17);
                pcVar20 = (code *)**(undefined4 **)(puVar23 + -0x24);
                *(undefined4 **)(puVar23 + -0x30) = *(undefined4 **)(puVar23 + -0x24);
                (*pcVar20)(*(undefined4 *)(puVar23 + -0x28),unaff_r6,0,pSVar22);
                func_0x00e97d5c((int)puVar23 + -0x28,0xf,pSVar17);
                (*(code *)**(undefined4 **)(puVar23 + -0x24))(*(undefined4 *)(puVar23 + -0x28));
                func_0x00e97d5c((int)puVar23 + -0x28,0xc,pSVar17);
                (*(code *)**(undefined4 **)(puVar23 + -0x24))(*(undefined4 *)(puVar23 + -0x28));
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar10 = func_0x00e899f0();
  *(undefined4 *)(puVar23 + -0x34) = 0x1593f9;
  *(int *)(puVar23 + -0x38) = (int)puVar23 + -8;
  *(System_IO_BinaryWriter **)(puVar23 + -0x3c) = unaff_r6;
  *(undefined **)(puVar23 + -0x40) = unaff_r5;
  *(System_IO_FileStream **)(puVar23 + -0x44) = pSVar17;
  *(undefined **)(puVar23 + -0x48) = unaff_r11;
  *(System_String **)(puVar23 + -0x4c) = unaff_r10;
  *(GameApp **)(puVar23 + -0x50) = pGVar8;
  puVar18 = (undefined8 *)((int)puVar23 - 0x90U & 0xfffffff0);
  *puVar18 = unaff_d8;
  puVar18[1] = unaff_d9;
  puVar18[2] = unaff_d10;
  puVar18[3] = unaff_d11;
  puVar18[4] = unaff_d12;
  puVar18[5] = unaff_d13;
  puVar18[6] = unaff_d14;
  puVar18[7] = unaff_d15;
  *(undefined4 *)((int)puVar18 - 0x4c) = uVar10;
  cVar3 = cRam0141d790;
  *(undefined **)((int)puVar18 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar18 + -3) = &UNK_0125a2fc;
  *(int *)((int)puVar18 - 0x14) = (int)puVar23 + -0x38;
  *(undefined8 **)((int)puVar18 - 0xc) = puVar18 + -0xc;
  *(undefined **)(puVar18 + -2) = &UNK_0015994f;
  __Unwind_SjLj_Register((int)puVar18 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar10;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar10;
  }
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar14 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar1 = PTR_DAT_0127c93c;
  pSVar15 = *(System_String **)PTR_DAT_0127c93c;
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pSVar7 = System.String::Concat((void *)0x0,pSVar7,pSVar15,(void *)0x0);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  iVar11 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar11 == 0xb) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pSVar7 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    pSVar15 = *(System_String **)puVar1;
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pSVar7 = System.String::Concat((void *)0x0,pSVar7,pSVar15,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar1 = PTR_DAT_0127e078;
  pSVar15 = *(System_String **)PTR_DAT_0127e078;
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pSVar15 = System.String::Concat((void *)0x0,pSVar7,pSVar15,(void *)0x0);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar15,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister((int)puVar18 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pSVar15 = (System_String *)PTR_DAT_0127e07c;
  pSVar16 = *(System_String **)PTR_DAT_0127e07c;
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pSVar16 = System.String::Concat((void *)0x0,pSVar7,pSVar16,(void *)0x0);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar16,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pSVar16 = *(System_String **)puVar1;
  pvVar6 = (void *)0xffffffff;
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pSVar16 = System.String::Concat((void *)0x0,pSVar7,pSVar16,(void *)0x0);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pSVar17 = System.IO.File::Open((void *)0x0,pSVar16,3,(void *)0x0);
  pSVar16 = pSVar15->klass;
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  pSVar16 = System.String::Concat((void *)0x0,pSVar7,pSVar16,(void *)0x0);
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar16,3,(void *)0x0);
  pUVar9 = *(UserState **)(*(int *)((int)puVar18 - 0x4c) + 0x1c);
  if (pUVar9 != (UserState *)0x0) {
    *(undefined4 *)(puVar18 + -6) = 0xffffffff;
    pvVar6 = UserState::GetBytesFromStream(pUVar9,(System_IO_Stream *)pSVar17,(void *)0x0);
    pUVar9 = *(UserState **)(*(int *)((int)puVar18 - 0x4c) + 0x1c);
    if (pUVar9 == (UserState *)0x0) {
LAB_001599f6:
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar7 = (System_String *)0xffffffff;
      *(undefined4 *)(puVar18 + -6) = 0xffffffff;
      md5 = UserState::GetBytesFromStream(pUVar9,(System_IO_Stream *)stream,(void *)0x0);
      pUVar9 = *(UserState **)(*(int *)((int)puVar18 - 0x4c) + 0x1c);
      if (pUVar9 != (UserState *)0x0) {
        *(undefined4 *)(puVar18 + -6) = 0xffffffff;
        bVar4 = UserState::VerifyMD5(pUVar9,pvVar6,md5,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        pUVar9 = *(UserState **)(*(int *)((int)puVar18 - 0x4c) + 0x1c);
        if (pUVar9 != (UserState *)0x0) {
          pSVar15 = (System_String *)0xffffffff;
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          pvVar6 = UserState::DecryptBuffer(pUVar9,pvVar6,(void *)0x0);
          if (pSVar17 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar18 - 0x54,0xc,pSVar17);
          uVar10 = *(undefined4 *)((int)puVar18 - 0x54);
          pcVar20 = (code *)**(undefined4 **)(puVar18 + -10);
          *(undefined4 *)(puVar18 + -6) = 0xffffffff;
          (*pcVar20)(uVar10);
          if (stream != (System_IO_FileStream *)0x0) {
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            func_0x00e97d5c((int)puVar18 - 0x54,0xc,stream);
            uVar10 = *(undefined4 *)((int)puVar18 - 0x54);
            pcVar20 = (code *)**(undefined4 **)(puVar18 + -10);
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            (*pcVar20)(uVar10);
            uVar10 = *(undefined4 *)PTR_DAT_0127d7f0;
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            uVar10 = func_0x00e919f4(uVar10);
            *(undefined4 *)(puVar18 + -9) = uVar10;
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            pSVar7 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor
                      (*(System_IO_MemoryStream **)(puVar18 + -9),pvVar6,(void *)0x0);
            uVar10 = *(undefined4 *)PTR_DAT_0127d680;
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            uVar10 = func_0x00e919f4(uVar10);
            *(undefined4 *)((int)puVar18 - 0x44) = uVar10;
            pSVar5 = *(System_IO_BinaryReader **)((int)puVar18 - 0x44);
            *(undefined4 *)(puVar18 + -6) = 0xffffffff;
            System.IO.BinaryReader::_ctor(pSVar5,*(System_IO_Stream **)(puVar18 + -9),(void *)0x0);
            *(undefined4 *)(puVar18 + -7) = 0;
            pvVar6 = *(void **)PTR_DAT_0127e084;
            *(undefined4 *)(puVar18 + -6) = 1;
            UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
            pUVar9 = *(UserState **)(*(int *)((int)puVar18 - 0x4c) + 0x1c);
            if (pUVar9 == (UserState *)0x0) {
              *(undefined4 *)(puVar18 + -7) = 0;
              *(undefined4 *)(puVar18 + -6) = 2;
              pUVar9 = (UserState *)func_0x00e899f0();
            }
            pSVar5 = *(System_IO_BinaryReader **)((int)puVar18 - 0x44);
            *(undefined4 *)(puVar18 + -7) = 0;
            *(undefined4 *)(puVar18 + -6) = 3;
            pSVar15 = UserState::LoadData(pUVar9,pSVar5,(void *)0x0);
            *(System_String **)(puVar18 + -7) = pSVar15;
            pvVar6 = *(void **)PTR_DAT_0127e088;
            *(undefined4 *)(puVar18 + -6) = 4;
            *(undefined4 *)((int)puVar18 - 0x5c) = 0;
            *(System_String **)(puVar18 + -0xb) = pSVar15;
            UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
            pSVar15 = *(System_String **)(puVar18 + -0xb);
            pvVar6 = (void *)0x0;
            if (*(int *)((int)puVar18 - 0x44) != 0) {
              uVar10 = *(undefined4 *)((int)puVar18 - 0x44);
              pSVar7 = (System_String *)0xffffffff;
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar18 - 0x54,6,uVar10);
              uVar10 = *(undefined4 *)((int)puVar18 - 0x54);
              pcVar20 = (code *)**(undefined4 **)(puVar18 + -10);
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              (*pcVar20)(uVar10);
              if (*(int *)(puVar18 + -9) == 0) goto LAB_00159a00;
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar18 - 0x54,0xc,*(undefined4 *)(puVar18 + -9));
              uVar10 = *(undefined4 *)((int)puVar18 - 0x54);
              pcVar20 = (code *)**(undefined4 **)(puVar18 + -10);
              *(undefined4 *)(puVar18 + -6) = 0xffffffff;
              (*pcVar20)(uVar10);
              iVar11 = *(int *)(*(int *)((int)puVar18 - 0x4c) + 0x1c);
              if (iVar11 != 0 && pSVar15 != (System_String *)0x0) {
                pSVar7 = *(System_String **)(iVar11 + 8);
                *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                bVar4 = System.String::Equals(pSVar15,pSVar7,(void *)0x0);
                if (!bVar4) {
                  pvVar6 = *(void **)PTR_DAT_0127e08c;
                  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
                  pGVar8 = *(GameApp **)((int)puVar18 - 0x4c);
                  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                  GameApp::Save(pGVar8,method_00);
                  pvVar6 = *(void **)PTR_DAT_0127e090;
                  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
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
    *(System_String **)(puVar18 + -6) = pSVar7;
    func_0x00e899f0();
  }
  *(void **)(puVar18 + -6) = pvVar6;
  func_0x00e899f0();
LAB_00159a0c:
  *(System_String **)(puVar18 + -6) = pSVar15;
  func_0x00e899f0();
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  func_0x0014db34(*(undefined4 *)((int)puVar18 - 0x5c));
  *(undefined4 *)(puVar18 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
