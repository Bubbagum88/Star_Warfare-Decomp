// LightFist - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Player_o* LightFist__GetAimPlayer (LightFist_o* __this, const MethodInfo* method);
// RVA 0xbd970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * LightFist::GetAimPlayer(LightFist *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *method_00;
  GameApp *__this_00;
  GameMode *__this_01;
  int iVar4;
  System_Collections_Hashtable *pSVar5;
  Player *pPVar6;
  Weapon *__this_02;
  float extraout_r0;
  Player *extraout_r0_00;
  int extraout_r2;
  int extraout_r3;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 unaff_r8;
  UnityEngine_Vector2 __this_03;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined1 auStack_f0 [8];
  LightFist *pLStack_e8;
  int *piStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  Player *pPStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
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
  LightFist *pLStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  iVar8 = 0x141ca64;
  uVar9 = (uint)bRam0141ca64;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258b38;
  puStack_70 = &UNK_000c1be3;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar3;
    pLStack_90 = (LightFist *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x624);
    *(undefined4 *)PTR_DAT_0127d4e4 = uVar3;
    bRam0141ca64 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (__this->gameWorld == (GameWorld *)0x0) {
    pLStack_90 = (LightFist *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pLStack_90 = (LightFist *)0xffffffff;
    pLStack_e8 = __this;
    method_00 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
    pLStack_90 = (LightFist *)0xffffffff;
    uVar9 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pLStack_90 = (LightFist *)0xffffffff;
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
    pLStack_90 = (LightFist *)0xffffffff;
    uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    __this_03 = (UnityEngine_Vector2)FloatVectorMult(uVar11,0x3f0000003f000000,2,0x20);
    uVar11 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_03,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20),&uStack_a4);
    iVar8 = 0;
    __this = (LightFist *)0xffffffff;
    if (method_00 != (void *)0x0) {
      pLStack_90 = (LightFist *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,method_00);
      uStack_b4 = uStack_c4;
      uStack_b0 = uStack_c0;
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      puStack_dc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_e4 = (int *)PTR_DAT_0127cb14;
LAB_000c1b3e:
      do {
        do {
          pLStack_90 = (LightFist *)0x9;
          bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_dc);
          if (!bVar2) {
            pPStack_d8 = (Player *)0x0;
            goto LAB_000c1c1a;
          }
          pLStack_90 = (LightFist *)0xa;
          pPStack_d8 = (Player *)
                       System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_b4,(void *)*puStack_e0);
        } while (pPStack_d8 == (Player *)0x0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          pLStack_90 = (LightFist *)0x1;
          func_0x00e97f1c();
        }
        pLStack_90 = (LightFist *)0x2;
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (GameApp *)0x0) {
          pLStack_90 = (LightFist *)0x3;
          __this_00 = (GameApp *)func_0x00e899f0();
        }
        pLStack_90 = (LightFist *)0x4;
        __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
        if (__this_01 == (GameMode *)0x0) {
          pLStack_90 = (LightFist *)0x5;
          __this_01 = (GameMode *)func_0x00e899f0();
        }
        pLStack_90 = (LightFist *)0x6;
        bVar2 = GameMode::IsTeamMode(__this_01,(void *)0x0);
        if (bVar2) {
          pLStack_90 = (LightFist *)0x7;
          bVar2 = Player::IsSameTeam(pPStack_d8,pLStack_e8->player,(void *)0x0);
          if (bVar2) goto LAB_000c1b3e;
        }
      } while (pPStack_d8->isAiming == false);
      pLStack_90 = (LightFist *)0x8;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d4e4,(void *)0x0);
LAB_000c1c1a:
      unaff_r8 = 0;
      iVar8 = 1;
      uVar9 = 0xffffffff;
      uStack_d4 = uStack_b4;
      uStack_d0 = uStack_b0;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      pLStack_90 = (LightFist *)0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar4 != 0) {
        pLStack_90 = (LightFist *)0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        pLStack_90 = (LightFist *)0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return pPStack_d8;
      }
      goto LAB_000c1cce;
    }
  }
  pLStack_90 = __this;
  func_0x00e899f0();
LAB_000c1cce:
  pLStack_90 = (LightFist *)uVar9;
  func_0x00e899f0();
  pLStack_90 = (LightFist *)0xffffffff;
  func_0x00085808(unaff_r8);
  pLStack_90 = (LightFist *)0xffffffff;
  iVar4 = __Unwind_SjLj_Resume();
  *(char *)(extraout_r2 + 6) = (char)iVar4;
  uStack_110 = unaff_r8;
  if (cRam0141ca60 == '\0') {
    uVar3 = func_0x00e8e7f8(8,extraout_r3 << 4,iVar8 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141ca60 = '\x01';
  }
  if ((*(GameWorld **)(iVar4 + 0x3c) != (GameWorld *)0x0) &&
     (pSVar5 = GameWorld::GetEnemies(*(GameWorld **)(iVar4 + 0x3c),(void *)0x0),
     pSVar5 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_118,0x17,pSVar5);
    uVar3 = (*(code *)*puStack_114)(uStack_118);
    uVar10 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar10);
    iVar8 = func_0x00e860a0(uVar10,uVar3);
    func_0x00e97d5c(&uStack_118,0x1c,pSVar5);
    iVar4 = (*(code *)*puStack_114)(uStack_118);
    if (iVar4 != 0) {
      func_0x00e97d9c(&uStack_118,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_114)(uStack_118,iVar8,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar9 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar9) {
            return (Player *)0x0;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar3 = *(undefined4 *)(iVar8 + 0x10 + uVar9 * 4);
          func_0x00e97d5c(&uStack_118,0x1e,pSVar5);
          pPVar6 = (Player *)(*(code *)*puStack_114)(uStack_118,uVar3);
          if (pPVar6 == (Player *)0x0) break;
          uVar7 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)((int)pPVar6->klass + 0xa8) < uVar7) ||
              (*(int *)(*(int *)((int)pPVar6->klass + 0x58) + uVar7 * 4 + -4) != *(int *)puVar1)) ||
             (pPVar6 == (Player *)0x0)) break;
          if (*(char *)((int)&pPVar6[1].itemAssistEffectObj + 3) != '\0') {
            return pPVar6;
          }
          uVar9 = uVar9 + 1;
        }
      }
    }
  }
  __this_02 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_02->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared(__this_02,(void *)0x0);
  __this_02->attacked = false;
  return extraout_r0_00;
}
