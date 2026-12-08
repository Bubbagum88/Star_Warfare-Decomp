// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MithrilRewardsScript__ChangeValue (MithrilRewardsScript_o* __this, int32_t a, int32_t b, System_Char_array** randomCode, const MethodInfo* method);
// RVA 0x196e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::ChangeValue
               (MithrilRewardsScript *__this,int a,int b,void *randomCode,void *method)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *(int *)randomCode;
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= (uint)a) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar2 = *(int *)randomCode;
      if (iVar2 == 0) goto LAB_0019aeb6;
    }
    uVar1 = *(undefined2 *)(iVar2 + a * 2 + 0x10);
    if (*(uint *)(iVar2 + 0xc) <= (uint)b) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar2 = *(int *)randomCode;
    }
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= (uint)a) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)randomCode;
      }
      *(undefined2 *)(iVar2 + 0x10 + a * 2) = *(undefined2 *)(iVar2 + 0x10 + b * 2);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) <= (uint)b) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *(int *)randomCode;
        }
        *(undefined2 *)(iVar2 + b * 2 + 0x10) = uVar1;
        return;
      }
    }
  }
LAB_0019aeb6:
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x4c) = 0xffffffff;
  return;
}



// void MithrilRewardsScript___ctor (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x196f14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::_ctor(MithrilRewardsScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void MithrilRewardsScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x196f1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141dc9c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2db);
    *(int *)PTR_DAT_0127e7fc = iVar1;
    cRam0141dc9c = '\x01';
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x50) + 4) = 9;
  return;
}



// void MithrilRewardsScript__Start (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x196f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::Start(MithrilRewardsScript *__this,void *method)

{
  if (puRam0141dc50 == (undefined *)0x0) {
    puRam0141dc50 = PTR_FUN_0127e3b0;
  }
  return;
}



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



// void MithrilRewardsScript__ShowDownloadIcon (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x197278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::ShowDownloadIcon(MithrilRewardsScript *__this,void *method)

{
  int iVar1;
  
  if (cRam0141dcb0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2db);
    *(int *)PTR_DAT_0127e7fc = iVar1;
    cRam0141dcb0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  **(undefined1 **)(iVar1 + 0x50) = 1;
  return;
}



// void MithrilRewardsScript__HideDownloadIcon (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x1972e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::HideDownloadIcon(MithrilRewardsScript *__this,void *method)

{
  int iVar1;
  
  if (cRam0141dcb4 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x2db);
    *(int *)PTR_DAT_0127e7fc = iVar1;
    cRam0141dcb4 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127e7fc;
  }
  **(undefined1 **)(iVar1 + 0x50) = 0;
  return;
}



// void MithrilRewardsScript__GetReward (MithrilRewardsScript_o* __this, const MethodInfo* method);
// RVA 0x197348

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::GetReward(MithrilRewardsScript *__this,void *method)

