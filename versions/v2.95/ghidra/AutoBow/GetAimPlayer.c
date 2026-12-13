// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Player_o* AutoBow__GetAimPlayer (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xad4d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Player * AutoBow::GetAimPlayer(AutoBow *__this,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  GameApp *__this_00;
  GameMode *__this_01;
  GameWorld *__this_02;
  System_Collections_Hashtable *pSVar7;
  Player *pPVar8;
  Weapon *__this_03;
  float extraout_r0;
  Player *extraout_r0_00;
  int extraout_r3;
  uint uVar9;
  void *method_00;
  uint uVar10;
  undefined4 uVar11;
  undefined4 unaff_r8;
  UnityEngine_Vector2 __this_04;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined1 auStack_f0 [8];
  AutoBow *pAStack_e8;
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
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c948;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  method_00 = (void *)0x141c948;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258828;
  puStack_70 = &UNK_000b172f;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar4;
    cRam0141c948 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_a0 = 0;
  uStack_a4 = 0;
  uStack_b4 = 0;
  if (__this->gameWorld != (GameWorld *)0x0) {
    uStack_90 = 0xffffffff;
    pAStack_e8 = __this;
    method_00 = GameWorld::GetRemotePlayers(__this->gameWorld,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uStack_90 = 0xffffffff;
    uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    __this_04 = (UnityEngine_Vector2)FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
    uVar12 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_04,(float)uVar12,(float)((ulonglong)uVar12 >> 0x20),&uStack_a4);
    if (method_00 != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,method_00);
      uStack_b4 = uStack_c4;
      uStack_b0 = uStack_c0;
      uStack_ac = uStack_bc;
      uStack_a8 = uStack_b8;
      puStack_dc = (undefined4 *)PTR_DAT_0127cacc;
      puStack_e0 = (undefined4 *)PTR_DAT_0127cae0;
      piStack_e4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStack_90 = 8;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,(void *)*puStack_dc);
          if (!bVar3) {
            pPStack_d8 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStack_90 = 9;
          pPStack_d8 = (Player *)
                       System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                 (&uStack_b4,(void *)*puStack_e0);
        } while (pPStack_d8 == (Player *)0x0);
        if (((*(byte *)(*piStack_e4 + 0xad) & 1) != 0) && (*(int *)(*piStack_e4 + 0x60) == 0)) {
          uStack_90 = 1;
          func_0x00e97f1c();
        }
        uStack_90 = 2;
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (__this_00 == (GameApp *)0x0) {
          uStack_90 = 3;
          __this_00 = (GameApp *)func_0x00e899f0();
        }
        uStack_90 = 4;
        __this_01 = GameApp::GetGameMode(__this_00,(void *)0x0);
        if (__this_01 == (GameMode *)0x0) {
          uStack_90 = 5;
          __this_01 = (GameMode *)func_0x00e899f0();
        }
        uStack_90 = 6;
        bVar3 = GameMode::IsTeamMode(__this_01,(void *)0x0);
        if (bVar3) {
          uStack_90 = 7;
          bVar3 = Player::IsSameTeam(pPStack_d8,pAStack_e8->player,(void *)0x0);
          if (bVar3) goto LAB_000b168a;
        }
      } while (pPStack_d8->isAiming == false);
LAB_000b1766:
      unaff_r8 = 0;
      uStack_d4 = uStack_b4;
      uStack_d0 = uStack_b0;
      uStack_cc = uStack_ac;
      uStack_c8 = uStack_a8;
      uStack_90 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar5 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        __Unwind_SjLj_Unregister(auStack_94);
        return pPStack_d8;
      }
    }
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar12 = __Unwind_SjLj_Resume();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  *(char *)(extraout_r3 + 0xc) = (char)method_00;
  uStack_110 = unaff_r8;
  if (cRam0141c944 == '\0') {
    uVar4 = func_0x00e8e7f8(8,iVar5,iVar5 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar4;
    uVar4 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar4;
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    cRam0141c944 = '\x01';
  }
  __this_02 = *(GameWorld **)((int)uVar12 + 0x3c);
  if ((__this_02 != (GameWorld *)0x0) &&
     (pSVar7 = GameWorld::GetEnemies(__this_02,(void *)0x0),
     pSVar7 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStack_118,0x17,pSVar7);
    uVar4 = (*(code *)*puStack_114)(uStack_118);
    uVar11 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar11);
    iVar5 = func_0x00e860a0(uVar11,uVar4);
    func_0x00e97d5c(&uStack_118,0x1c,pSVar7);
    iVar6 = (*(code *)*puStack_114)(uStack_118);
    if (iVar6 != 0) {
      func_0x00e97d9c(&uStack_118,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStack_114)(uStack_118,iVar5,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar5 != 0) {
        uVar10 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar5 + 0xc) <= (int)uVar10) {
            return (Player *)0x0;
          }
          if (*(uint *)(iVar5 + 0xc) <= uVar10) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar4 = *(undefined4 *)(iVar5 + 0x10 + uVar10 * 4);
          func_0x00e97d5c(&uStack_118,0x1e,pSVar7);
          pPVar8 = (Player *)(*(code *)*puStack_114)(uStack_118,uVar4);
          if (pPVar8 == (Player *)0x0) break;
          uVar9 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)((int)pPVar8->klass + 0xa8) < uVar9) ||
              (*(int *)(*(int *)((int)pPVar8->klass + 0x58) + uVar9 * 4 + -4) != *(int *)puVar1)) ||
             (pPVar8 == (Player *)0x0)) break;
          if (*(char *)((int)&pPVar8[1].itemAssistEffectObj + 3) != '\0') {
            return pPVar8;
          }
          uVar10 = uVar10 + 1;
        }
      }
    }
  }
  __this_03 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_03->lastAttackTime = extraout_r0;
  Weapon::SetLastAttackTimeShared(__this_03,(void *)0x0);
  __this_03->attacked = false;
  return extraout_r0_00;
}
