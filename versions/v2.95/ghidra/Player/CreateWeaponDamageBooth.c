// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__CreateWeaponDamageBooth (Player_o* __this, const MethodInfo* method);
// RVA 0x72b54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreateWeaponDamageBooth(Player *__this,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  void *__this_00;
  int extraout_r1;
  int extraout_r2;
  int iVar7;
  int extraout_r2_00;
  uint uVar8;
  undefined4 unaff_r8;
  int iVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar10;
  undefined4 extraout_s2;
  undefined4 uVar11;
  undefined4 extraout_s3;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  int iStack_108;
  undefined *puStack_104;
  undefined1 **ppuStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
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
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar8 = (uint)bRam0141c50c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258044;
  puStack_70 = &UNK_00076cd1;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar4;
    bRam0141c50c = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  if (__this->weaponList == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->weaponList);
    puStack_cc = (undefined4 *)PTR_DAT_0127cac8;
    puStack_c8 = (undefined4 *)PTR_DAT_0127cadc;
    while( true ) {
      uStack_90 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_cc);
      if (!bVar3) break;
      uStack_90 = 5;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b4,(void *)*puStack_c8);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_a4,0xd);
      uStack_90 = 3;
      (*(code *)*puStack_a0)(uStack_a4);
    }
    unaff_r8 = 0;
    uVar8 = 0xffffffff;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  iVar6 = (int)puVar1 >> 0x12;
  uStack_d4 = 0x76da5;
  uStack_f0 = unaff_r8;
  puStack_d8 = puVar1;
  if (cRam0141c5dc == '\0') {
    uVar4 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar4;
    cRam0141c5dc = '\x01';
  }
  puVar2 = PTR_DAT_0127cc98;
  iVar9 = 0;
  while( true ) {
    __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
    System.Object::_ctor(__this_00,(void *)0x0);
    iVar7 = extraout_r2;
    if (__this_00 != (void *)0x0) {
      *(int *)((int)__this_00 + 8) = iVar9;
      *(undefined4 *)((int)__this_00 + 0xc) = 0;
      iVar7 = *(int *)(iVar6 + 8);
    }
    if (__this_00 == (void *)0x0 || iVar7 == 0) break;
    func_0x00e97d5c(&uStack_f8,0x16);
    (*(code *)*puStack_f4)(uStack_f8,__this_00);
    iVar9 = iVar9 + 1;
    if (0x39 < iVar9) {
      return;
    }
  }
  iVar7 = func_0x00e899f0();
  uStack_fc = 0x76e39;
  puStack_104 = puVar2;
  iVar9 = extraout_r2_00;
  if (extraout_r1 != 0) {
    iVar9 = *(int *)(iVar7 + 8);
  }
  uVar4 = extraout_s0;
  iStack_108 = iVar6;
  ppuStack_100 = &puStack_d8;
  if (extraout_r1 != 0 && iVar9 != 0) {
    uVar4 = *(undefined4 *)(extraout_r1 + 8);
    func_0x00e97d5c(&uStack_110,0x1f);
    iVar6 = (*(code *)*puStack_10c)(uStack_110,uVar4);
    bVar3 = iVar6 != 0;
    uVar4 = extraout_s0_00;
    if (bVar3) {
      uVar4 = *(undefined4 *)(extraout_r1 + 0xc);
    }
    uVar11 = extraout_s2;
    if (bVar3) {
      uVar11 = *(undefined4 *)(iVar6 + 0xc);
    }
    uVar10 = FloatVectorAdd(CONCAT44(extraout_s3,uVar11),CONCAT44(extraout_s1,uVar4),2);
    uVar4 = (undefined4)uVar10;
    *(undefined4 *)(iVar6 + 0xc) = uVar4;
    if (bVar3) {
      return;
    }
  }
  func_0x00e899f0(uVar4);
  return;
}
