// NavigationBarUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NavigationBarUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f34e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  Res2DManager *pRVar5;
  void *pvVar6;
  GameApp *pGVar7;
  UserState *pUVar8;
  int iVar9;
  System_String *pSVar10;
  int iVar11;
  undefined *unaff_r6;
  UINumeric *pUVar12;
  UnitUI *ui;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  if (cRam0141e470 == '\0') {
    uVar2 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar2;
    uVar2 = func_0x00e8e7f8(0x38a);
    method = PTR_DAT_0127ee60;
    *(undefined4 *)PTR_DAT_0127ee60 = uVar2;
    cRam0141e470 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar2 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar2,method);
  iVar3 = func_0x00e860a0(uVar2,4);
  if (iVar3 != 0) {
    uVar4 = *(uint *)(iVar3 + 0xc);
    if (uVar4 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined1 *)(iVar3 + 0x11) = 1;
    if (uVar4 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar4 = *(uint *)(iVar3 + 0xc);
    }
    *(undefined1 *)(iVar3 + 0x12) = 2;
    if (uVar4 < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r6 = PTR_DAT_0127ee60;
    *(undefined1 *)(iVar3 + 0x13) = 3;
    **(int **)(*(int *)unaff_r6 + 0x50) = iVar3;
    uVar2 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar2);
    iVar3 = func_0x00e860a0(uVar2,3);
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar3 + 0xc);
      if (uVar4 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x10) = 4;
      if (uVar4 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      *(undefined1 *)(iVar3 + 0x11) = 5;
      if (uVar4 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar3 + 0x12) = 6;
      *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 4) = iVar3;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141e478 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    cRam0141e478 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
  }
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar6 = (void *)0x0;
  if (pRVar5 != (Res2DManager *)0x0) {
    pvVar6 = pRVar5->vUI;
  }
  if (pRVar5 != (Res2DManager *)0x0 && pvVar6 != (void *)0x0) {
    if (*(uint *)((int)pvVar6 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar5->vUI;
    }
    if (pRVar5 != (Res2DManager *)0x0 && unaff_r6 != (undefined *)0x0) {
      if (*(uint *)(unaff_r6 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar11 = *(int *)(iVar3 + 0x68);
      ui = *(UnitUI **)(unaff_r6 + 0x54);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        iVar9 = UserState::GetCash(pUVar8,(void *)0x0);
        if (iVar11 != iVar9) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 == (GameApp *)0x0) ||
             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
          goto LAB_001f795c;
          iStack_38 = UserState::GetCash(pUVar8,(void *)0x0);
          *(int *)(iVar3 + 0x68) = iStack_38;
          pUVar12 = *(UINumeric **)(iVar3 + 100);
          pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_38);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar10 = System.String::Format
                              ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,(void *)0x0);
          if (pUVar12 == (UINumeric *)0x0) goto LAB_001f795c;
          UINumeric::SetNumeric(pUVar12,ui,0,pSVar10,(void *)0x0);
        }
        iVar11 = *(int *)(iVar3 + 0x6c);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iVar9 = UserState::get_Enegy(pUVar8,(void *)0x0);
          if (iVar11 != iVar9) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 == (GameApp *)0x0) ||
               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 == (UserState *)0x0))
            goto LAB_001f795c;
            iStack_3c = UserState::get_Enegy(pUVar8,(void *)0x0);
            *(int *)(iVar3 + 0x6c) = iStack_3c;
            pUVar12 = *(UINumeric **)(iVar3 + 0x5c);
            pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_3c);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,(void *)0x0)
            ;
            if (pUVar12 == (UINumeric *)0x0) goto LAB_001f795c;
            UINumeric::SetNumeric(pUVar12,ui,0,pSVar10,(void *)0x0);
          }
          iVar11 = *(int *)(iVar3 + 0x70);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 != (GameApp *)0x0) &&
             (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
            iVar9 = UserState::GetMithril(pUVar8,(void *)0x0);
            if (iVar11 == iVar9) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar7 != (GameApp *)0x0) &&
               (pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar8 != (UserState *)0x0)) {
              iStack_40 = UserState::GetMithril(pUVar8,(void *)0x0);
              *(int *)(iVar3 + 0x70) = iStack_40;
              pUVar12 = *(UINumeric **)(iVar3 + 0x60);
              pvVar6 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_40);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar10 = System.String::Format
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar6,
                                   (void *)0x0);
              if (pUVar12 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar12,ui,0,pSVar10,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001f795c:
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 0x44);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar3 + 0x21) = 0;
  return;
}
