// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__SetRewardStatus (MithrilRewardsScript_o* __this, System_String_o* msg, const MethodInfo* method);
// RVA 0x1971d4

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::SetRewardStatus
               (MithrilRewardsScript *__this,System_String *msg,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  System_String *pSVar5;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  void *pvVar6;
  System_String *pSVar7;
  System_IO_FileStream *pSVar8;
  void *pvVar9;
  System_String *pSVar10;
  System_IO_FileStream *stream;
  undefined4 uVar11;
  int iVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  void *method_00;
  undefined4 uVar15;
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
  int **ppiStackY_a4;
  undefined *puStackY_a0;
  undefined1 *puStackY_9c;
  int *piStackY_38;
  undefined4 uStackY_34;
  undefined4 *puStackY_30;
  GameApp *pGStackY_2c;
  undefined4 uStackY_28;
  undefined4 *puStackY_24;
  
  if (cRam0141dcac == '\0') {
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    cRam0141dcac = '\x01';
  }
  iVar12 = System.Int32::Parse((void *)0x0,msg,(void *)0x0);
  iVar12 = UnityEngine.Mathf::Clamp((void *)0x0,iVar12,0,3,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 == (GameApp *)0x0) ||
     (pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0), pUVar14 == (UserState *)0x0)) {
LAB_0019b272:
    func_0x00e899f0();
    if (cRam0141dcb0 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127e7fc;
    }
    else {
      iVar12 = func_0x00e8e7f8(0x2db);
      *(int *)PTR_DAT_0127e7fc = iVar12;
      cRam0141dcb0 = '\x01';
    }
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)PTR_DAT_0127e7fc;
    }
    **(undefined1 **)(iVar12 + 0x50) = 1;
    return;
  }
  UserState::SetRewardStatus(pUVar14,(byte)iVar12,(void *)0x0);
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) goto LAB_0019b272;
  if (cRam0141d78c == '\0') {
    uVar11 = func_0x00e8e7f8(1,0);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar11;
    uVar11 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar11;
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    uVar11 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar11;
    uVar11 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar11;
    uVar11 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar11;
    uVar11 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar11;
  }
  if (pGVar13->userState != (UserState *)0x0) {
    if (pGVar13->userState->bInit == false) {
      return;
    }
    pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127c93c;
    pSVar5 = System.String::Concat
                       ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar12 == 0xb) {
      pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar12 = *(int *)puVar1;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar5 = System.String::Concat((void *)0x0,pSVar5,*(System_String **)puVar2,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar5,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar5,(void *)0x0);
    }
    __this_00 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
    __this_01 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
    if ((pGVar13->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar13->userState,__this_01,(void *)0x0),
       __this_00 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(&uStackY_28,0x1c,__this_00);
      pvVar6 = (void *)(*(code *)*puStackY_24)(uStackY_28);
      func_0x00e97d5c(&uStackY_28,0xc,__this_00);
      (*(code *)*puStackY_24)(uStackY_28);
      if (__this_01 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(&uStackY_28,5,__this_01);
        (*(code *)*puStackY_24)(uStackY_28);
        pGStackY_2c = pGVar13;
        if (pGVar13->userState != (UserState *)0x0) {
          pvVar6 = UserState::CryptBuffer(pGVar13->userState,pvVar6,(void *)0x0);
          iVar12 = *(int *)puVar1;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar7 = System.String::Concat
                             ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar8 = System.IO.File::Open((void *)0x0,pSVar7,2,(void *)0x0);
          if (pvVar6 != (void *)0x0 && pSVar8 != (System_IO_FileStream *)0x0) {
            uVar11 = *(undefined4 *)((int)pvVar6 + 0xc);
            func_0x00e97d5c(&uStackY_28,0x14,pSVar8);
            puStackY_30 = puStackY_24;
            (*(code *)*puStackY_24)(uStackY_28,pvVar6,0,uVar11);
            func_0x00e97d5c(&uStackY_28,0xf,pSVar8);
            (*(code *)*puStackY_24)(uStackY_28);
            func_0x00e97d5c(&uStackY_28,0xc,pSVar8);
            (*(code *)*puStackY_24)(uStackY_28);
            uVar11 = *(undefined4 *)((int)pvVar6 + 0xc);
            uVar15 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar15);
            pvVar9 = (void *)func_0x00e860a0(uVar15,uVar11);
            func_0x00e97d5c(&uStackY_28,9,pvVar6);
            (*(code *)*puStackY_24)(uStackY_28,pvVar9,0);
            if (pGStackY_2c->userState != (UserState *)0x0) {
              pvVar6 = UserState::CryptMD5Buffer(pGStackY_2c->userState,pvVar9,(void *)0x0);
              pSVar5 = System.String::Concat
                                 ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127e07c,(void *)0x0
                                 );
              pSVar8 = System.IO.File::Open((void *)0x0,pSVar5,2,(void *)0x0);
              if (pvVar6 != (void *)0x0 && pSVar8 != (System_IO_FileStream *)0x0) {
                uVar11 = *(undefined4 *)((int)pvVar6 + 0xc);
                func_0x00e97d5c(&uStackY_28,0x14,pSVar8);
                puStackY_30 = puStackY_24;
                (*(code *)*puStackY_24)(uStackY_28,pvVar6,0,uVar11);
                func_0x00e97d5c(&uStackY_28,0xf,pSVar8);
                (*(code *)*puStackY_24)(uStackY_28);
                func_0x00e97d5c(&uStackY_28,0xc,pSVar8);
                (*(code *)*puStackY_24)(uStackY_28);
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
  uStackY_34 = 0x1593f9;
  ppiStackY_a4 = &piStackY_38;
  puStackY_9c = auStackY_f0;
  puStackY_ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_a8 = &UNK_0125a2fc;
  puStackY_a0 = &UNK_0015994f;
  piStackY_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStackY_c4);
  if (cVar3 == '\0') {
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar11;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar11 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar11;
  }
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127c93c,(void *)0x0)
  ;
  pSStackY_c0 = (System_String *)0xffffffff;
  iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar12 == 0xb) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar5 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar5 = System.String::Concat((void *)0x0,pSVar5,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar7 = System.String::Concat((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127e078,(void *)0x0)
  ;
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar7,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStackY_c4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar7 = (System_String *)PTR_DAT_0127e07c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar10 = System.String::Concat
                      ((void *)0x0,pSVar5,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar10,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar6 = (void *)0xffffffff;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar10 = System.String::Concat((void *)0x0,pSVar5,*(System_String **)puVar2,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar8 = System.IO.File::Open((void *)0x0,pSVar10,3,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar10 = System.String::Concat((void *)0x0,pSVar5,pSVar7->klass,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar10,3,(void *)0x0);
  if (pGStackY_dc->userState != (UserState *)0x0) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pvVar6 = UserState::GetBytesFromStream
                       (pGStackY_dc->userState,(System_IO_Stream *)pSVar8,(void *)0x0);
    if (pGStackY_dc->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar5 = (System_String *)0xffffffff;
      pSStackY_c0 = (System_String *)0xffffffff;
      pvVar9 = UserState::GetBytesFromStream
                         (pGStackY_dc->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStackY_dc->userState != (UserState *)0x0) {
        pSStackY_c0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStackY_dc->userState,pvVar6,pvVar9,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStackY_dc->userState != (UserState *)0x0) {
          pSVar7 = (System_String *)0xffffffff;
          pSStackY_c0 = (System_String *)0xffffffff;
          pvVar6 = UserState::DecryptBuffer(pGStackY_dc->userState,pvVar6,(void *)0x0);
          if (pSVar8 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStackY_c0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStackY_e4,0xc,pSVar8);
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
            pSVar5 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStackY_d8,pvVar6,(void *)0x0);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStackY_d4,(System_IO_Stream *)pSStackY_d8,(void *)0x0);
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            pUVar14 = pGStackY_dc->userState;
            if (pUVar14 == (UserState *)0x0) {
              pSStackY_c8 = (System_String *)0x0;
              pSStackY_c0 = (System_String *)0x2;
              pUVar14 = (UserState *)func_0x00e899f0();
            }
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x3;
            pSStackY_e8 = UserState::LoadData(pUVar14,pSStackY_d4,(void *)0x0);
            pSStackY_c0 = (System_String *)0x4;
            uStackY_ec = 0;
            pSStackY_c8 = pSStackY_e8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar7 = pSStackY_e8;
            pvVar6 = (void *)0x0;
            if (pSStackY_d4 != (System_IO_BinaryReader *)0x0) {
              pSVar5 = (System_String *)0xffffffff;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,6,pSStackY_d4);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pSStackY_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,0xc,pSStackY_d8);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pGStackY_dc->userState != (UserState *)0x0 && pSVar7 != (System_String *)0x0) {
                pSStackY_c0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar7,pGStackY_dc->userState->version,(void *)0x0);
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
    pSStackY_c0 = pSVar5;
    func_0x00e899f0();
  }
  pSStackY_c0 = pvVar6;
  func_0x00e899f0();
LAB_00159a0c:
  pSStackY_c0 = pSVar7;
  func_0x00e899f0();
  pSStackY_c0 = (System_String *)0xffffffff;
  func_0x0014db34(uStackY_ec);
  pSStackY_c0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
