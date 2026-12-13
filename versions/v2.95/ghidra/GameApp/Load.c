// GameApp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// uint8_t GameApp__Load (GameApp_o* __this, const MethodInfo* method);
// RVA 0x1553f8

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte GameApp::Load(GameApp *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  System_String *pSVar6;
  int iVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  System_IO_FileStream *stream;
  System_IO_FileStream *stream_00;
  void *md5;
  UserState *__this_00;
  void *method_00;
  int extraout_r2;
  byte bVar10;
  void *original;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  System_String *pSStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  GameApp *pGStack_ac;
  System_IO_MemoryStream *pSStack_a8;
  System_IO_BinaryReader *pSStack_a4;
  System_String *pSStack_98;
  undefined1 auStack_94 [4];
  System_String *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141d790;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2fc;
  puStack_70 = &UNK_0015994f;
  pGStack_ac = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    pSStack_90 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  pSStack_90 = (System_String *)0xffffffff;
  pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStack_90 = (System_String *)0xffffffff;
  pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127c93c,(void *)0x0)
  ;
  pSStack_90 = (System_String *)0xffffffff;
  iVar7 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar7 == 0xb) {
    pSStack_90 = (System_String *)0xffffffff;
    pSVar6 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStack_90 = (System_String *)0xffffffff;
    pSVar6 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStack_90 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStack_90 = (System_String *)0xffffffff;
  pSVar8 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e078,(void *)0x0)
  ;
  pSStack_90 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar8,(void *)0x0);
  if (bVar4) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStack_90 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSVar8 = (System_String *)PTR_DAT_0127e07c;
    pSStack_90 = (System_String *)0xffffffff;
    pSVar9 = System.String::Concat
                       ((void *)0x0,pSVar6,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
    pSStack_90 = (System_String *)0xffffffff;
    bVar4 = System.IO.File::Exists((void *)0x0,pSVar9,(void *)0x0);
    if (bVar4) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        pSStack_90 = (System_String *)0xffffffff;
        func_0x00e97f1c();
      }
      original = (void *)0xffffffff;
      pSStack_90 = (System_String *)0xffffffff;
      pSVar9 = System.String::Concat((void *)0x0,pSVar6,*(System_String **)puVar2,(void *)0x0);
      pSStack_90 = (System_String *)0xffffffff;
      stream = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
      pSStack_90 = (System_String *)0xffffffff;
      pSVar9 = System.String::Concat((void *)0x0,pSVar6,pSVar8->klass,(void *)0x0);
      pSStack_90 = (System_String *)0xffffffff;
      stream_00 = System.IO.File::Open((void *)0x0,pSVar9,3,(void *)0x0);
      if (pGStack_ac->userState != (UserState *)0x0) {
        pSStack_90 = (System_String *)0xffffffff;
        original = UserState::GetBytesFromStream
                             (pGStack_ac->userState,(System_IO_Stream *)stream,(void *)0x0);
        if (pGStack_ac->userState == (UserState *)0x0) {
LAB_001599f6:
          pSStack_90 = (System_String *)0xffffffff;
          func_0x00e899f0();
        }
        else {
          pSVar6 = (System_String *)0xffffffff;
          pSStack_90 = (System_String *)0xffffffff;
          md5 = UserState::GetBytesFromStream
                          (pGStack_ac->userState,(System_IO_Stream *)stream_00,(void *)0x0);
          if (pGStack_ac->userState != (UserState *)0x0) {
            pSStack_90 = (System_String *)0xffffffff;
            bVar4 = UserState::VerifyMD5(pGStack_ac->userState,original,md5,(void *)0x0);
            if (!bVar4) {
              bVar10 = 2;
              goto LAB_0015990c;
            }
            if (pGStack_ac->userState != (UserState *)0x0) {
              pSVar8 = (System_String *)0xffffffff;
              pSStack_90 = (System_String *)0xffffffff;
              original = UserState::DecryptBuffer(pGStack_ac->userState,original,(void *)0x0);
              if (stream == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
              pSStack_90 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStack_b4,0xc,stream);
              pSStack_90 = (System_String *)0xffffffff;
              (*(code *)*puStack_b0)(uStack_b4);
              if (stream_00 != (System_IO_FileStream *)0x0) {
                pSStack_90 = (System_String *)0xffffffff;
                func_0x00e97d5c(&uStack_b4,0xc,stream_00);
                pSStack_90 = (System_String *)0xffffffff;
                (*(code *)*puStack_b0)(uStack_b4);
                pSStack_90 = (System_String *)0xffffffff;
                pSStack_a8 = (System_IO_MemoryStream *)
                             func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
                pSStack_90 = (System_String *)0xffffffff;
                pSVar6 = (System_String *)0x0;
                System.IO.MemoryStream::_ctor(pSStack_a8,original,(void *)0x0);
                pSStack_90 = (System_String *)0xffffffff;
                pSStack_a4 = (System_IO_BinaryReader *)
                             func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680);
                pSStack_90 = (System_String *)0xffffffff;
                System.IO.BinaryReader::_ctor(pSStack_a4,(System_IO_Stream *)pSStack_a8,(void *)0x0)
                ;
                pSStack_98 = (System_String *)0x0;
                pSStack_90 = (System_String *)0x1;
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
                __this_00 = pGStack_ac->userState;
                if (__this_00 == (UserState *)0x0) {
                  pSStack_98 = (System_String *)0x0;
                  pSStack_90 = (System_String *)0x2;
                  __this_00 = (UserState *)func_0x00e899f0();
                }
                pSStack_98 = (System_String *)0x0;
                pSStack_90 = (System_String *)0x3;
                pSStack_b8 = UserState::LoadData(__this_00,pSStack_a4,(void *)0x0);
                pSStack_90 = (System_String *)0x4;
                uStack_bc = 0;
                pSStack_98 = pSStack_b8;
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
                pSVar8 = pSStack_b8;
                original = (void *)0x0;
                if (pSStack_a4 != (System_IO_BinaryReader *)0x0) {
                  pSVar6 = (System_String *)0xffffffff;
                  pSStack_90 = (System_String *)0xffffffff;
                  func_0x00e97d5c(&uStack_b4,6,pSStack_a4);
                  pSStack_90 = (System_String *)0xffffffff;
                  (*(code *)*puStack_b0)(uStack_b4);
                  if (pSStack_a8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
                  pSStack_90 = (System_String *)0xffffffff;
                  func_0x00e97d5c(&uStack_b4,0xc,pSStack_a8);
                  pSStack_90 = (System_String *)0xffffffff;
                  (*(code *)*puStack_b0)(uStack_b4);
                  if (pGStack_ac->userState != (UserState *)0x0 && pSVar8 != (System_String *)0x0) {
                    pSStack_90 = (System_String *)0xffffffff;
                    bVar10 = 0;
                    bVar4 = System.String::Equals(pSVar8,pGStack_ac->userState->version,(void *)0x0)
                    ;
                    if (!bVar4) {
                      bVar10 = 0;
                      pSStack_90 = (System_String *)0xffffffff;
                      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                      pSStack_90 = (System_String *)0xffffffff;
                      Save(pGStack_ac,method_00);
                      pSStack_90 = (System_String *)0xffffffff;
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
        pSStack_90 = pSVar6;
        func_0x00e899f0();
      }
      pSStack_90 = original;
      func_0x00e899f0();
LAB_00159a0c:
      pSStack_90 = pSVar8;
      func_0x00e899f0();
      pSStack_90 = (System_String *)0xffffffff;
      func_0x0014db34(uStack_bc);
      pSStack_90 = (System_String *)0xffffffff;
      __Unwind_SjLj_Resume();
      return (byte)(extraout_r2 << 4);
    }
  }
  bVar10 = 3;
LAB_0015990c:
  __Unwind_SjLj_Unregister(auStack_94);
  return bVar10;
}
