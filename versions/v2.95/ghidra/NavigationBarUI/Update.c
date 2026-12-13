// NavigationBarUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NavigationBarUI__Update (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x1f35e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Update(NavigationBarUI *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  void *pvVar4;
  GameApp *pGVar5;
  UserState *pUVar6;
  int iVar7;
  System_String *pSVar8;
  int iVar9;
  void *unaff_r6;
  UINumeric *pUVar10;
  UnitUI *ui;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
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
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar4 = (void *)0x0;
  if (pRVar3 != (Res2DManager *)0x0) {
    pvVar4 = pRVar3->vUI;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pvVar4 != (void *)0x0) {
    if (*(uint *)((int)pvVar4 + 0xc) < 0x14) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      unaff_r6 = pRVar3->vUI;
    }
    if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
      if (*(uint *)((int)unaff_r6 + 0xc) < 0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      puVar1 = PTR_DAT_0127cb14;
      iVar9 = __this->cash;
      ui = *(UnitUI **)((int)unaff_r6 + 0x54);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
        iVar7 = UserState::GetCash(pUVar6,(void *)0x0);
        if (iVar9 != iVar7) {
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 == (GameApp *)0x0) ||
             (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 == (UserState *)0x0))
          goto LAB_001f795c;
          iStack_24 = UserState::GetCash(pUVar6,(void *)0x0);
          __this->cash = iStack_24;
          pUVar10 = __this->cashNum;
          pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar8 = System.String::Format
                             ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar4,(void *)0x0);
          if (pUVar10 == (UINumeric *)0x0) goto LAB_001f795c;
          UINumeric::SetNumeric(pUVar10,ui,0,pSVar8,(void *)0x0);
        }
        iVar9 = __this->energy;
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
          iVar7 = UserState::get_Enegy(pUVar6,(void *)0x0);
          if (iVar9 != iVar7) {
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 == (GameApp *)0x0) ||
               (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 == (UserState *)0x0))
            goto LAB_001f795c;
            iStack_28 = UserState::get_Enegy(pUVar6,(void *)0x0);
            __this->energy = iStack_28;
            pUVar10 = __this->energyNum;
            pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_28);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar8 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar4,(void *)0x0);
            if (pUVar10 == (UINumeric *)0x0) goto LAB_001f795c;
            UINumeric::SetNumeric(pUVar10,ui,0,pSVar8,(void *)0x0);
          }
          iVar9 = __this->mithril;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar5 != (GameApp *)0x0) &&
             (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
            iVar7 = UserState::GetMithril(pUVar6,(void *)0x0);
            if (iVar9 == iVar7) {
              return;
            }
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar5 != (GameApp *)0x0) &&
               (pUVar6 = GameApp::GetUserState(pGVar5,(void *)0x0), pUVar6 != (UserState *)0x0)) {
              iStack_2c = UserState::GetMithril(pUVar6,(void *)0x0);
              __this->mithril = iStack_2c;
              pUVar10 = __this->mithrilNum;
              pvVar4 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar8 = System.String::Format
                                 ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar4,(void *)0x0
                                 );
              if (pUVar10 != (UINumeric *)0x0) {
                UINumeric::SetNumeric(pUVar10,ui,0,pSVar8,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_001f795c:
  iVar9 = func_0x00e899f0();
  iVar9 = *(int *)(iVar9 + 0x44);
  if (iVar9 == 0) {
    iVar9 = func_0x00e899f0();
  }
  *(undefined1 *)(iVar9 + 0x21) = 0;
  return;
}
