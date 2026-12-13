// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void GameApp__Save (GameApp_o* __this, const MethodInfo* method);
// RVA 0x155070

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameApp::Save(GameApp *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  int iVar7;
  System_IO_MemoryStream *__this_00;
  System_IO_BinaryWriter *__this_01;
  void *pvVar8;
  System_String *pSVar9;
  System_IO_FileStream *pSVar10;
  void *pvVar11;
  System_String *pSVar12;
  System_IO_FileStream *stream;
  UserState *__this_02;
  void *method_00;
  undefined4 uVar13;
  undefined1 auStack_f0 [4];
  undefined4 uStack_ec;
  System_String *pSStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  GameApp *pGStack_dc;
  System_IO_MemoryStream *pSStack_d8;
  System_IO_BinaryReader *pSStack_d4;
  System_String *pSStack_c8;
  undefined1 auStack_c4 [4];
  System_String *pSStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  GameApp *pGStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141d78c == '\0') {
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar5;
  }
  if (__this->userState != (UserState *)0x0) {
    if (__this->userState->bInit == false) {
      return;
    }
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127c93c;
    pSVar6 = System.String::Concat
                       ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar7 == 0xb) {
      pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar7 = *(int *)puVar1;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar6,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar6,(void *)0x0);
    }
    __this_00 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_00,(void *)0x0);
    __this_01 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(__this_01,(System_IO_Stream *)__this_00,(void *)0x0);
    if ((__this->userState != (UserState *)0x0) &&
       (UserState::SaveData(__this->userState,__this_01,(void *)0x0),
       __this_00 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(&uStack_28,0x1c,__this_00);
      pvVar8 = (void *)(*(code *)*puStack_24)(uStack_28);
      func_0x00e97d5c(&uStack_28,0xc,__this_00);
      (*(code *)*puStack_24)(uStack_28);
      if (__this_01 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(&uStack_28,5,__this_01);
        (*(code *)*puStack_24)(uStack_28);
        pGStack_2c = __this;
        if (__this->userState != (UserState *)0x0) {
          pvVar8 = UserState::CryptBuffer(__this->userState,pvVar8,(void *)0x0);
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat
                             ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar10 = System.IO.File::Open((void *)0x0,pSVar9,2,(void *)0x0);
          if (pvVar8 != (void *)0x0 && pSVar10 != (System_IO_FileStream *)0x0) {
            uVar5 = *(undefined4 *)((int)pvVar8 + 0xc);
            func_0x00e97d5c(&uStack_28,0x14,pSVar10);
            puStack_30 = puStack_24;
            (*(code *)*puStack_24)(uStack_28,pvVar8,0,uVar5);
            func_0x00e97d5c(&uStack_28,0xf,pSVar10);
            (*(code *)*puStack_24)(uStack_28);
            func_0x00e97d5c(&uStack_28,0xc,pSVar10);
            (*(code *)*puStack_24)(uStack_28);
            uVar5 = *(undefined4 *)((int)pvVar8 + 0xc);
            uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar13);
            pvVar11 = (void *)func_0x00e860a0(uVar13,uVar5);
            func_0x00e97d5c(&uStack_28,9,pvVar8);
            (*(code *)*puStack_24)(uStack_28,pvVar11,0);
            if (pGStack_2c->userState != (UserState *)0x0) {
              pvVar8 = UserState::CryptMD5Buffer(pGStack_2c->userState,pvVar11,(void *)0x0);
              pSVar6 = System.String::Concat
                                 ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e07c,(void *)0x0
                                 );
              pSVar10 = System.IO.File::Open((void *)0x0,pSVar6,2,(void *)0x0);
              if (pvVar8 != (void *)0x0 && pSVar10 != (System_IO_FileStream *)0x0) {
                uVar5 = *(undefined4 *)((int)pvVar8 + 0xc);
                func_0x00e97d5c(&uStack_28,0x14,pSVar10);
                puStack_30 = puStack_24;
                (*(code *)*puStack_24)(uStack_28,pvVar8,0,uVar5);
                func_0x00e97d5c(&uStack_28,0xf,pSVar10);
                (*(code *)*puStack_24)(uStack_28);
                func_0x00e97d5c(&uStack_28,0xc,pSVar10);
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
  pGStack_dc = (GameApp *)func_0x00e899f0();
  cVar3 = cRam0141d790;
  uStack_34 = 0x1593f9;
  ppiStack_a4 = &piStack_38;
  puStack_9c = auStack_f0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125a2fc;
  puStack_a0 = &UNK_0015994f;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar3 == '\0') {
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    pSStack_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStack_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,(void *)0x0)
  ;
  pSStack_c0 = (System_String *)0xffffffff;
  iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar7 == 0xb) {
    pSStack_c0 = (System_String *)0xffffffff;
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStack_c0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStack_c0 = (System_String *)0xffffffff;
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStack_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar9 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e078,(void *)0x0)
  ;
  pSStack_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar9,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStack_c4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStack_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar9 = (System_String *)PTR_DAT_0127e07c;
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar12 = System.String::Concat
                      ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStack_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar12,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStack_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar8 = (void *)0xffffffff;
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar12 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar10 = System.IO.File::Open((void *)0x0,pSVar12,3,(void *)0x0);
  pSStack_c0 = (System_String *)0xffffffff;
  pSVar12 = System.String::Concat((void *)0x0,pSVar6,pSVar9->klass,(void *)0x0);
  pSStack_c0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar12,3,(void *)0x0);
  if (pGStack_dc->userState != (UserState *)0x0) {
    pSStack_c0 = (System_String *)0xffffffff;
    pvVar8 = UserState::GetBytesFromStream
                       (pGStack_dc->userState,(System_IO_Stream *)pSVar10,(void *)0x0);
    if (pGStack_dc->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStack_c0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar6 = (System_String *)0xffffffff;
      pSStack_c0 = (System_String *)0xffffffff;
      pvVar11 = UserState::GetBytesFromStream
                          (pGStack_dc->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStack_dc->userState != (UserState *)0x0) {
        pSStack_c0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStack_dc->userState,pvVar8,pvVar11,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStack_dc->userState != (UserState *)0x0) {
          pSVar9 = (System_String *)0xffffffff;
          pSStack_c0 = (System_String *)0xffffffff;
          pvVar8 = UserState::DecryptBuffer(pGStack_dc->userState,pvVar8,(void *)0x0);
          if (pSVar10 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStack_c0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStack_e4,0xc,pSVar10);
          pSStack_c0 = (System_String *)0xffffffff;
          (*(code *)*puStack_e0)(uStack_e4);
          if (stream != (System_IO_FileStream *)0x0) {
            pSStack_c0 = (System_String *)0xffffffff;
            func_0x00e97d5c(&uStack_e4,0xc,stream);
            pSStack_c0 = (System_String *)0xffffffff;
            (*(code *)*puStack_e0)(uStack_e4);
            pSStack_c0 = (System_String *)0xffffffff;
            pSStack_d8 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
            pSStack_c0 = (System_String *)0xffffffff;
            pSVar6 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStack_d8,pvVar8,(void *)0x0);
            pSStack_c0 = (System_String *)0xffffffff;
            pSStack_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
            pSStack_c0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStack_d4,(System_IO_Stream *)pSStack_d8,(void *)0x0);
            pSStack_c8 = (System_String *)0x0;
            pSStack_c0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            __this_02 = pGStack_dc->userState;
            if (__this_02 == (UserState *)0x0) {
              pSStack_c8 = (System_String *)0x0;
              pSStack_c0 = (System_String *)0x2;
              __this_02 = (UserState *)func_0x00e899f0();
            }
            pSStack_c8 = (System_String *)0x0;
            pSStack_c0 = (System_String *)0x3;
            pSStack_e8 = UserState::LoadData(__this_02,pSStack_d4,(void *)0x0);
            pSStack_c0 = (System_String *)0x4;
            uStack_ec = 0;
            pSStack_c8 = pSStack_e8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar9 = pSStack_e8;
            pvVar8 = (void *)0x0;
            if (pSStack_d4 != (System_IO_BinaryReader *)0x0) {
              pSVar6 = (System_String *)0xffffffff;
              pSStack_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStack_e4,6,pSStack_d4);
              pSStack_c0 = (System_String *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              if (pSStack_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStack_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStack_e4,0xc,pSStack_d8);
              pSStack_c0 = (System_String *)0xffffffff;
              (*(code *)*puStack_e0)(uStack_e4);
              if (pGStack_dc->userState != (UserState *)0x0 && pSVar9 != (System_String *)0x0) {
                pSStack_c0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar9,pGStack_dc->userState->version,(void *)0x0);
                if (!bVar4) {
                  pSStack_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                  pSStack_c0 = (System_String *)0xffffffff;
                  Save(pGStack_dc,method_00);
                  pSStack_c0 = (System_String *)0xffffffff;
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
    pSStack_c0 = pSVar6;
    func_0x00e899f0();
  }
  pSStack_c0 = pvVar8;
  func_0x00e899f0();
LAB_00159a0c:
  pSStack_c0 = pSVar9;
  func_0x00e899f0();
  pSStack_c0 = (System_String *)0xffffffff;
  func_0x0014db34(uStack_ec);
  pSStack_c0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
