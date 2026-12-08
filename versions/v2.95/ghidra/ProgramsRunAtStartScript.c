// ProgramsRunAtStartScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// void ProgramsRunAtStartScript___ctor (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x199ddc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript::_ctor(ProgramsRunAtStartScript *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141dcd4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x2df);
    *(undefined4 *)PTR_DAT_0127e798 = uVar1;
    uVar1 = func_0x00e8e864(0x800001b5);
    method = PTR_DAT_0127e794;
    *(undefined4 *)PTR_DAT_0127e794 = uVar1;
    cRam0141dcd4 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e798,method);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127e794);
  __this->adCodeDic = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// System_Collections_IEnumerator_o* ProgramsRunAtStartScript__Start (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x199e5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ProgramsRunAtStartScript::Start(ProgramsRunAtStartScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  GameApp *pGVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  System_String *pSVar10;
  System_String *pSVar11;
  System_String *pSVar12;
  System_String *pSVar13;
  int *args;
  int iVar14;
  UnityEngine_WWW *__this_00;
  Receiver *__this_01;
  Sender *__this_02;
  void *extraout_r0;
  NetworkManager *networkMgr;
  void *method_00;
  void *method_01;
  undefined4 *puVar15;
  undefined8 uVar16;
  
  if (cRam0141dcd8 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e8ac;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x2e0);
    *(undefined4 *)PTR_DAT_0127e8ac = uVar4;
    method = (void *)0x1;
    cRam0141dcd8 = '\x01';
  }
  pvVar5 = (void *)func_0x00e919f4(uVar4,method);
  System.Object::_ctor(pvVar5,(void *)0x0);
  if (pvVar5 != (void *)0x0) {
    *(ProgramsRunAtStartScript **)((int)pvVar5 + 0x88) = __this;
    return pvVar5;
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141dcdc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2c8);
    *(undefined4 *)PTR_DAT_0127e1dc = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar4;
    uVar4 = func_0x00e8f1d0(0x403);
    *(undefined4 *)PTR_DAT_0127e97c = uVar4;
    uVar4 = func_0x00e8f1d0(0x382);
    *(undefined4 *)PTR_DAT_0127e614 = uVar4;
    uVar4 = func_0x00e8f1d0(0x404);
    *(undefined4 *)PTR_DAT_0127e980 = uVar4;
    uVar4 = func_0x00e8f1d0(0x405);
    *(undefined4 *)PTR_DAT_0127e984 = uVar4;
    uVar4 = func_0x00e8f1d0(0x406);
    cRam0141dcdc = '\x01';
    *(undefined4 *)PTR_DAT_0127e988 = uVar4;
  }
  puVar2 = PTR_DAT_0127cb14;
  if ((void *)(uint)*(byte *)(iVar6 + 0x10) != (void *)0x0) {
    return (void *)(uint)*(byte *)(iVar6 + 0x10);
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 == (GameApp *)0x0) goto LAB_0019e384;
  bVar3 = GameApp::get_LogoFirstPop(pGVar7,(void *)0x0);
  if ((void *)(uint)bVar3 != (void *)0x1) {
    return (void *)(uint)bVar3;
  }
  pvVar5 = UnityEngine.NotificationServices::get_deviceToken((void *)0x0,(void *)0x0);
  if (pvVar5 == (void *)0x0) {
    return (void *)0x0;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = System.BitConverter::ToString((void *)0x0,pvVar5,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pSVar8 == (System_String *)0x0) goto LAB_0019e384;
  pSVar8 = System.String::Replace
                     (pSVar8,*(System_String **)PTR_DAT_0127e978,
                      (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
  pSVar9 = UnityEngine.WWW::EscapeURL((void *)0x0,*(System_String **)PTR_DAT_0127e97c,(void *)0x0);
  puVar15 = *(undefined4 **)PTR_DAT_0127e614;
  pSVar10 = UnityEngine.iPhoneSettings::get_uniqueIdentifier((void *)0x0,(void *)0x0);
  pSVar11 = UnityEngine.iPhoneSettings::get_name((void *)0x0,(void *)0x0);
  pSVar11 = UnityEngine.WWW::EscapeURL((void *)0x0,pSVar11,(void *)0x0);
  pSVar12 = UnityEngine.iPhoneSettings::get_model((void *)0x0,(void *)0x0);
  pSVar12 = UnityEngine.WWW::EscapeURL((void *)0x0,pSVar12,(void *)0x0);
  pSVar13 = UnityEngine.iPhoneSettings::get_systemVersion((void *)0x0,(void *)0x0);
  uVar4 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar4);
  args = (int *)func_0x00e860a0(uVar4,0xb);
  if (args == (int *)0x0) goto LAB_0019e384;
  if (args[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127e984;
  if (*(undefined4 **)PTR_DAT_0127e984 == (undefined4 *)0x0) {
    iVar14 = 0;
LAB_0019e152:
    args[4] = iVar14;
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar9 == (System_String *)0x0) ||
       (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar9->klass), iVar14 != 0)) {
      args[5] = (int)pSVar9;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar15 == (undefined4 *)0x0) ||
         (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar15), iVar14 != 0)) {
        args[6] = (int)puVar15;
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((pSVar10 == (System_String *)0x0) ||
           (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar10->klass), iVar14 != 0)) {
          args[7] = (int)pSVar10;
          if ((uint)args[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pSVar8 == (System_String *)0x0) ||
             (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar8->klass), iVar14 != 0)) {
            args[8] = (int)pSVar8;
            if ((uint)args[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pSVar11 == (System_String *)0x0) ||
               (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar11->klass), iVar14 != 0)
               ) {
              args[9] = (int)pSVar11;
              if ((uint)args[3] < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pSVar12 == (System_String *)0x0) ||
                 (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar12->klass),
                 iVar14 != 0)) {
                args[10] = (int)pSVar12;
                if ((uint)args[3] < 8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((pSVar13 == (System_String *)0x0) ||
                   (iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar13->klass),
                   iVar14 != 0)) {
                  args[0xb] = (int)pSVar13;
                  if ((uint)args[3] < 9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar1 = PTR_DAT_0127e988;
                  if (*(undefined4 **)PTR_DAT_0127e988 == (undefined4 *)0x0) {
                    iVar14 = 0;
                  }
                  else {
                    iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                             **(undefined4 **)PTR_DAT_0127e988);
                    if (iVar14 != 1) goto LAB_0019e37c;
                    iVar14 = *(int *)puVar1;
                  }
                  args[0xc] = iVar14;
                  if ((uint)args[3] < 10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar14 = 0;
                  }
                  else {
                    iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)puVar1);
                    if (iVar14 != 1) goto LAB_0019e37c;
                    iVar14 = *(int *)puVar1;
                  }
                  args[0xd] = iVar14;
                  if ((uint)args[3] < 0xb) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar14 = 0;
                  }
                  else {
                    iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)puVar1);
                    if (iVar14 != 1) goto LAB_0019e37c;
                    iVar14 = *(int *)puVar1;
                  }
                  args[0xe] = iVar14;
                  pSVar8 = System.String::Format
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127e980,args,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                  __this_00 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
                  UnityEngine.WWW::_ctor(__this_00,pSVar8,(void *)0x0);
                  *(undefined1 *)(iVar6 + 0x10) = 1;
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar7 != (GameApp *)0x0) {
                    pGVar7-><LogoFirstPop>k__BackingField = false;
                    return pGVar7;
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
    iVar14 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127e984);
    if (iVar14 == 1) {
      iVar14 = *(int *)puVar1;
      goto LAB_0019e152;
    }
  }
