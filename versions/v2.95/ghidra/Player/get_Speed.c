// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Player__get_Speed (Player_o* __this, const MethodInfo* method);
// RVA 0x71514

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::get_Speed(Player *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  float extraout_r0_02;
  float extraout_r0_03;
  int iVar6;
  void *method_00;
  void *method_01;
  UnityEngine_GUILayoutEntry *extraout_r1;
  undefined4 extraout_r1_00;
  void *in_r2;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  PlayerState *pPVar7;
  PlayerState *pPVar8;
  uint uVar9;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float b;
  float b_00;
  undefined4 extraout_s3;
  undefined8 uVar10;
  float fVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined1 auStack_110 [12];
  UnityEngine_GUILayoutEntry *pUStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int *piStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  undefined4 uStack_3c;
  int aiStack_38 [2];
  
  if (cRam0141c4fc == '\0') {
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    cRam0141c4fc = '\x01';
    in_r2 = extraout_r2;
  }
  IsPowerUp(__this,0,in_r2);
  IsPowerUp(__this,1,method_02);
  uVar10 = FloatVectorAdd(0,0,2);
  IsPowerUp(__this,3,method_03);
  puVar1 = PTR_DAT_0127cc68;
  uVar10 = FloatVectorAdd(uVar10,0x3f8000003f800000,2);
  pPVar7 = __this-><State>k__BackingField;
  if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if (__this->weapon != (Weapon *)0x0) {
    fVar11 = __this->speed;
    pPVar8 = *(PlayerState **)(*(int *)(*(int *)puVar1 + 0x50) + 0xc);
    Weapon::GetSpeedDrag(__this->weapon,(void *)0x0);
    uVar12 = FloatVectorAdd(CONCAT44(uVar3,fVar11),CONCAT44(extraout_r0,extraout_r0),2);
    uVar12 = FloatVectorAdd(uVar12,CONCAT44(extraout_s1,__this->speedBooth),2);
    uVar10 = FloatVectorAdd(uVar10,uVar12,2);
    GetSpeedItemAssist(__this,method_00);
    uVar10 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),uVar10,2);
    if (pPVar7 == pPVar8) {
      method_01 = (void *)0x401ccccd;
      uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s3,0x3f333333),2,0x20);
    }
    else {
      method_01 = (void *)0x40600000;
    }
    UnityEngine.Mathf::Max((void *)0x0,(float)uVar10,(float)((ulonglong)uVar10 >> 0x20),method_01);
    uVar10 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_s1_00,__this-><SlowEffect>k__BackingField),2,0x20);
    return (float)uVar10;
  }
  iVar4 = func_0x00e899f0();
  aiStack_38[0] = (int)&uStack_3c + 1;
  aiStack_38[1] = 0x7563f;
  uStack_3c = puVar1;
  piStack_a4 = aiStack_38;
  puStack_9c = auStack_110;
  uVar9 = (uint)bRam0141c534;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01257ff4;
  puStack_a0 = &UNK_00075835;
  uStack_90 = uVar10;
  func_0x00e0bfbc(auStack_c4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x124);
    *(undefined4 *)PTR_DAT_0127cafc = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000011f);
    *(undefined4 *)PTR_DAT_0127cb7c = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000120);
    *(undefined4 *)PTR_DAT_0127cae8 = uVar5;
    uStack_c0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000121);
    *(undefined4 *)PTR_DAT_0127cad4 = uVar5;
    bRam0141c534 = 1;
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (*(void **)(iVar4 + 0xbc) == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
    uStack_c0 = 0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,*(void **)(iVar4 + 0xbc));
    fStack_d0 = 0.0;
    fVar11 = 0.0;
    puStack_fc = (undefined4 *)PTR_DAT_0127cad4;
    puStack_100 = (undefined4 *)PTR_DAT_0127cae8;
    while( true ) {
      uStack_c0 = 6;
      fStack_cc = fVar11;
      fStack_c8 = fVar11;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,(void *)*puStack_fc);
      uVar10 = CONCAT44(fVar11,fStack_cc);
      if (!bVar2) break;
      fStack_c8 = fStack_cc;
      uStack_c0 = 7;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_e8,(void *)*puStack_100);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        func_0x00e899f0();
        __this_00 = extraout_r1;
      }
      fStack_c8 = fStack_cc;
      uStack_c0 = 2;
      pUStack_104 = __this_00;
      AssistItem::GetSpeedBooth((AssistItem *)__this_00,(void *)0x0);
      fStack_c8 = fStack_cc;
      uStack_c0 = 3;
      UnityEngine.Mathf::Max((void *)0x0,fStack_cc,b,(void *)fStack_cc);
      uStack_c0 = 4;
      AssistItem::GetSpeedBoothWhenGotHit((AssistItem *)pUStack_104,(void *)0x0);
      uStack_c0 = 5;
      UnityEngine.Mathf::Max((void *)0x0,fStack_d0,b_00,(void *)fStack_d0);
      fVar11 = extraout_r0_02;
      fStack_d0 = extraout_r0_03;
    }
    unaff_r8 = 0;
    uVar9 = 0xffffffff;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cafc);
    if (iVar6 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_d4)(uStack_d8);
      uVar12 = CONCAT44(uVar3,fStack_d0);
      func_0x00e0bfa4(auStack_c4);
      uVar10 = FloatVectorAdd(uVar12,uVar10,2);
      return (float)uVar10;
    }
  }
  uStack_c0 = uVar9;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  fVar11 = (float)func_0x00047c54(unaff_r8);
  *(undefined4 *)(iVar4 * 0x40 + 0x2c) = extraout_r1_00;
  return fVar11;
}
