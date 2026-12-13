// StateWeapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StateWeapon__TouchPress (StateWeapon_o* __this, const MethodInfo* method);
// RVA 0x235ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateWeapon::TouchPress(StateWeapon *__this,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  int iVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *pLVar8;
  InputController *pIVar9;
  StateWeapon *__this_02;
  GameUITouchEvent *pGVar10;
  Weapon *pWVar11;
  void *pvVar12;
  StateWeapon *__this_03;
  int index;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UserState *pUVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 unaff_r8;
  undefined8 uVar16;
  int iStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  int iStack_11c;
  UserState *pUStack_118;
  StateWeapon *pSStack_114;
  GameUITouchEvent *pGStack_110;
  undefined1 **ppuStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  uint uStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  StateWeapon *pSStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_e0;
  uVar15 = (uint)bRam0141e9a4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b74c;
  puStack_70 = &UNK_0023a081;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0x40f);
    *(undefined4 *)PTR_DAT_0127f34c = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000210);
    *(undefined4 *)PTR_DAT_0127f3d8 = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000211);
    *(undefined4 *)PTR_DAT_0127f2fc = uVar3;
    pSStack_90 = (StateWeapon *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000212);
    *(undefined4 *)PTR_DAT_0127f2ac = uVar3;
    bRam0141e9a4 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_ac;
  uStack_ac = 0;
  if (__this->mItemList == (void *)0x0) goto LAB_0023a19a;
  pSStack_90 = (StateWeapon *)0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_bc,__this->mItemList);
  uStack_ac = uStack_bc;
  uStack_a8 = uStack_b8;
  uStack_a4 = uStack_b4;
  uStack_a0 = uStack_b0;
  puStack_d0 = (undefined4 *)PTR_DAT_0127f2ac;
  puStack_d4 = (undefined4 *)PTR_DAT_0127f2fc;
  while( true ) {
    pSStack_90 = (StateWeapon *)0x6;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_ac,(void *)*puStack_d0);
    if (!bVar2) break;
    pSStack_90 = (StateWeapon *)0x7;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_ac,(void *)*puStack_d4);
    if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
      pSStack_90 = (StateWeapon *)0x1;
      pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
    }
    __this_00 = (UnityEngine_Component *)pUVar4->minHeight;
    if (__this_00 == (UnityEngine_Component *)0x0) {
      pSStack_90 = (StateWeapon *)0x2;
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
    }
    pSStack_90 = (StateWeapon *)0x3;
    __this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      pSStack_90 = (StateWeapon *)0x4;
      __this_01 = (UnityEngine_GameObject *)func_0x00e899f0();
    }
    pSStack_90 = (StateWeapon *)0x5;
    UnityEngine.GameObject::SetActive(__this_01,true,(void *)0x0);
  }
  unaff_r8 = 0;
  puVar14 = (undefined4 *)0x1;
  uVar15 = 0xffffffff;
  uStack_cc = uStack_ac;
  uStack_c8 = uStack_a8;
  uStack_c4 = uStack_a4;
  uStack_c0 = uStack_a0;
  pSStack_90 = (StateWeapon *)0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f34c);
  if (iVar5 == 0) goto LAB_0023a1aa;
  pSStack_90 = (StateWeapon *)0xffffffff;
  func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
  pSStack_90 = (StateWeapon *)0xffffffff;
  (*(code *)*puStack_98)(uStack_9c);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pSStack_90 = (StateWeapon *)0xffffffff;
    func_0x00e97f1c();
  }
  __this = (StateWeapon *)0xffffffff;
  pSStack_90 = (StateWeapon *)0xffffffff;
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pSStack_90 = (StateWeapon *)0xffffffff;
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar7 != (GameWorld *)0x0) {
      __this = (StateWeapon *)0xffffffff;
      pSStack_90 = (StateWeapon *)0xffffffff;
      pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
      if (pLVar8 == (LocalPlayer *)0x0) goto LAB_0023a1a4;
      pSStack_90 = (StateWeapon *)0xffffffff;
      pIVar9 = Player::get_InputController((Player *)pLVar8,(void *)0x0);
      if (pIVar9 != (InputController *)0x0) {
        pSStack_90 = (StateWeapon *)0xffffffff;
        InputController::set_BlockCamera(pIVar9,true,(void *)0x0);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
LAB_0023a19a:
    pSStack_90 = (StateWeapon *)0xffffffff;
    func_0x00e899f0();
  }
LAB_0023a1a4:
  pSStack_90 = __this;
  func_0x00e899f0();
LAB_0023a1aa:
  pSStack_90 = (StateWeapon *)uVar15;
  func_0x00e899f0();
  pSStack_90 = (StateWeapon *)0xffffffff;
  func_0x00237844(unaff_r8);
  pSStack_90 = (StateWeapon *)0xffffffff;
  uVar16 = __Unwind_SjLj_Resume();
  iVar5 = (int)((ulonglong)uVar16 >> 0x20);
  iStack_f4 = (int)uVar16 + iVar5;
  __this_02 = (StateWeapon *)(iStack_f4 * 0x20);
  uStack_e4 = 0x23a1c7;
  uStack_f8 = unaff_r8;
  puStack_f0 = puVar14;
  uStack_ec = uVar15;
  puStack_e8 = puVar1;
  if (cRam0141e9a8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x403,iVar5,(int)uVar16 << 4);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    cRam0141e9a8 = '\x01';
  }
  pGVar10 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  pUVar13 = (UserState *)0x0;
  System.Object::_ctor(pGVar10,(void *)0x0);
  if (pGVar10 != (GameUITouchEvent *)0x0) {
    pGVar10-><EventAction>k__BackingField = 0;
    pGVar10-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pUVar13 = GameApp::GetUserState(pGVar6,(void *)0x0), __this_02->mWeaponDic != (void *)0x0))
    {
      func_0x00e97d5c(&uStack_100,0x14);
      pWVar11 = (Weapon *)(*(code *)*puStack_fc)(uStack_100,iVar5);
      if (pUVar13 != (UserState *)0x0) {
        iStack_104 = UserState::GetWeaponBagIndex(pUVar13,pWVar11,(void *)0x0);
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_104);
        pGVar10-><ArgObject>k__BackingField = pvVar12;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this_02,pGVar10,method_00);
        HideItemWithout(__this_02,iVar5,method_01);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar6 != (GameApp *)0x0) &&
             (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
            (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 != (LocalPlayer *)0x0)) &&
           (pIVar9 = Player::get_InputController((Player *)pLVar8,(void *)0x0),
           pIVar9 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar9,false,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  index = (int)((ulonglong)uVar16 >> 0x20);
  __this_03 = (StateWeapon *)uVar16;
  uStack_108 = 0x23a30d;
  iStack_11c = iVar5;
  pUStack_118 = pUVar13;
  pSStack_114 = __this_02;
  pGStack_110 = pGVar10;
  ppuStack_10c = &puStack_e8;
  if (cRam0141e9ac == '\0') {
    uVar3 = func_0x00e8e7f8(0x403);
    *(undefined4 *)PTR_DAT_0127edb0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    cRam0141e9ac = '\x01';
  }
  pGVar10 = (GameUITouchEvent *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127edb0);
  System.Object::_ctor(pGVar10,(void *)0x0);
  if (pGVar10 != (GameUITouchEvent *)0x0) {
    pGVar10-><EventAction>k__BackingField = 0;
    pGVar10-><EventID>k__BackingField = 2;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 != (GameApp *)0x0) &&
       (pUVar13 = GameApp::GetUserState(pGVar6,(void *)0x0), __this_03->mWeaponDic != (void *)0x0))
    {
      func_0x00e97d5c(&uStack_124,0x14);
      pWVar11 = (Weapon *)(*(code *)*puStack_120)(uStack_124,index);
      if (pUVar13 != (UserState *)0x0) {
        iStack_128 = UserState::GetWeaponBagIndex(pUVar13,pWVar11,(void *)0x0);
        pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_128);
        pGVar10-><ArgObject>k__BackingField = pvVar12;
        ComponentUI::AddTouchEventToGameUI((ComponentUI *)__this_03,pGVar10,method_02);
        HideItemWithout(__this_03,index,method_03);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((((pGVar6 != (GameApp *)0x0) &&
             (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 != (GameWorld *)0x0)) &&
            (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 != (LocalPlayer *)0x0)) &&
           (pIVar9 = Player::get_InputController((Player *)pLVar8,(void *)0x0),
           pIVar9 != (InputController *)0x0)) {
          InputController::set_BlockCamera(pIVar9,false,(void *)0x0);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  if (cRam0141e9b0 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar5 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar5;
    cRam0141e9b0 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
    if (pGVar7 == (GameWorld *)0x0) {
      return;
    }
    pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0);
    if (pLVar8 == (LocalPlayer *)0x0) {
      return;
    }
    pIVar9 = Player::get_InputController((Player *)pLVar8,(void *)0x0);
    if (pIVar9 != (InputController *)0x0) {
      pIVar9->bBlockCamera = false;
      return;
    }
  }
  func_0x00e899f0();
  return;
}
