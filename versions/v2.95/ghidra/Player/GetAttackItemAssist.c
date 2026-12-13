// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float Player__GetAttackItemAssist (Player_o* __this, const MethodInfo* method);
// RVA 0x72e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player::GetAttackItemAssist(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GUILayoutEntry *pUVar3;
  float extraout_r0;
  float extraout_r0_00;
  int iVar4;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_GUILayoutEntry *extraout_r1;
  void *method_00;
  uint extraout_r2;
  int extraout_r3;
  uint uVar5;
  undefined4 unaff_r8;
  float fVar6;
  float b;
  float b_00;
  undefined8 uVar7;
  float b_01;
  undefined4 extraout_s1;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined1 auStack_1b0 [8];
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  float fStack_178;
  undefined1 auStack_174 [4];
  uint uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  undefined1 **ppuStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  undefined8 uStack_140;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  UnityEngine_GUILayoutEntry *pUStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_6c = auStack_e0;
  uVar5 = (uint)bRam0141c538;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125805c;
  puStack_70 = &UNK_00077079;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x124);
    *(undefined4 *)PTR_DAT_0127cafc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000011f);
    *(undefined4 *)PTR_DAT_0127cb7c = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000120);
    *(undefined4 *)PTR_DAT_0127cae8 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000121);
    *(undefined4 *)PTR_DAT_0127cad4 = uVar2;
    bRam0141c538 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (__this->assistItems == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,__this->assistItems);
    fStack_a0 = 0.0;
    fVar6 = 0.0;
    puStack_cc = (undefined4 *)PTR_DAT_0127cad4;
    puStack_d0 = (undefined4 *)PTR_DAT_0127cae8;
    while( true ) {
      uStack_90 = 6;
      fStack_9c = fVar6;
      fStack_98 = fVar6;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_cc);
      unaff_d8 = CONCAT44(fVar6,fStack_9c);
      if (!bVar1) break;
      fStack_98 = fStack_9c;
      uStack_90 = 7;
      pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_d0);
      if (pUVar3 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
        pUVar3 = extraout_r1;
      }
      fStack_98 = fStack_9c;
      uStack_90 = 2;
      pUStack_d4 = pUVar3;
      AssistItem::GetAttackBooth((AssistItem *)pUVar3,(void *)0x0);
      fStack_98 = fStack_9c;
      uStack_90 = 3;
      UnityEngine.Mathf::Max((void *)0x0,fStack_9c,b,(void *)fStack_9c);
      uStack_90 = 4;
      AssistItem::GetAttackBoothWhenSecureFlag((AssistItem *)pUStack_d4,(void *)0x0);
      uStack_90 = 5;
      UnityEngine.Mathf::Max((void *)0x0,fStack_a0,b_00,(void *)fStack_a0);
      fVar6 = extraout_r0;
      fStack_a0 = extraout_r0_00;
    }
    unaff_r8 = 0;
    uVar5 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cafc);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a4)(uStack_a8);
      uVar7 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fStack_a0);
      func_0x00e0bfa4(auStack_94);
      uVar7 = FloatVectorAdd(uVar7,unaff_d8,2);
      return (float)uVar7;
    }
  }
  uStack_90 = uVar5;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_e4 = 0x77167;
  ppuStack_154 = &puStack_e8;
  puStack_14c = auStack_1b0;
  uVar5 = (uint)bRam0141c53c;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_01258078;
  puStack_150 = &UNK_000772ff;
  uStack_140 = unaff_d8;
  puStack_e8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_174);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_170 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x124);
    *(undefined4 *)PTR_DAT_0127cafc = uVar2;
    uStack_170 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_170 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x8000011f);
    *(undefined4 *)PTR_DAT_0127cb7c = uVar2;
    uStack_170 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000120);
    *(undefined4 *)PTR_DAT_0127cae8 = uVar2;
    uStack_170 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000121);
    *(undefined4 *)PTR_DAT_0127cad4 = uVar2;
    bRam0141c53c = 1;
  }
  uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_188 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_190 = 0;
  method_00 = *(void **)((extraout_r3 >> 6) * 0x40 + 0xbc);
  if (method_00 == (void *)0x0) {
    uStack_170 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_170 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_190,method_00);
    fStack_178 = 0.0;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127cad4;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127cae8;
    while( true ) {
      uStack_170 = 4;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_190,(void *)*puStack_1a4);
      if (!bVar1) break;
      uStack_170 = 5;
      pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_190,(void *)*puStack_1a8);
      if (pUVar3 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_170 = 1;
        pUVar3 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_170 = 2;
      AssistItem::GetDamageReduce((AssistItem *)pUVar3,(void *)0x0);
      uStack_170 = 3;
      UnityEngine.Mathf::Min((void *)0x0,fStack_178,b_01,(void *)fStack_178);
      fStack_178 = extraout_r0_01;
    }
    unaff_r8 = 0;
    uVar5 = 0xffffffff;
    uStack_1a0 = uStack_190;
    uStack_19c = uStack_18c;
    uStack_198 = uStack_188;
    uStack_194 = uStack_184;
    uStack_170 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127cafc);
    if (iVar4 != 0) {
      uStack_170 = 0xffffffff;
      func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_170 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
      fVar6 = (float)func_0x00e0bfa4(auStack_174);
      return fVar6;
    }
  }
  uStack_170 = uVar5;
  func_0x00e899f0();
  uStack_170 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_170 = 0xffffffff;
  func_0x00e0bfa0();
  uVar5 = extraout_r2 >> 0x1b;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar7 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                         CONCAT44(extraout_s1,*(undefined4 *)(uVar5 + 8)),2,0x20);
  if (*(float *)(uVar5 + 0xc) < (float)uVar7) {
    *(undefined4 *)(uVar5 + 0x24) = 0;
  }
  return (float)uVar7;
}
