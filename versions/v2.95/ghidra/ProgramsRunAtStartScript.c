// ProgramsRunAtStartScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ProgramsRunAtStartScript__DownLoadAdCode (ProgramsRunAtStartScript_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x1995ac

void ProgramsRunAtStartScript::DownLoadAdCode(undefined4 param_1,undefined *param_2)

{
  undefined *puVar1;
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
  short sVar15;
  undefined *puVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined *puVar21;
  undefined4 *unaff_r4;
  int iVar22;
  undefined4 unaff_r11;
  undefined8 uVar23;
  undefined1 auStack_a0 [128];
  
  puVar16 = (undefined *)(uint)bRam0141dce0;
  puVar21 = param_2;
  if (puVar16 == (undefined *)0x0) {
    uVar17 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar17;
    uVar17 = func_0x00e8f1d0(0x3e9);
    *(undefined4 *)PTR_DAT_0127e914 = uVar17;
    uVar17 = func_0x00e8f1d0(0x3ea);
    *(undefined4 *)PTR_DAT_0127e918 = uVar17;
    uVar17 = func_0x00e8f1d0(0x3eb);
    *(undefined4 *)PTR_DAT_0127e91c = uVar17;
    uVar17 = func_0x00e8f1d0(0x407);
    *(undefined4 *)PTR_DAT_0127e98c = uVar17;
    uVar17 = func_0x00e8f1d0(0x408);
    *(undefined4 *)PTR_DAT_0127e990 = uVar17;
    uVar17 = func_0x00e8f1d0(0x409);
    *(undefined4 *)PTR_DAT_0127e994 = uVar17;
    uVar17 = func_0x00e8f1d0(0x40a);
    *(undefined4 *)PTR_DAT_0127e998 = uVar17;
    uVar17 = func_0x00e8f1d0(0x40b);
    *(undefined4 *)PTR_DAT_0127e99c = uVar17;
    uVar17 = func_0x00e8f1d0(0x40c);
    *(undefined4 *)PTR_DAT_0127e9a0 = uVar17;
    uVar17 = func_0x00e8f1d0(0x40d);
    *(undefined4 *)PTR_DAT_0127e9a4 = uVar17;
    uVar17 = func_0x00e8f1d0(0x40e);
    *(undefined4 *)PTR_DAT_0127e9a8 = uVar17;
    uVar17 = func_0x00e8f1d0(0x40f);
    *(undefined4 *)PTR_DAT_0127e9ac = uVar17;
    uVar17 = func_0x00e8f1d0(0x410);
    *(undefined4 *)PTR_DAT_0127e9b0 = uVar17;
    uVar17 = func_0x00e8f1d0(0x411);
    puVar21 = PTR_DAT_0127e9b4;
    *(undefined4 *)PTR_DAT_0127e9b4 = uVar17;
    puVar16 = (undefined *)0x1;
    bRam0141dce0 = 1;
  }
  if (param_2 == (undefined *)0x0) {
LAB_0019dd7a:
    iVar18 = func_0x00e899f0(puVar16,puVar21);
    *(undefined4 *)(iVar18 + 0x80) = 0xffffffff;
    return;
  }
  sVar15 = BytesBuffer::ReadShort(param_2,0);
  if (sVar15 == 0) {
    iVar22 = 0;
    iVar18 = BytesBuffer::ReadByte(param_2,0);
    puVar14 = PTR_DAT_0127e9b0;
    puVar13 = PTR_DAT_0127e9ac;
    puVar12 = PTR_DAT_0127e9a8;
    puVar11 = PTR_DAT_0127e9a4;
    puVar10 = PTR_DAT_0127e9a0;
    puVar9 = PTR_DAT_0127e99c;
    puVar8 = PTR_DAT_0127e998;
    puVar7 = PTR_DAT_0127e994;
    puVar6 = PTR_DAT_0127e990;
    puVar5 = PTR_DAT_0127e98c;
    puVar4 = PTR_DAT_0127e91c;
    puVar3 = PTR_DAT_0127e918;
    puVar2 = PTR_DAT_0127e914;
    puVar1 = PTR_DAT_0127cb14;
    if (iVar18 != 0) {
      do {
        uVar23 = BytesBuffer::ReadStringShortLength(param_2,0);
        iVar20 = (int)uVar23;
        puVar16 = (undefined *)0x0;
        puVar21 = (undefined *)((ulonglong)uVar23 >> 0x20);
        if (iVar20 == 0) goto LAB_0019dd7a;
        iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar2,0);
        if (iVar19 == 0) {
          iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar3,0);
          if (iVar19 == 1) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            iVar20 = GameApp::GetInstance(0,0);
            puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
            puVar21 = puVar16;
            if (iVar20 == 0) goto LAB_0019dd7a;
            GameApp::set_SponsorPayStatus(iVar20,puVar16,0);
            iVar20 = GameApp::GetInstance(0,0);
            puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
            puVar21 = puVar16;
            if (iVar20 == 0) goto LAB_0019dd7a;
            GameApp::set_SponsorPaySize(iVar20,puVar16,0);
          }
          else {
            iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar4,0);
            if (iVar19 == 1) {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              iVar20 = GameApp::GetInstance(0,0);
              puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
              puVar21 = puVar16;
              if (iVar20 == 0) goto LAB_0019dd7a;
              GameApp::set_CharBoostStatus(iVar20,puVar16,0);
              iVar20 = GameApp::GetInstance(0,0);
              puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
              puVar21 = puVar16;
              if (iVar20 == 0) goto LAB_0019dd7a;
              GameApp::set_CharBoostSize(iVar20,puVar16,0);
            }
            else {
              iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar5,0);
              if (iVar19 == 1) {
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                iVar20 = GameApp::GetInstance(0,0);
                puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                puVar21 = puVar16;
                if (iVar20 == 0) goto LAB_0019dd7a;
                GameApp::set_TapJoyStatus(iVar20,puVar16,0);
                iVar20 = GameApp::GetInstance(0,0);
                puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                puVar21 = puVar16;
                if (iVar20 == 0) goto LAB_0019dd7a;
                GameApp::set_TapJoySize(iVar20,puVar16,0);
              }
              else {
                iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar6,0);
                if (iVar19 == 1) {
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar20 = GameApp::GetInstance(0,0);
                  puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                  puVar21 = puVar16;
                  if (iVar20 == 0) goto LAB_0019dd7a;
                  GameApp::set_AdcolonyStatus(iVar20,puVar16,0);
                  iVar20 = GameApp::GetInstance(0,0);
                  puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                  puVar21 = puVar16;
                  if (iVar20 == 0) goto LAB_0019dd7a;
                  GameApp::set_AdcolonySize(iVar20,puVar16,0);
                }
                else {
                  iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar7,0);
                  if (iVar19 == 1) {
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    iVar20 = GameApp::GetInstance(0,0);
                    puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                    puVar21 = puVar16;
                    if (iVar20 == 0) goto LAB_0019dd7a;
                    GameApp::set_RushStatus(iVar20,puVar16,0);
                    iVar20 = GameApp::GetInstance(0,0);
                    puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                    puVar21 = puVar16;
                    if (iVar20 == 0) goto LAB_0019dd7a;
                    GameApp::set_RushSize(iVar20,puVar16,0);
                  }
                  else {
                    iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar8,0);
                    if (iVar19 == 1) {
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar20 = GameApp::GetInstance(0,0);
                      puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                      puVar21 = puVar16;
                      if (iVar20 == 0) goto LAB_0019dd7a;
                      GameApp::set_MovieStatus(iVar20,puVar16,0);
                      iVar20 = GameApp::GetInstance(0,0);
                      puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                      puVar21 = puVar16;
                      if (iVar20 == 0) goto LAB_0019dd7a;
                      GameApp::set_MovieSize(iVar20,puVar16,0);
                    }
                    else {
                      iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar9,0);
                      if (iVar19 == 1) {
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        iVar20 = GameApp::GetInstance(0,0);
                        puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                        puVar21 = puVar16;
                        if (iVar20 == 0) goto LAB_0019dd7a;
                        GameApp::set_COAStatus(iVar20,puVar16,0);
                        iVar20 = GameApp::GetInstance(0,0);
                        puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                        puVar21 = puVar16;
                        if (iVar20 == 0) goto LAB_0019dd7a;
                        GameApp::set_COASize(iVar20,puVar16,0);
                      }
                      else {
                        iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar10,0);
                        if (iVar19 == 1) {
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          iVar20 = GameApp::GetInstance(0,0);
                          puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                          puVar21 = puVar16;
                          if (iVar20 == 0) goto LAB_0019dd7a;
                          GameApp::set_AppLovinStatus(iVar20,puVar16,0);
                          iVar20 = GameApp::GetInstance(0,0);
                          puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                          puVar21 = puVar16;
                          if (iVar20 == 0) goto LAB_0019dd7a;
                          GameApp::set_AppLovinSize(iVar20,puVar16,0);
                        }
                        else {
                          iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar11,0);
                          if (iVar19 == 1) {
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            iVar20 = GameApp::GetInstance(0,0);
                            puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                            puVar21 = puVar16;
                            if (iVar20 == 0) goto LAB_0019dd7a;
                            GameApp::set_BHStatus(iVar20,puVar16,0);
                            iVar20 = GameApp::GetInstance(0,0);
                            puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                            puVar21 = puVar16;
                            if (iVar20 == 0) goto LAB_0019dd7a;
                            GameApp::set_BHSize(iVar20,puVar16,0);
                          }
                          else {
                            iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar12,0);
                            if (iVar19 == 1) {
                              BytesBuffer::ReadByte(param_2,0);
                              BytesBuffer::ReadByte(param_2,0);
                            }
                            else {
                              iVar19 = System.String::Equals(iVar20,*(undefined4 *)puVar13,0);
                              if (iVar19 == 1) {
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                iVar20 = GameApp::GetInstance(0,0);
                                puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                                puVar21 = puVar16;
                                if (iVar20 == 0) goto LAB_0019dd7a;
                                GameApp::set_NativeXStatus(iVar20,puVar16,0);
                                iVar20 = GameApp::GetInstance(0,0);
                                puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                                puVar21 = puVar16;
                                if (iVar20 == 0) goto LAB_0019dd7a;
                                GameApp::set_NativeXSize(iVar20,puVar16,0);
                              }
                              else {
                                iVar20 = System.String::Equals(iVar20,*(undefined4 *)puVar14,0);
                                if (iVar20 == 1) {
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  iVar20 = GameApp::GetInstance(0,0);
                                  puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                                  puVar21 = puVar16;
                                  if (iVar20 == 0) goto LAB_0019dd7a;
                                  GameApp::set_SWF2Status(iVar20,puVar16,0);
                                  iVar20 = GameApp::GetInstance(0,0);
                                  puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
                                  puVar21 = puVar16;
                                  if (iVar20 == 0) goto LAB_0019dd7a;
                                  GameApp::set_SWF2Size(iVar20,puVar16,0);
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
        else {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          iVar20 = GameApp::GetInstance(0,0);
          puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
          puVar21 = puVar16;
          if (iVar20 == 0) goto LAB_0019dd7a;
          GameApp::set_FlurryStatus(iVar20,puVar16,0);
          iVar20 = GameApp::GetInstance(0,0);
          puVar16 = (undefined *)BytesBuffer::ReadByte(param_2,0);
          puVar21 = puVar16;
          if (iVar20 == 0) goto LAB_0019dd7a;
          GameApp::set_FlurrySize(iVar20,puVar16,0);
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < iVar18);
    }
  }
  iVar18 = *(int *)PTR_DAT_0127e9b4;
  if (cRam01424638 == '\0') {
    uVar17 = func_0x00e8f1d0(0x7c5,iVar18,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar17;
    cRam01424638 = '\x01';
  }
  if (iVar18 == 0) {
    uVar17 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(auStack_a0 + 0x88,3,iVar18);
    uVar17 = (*(code *)*unaff_r4)(unaff_r11);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar17,0);
  return;
}



// void ProgramsRunAtStartScript___ctor (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x199ddc

void ProgramsRunAtStartScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dcd4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2df);
    *(undefined4 *)PTR_DAT_0127e798 = uVar1;
    uVar1 = func_0x00e8e864(0x800001b5);
    *(undefined4 *)PTR_DAT_0127e794 = uVar1;
    cRam0141dcd4 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e798);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127e794);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// System_Collections_IEnumerator_o* ProgramsRunAtStartScript__Start (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x199e5c