{
  char cVar1;
  bool bVar2;
  GameApp *__this_00;
  undefined4 uVar3;
  HttpRequestThread *__this_01;
  System_Threading_ThreadStart *__this_02;
  System_Threading_Thread *__this_03;
  int iVar4;
  GameApp *pGVar5;
  undefined *method_00;
  void *method_01;
  void *pvVar6;
  undefined8 uVar7;
  
  if (cRam0141dcb8 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar4 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar4;
    cRam0141dcb8 = '\x01';
  }
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar5 != (GameApp *)0x0) {
    pGVar5->httpRequestSent = false;
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar5 != (GameApp *)0x0) {
      method_00 = (undefined *)0x0;
      __this_00 = (GameApp *)(uint)bRam0141d774;
      if (__this_00 == (GameApp *)0x0) {
        uVar3 = func_0x00e8e7f8(0x260);
        *(undefined4 *)PTR_DAT_0127decc = uVar3;
        uVar3 = func_0x00e8e7f8(0x261);
        *(undefined4 *)PTR_DAT_0127df6c = uVar3;
        uVar3 = func_0x00e8e7f8(0x262);
        *(undefined4 *)PTR_DAT_0127df70 = uVar3;
        uVar3 = func_0x00e8e864(0x171);
        method_00 = PTR_DAT_0127dec8;
        *(undefined4 *)PTR_DAT_0127dec8 = uVar3;
        __this_00 = (GameApp *)0x1;
        bRam0141d774 = 1;
      }
      bVar2 = GameApp::IsConnectedToInternet(__this_00,method_00);
      cVar1 = '\0';
      if (bVar2) {
        cVar1 = pGVar5->httpRequestSent;
      }
      if (bVar2 && cVar1 == '\0') {
        __this_01 = (HttpRequestThread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127decc);
        HttpRequestThread::_ctor(__this_01,(void *)0x0);
        pvVar6 = *(void **)PTR_DAT_0127dec8;
        __this_02 = (System_Threading_ThreadStart *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df6c)
        ;
        System.Threading.ThreadStart::_ctor(__this_02,__this_01,pvVar6,(void *)0x0);
        __this_03 = (System_Threading_Thread *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df70);
        System.Threading.Thread::_ctor(__this_03,__this_02,(void *)0x0);
        if (__this_03 == (System_Threading_Thread *)0x0) {
          iVar4 = func_0x00e899f0();
          *(undefined4 *)(iVar4 + 8) = 0;
          return;
        }
        System.Threading.Thread::Start(__this_03,(void *)0x0);
        pGVar5->httpRequestSent = true;
      }
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  if (cRam0141dcbc == '\x01') {
    pvVar6 = *(void **)PTR_DAT_0127eae0;
  }
  else {
    pvVar6 = (void *)func_0x00e8f1d0(0x3e6);
    *(void **)PTR_DAT_0127eae0 = pvVar6;
    cRam0141dcbc = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar6,(void *)0x0);
  pvVar6 = GetIAPValidation((MithrilRewardsScript *)uVar7,
                            (System_String *)((ulonglong)uVar7 >> 0x20),method_01);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)((MithrilRewardsScript *)uVar7,pvVar6);
  return;
}



// void MithrilRewardsScript__StartIAPValidation (MithrilRewardsScript_o* __this, System_String_o* base64, const MethodInfo* method);
// RVA 0x1973c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::StartIAPValidation
               (MithrilRewardsScript *__this,System_String *base64,void *method)

{
  void *pvVar1;
  void *method_00;
  
  if (cRam0141dcbc == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127eae0;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x3e6);
    *(void **)PTR_DAT_0127eae0 = pvVar1;
    cRam0141dcbc = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar1,(void *)0x0);
  pvVar1 = GetIAPValidation(__this,base64,method_00);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(__this,pvVar1);
  return;
}



// System_Collections_IEnumerator_o* MithrilRewardsScript__GetIAPValidation (MithrilRewardsScript_o* __this, System_String_o* base64, const MethodInfo* method);
// RVA 0x197428

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * MithrilRewardsScript::GetIAPValidation
                 (MithrilRewardsScript *__this,System_String *base64,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  System_String *id;
  
  if (cRam0141dcc4 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e8a0;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2dc);
    *(undefined4 *)PTR_DAT_0127e8a0 = uVar2;
    cRam0141dcc4 = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(uVar2);
  System.Object::_ctor(pvVar3,(void *)0x0);
  if (pvVar3 != (void *)0x0) {
    *(System_String **)((int)pvVar3 + 0x20) = base64;
    *(System_String **)((int)pvVar3 + 0x54) = base64;
    *(MithrilRewardsScript **)((int)pvVar3 + 0x58) = __this;
    return pvVar3;
  }
  func_0x00e899f0();
  if (cRam0141dcc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar2;
    cRam0141dcc0 = '\x01';
  }
  iVar4 = Shop::GetIAPName((void *)0x0,id,(void *)0x0);
  puVar1 = PTR_DAT_0127e7fc;
  iVar5 = *(int *)PTR_DAT_0127e7fc;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  pvVar3 = *(void **)(iVar5 + 0x50);
  *(int *)((int)pvVar3 + 4) = iVar4;
  return pvVar3;
}



// void MithrilRewardsScript__SetIAPIdentity (MithrilRewardsScript_o* __this, System_String_o* id, const MethodInfo* method);
// RVA 0x197498

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::SetIAPIdentity
               (MithrilRewardsScript *__this,System_String *id,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141dcc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2db);
    *(undefined4 *)PTR_DAT_0127e7fc = uVar2;
    cRam0141dcc0 = '\x01';
  }
  iVar3 = Shop::GetIAPName((void *)0x0,id,(void *)0x0);
  puVar1 = PTR_DAT_0127e7fc;
  iVar4 = *(int *)PTR_DAT_0127e7fc;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
  }
  *(int *)(*(int *)(iVar4 + 0x50) + 4) = iVar3;
  return;
}



