// MainScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MainScript__LateUpdate (MainScript_o* __this, const MethodInfo* method);
// RVA 0x162474

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainScript::LateUpdate(MainScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  Player *pPVar3;
  int iVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  undefined4 extraout_r0;
  int iVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 unaff_r8;
  float deltaTime;
  float extraout_s0;
  float deltaTime_00;
  undefined8 uVar10;
  undefined1 auStack_d0 [8];
  void *pvStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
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
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  if (cRam0141d888 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141d888 = '\x01';
  }
  if (__this->bInit == false) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    iVar4 = func_0x00e899f0();
    if (cRam0141d88c == '\0') {
      uVar5 = func_0x00e8e7f8(0x288);
      *(undefined4 *)PTR_DAT_0127e1ec = uVar5;
      uVar5 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar5;
      uVar5 = func_0x00e8e864(0x8000017f);
      cRam0141d88c = '\x01';
      *(undefined4 *)PTR_DAT_0127e1e8 = uVar5;
    }
    pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e1ec);
    System.Collections.Generic.Dictionary<int,_float>::_ctor(pvVar8,*(void **)PTR_DAT_0127e1e8);
    *(void **)(iVar4 + 0xc) = pvVar8;
    puVar1 = PTR_DAT_0127c380;
    iVar7 = *(int *)PTR_DAT_0127c380;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar1;
    }
    *(undefined4 *)(iVar4 + 0x10) = **(undefined4 **)(iVar7 + 0x50);
    return;
  }
  uVar10 = CONCAT44(extraout_r0,pGVar6->gameWorld);
  if (pGVar6->gameWorld == (GameWorld *)0x0) {
    uVar10 = func_0x00e899f0(0,extraout_r0,0);
  }
  pvStack_c8 = (void *)((ulonglong)uVar10 >> 0x20);
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar9 = (uint)bRam0141d824;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a2e8;
  puStack_70 = &UNK_00158f93;
  deltaTime = (float)__Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar5;
    bRam0141d824 = 1;
    deltaTime = extraout_s0;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  pPVar3 = *(Player **)((int)uVar10 + 8);
  if (pPVar3 != (Player *)0x0) {
    uStack_90 = 0xffffffff;
    Player::AdjustAnimationInLateUpdate(pPVar3,deltaTime,pvStack_c8);
  }
  pvVar8 = *(void **)((int)uVar10 + 0xc);
  if (pvVar8 == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,pvVar8);
    puStack_c0 = (undefined4 *)PTR_DAT_0127cacc;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae0;
    while( true ) {
      uStack_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) break;
      uStack_90 = 3;
      pPVar3 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pPVar3 != (Player *)0x0) {
        uStack_90 = 1;
        Player::AdjustAnimationInLateUpdate(pPVar3,deltaTime_00,pvStack_c8);
      }
    }
    unaff_r8 = 0;
    uVar9 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