LAB_0019e37c:
  func_0x00e89c8c();
  func_0x00199dc4();
LAB_0019e384:
  uVar16 = func_0x00e899f0();
  networkMgr = (NetworkManager *)((ulonglong)uVar16 >> 0x20);
  pvVar5 = (void *)uVar16;
  if (cRam0141dce4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2e1);
    *(undefined4 *)PTR_DAT_0127e818 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2e2);
    *(undefined4 *)PTR_DAT_0127e864 = uVar4;
    cRam0141dce4 = '\x01';
  }
  *(undefined4 *)((int)pvVar5 + 0x28) = 0xf;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(NetworkManager **)((int)pvVar5 + 0x1c) = networkMgr;
  __this_01 = (Receiver *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e818);
  Receiver::_ctor(__this_01,networkMgr,method_00);
  *(Receiver **)((int)pvVar5 + 0x20) = __this_01;
  __this_02 = (Sender *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e864);
  Sender::_ctor(__this_02,networkMgr,method_01);
  *(Sender **)((int)pvVar5 + 0x24) = __this_02;
  return extraout_r0;
}



// void ProgramsRunAtStartScript__Update (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x199eb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript::Update(ProgramsRunAtStartScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  void *pvVar6;
  System_String *pSVar7;
  System_String *pSVar8;
  System_String *pSVar9;
  System_String *pSVar10;
  System_String *pSVar11;
  System_String *pSVar12;
  int *args;
  int iVar13;
  UnityEngine_WWW *__this_00;
  Receiver *__this_01;
  Sender *__this_02;
  NetworkManager *networkMgr;
  void *method_00;
  void *method_01;
  undefined4 *puVar14;
  undefined8 uVar15;
  
  if (cRam0141dcdc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2c8);
    *(undefined4 *)PTR_DAT_0127e1dc = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x78);
    *(undefined4 *)PTR_DAT_0127c8a0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x402);
    *(undefined4 *)PTR_DAT_0127e978 = uVar4;
    uVar4 = func_0x00e8f1d0(0x403);
    *(undefined4 *)PTR_DAT_0127e97c = uVar4;
    uVar4 = func_0x00e8f1d0(0x382);
    *(undefined4 *)PTR_DAT_0127e614 = uVar4;
    uVar4 = func_0x00e8f1d0(0x404);
    *(undefined4 *)PTR_DAT_0127e980 = uVar4;
    uVar4 = func_0x00e8f1d0(0x405);
    *(undefined4 *)PTR_DAT_0127e984 = uVar4;
    uVar4 = func_0x00e8f1d0(0x406);
    cRam0141dcdc = '\x01';
    *(undefined4 *)PTR_DAT_0127e988 = uVar4;
  }
  puVar2 = PTR_DAT_0127cb14;
  if (__this->tokenSent != false) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 == (GameApp *)0x0) goto LAB_0019e384;
  bVar3 = GameApp::get_LogoFirstPop(pGVar5,(void *)0x0);
  if (!bVar3) {
    return;
  }
  pvVar6 = UnityEngine.NotificationServices::get_deviceToken((void *)0x0,(void *)0x0);
  if (pvVar6 == (void *)0x0) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127e1dc + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e1dc + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar7 = System.BitConverter::ToString((void *)0x0,pvVar6,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (pSVar7 == (System_String *)0x0) goto LAB_0019e384;
  pSVar7 = System.String::Replace
                     (pSVar7,*(System_String **)PTR_DAT_0127e978,
                      (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),(void *)0x0);
  pSVar8 = UnityEngine.WWW::EscapeURL((void *)0x0,*(System_String **)PTR_DAT_0127e97c,(void *)0x0);
  puVar14 = *(undefined4 **)PTR_DAT_0127e614;
  pSVar9 = UnityEngine.iPhoneSettings::get_uniqueIdentifier((void *)0x0,(void *)0x0);
  pSVar10 = UnityEngine.iPhoneSettings::get_name((void *)0x0,(void *)0x0);
  pSVar10 = UnityEngine.WWW::EscapeURL((void *)0x0,pSVar10,(void *)0x0);
  pSVar11 = UnityEngine.iPhoneSettings::get_model((void *)0x0,(void *)0x0);
  pSVar11 = UnityEngine.WWW::EscapeURL((void *)0x0,pSVar11,(void *)0x0);
  pSVar12 = UnityEngine.iPhoneSettings::get_systemVersion((void *)0x0,(void *)0x0);
  uVar4 = *(undefined4 *)PTR_DAT_0127c370;
  func_0x00e87108(uVar4);
  args = (int *)func_0x00e860a0(uVar4,0xb);
  if (args == (int *)0x0) goto LAB_0019e384;
  if (args[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127e984;
  if (*(undefined4 **)PTR_DAT_0127e984 == (undefined4 *)0x0) {
    iVar13 = 0;
LAB_0019e152:
    args[4] = iVar13;
    if ((uint)args[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((pSVar8 == (System_String *)0x0) ||
       (iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar8->klass), iVar13 != 0)) {
      args[5] = (int)pSVar8;
      if ((uint)args[3] < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar14 == (undefined4 *)0x0) ||
         (iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar14), iVar13 != 0)) {
        args[6] = (int)puVar14;
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((pSVar9 == (System_String *)0x0) ||
           (iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar9->klass), iVar13 != 0)) {
          args[7] = (int)pSVar9;
          if ((uint)args[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((pSVar7 == (System_String *)0x0) ||
             (iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar7->klass), iVar13 != 0)) {
            args[8] = (int)pSVar7;
            if ((uint)args[3] < 6) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pSVar10 == (System_String *)0x0) ||
               (iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar10->klass), iVar13 != 0)
               ) {
              args[9] = (int)pSVar10;
              if ((uint)args[3] < 7) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              if ((pSVar11 == (System_String *)0x0) ||
                 (iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar11->klass),
                 iVar13 != 0)) {
                args[10] = (int)pSVar11;
                if ((uint)args[3] < 8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((pSVar12 == (System_String *)0x0) ||
                   (iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),pSVar12->klass),
                   iVar13 != 0)) {
                  args[0xb] = (int)pSVar12;
                  if ((uint)args[3] < 9) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  puVar1 = PTR_DAT_0127e988;
                  if (*(undefined4 **)PTR_DAT_0127e988 == (undefined4 *)0x0) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),
                                             **(undefined4 **)PTR_DAT_0127e988);
                    if (iVar13 != 1) goto LAB_0019e37c;
                    iVar13 = *(int *)puVar1;
                  }
                  args[0xc] = iVar13;
                  if ((uint)args[3] < 10) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)puVar1);
                    if (iVar13 != 1) goto LAB_0019e37c;
                    iVar13 = *(int *)puVar1;
                  }
                  args[0xd] = iVar13;
                  if ((uint)args[3] < 0xb) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if (*(undefined4 **)puVar1 == (undefined4 *)0x0) {
                    iVar13 = 0;
                  }
                  else {
                    iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)puVar1);
                    if (iVar13 != 1) goto LAB_0019e37c;
                    iVar13 = *(int *)puVar1;
                  }
                  args[0xe] = iVar13;
                  pSVar7 = System.String::Format
                                     ((void *)0x0,*(System_String **)PTR_DAT_0127e980,args,
                                      (void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar7,(void *)0x0);
                  __this_00 = (UnityEngine_WWW *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c8a0);
                  UnityEngine.WWW::_ctor(__this_00,pSVar7,(void *)0x0);
                  __this->tokenSent = true;
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar5 != (GameApp *)0x0) {
                    pGVar5-><LogoFirstPop>k__BackingField = false;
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
    iVar13 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127e984);
    if (iVar13 == 1) {
      iVar13 = *(int *)puVar1;
      goto LAB_0019e152;
    }
  }
LAB_0019e37c:
  func_0x00e89c8c();
  func_0x00199dc4();
LAB_0019e384:
  uVar15 = func_0x00e899f0();
  networkMgr = (NetworkManager *)((ulonglong)uVar15 >> 0x20);
  pvVar6 = (void *)uVar15;
  if (cRam0141dce4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2e1);
    *(undefined4 *)PTR_DAT_0127e818 = uVar4;
    uVar4 = func_0x00e8e7f8(0x2e2);
    *(undefined4 *)PTR_DAT_0127e864 = uVar4;
    cRam0141dce4 = '\x01';
  }
  *(undefined4 *)((int)pvVar6 + 0x28) = 0xf;
  System.Object::_ctor(pvVar6,(void *)0x0);
  *(NetworkManager **)((int)pvVar6 + 0x1c) = networkMgr;
  __this_01 = (Receiver *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e818);
  Receiver::_ctor(__this_01,networkMgr,method_00);
  *(Receiver **)((int)pvVar6 + 0x20) = __this_01;
  __this_02 = (Sender *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e864);
  Sender::_ctor(__this_02,networkMgr,method_01);
  *(Sender **)((int)pvVar6 + 0x24) = __this_02;
  return;
}



