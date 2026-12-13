// ProgramsRunAtStartScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ProgramsRunAtStartScript__DownLoadAdCode (ProgramsRunAtStartScript_o* __this, BytesBuffer_o* bb, const MethodInfo* method);
// RVA 0x1995ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript::DownLoadAdCode
               (ProgramsRunAtStartScript *__this,BytesBuffer *bb,void *method)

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
  byte bVar15;
  bool bVar16;
  byte bVar17;
  short sVar18;
  undefined4 uVar19;
  System_String *__this_00;
  GameApp *pGVar20;
  undefined4 *unaff_r4;
  int iVar21;
  undefined4 unaff_r11;
  undefined1 auStack_a0 [128];
  
  if (cRam0141dce0 == '\0') {
    uVar19 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar19;
    uVar19 = func_0x00e8f1d0(0x3e9);
    *(undefined4 *)PTR_DAT_0127e914 = uVar19;
    uVar19 = func_0x00e8f1d0(0x3ea);
    *(undefined4 *)PTR_DAT_0127e918 = uVar19;
    uVar19 = func_0x00e8f1d0(0x3eb);
    *(undefined4 *)PTR_DAT_0127e91c = uVar19;
    uVar19 = func_0x00e8f1d0(0x407);
    *(undefined4 *)PTR_DAT_0127e98c = uVar19;
    uVar19 = func_0x00e8f1d0(0x408);
    *(undefined4 *)PTR_DAT_0127e990 = uVar19;
    uVar19 = func_0x00e8f1d0(0x409);
    *(undefined4 *)PTR_DAT_0127e994 = uVar19;
    uVar19 = func_0x00e8f1d0(0x40a);
    *(undefined4 *)PTR_DAT_0127e998 = uVar19;
    uVar19 = func_0x00e8f1d0(0x40b);
    *(undefined4 *)PTR_DAT_0127e99c = uVar19;
    uVar19 = func_0x00e8f1d0(0x40c);
    *(undefined4 *)PTR_DAT_0127e9a0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x40d);
    *(undefined4 *)PTR_DAT_0127e9a4 = uVar19;
    uVar19 = func_0x00e8f1d0(0x40e);
    *(undefined4 *)PTR_DAT_0127e9a8 = uVar19;
    uVar19 = func_0x00e8f1d0(0x40f);
    *(undefined4 *)PTR_DAT_0127e9ac = uVar19;
    uVar19 = func_0x00e8f1d0(0x410);
    *(undefined4 *)PTR_DAT_0127e9b0 = uVar19;
    uVar19 = func_0x00e8f1d0(0x411);
    *(undefined4 *)PTR_DAT_0127e9b4 = uVar19;
    cRam0141dce0 = '\x01';
  }
  if (bb == (BytesBuffer *)0x0) {
LAB_0019dd7a:
    iVar21 = func_0x00e899f0();
    *(undefined4 *)(iVar21 + 0x80) = 0xffffffff;
    return;
  }
  sVar18 = BytesBuffer::ReadShort(bb,(void *)0x0);
  if (sVar18 == 0) {
    iVar21 = 0;
    bVar15 = BytesBuffer::ReadByte(bb,(void *)0x0);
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
    if (bVar15 != 0) {
      do {
        __this_00 = BytesBuffer::ReadStringShortLength(bb,(void *)0x0);
        if (__this_00 == (System_String *)0x0) goto LAB_0019dd7a;
        bVar16 = System.String::Equals(__this_00,*(System_String **)puVar2,(void *)0x0);
        if (bVar16) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
          if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
          GameApp::set_FlurryStatus(pGVar20,(uint)bVar17,(void *)0x0);
          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
          if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
          GameApp::set_FlurrySize(pGVar20,(uint)bVar17,(void *)0x0);
        }
        else {
          bVar16 = System.String::Equals(__this_00,*(System_String **)puVar3,(void *)0x0);
          if (bVar16) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
            if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
            GameApp::set_SponsorPayStatus(pGVar20,(uint)bVar17,(void *)0x0);
            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
            if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
            GameApp::set_SponsorPaySize(pGVar20,(uint)bVar17,(void *)0x0);
          }
          else {
            bVar16 = System.String::Equals(__this_00,*(System_String **)puVar4,(void *)0x0);
            if (bVar16) {
              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
              if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
              GameApp::set_CharBoostStatus(pGVar20,(uint)bVar17,(void *)0x0);
              pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
              if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
              GameApp::set_CharBoostSize(pGVar20,(uint)bVar17,(void *)0x0);
            }
            else {
              bVar16 = System.String::Equals(__this_00,*(System_String **)puVar5,(void *)0x0);
              if (bVar16) {
                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                GameApp::set_TapJoyStatus(pGVar20,(uint)bVar17,(void *)0x0);
                pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                GameApp::set_TapJoySize(pGVar20,(uint)bVar17,(void *)0x0);
              }
              else {
                bVar16 = System.String::Equals(__this_00,*(System_String **)puVar6,(void *)0x0);
                if (bVar16) {
                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                  if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                  GameApp::set_AdcolonyStatus(pGVar20,(uint)bVar17,(void *)0x0);
                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                  if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                  GameApp::set_AdcolonySize(pGVar20,(uint)bVar17,(void *)0x0);
                }
                else {
                  bVar16 = System.String::Equals(__this_00,*(System_String **)puVar7,(void *)0x0);
                  if (bVar16) {
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                    if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                    GameApp::set_RushStatus(pGVar20,(uint)bVar17,(void *)0x0);
                    pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                    if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                    GameApp::set_RushSize(pGVar20,(uint)bVar17,(void *)0x0);
                  }
                  else {
                    bVar16 = System.String::Equals(__this_00,*(System_String **)puVar8,(void *)0x0);
                    if (bVar16) {
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                      if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                      GameApp::set_MovieStatus(pGVar20,(uint)bVar17,(void *)0x0);
                      pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                      if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                      GameApp::set_MovieSize(pGVar20,(uint)bVar17,(void *)0x0);
                    }
                    else {
                      bVar16 = System.String::Equals
                                         (__this_00,*(System_String **)puVar9,(void *)0x0);
                      if (bVar16) {
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                        if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                        GameApp::set_COAStatus(pGVar20,(uint)bVar17,(void *)0x0);
                        pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                        if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                        GameApp::set_COASize(pGVar20,(uint)bVar17,(void *)0x0);
                      }
                      else {
                        bVar16 = System.String::Equals
                                           (__this_00,*(System_String **)puVar10,(void *)0x0);
                        if (bVar16) {
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                          if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                          GameApp::set_AppLovinStatus(pGVar20,(uint)bVar17,(void *)0x0);
                          pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                          if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                          GameApp::set_AppLovinSize(pGVar20,(uint)bVar17,(void *)0x0);
                        }
                        else {
                          bVar16 = System.String::Equals
                                             (__this_00,*(System_String **)puVar11,(void *)0x0);
                          if (bVar16) {
                            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                            if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                            GameApp::set_BHStatus(pGVar20,(uint)bVar17,(void *)0x0);
                            pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                            if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                            GameApp::set_BHSize(pGVar20,(uint)bVar17,(void *)0x0);
                          }
                          else {
                            bVar16 = System.String::Equals
                                               (__this_00,*(System_String **)puVar12,(void *)0x0);
                            if (bVar16) {
                              BytesBuffer::ReadByte(bb,(void *)0x0);
                              BytesBuffer::ReadByte(bb,(void *)0x0);
                            }
                            else {
                              bVar16 = System.String::Equals
                                                 (__this_00,*(System_String **)puVar13,(void *)0x0);
                              if (bVar16) {
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                                if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                                GameApp::set_NativeXStatus(pGVar20,(uint)bVar17,(void *)0x0);
                                pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                                if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                                GameApp::set_NativeXSize(pGVar20,(uint)bVar17,(void *)0x0);
                              }
                              else {
                                bVar16 = System.String::Equals
                                                   (__this_00,*(System_String **)puVar14,(void *)0x0
                                                   );
                                if (bVar16) {
                                  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                                  if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                                  GameApp::set_SWF2Status(pGVar20,(uint)bVar17,(void *)0x0);
                                  pGVar20 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  bVar17 = BytesBuffer::ReadByte(bb,(void *)0x0);
                                  if (pGVar20 == (GameApp *)0x0) goto LAB_0019dd7a;
                                  GameApp::set_SWF2Size(pGVar20,(uint)bVar17,(void *)0x0);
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
        iVar21 = iVar21 + 1;
      } while (iVar21 < (int)(uint)bVar15);
    }
  }
  iVar21 = *(int *)PTR_DAT_0127e9b4;
  if (cRam01424638 == '\0') {
    uVar19 = func_0x00e8f1d0(0x7c5,iVar21,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar19;
    cRam01424638 = '\x01';
  }
  if (iVar21 == 0) {
    uVar19 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(auStack_a0 + 0x88,3,iVar21);
    uVar19 = (*(code *)*unaff_r4)(unaff_r11);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar19,0);
  return;
}
