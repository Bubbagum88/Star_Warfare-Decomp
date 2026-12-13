// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void HUDBattle__OnInit (HUDBattle_o* __this, GameUIBundle_o* bundle, const MethodInfo* method);
// RVA 0x16f544

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDBattle::OnInit(HUDBattle *__this,GameUIBundle *bundle,void *method)

{
  int iVar1;
  GameApp *pGVar2;
  UserState *__this_00;
  int *piVar3;
  undefined4 uVar4;
  UIStateManager *pUVar5;
  undefined4 *puVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *pvVar7;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_04;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_05;
  GameWorld *pGVar8;
  void *pvVar9;
  UIStateManager *pUVar10;
  ulonglong uVar11;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam00e6308a == '\0') {
    func_0x00b9583c(0x1520);
    cRam00e6308a = '\x01';
  }
  uVar11 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64fbc + 0xb2),_DAT_00e64fbc);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) &&
     (uVar11 = CONCAT44(*(int *)(_DAT_00e64fbc + 0x60),_DAT_00e64fbc),
     *(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    uVar11 = func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)uVar11,(void *)(uVar11 >> 0x20));
  pvVar7 = extraout_r1;
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
    pvVar7 = extraout_r1_00;
  }
  __this_00 = pGVar2->userState;
  __this->mUserState = __this_00;
  pGVar2 = GameApp::GetInstance(__this_00,pvVar7);
  pvVar7 = extraout_r2;
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
    pvVar7 = extraout_r2_00;
  }
  pGVar8 = pGVar2->gameWorld;
  if (pGVar8 == (GameWorld *)0x0) {
    func_0x00bbf674();
    pvVar7 = extraout_r2_01;
  }
  __this->mPlayer = (Player *)pGVar8->player;
  GameUI::SetListener((GameUI *)__this,__this,pvVar7);
  pvVar7 = extraout_r1_01;
  if (bundle != (GameUIBundle *)0x0) {
    piVar3 = GameUIBundle::Get(bundle,_DAT_00e713d4,method_04);
    uVar4 = _DAT_00e654ec;
    pvVar9 = (void *)0x0;
    pvVar7 = extraout_r2_02;
    if (piVar3 != (int *)0x0) {
      pvVar9 = (void *)func_0x00bcd4d4(piVar3,_DAT_00e654ec);
      pvVar7 = extraout_r2_03;
      if (pvVar9 == (void *)0x0) {
        func_0x00bec858(&uStack_2c,*(undefined4 *)(*piVar3 + 0x18),uVar4);
        uVar4 = func_0x00bc0478(uStack_2c);
        pvVar9 = (void *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_2c);
        pvVar7 = extraout_r2_04;
      }
    }
    __this->mIExitRoom = pvVar9;
    pUVar5 = GameUIBundle::Get(bundle,_DAT_00e713d0,pvVar7);
    pvVar7 = extraout_r2_05;
    pUVar10 = (UIStateManager *)0x0;
    if (pUVar5 != (UIStateManager *)0x0) {
      pvVar9 = pUVar5->klass;
      if (((uint)*(byte *)((int)pvVar9 + 0xac) < (uint)*(byte *)((int)_DAT_00e654f0 + 0xac)) ||
         (pvVar7 = _DAT_00e654f0, pUVar10 = pUVar5,
         *(void **)(*(int *)((int)pvVar9 + 0x58) + (uint)*(byte *)((int)_DAT_00e654f0 + 0xac) * 4 +
                   -4) != _DAT_00e654f0)) {
        func_0x00bec858(&uStack_28,*(undefined4 *)((int)pvVar9 + 0x18));
        uVar4 = func_0x00bc0478(uStack_28);
        pUVar10 = (UIStateManager *)0x0;
        func_0x00bbf534(uVar4,0);
        func_0x00bf260c(&uStack_28);
        pvVar7 = extraout_r2_06;
      }
    }
    __this->mUIStateManager = pUVar10;
    piVar3 = GameUIBundle::Get(bundle,_DAT_00e713cc,pvVar7);
    iVar1 = _DAT_00e6546c;
    if (piVar3 == (int *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)(*piVar3 + 0x18) != *(int *)(iVar1 + 0x18)) {
      func_0x00bec858(&uStack_24,*(int *)(*piVar3 + 0x18),iVar1);
      uVar4 = func_0x00bc0478(uStack_24);
      func_0x00bbf534(uVar4,0);
      uVar4 = func_0x00bf260c(&uStack_24);
      puVar6 = &uStack_2c;
      do {
        func_0x00bf260c(puVar6);
        uVar4 = func_0x00112bc8(uVar4);
        puVar6 = &uStack_24;
      } while( true );
    }
    piVar3 = (int *)func_0x00bcd704(piVar3);
    LoadSubUI(__this,*piVar3,method_05);
    pvVar7 = extraout_r1_02;
  }
  InitHP(__this,pvVar7);
  InitWeapon(__this,method_00);
  ResetWeaponAim(__this,method_01);
  ResetItem(__this,method_02);
  InitSkill(__this,method_03);
  return;
}