void ProgramsRunAtStartScript::Start(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  
  if (cRam0141dcd8 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127e8ac;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x2e0);
    *(undefined4 *)PTR_DAT_0127e8ac = uVar3;
    cRam0141dcd8 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  uVar3 = System.Object::_ctor(iVar4,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x88) = param_1;
    return;
  }
  iVar4 = func_0x00e899f0(uVar3);
  if (cRam0141dcdc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2c8);
    *(undefined4 *)PTR_DAT_0127e1dc = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar3;
    uVar3 = func_0x00e8f1d0(0x403);
    *(undefined4 *)PTR_DAT_0127e97c = uVar3;
    uVar3 = func_0x00e8f1d0(0x382);
    *(undefined4 *)PTR_DAT_0127e614 = uVar3;
    uVar3 = func_0x00e8f1d0(0x404);
    *(undefined4 *)PTR_DAT_0127e980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x405);
    *(undefined4 *)PTR_DAT_0127e984 = uVar3;
    uVar3 = func_0x00e8f1d0(0x406);
    cRam0141dcdc = '\x01';
    *(undefined4 *)PTR_DAT_0127e988 = uVar3;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (*(char *)(iVar4 + 0x10) != '\0') {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = GameApp::GetInstance(0,0);
  if (iVar5 == 0) goto LAB_0019e384;
  iVar5 = GameApp::get_LogoFirstPop(iVar5,0);
  if (iVar5 != 1) {
    return;
  }
  iVar5 = UnityEngine.NotificationServices::get_deviceToken(0,0);
  if (iVar5 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar5 = System.BitConverter::ToString(0,iVar5,0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar5 == 0) goto LAB_0019e384;
  puVar6 = (undefined4 *)
           System.String::Replace
                     (iVar5,*(undefined4 *)PTR_DAT_0127e978,**(undefined4 **)(*(int *)puVar1 + 0x50)
                      ,0);
  puVar7 = (undefined4 *)UnityEngine.WWW::EscapeURL(0,*(undefined4 *)PTR_DAT_0127e97c,0);
  puVar14 = *(undefined4 **)PTR_DAT_0127e614;
  puVar8 = (undefined4 *)UnityEngine.iPhoneSettings::get_uniqueIdentifier(0,0);
  uVar3 = UnityEngine.iPhoneSettings::get_name(0,0);
  puVar9 = (undefined4 *)UnityEngine.WWW::EscapeURL(0,uVar3,0);
  uVar3 = UnityEngine.iPhoneSettings::get_model(0,0);
  puVar10 = (undefined4 *)UnityEngine.WWW::EscapeURL(0,uVar3,0);
  puVar11 = (undefined4 *)UnityEngine.iPhoneSettings::get_systemVersion(0,0);
  uVar3 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar3);
  piVar12 = (int *)func_0x00e860a0(uVar3,0xb);
  if (piVar12 == (int *)0x0) goto LAB_0019e384;
  if (piVar12[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127e984;
  if (*(undefined4 **)PTR_DAT_0127e984 == (undefined4 *)0x0) {
    iVar5 = 0;
LAB_0019e152:
    piVar12[4] = iVar5;
    if ((uint)piVar12[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar7 == (undefined4 *)0x0) ||
       (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar7), iVar5 != 0)) {
      piVar12[5] = (int)puVar7;
      if ((uint)piVar12[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar14 == (undefined4 *)0x0) ||
         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar14), iVar5 != 0)) {
        piVar12[6] = (int)puVar14;
        if ((uint)piVar12[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar8 == (undefined4 *)0x0) ||
           (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar8), iVar5 != 0)) {
          piVar12[7] = (int)puVar8;
          if ((uint)piVar12[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar6 == (undefined4 *)0x0) ||
             (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar6), iVar5 != 0)) {
            piVar12[8] = (int)puVar6;
            if ((uint)piVar12[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar9 == (undefined4 *)0x0) ||
               (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar9), iVar5 != 0)) {
              piVar12[9] = (int)puVar9;
              if ((uint)piVar12[3] < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar10 == (undefined4 *)0x0) ||
                 (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar10), iVar5 != 0)) {
                piVar12[10] = (int)puVar10;
                if ((uint)piVar12[3] < 8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar11 == (undefined4 *)0x0) ||
                   (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),*puVar11), iVar5 != 0))
                {
                  piVar12[0xb] = (int)puVar11;
                  if ((uint)piVar12[3] < 9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar1 = PTR_DAT_0127e988;
                  if (*(undefined4 **)PTR_DAT_0127e988 == (undefined4 *)0x0) {
                    iVar5 = 0;
                  }
                  else {
                    iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),
                                            **(undefined4 **)PTR_DAT_0127e988);
                    if (iVar5 != 1) goto LAB_0019e37c;
                    iVar5 = *(int *)puVar1;
                  }
                  piVar12[0xc] = iVar5;
                  if ((uint)piVar12[3] < 10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar5 = 0;
                  }
                  else {
                    iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),**(undefined4 **)puVar1
                                           );
                    if (iVar5 != 1) goto LAB_0019e37c;
                    iVar5 = *(int *)puVar1;
                  }
                  piVar12[0xd] = iVar5;
                  if ((uint)piVar12[3] < 0xb) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar5 = 0;
                  }
                  else {
                    iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),**(undefined4 **)puVar1
                                           );
                    if (iVar5 != 1) goto LAB_0019e37c;
                    iVar5 = *(int *)puVar1;
                  }
                  piVar12[0xe] = iVar5;
                  uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127e980,piVar12,0);
                  UnityEngine.Debug::Log(0,uVar3,0);
                  uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
                  UnityEngine.WWW::_ctor(uVar13,uVar3,0);
                  *(undefined1 *)(iVar4 + 0x10) = 1;
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 != 0) {
                    *(undefined1 *)(iVar4 + 0x48) = 0;
                    return;
                  }
                  func_0x00e899f0();
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar5 = func_0x00e87760(*(undefined4 *)(*piVar12 + 0x18),**(undefined4 **)PTR_DAT_0127e984);
    if (iVar5 == 1) {
      iVar5 = *(int *)puVar1;
      goto LAB_0019e152;
    }
  }
