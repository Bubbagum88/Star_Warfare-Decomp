// ArmorVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float ArmorVerify__GetSkill (ArmorVerify_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x9e028

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ArmorVerify::GetSkill(ArmorVerify *__this,int sType,void *method)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  Skill *__this_00;
  int extraout_r1;
  float extraout_r2;
  int extraout_r2_00;
  int iVar6;
  int extraout_r3;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  float extraout_s0;
  float extraout_s0_00;
  ulonglong unaff_d8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  ulonglong uStack_ec;
  int iStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  float fStack_c8;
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
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar7 = 0x141c848;
  uVar8 = (uint)bRam0141c848;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012585bc;
  puStack_70 = &UNK_000a218f;
  fStack_c8 = (float)sType;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (uVar8 == 0) {
    uVar8 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar3;
    bRam0141c848 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->skills == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->skills);
    unaff_d8 = 0;
    puStack_c0 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStack_90 = 2;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar2) {
        uVar7 = 0x4e;
        goto LAB_000a21ce;
      }
      uStack_90 = 3;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
    } while (pUVar4->minWidth != fStack_c8);
    unaff_d8 = (ulonglong)(uint)pUVar4->maxWidth;
    uVar7 = 0x54;
LAB_000a21ce:
    __this = (ArmorVerify *)0x0;
    uVar8 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      fVar9 = (float)func_0x00e0bfa4(auStack_94);
      return fVar9;
    }
  }
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00085808(__this);
  *(float *)(extraout_r3 + 0x54) = extraout_r2;
  iStack_e4 = (int)extraout_r2 << 4;
  uStack_d4 = 0xa226f;
  fVar9 = extraout_s0;
  uStack_ec = unaff_d8;
  uStack_e0 = uVar7;
  uStack_dc = uVar8;
  puStack_d8 = puVar1;
  if (cRam0141c84c == '\0') {
    uVar7 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar7;
    cRam0141c84c = '\x01';
    fVar9 = extraout_s0_00;
  }
  if (extraout_r2 != 0.0) {
    __this_00 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_00,(void *)0x0);
    iVar6 = extraout_r2_00;
    if (__this_00 != (Skill *)0x0) {
      __this_00->skillType = extraout_r1;
      __this_00->data = extraout_r2;
      iVar6 = *(int *)(iVar5 + 0x10);
    }
    if (__this_00 == (Skill *)0x0 || iVar6 == 0) {
      fVar9 = (float)func_0x00e899f0();
      return fVar9;
    }
    func_0x00e97d5c(&uStack_f4,0x16);
    fVar9 = (float)(*(code *)*puStack_f0)(uStack_f4,__this_00);
  }
  return fVar9;
}
