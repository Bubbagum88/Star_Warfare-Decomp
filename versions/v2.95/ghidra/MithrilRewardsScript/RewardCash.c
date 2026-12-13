// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__RewardCash (MithrilRewardsScript_o* __this, System_String_o* msg, const MethodInfo* method);
// RVA 0x197120

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::RewardCash(MithrilRewardsScript *__this,System_String *msg,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  System_String *pSVar5;
  System_IO_FileStream *stream;
  void *md5;
  System_IO_BinaryReader *pSVar6;
  undefined4 uVar7;
  int iVar8;
  GameApp *pGVar9;
  UserState *pUVar10;
  void *method_00;
  System_String *s;
  System_String *pSVar11;
  System_String *pSVar12;
  System_IO_FileStream *pSVar13;
  undefined8 *puVar14;
  int unaff_r4;
  NetworkManager *pNVar15;
  undefined *unaff_r5;
  code *pcVar16;
  void *pvVar17;
  System_IO_BinaryWriter *unaff_r6;
  int unaff_r7;
  System_Text_Encoding *pSVar18;
  int unaff_r8;
  System_String *unaff_r10;
  undefined *unaff_r11;
  int *piVar19;
  int unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  int iStack_24;
  undefined *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  iStack_1c = (int)register0x00000054 + -8;
  if (cRam0141dca8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141dca8 = '\x01';
  }
  iVar8 = System.Int32::Parse((void *)0x0,msg,(void *)0x0);
  iStack_24 = UnityEngine.Mathf::Clamp((void *)0x0,iVar8,0,0xbb9,(void *)0x0);
  if (2999 < iStack_24 - 1U) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar9 == (GameApp *)0x0) ||
     (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0)) {
LAB_0019b1ce:
    func_0x00e899f0();
    uStack_18 = 0x19b1d3;
    puStack_20 = (undefined *)0x0;
    piVar19 = &iStack_24;
    if (cRam0141dcac == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      cRam0141dcac = '\x01';
    }
    iVar8 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
    iVar8 = UnityEngine.Mathf::Clamp((void *)0x0,iVar8,0,3,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 == (GameApp *)0x0) ||
       (pUVar10 = GameApp::GetUserState(pGVar9,(void *)0x0), pUVar10 == (UserState *)0x0)) {
LAB_0019b272:
      func_0x00e899f0();
      if (cRam0141dcb0 == '\x01') {
        iVar8 = *(int *)PTR_DAT_0127e7fc;
      }
      else {
        iVar8 = func_0x00e8e7f8(0x2db);
        *(int *)PTR_DAT_0127e7fc = iVar8;
        cRam0141dcb0 = '\x01';
      }
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)PTR_DAT_0127e7fc;
      }
      **(undefined1 **)(iVar8 + 0x50) = 1;
      return;
    }
    UserState::SetRewardStatus(pUVar10,(byte)iVar8,(void *)0x0);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) goto LAB_0019b272;
    unaff_r4 = iStack_24;
    unaff_r5 = puStack_20;
    unaff_r7 = iStack_1c;
    unaff_lr = uStack_18;
  }
  else {
    UserState::AddCash(pUVar10,iStack_24,(void *)0x0);
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar9 == (GameApp *)0x0) goto LAB_0019b1ce;
    piVar19 = (int *)((int)register0x00000054 + -0x10);
  }
  piVar19[3] = unaff_lr;
  piVar19[2] = unaff_r7;
  piVar19[1] = (int)unaff_r6;
  *piVar19 = (int)unaff_r5;
  piVar19[-1] = unaff_r4;
  piVar19[-2] = (int)unaff_r11;
  piVar19[-3] = (int)unaff_r10;
  piVar19[-4] = unaff_r8;
  pSVar13 = (System_IO_FileStream *)&cRam0141d78c;
  if (cRam0141d78c == '\0') {
    unaff_r5 = (undefined *)0x1;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar7;
    uVar7 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar7;
    uVar7 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar7;
    uVar7 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar7;
  }
  if (pGVar9->userState != (UserState *)0x0) {
    if (pGVar9->userState->bInit == false) {
      return;
    }
    pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    unaff_r11 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    unaff_r5 = PTR_DAT_0127c93c;
    unaff_r10 = System.String::Concat
                          ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar8 == 0xb) {
      pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      unaff_r10 = System.String::Concat((void *)0x0,pSVar5,*(System_String **)unaff_r5,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,unaff_r10,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,unaff_r10,(void *)0x0);
    }
    pSVar13 = (System_IO_FileStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor((System_IO_MemoryStream *)pSVar13,(void *)0x0);
    unaff_r6 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(unaff_r6,(System_IO_Stream *)pSVar13,(void *)0x0);
    if ((pGVar9->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar9->userState,unaff_r6,(void *)0x0),
       pSVar13 != (System_IO_FileStream *)0x0)) {
      func_0x00e97d5c(piVar19 + -6,0x1c,pSVar13);
      unaff_r5 = (undefined *)(**(code **)piVar19[-5])(piVar19[-6]);
      func_0x00e97d5c(piVar19 + -6,0xc,pSVar13);
      (**(code **)piVar19[-5])(piVar19[-6]);
      if (unaff_r6 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(piVar19 + -6,5,unaff_r6);
        (**(code **)piVar19[-5])(piVar19[-6]);
        pUVar10 = pGVar9->userState;
        piVar19[-7] = (int)pGVar9;
        if (pUVar10 != (UserState *)0x0) {
          pGVar9 = UserState::CryptBuffer(pUVar10,unaff_r5,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar5 = System.String::Concat
                             ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127e078,(void *)0x0)
          ;
          pSVar13 = System.IO.File::Open((void *)0x0,pSVar5,2,(void *)0x0);
          if (pGVar9 != (GameApp *)0x0 && pSVar13 != (System_IO_FileStream *)0x0) {
            pNVar15 = pGVar9->networkMgr;
            func_0x00e97d5c(piVar19 + -6,0x14,pSVar13);
            pcVar16 = *(code **)piVar19[-5];
            piVar19[-8] = (int)piVar19[-5];
            (*pcVar16)(piVar19[-6],pGVar9,0,pNVar15);
            func_0x00e97d5c(piVar19 + -6,0xf,pSVar13);
            (**(code **)piVar19[-5])(piVar19[-6]);
            func_0x00e97d5c(piVar19 + -6,0xc,pSVar13);
            (**(code **)piVar19[-5])(piVar19[-6]);
            pNVar15 = pGVar9->networkMgr;
            unaff_r5 = *(undefined **)PTR_DAT_0127ca38;
            func_0x00e87108(unaff_r5);
            pSVar13 = (System_IO_FileStream *)func_0x00e860a0(unaff_r5,pNVar15);
            func_0x00e97d5c(piVar19 + -6,9,pGVar9);
            unaff_r6 = *(System_IO_BinaryWriter **)piVar19[-5];
            (*(code *)unaff_r6)(piVar19[-6],pSVar13,0);
            if (*(UserState **)(piVar19[-7] + 0x1c) != (UserState *)0x0) {
              unaff_r6 = UserState::CryptMD5Buffer
                                   (*(UserState **)(piVar19[-7] + 0x1c),pSVar13,(void *)0x0);
              pSVar5 = System.String::Concat
                                 ((void *)0x0,unaff_r10,*(System_String **)PTR_DAT_0127e07c,
                                  (void *)0x0);
              pSVar13 = System.IO.File::Open((void *)0x0,pSVar5,2,(void *)0x0);
              if (unaff_r6 != (System_IO_BinaryWriter *)0x0 &&
                  pSVar13 != (System_IO_FileStream *)0x0) {
                pSVar18 = unaff_r6->m_encoding;
                func_0x00e97d5c(piVar19 + -6,0x14,pSVar13);
                pcVar16 = *(code **)piVar19[-5];
                piVar19[-8] = (int)piVar19[-5];
                (*pcVar16)(piVar19[-6],unaff_r6,0,pSVar18);
                func_0x00e97d5c(piVar19 + -6,0xf,pSVar13);
                (**(code **)piVar19[-5])(piVar19[-6]);
                func_0x00e97d5c(piVar19 + -6,0xc,pSVar13);
                (**(code **)piVar19[-5])(piVar19[-6]);
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  uVar7 = func_0x00e899f0();
  piVar19[-9] = 0x1593f9;
  piVar19[-10] = (int)(piVar19 + 2);
  piVar19[-0xb] = (int)unaff_r6;
  piVar19[-0xc] = (int)unaff_r5;
  piVar19[-0xd] = (int)pSVar13;
  piVar19[-0xe] = (int)unaff_r11;
  piVar19[-0xf] = (int)unaff_r10;
  piVar19[-0x10] = (int)pGVar9;
  puVar14 = (undefined8 *)((uint)(piVar19 + -0x20) & 0xfffffff0);
  *puVar14 = unaff_d8;
  puVar14[1] = unaff_d9;
  puVar14[2] = unaff_d10;
  puVar14[3] = unaff_d11;
  puVar14[4] = unaff_d12;
  puVar14[5] = unaff_d13;
  puVar14[6] = unaff_d14;
  puVar14[7] = unaff_d15;
  *(undefined4 *)((int)puVar14 - 0x4c) = uVar7;
  cVar3 = cRam0141d790;
  *(undefined **)((int)puVar14 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)(puVar14 + -3) = &UNK_0125a2fc;
  *(int **)((int)puVar14 - 0x14) = piVar19 + -10;
  *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -0xc;
  *(undefined **)(puVar14 + -2) = &UNK_0015994f;
  __Unwind_SjLj_Register((int)puVar14 - 0x34);
  if (cVar3 == '\0') {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar7;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    uVar7 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar7;
  }
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSVar11 = *(System_String **)PTR_DAT_0127c93c;
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,pSVar11,(void *)0x0);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  iVar8 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar8 == 0xb) {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e97f1c();
    }
    pSVar11 = *(System_String **)puVar2;
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,pSVar11,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSVar11 = *(System_String **)PTR_DAT_0127e078;
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  pSVar11 = System.String::Concat((void *)0x0,pSVar5,pSVar11,(void *)0x0);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar11,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister((int)puVar14 - 0x34);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pSVar11 = (System_String *)PTR_DAT_0127e07c;
  pSVar12 = *(System_String **)PTR_DAT_0127e07c;
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  pSVar12 = System.String::Concat((void *)0x0,pSVar5,pSVar12,(void *)0x0);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar12,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x00e97f1c();
  }
  pSVar12 = *(System_String **)puVar2;
  pvVar17 = (void *)0xffffffff;
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  pSVar12 = System.String::Concat((void *)0x0,pSVar5,pSVar12,(void *)0x0);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  pSVar13 = System.IO.File::Open((void *)0x0,pSVar12,3,(void *)0x0);
  pSVar12 = pSVar11->klass;
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  pSVar12 = System.String::Concat((void *)0x0,pSVar5,pSVar12,(void *)0x0);
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar12,3,(void *)0x0);
  pUVar10 = *(UserState **)(*(int *)((int)puVar14 - 0x4c) + 0x1c);
  if (pUVar10 != (UserState *)0x0) {
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    pvVar17 = UserState::GetBytesFromStream(pUVar10,(System_IO_Stream *)pSVar13,(void *)0x0);
    pUVar10 = *(UserState **)(*(int *)((int)puVar14 - 0x4c) + 0x1c);
    if (pUVar10 == (UserState *)0x0) {
LAB_001599f6:
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar5 = (System_String *)0xffffffff;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      md5 = UserState::GetBytesFromStream(pUVar10,(System_IO_Stream *)stream,(void *)0x0);
      pUVar10 = *(UserState **)(*(int *)((int)puVar14 - 0x4c) + 0x1c);
      if (pUVar10 != (UserState *)0x0) {
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        bVar4 = UserState::VerifyMD5(pUVar10,pvVar17,md5,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        pUVar10 = *(UserState **)(*(int *)((int)puVar14 - 0x4c) + 0x1c);
        if (pUVar10 != (UserState *)0x0) {
          pSVar11 = (System_String *)0xffffffff;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          pvVar17 = UserState::DecryptBuffer(pUVar10,pvVar17,(void *)0x0);
          if (pSVar13 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          func_0x00e97d5c((int)puVar14 - 0x54,0xc,pSVar13);
          uVar7 = *(undefined4 *)((int)puVar14 - 0x54);
          pcVar16 = (code *)**(undefined4 **)(puVar14 + -10);
          *(undefined4 *)(puVar14 + -6) = 0xffffffff;
          (*pcVar16)(uVar7);
          if (stream != (System_IO_FileStream *)0x0) {
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            func_0x00e97d5c((int)puVar14 - 0x54,0xc,stream);
            uVar7 = *(undefined4 *)((int)puVar14 - 0x54);
            pcVar16 = (code *)**(undefined4 **)(puVar14 + -10);
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            (*pcVar16)(uVar7);
            uVar7 = *(undefined4 *)PTR_DAT_0127d7f0;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            uVar7 = func_0x00e919f4(uVar7);
            *(undefined4 *)(puVar14 + -9) = uVar7;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            pSVar5 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor
                      (*(System_IO_MemoryStream **)(puVar14 + -9),pvVar17,(void *)0x0);
            uVar7 = *(undefined4 *)PTR_DAT_0127d680;
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            uVar7 = func_0x00e919f4(uVar7);
            *(undefined4 *)((int)puVar14 - 0x44) = uVar7;
            pSVar6 = *(System_IO_BinaryReader **)((int)puVar14 - 0x44);
            *(undefined4 *)(puVar14 + -6) = 0xffffffff;
            System.IO.BinaryReader::_ctor(pSVar6,*(System_IO_Stream **)(puVar14 + -9),(void *)0x0);
            *(undefined4 *)(puVar14 + -7) = 0;
            pvVar17 = *(void **)PTR_DAT_0127e084;
            *(undefined4 *)(puVar14 + -6) = 1;
            UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
            pUVar10 = *(UserState **)(*(int *)((int)puVar14 - 0x4c) + 0x1c);
            if (pUVar10 == (UserState *)0x0) {
              *(undefined4 *)(puVar14 + -7) = 0;
              *(undefined4 *)(puVar14 + -6) = 2;
              pUVar10 = (UserState *)func_0x00e899f0();
            }
            pSVar6 = *(System_IO_BinaryReader **)((int)puVar14 - 0x44);
            *(undefined4 *)(puVar14 + -7) = 0;
            *(undefined4 *)(puVar14 + -6) = 3;
            pSVar11 = UserState::LoadData(pUVar10,pSVar6,(void *)0x0);
            *(System_String **)(puVar14 + -7) = pSVar11;
            pvVar17 = *(void **)PTR_DAT_0127e088;
            *(undefined4 *)(puVar14 + -6) = 4;
            *(undefined4 *)((int)puVar14 - 0x5c) = 0;
            *(System_String **)(puVar14 + -0xb) = pSVar11;
            UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
            pSVar11 = *(System_String **)(puVar14 + -0xb);
            pvVar17 = (void *)0x0;
            if (*(int *)((int)puVar14 - 0x44) != 0) {
              uVar7 = *(undefined4 *)((int)puVar14 - 0x44);
              pSVar5 = (System_String *)0xffffffff;
              *(undefined4 *)(puVar14 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar14 - 0x54,6,uVar7);
              uVar7 = *(undefined4 *)((int)puVar14 - 0x54);
              pcVar16 = (code *)**(undefined4 **)(puVar14 + -10);
              *(undefined4 *)(puVar14 + -6) = 0xffffffff;
              (*pcVar16)(uVar7);
              if (*(int *)(puVar14 + -9) == 0) goto LAB_00159a00;
              *(undefined4 *)(puVar14 + -6) = 0xffffffff;
              func_0x00e97d5c((int)puVar14 - 0x54,0xc,*(undefined4 *)(puVar14 + -9));
              uVar7 = *(undefined4 *)((int)puVar14 - 0x54);
              pcVar16 = (code *)**(undefined4 **)(puVar14 + -10);
              *(undefined4 *)(puVar14 + -6) = 0xffffffff;
              (*pcVar16)(uVar7);
              iVar8 = *(int *)(*(int *)((int)puVar14 - 0x4c) + 0x1c);
              if (iVar8 != 0 && pSVar11 != (System_String *)0x0) {
                pSVar5 = *(System_String **)(iVar8 + 8);
                *(undefined4 *)(puVar14 + -6) = 0xffffffff;
                bVar4 = System.String::Equals(pSVar11,pSVar5,(void *)0x0);
                if (!bVar4) {
                  pvVar17 = *(void **)PTR_DAT_0127e08c;
                  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
                  pGVar9 = *(GameApp **)((int)puVar14 - 0x4c);
                  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
                  GameApp::Save(pGVar9,method_00);
                  pvVar17 = *(void **)PTR_DAT_0127e090;
                  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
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
    *(System_String **)(puVar14 + -6) = pSVar5;
    func_0x00e899f0();
  }
  *(void **)(puVar14 + -6) = pvVar17;
  func_0x00e899f0();
LAB_00159a0c:
  *(System_String **)(puVar14 + -6) = pSVar11;
  func_0x00e899f0();
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  func_0x0014db34(*(undefined4 *)((int)puVar14 - 0x5c));
  *(undefined4 *)(puVar14 + -6) = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