LAB_0019e37c:
  func_0x00e89c8c();
  func_0x00199dc4();
LAB_0019e384:
  uVar15 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
  iVar4 = (int)uVar15;
  if (cRam0141dce4 == '\0') {
    uVar13 = func_0x00e8e7f8(0x2e1);
    *(undefined4 *)PTR_DAT_0127e818 = uVar13;
    uVar13 = func_0x00e8e7f8(0x2e2);
    *(undefined4 *)PTR_DAT_0127e864 = uVar13;
    cRam0141dce4 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x28) = 0xf;
  System.Object::_ctor(iVar4,0);
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e818);
  Receiver::_ctor(uVar13,uVar3);
  *(undefined4 *)(iVar4 + 0x20) = uVar13;
  uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e864);
  Sender::_ctor(uVar13,uVar3);
  *(undefined4 *)(iVar4 + 0x24) = uVar13;
  return;
}



// void ProgramsRunAtStartScript__Update (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x199eb8

void ProgramsRunAtStartScript::Update(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  
  if (cRam0141dcdc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2c8);
    *(undefined4 *)PTR_DAT_0127e1dc = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar3;
    uVar3 = func_0x00e8f1d0(0x403);
    *(undefined4 *)PTR_DAT_0127e97c = uVar3;
    uVar3 = func_0x00e8f1d0(0x382);
    *(undefined4 *)PTR_DAT_0127e614 = uVar3;
    uVar3 = func_0x00e8f1d0(0x404);
    *(undefined4 *)PTR_DAT_0127e980 = uVar3;
    uVar3 = func_0x00e8f1d0(0x405);
    *(undefined4 *)PTR_DAT_0127e984 = uVar3;
    uVar3 = func_0x00e8f1d0(0x406);
    cRam0141dcdc = '\x01';
    *(undefined4 *)PTR_DAT_0127e988 = uVar3;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (*(char *)(param_1 + 0x10) != '\0') {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = GameApp::GetInstance(0,0);
  if (iVar4 == 0) goto LAB_0019e384;
  iVar4 = GameApp::get_LogoFirstPop(iVar4,0);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = UnityEngine.NotificationServices::get_deviceToken(0,0);
  if (iVar4 == 0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar4 = System.BitConverter::ToString(0,iVar4,0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (iVar4 == 0) goto LAB_0019e384;
  puVar5 = (undefined4 *)
           System.String::Replace
                     (iVar4,*(undefined4 *)PTR_DAT_0127e978,**(undefined4 **)(*(int *)puVar1 + 0x50)
                      ,0);
  puVar6 = (undefined4 *)UnityEngine.WWW::EscapeURL(0,*(undefined4 *)PTR_DAT_0127e97c,0);
  puVar13 = *(undefined4 **)PTR_DAT_0127e614;
  puVar7 = (undefined4 *)UnityEngine.iPhoneSettings::get_uniqueIdentifier(0,0);
  uVar3 = UnityEngine.iPhoneSettings::get_name(0,0);
  puVar8 = (undefined4 *)UnityEngine.WWW::EscapeURL(0,uVar3,0);
  uVar3 = UnityEngine.iPhoneSettings::get_model(0,0);
  puVar9 = (undefined4 *)UnityEngine.WWW::EscapeURL(0,uVar3,0);
  puVar10 = (undefined4 *)UnityEngine.iPhoneSettings::get_systemVersion(0,0);
  uVar3 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar3);
  piVar11 = (int *)func_0x00e860a0(uVar3,0xb);
  if (piVar11 == (int *)0x0) goto LAB_0019e384;
  if (piVar11[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127e984;
  if (*(undefined4 **)PTR_DAT_0127e984 == (undefined4 *)0x0) {
    iVar4 = 0;
LAB_0019e152:
    piVar11[4] = iVar4;
    if ((uint)piVar11[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar6 == (undefined4 *)0x0) ||
       (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar6), iVar4 != 0)) {
      piVar11[5] = (int)puVar6;
      if ((uint)piVar11[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar13 == (undefined4 *)0x0) ||
         (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar13), iVar4 != 0)) {
        piVar11[6] = (int)puVar13;
        if ((uint)piVar11[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar7 == (undefined4 *)0x0) ||
           (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar7), iVar4 != 0)) {
          piVar11[7] = (int)puVar7;
          if ((uint)piVar11[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar5 == (undefined4 *)0x0) ||
             (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar5), iVar4 != 0)) {
            piVar11[8] = (int)puVar5;
            if ((uint)piVar11[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((puVar8 == (undefined4 *)0x0) ||
               (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar8), iVar4 != 0)) {
              piVar11[9] = (int)puVar8;
              if ((uint)piVar11[3] < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((puVar9 == (undefined4 *)0x0) ||
                 (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar9), iVar4 != 0)) {
                piVar11[10] = (int)puVar9;
                if ((uint)piVar11[3] < 8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((puVar10 == (undefined4 *)0x0) ||
                   (iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),*puVar10), iVar4 != 0))
                {
                  piVar11[0xb] = (int)puVar10;
                  if ((uint)piVar11[3] < 9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar1 = PTR_DAT_0127e988;
                  if (*(undefined4 **)PTR_DAT_0127e988 == (undefined4 *)0x0) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),
                                            **(undefined4 **)PTR_DAT_0127e988);
                    if (iVar4 != 1) goto LAB_0019e37c;
                    iVar4 = *(int *)puVar1;
                  }
                  piVar11[0xc] = iVar4;
                  if ((uint)piVar11[3] < 10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),**(undefined4 **)puVar1
                                           );
                    if (iVar4 != 1) goto LAB_0019e37c;
                    iVar4 = *(int *)puVar1;
                  }
                  piVar11[0xd] = iVar4;
                  if ((uint)piVar11[3] < 0xb) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),**(undefined4 **)puVar1
                                           );
                    if (iVar4 != 1) goto LAB_0019e37c;
                    iVar4 = *(int *)puVar1;
                  }
                  piVar11[0xe] = iVar4;
                  uVar3 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127e980,piVar11,0);
                  UnityEngine.Debug::Log(0,uVar3,0);
                  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
                  UnityEngine.WWW::_ctor(uVar12,uVar3,0);
                  *(undefined1 *)(param_1 + 0x10) = 1;
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  iVar4 = GameApp::GetInstance(0,0);
                  if (iVar4 != 0) {
                    *(undefined1 *)(iVar4 + 0x48) = 0;
                    return;
                  }
                  func_0x00e899f0();
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar4 = func_0x00e87760(*(undefined4 *)(*piVar11 + 0x18),**(undefined4 **)PTR_DAT_0127e984);
    if (iVar4 == 1) {
      iVar4 = *(int *)puVar1;
      goto LAB_0019e152;
    }
  }
LAB_0019e37c:
  func_0x00e89c8c();
  func_0x00199dc4();
LAB_0019e384:
  uVar14 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  iVar4 = (int)uVar14;
  if (cRam0141dce4 == '\0') {
    uVar12 = func_0x00e8e7f8(0x2e1);
    *(undefined4 *)PTR_DAT_0127e818 = uVar12;
    uVar12 = func_0x00e8e7f8(0x2e2);
    *(undefined4 *)PTR_DAT_0127e864 = uVar12;
    cRam0141dce4 = '\x01';
  }
  *(undefined4 *)(iVar4 + 0x28) = 0xf;
  System.Object::_ctor(iVar4,0);
  *(undefined4 *)(iVar4 + 0x1c) = uVar3;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e818);
  Receiver::_ctor(uVar12,uVar3);
  *(undefined4 *)(iVar4 + 0x20) = uVar12;
  uVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e864);
  Sender::_ctor(uVar12,uVar3);
  *(undefined4 *)(iVar4 + 0x24) = uVar12;
  return;
}



