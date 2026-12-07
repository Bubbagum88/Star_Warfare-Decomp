// PlayerSkill - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// float PlayerSkill__GetSkill (PlayerSkill_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x5d3c8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 PlayerSkill::GetSkill(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  int extraout_r2;
  int *piVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  undefined1 auStack_120 [4];
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  int iStack_a8;
  int ***pppiStack_a4;
  int iStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_34;
  undefined4 uStack_30;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&iStack_14,0x1f);
    iVar7 = (*(code *)*puStack_10)(iStack_14,param_2);
    param_1 = 0;
    if (iVar7 != 0) {
      return *(undefined4 *)(iVar7 + 0xc);
    }
  }
  uVar11 = func_0x00e899f0(param_1);
  iVar7 = (int)((ulonglong)uVar11 >> 0x20);
  uStack_18 = 0x613f5;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (cRam0141c3d0 == '\0') {
    uVar8 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar8;
    uVar8 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar8;
    uVar8 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar8;
    uVar8 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar8;
    uVar8 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar8;
    uVar8 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar8;
    uVar8 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar8;
    uVar8 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar8;
    uVar8 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar8;
    uVar8 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar8;
    uVar8 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar8;
    uVar8 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar8;
    uVar8 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar8;
    uVar8 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar8;
    uVar8 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar8;
    uVar8 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x110);
    *(undefined4 *)PTR_DAT_0127cf00 = uVar8;
    uVar8 = func_0x00e8f1d0(0x111);
    *(undefined4 *)PTR_DAT_0127cf04 = uVar8;
    uVar8 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar8;
    uVar8 = func_0x00e8f1d0(0x112);
    *(undefined4 *)PTR_DAT_0127cf08 = uVar8;
    cRam0141c3d0 = '\x01';
  }
  *(undefined4 *)((int)uVar11 + 8) = 0;
  AvatarBuilder::AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cee0,*(undefined4 *)PTR_DAT_0127cee0,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cf00,*(undefined4 *)PTR_DAT_0127cf00,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cf04,*(undefined4 *)PTR_DAT_0127cf04,iVar7);
  AvatarBuilder::AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,iVar7);
  uVar8 = *(undefined4 *)PTR_DAT_0127cf08;
  if (cRam0141c3c8 == '\0') {
    unaff_r8 = 1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0xbf);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar1;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cdbc,uVar8,0);
  piVar2 = (int *)UnityEngine.Resources::Load(0,uVar1,0);
  piVar9 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar2;
  }
  if ((((iVar7 != 0) &&
       (iVar7 = UnityEngine.GameObject::get_animation(iVar7,0), piVar9 != (int *)0x0)) &&
      (iVar3 = UnityEngine.GameObject::get_animation(piVar9,0), iVar3 != 0)) &&
     ((iVar3 = UnityEngine.Animation::get_Item(iVar3,uVar8,0), iVar3 != 0 &&
      (uVar1 = UnityEngine.AnimationState::get_clip(iVar3,0), iVar7 != 0)))) {
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,uVar1,uVar8,0);
    }
    ppiStack_34 = (int **)0x0;
    uVar8 = (*pcRam01423dfc)(iVar7,uVar1,uVar8,0x80000000);
    return uVar8;
  }
  uVar11 = func_0x00e899f0();
  uStack_d0 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uStack_30 = 0x5fe7b;
  pppiStack_a4 = &ppiStack_34;
  puStack_9c = auStack_120;
  uVar8 = 0x141c3cc;
  iStack_a0 = (_DAT_00060d64 | 1) + 0x5fec4;
  uVar10 = (uint)bRam0141c3cc;
  iStack_a8 = _DAT_00060d68 + 0x5fec8;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  iStack_cc = extraout_r2;
  ppiStack_34 = &piStack_1c;
  func_0x00e0bfbc(auStack_c4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar1;
    uStack_c0 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar1;
    bRam0141c3cc = 1;
  }
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f0 = 0;
  iVar7 = *(int *)((int)uVar11 + 8);
  if (iVar7 == 0) goto LAB_00061396;
  uVar8 = 0xffffffff;
  uStack_c0 = 0xffffffff;
  iVar7 = UserState::GetBattleWeapons(iVar7,0);
  uStack_c0 = 0xffffffff;
  iStack_c8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  uStack_c0 = 0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(iStack_c8,*(undefined4 *)PTR_DAT_0127cb4c);
  if (iVar7 != 0) {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_100,iVar7,*(undefined4 *)PTR_DAT_0127cb70);
    uStack_f0 = uStack_100;
    uStack_ec = uStack_fc;
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    puStack_114 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_118 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_11c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      uStack_c0 = 6;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f0,*puStack_114);
      if (iVar7 != 1) break;
      uStack_c0 = 7;
      iVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_f0,*puStack_118);
      if (iVar7 == 0) {
        uStack_c0 = 1;
        func_0x00e899f0();
      }
      uStack_c0 = 2;
      func_0x00e97d5c(&uStack_e0,6);
      uStack_c0 = 3;
      uVar8 = (*(code *)*puStack_dc)(uStack_e0);
      if (iStack_c8 == 0) {
        uStack_c0 = 4;
        func_0x00e899f0(4,uVar8);
        uVar8 = extraout_r1;
      }
      uStack_c0 = 5;
      System.Collections.Generic.HashSet<WeaponType>::Add(iStack_c8,uVar8,*puStack_11c);
    }
    unaff_r8 = 0;
    uVar8 = 1;
    uVar10 = 0xffffffff;
    uStack_110 = uStack_f0;
    uStack_10c = uStack_ec;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar7 == 0) goto LAB_000613b0;
    uStack_c0 = 0xffffffff;
    func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_c0 = 0xffffffff;
    (*(code *)*puStack_d4)(uStack_d8);
    iVar7 = 0;
    if (iStack_cc != 0) {
      iVar7 = *(int *)(iStack_cc + 0x48);
    }
    if (iStack_cc != 0 && iVar7 != 0) {
      uVar8 = 0xffffffff;
      uStack_c0 = 0xffffffff;
      fVar4 = (float)GetSkill(iVar7,0x1b);
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation(PTR_DAT_0127cdc0,*(undefined4 *)PTR_DAT_0127cdc0,uStack_d0);
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation(PTR_DAT_0127cdc4,*(undefined4 *)PTR_DAT_0127cdc4,uStack_d0);
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation(PTR_DAT_0127cdc8,*(undefined4 *)PTR_DAT_0127cdc8,uStack_d0);
      if (0.0 < fVar4) {
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,uStack_d0);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cdd0,*(undefined4 *)PTR_DAT_0127cdd0,uStack_d0);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cdd4,*(undefined4 *)PTR_DAT_0127cdd4,uStack_d0);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cdd8,*(undefined4 *)PTR_DAT_0127cdd8,uStack_d0);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cddc,*(undefined4 *)PTR_DAT_0127cddc,uStack_d0);
      }
      iVar7 = iStack_c8;
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,uStack_d0);
      uStack_c0 = 0xffffffff;
      AvatarBuilder::AddAnimation(PTR_DAT_0127cde4,*(undefined4 *)PTR_DAT_0127cde4,uStack_d0);
      if (iVar7 != 0) {
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,1);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x17);
          if (iVar7 != 0) goto LAB_000609f6;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,8);
          if (iVar7 != 0) goto LAB_000609f6;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,5);
          if (iVar7 != 0) goto LAB_000609f6;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,7);
          if (iVar7 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127cde8,*(undefined4 *)PTR_DAT_0127cde8,uStack_d0);
          if (fVar4 <= 0.0) {
            uVar8 = *(undefined4 *)PTR_DAT_0127cdf8;
            puVar5 = (undefined *)0xffffffff;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127cdf0,*(undefined4 *)PTR_DAT_0127cdf0,uStack_d0);
            uVar8 = *(undefined4 *)PTR_DAT_0127cdf4;
            puVar5 = PTR_DAT_0127cdf4;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(puVar5,uVar8,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,2);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,4);
          if (iVar7 != 0) goto LAB_00060b22;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x18);
          if (iVar7 != 0) goto LAB_00060b22;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0xf);
          if (iVar7 != 0) goto LAB_00060b22;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x14);
          if (iVar7 != 0) goto LAB_00060b22;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x2b);
          if (iVar7 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127cdfc,*(undefined4 *)PTR_DAT_0127cdfc,uStack_d0);
          if (fVar4 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce10,*(undefined4 *)PTR_DAT_0127ce10,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ce14;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce00,*(undefined4 *)PTR_DAT_0127ce00,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ce08;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(*ppuVar6,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,3);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0xe);
          if (iVar7 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ce18,*(undefined4 *)PTR_DAT_0127ce18,uStack_d0);
          if (fVar4 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce2c,*(undefined4 *)PTR_DAT_0127ce2c,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ce30;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce1c,*(undefined4 *)PTR_DAT_0127ce1c,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ce24;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(*ppuVar6,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,0xc);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x10);
          if (iVar7 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ce34,*(undefined4 *)PTR_DAT_0127ce34,uStack_d0);
          if (fVar4 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce50,*(undefined4 *)PTR_DAT_0127ce50,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ce54;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce38,*(undefined4 *)PTR_DAT_0127ce38,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce40,*(undefined4 *)PTR_DAT_0127ce40,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce44,*(undefined4 *)PTR_DAT_0127ce44,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ce48;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(*ppuVar6,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,4);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x18);
          if (iVar7 != 0) goto LAB_00060e44;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0xf);
          if (iVar7 != 0) goto LAB_00060e44;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x14);
          if (iVar7 != 0) goto LAB_00060e44;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x2b);
          if (iVar7 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ce58,*(undefined4 *)PTR_DAT_0127ce58,uStack_d0);
          if (fVar4 <= 0.0) {
            ppuVar6 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar6 = &PTR_DAT_0127ce5c;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(0xffffffff,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,0xe);
        if (iVar7 == 1) {
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ce64,*(undefined4 *)PTR_DAT_0127ce64,uStack_d0);
          if (fVar4 <= 0.0) {
            ppuVar6 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar6 = &PTR_DAT_0127ce68;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(0xffffffff,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,8);
        if (iVar7 == 1) {
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ce70,*(undefined4 *)PTR_DAT_0127ce70,uStack_d0);
          if (fVar4 <= 0.0) {
            ppuVar6 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar6 = &PTR_DAT_0127ce74;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(*ppuVar6,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,9);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0xd);
          if (iVar7 != 0) goto LAB_00060faa;
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x2a);
          if (iVar7 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ce7c,*(undefined4 *)PTR_DAT_0127ce7c,uStack_d0);
          if (fVar4 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce90,*(undefined4 *)PTR_DAT_0127ce90,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ce94;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce80,*(undefined4 *)PTR_DAT_0127ce80,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ce88;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(*ppuVar6,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,10);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x13);
          if (iVar7 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ce98,*(undefined4 *)PTR_DAT_0127ce98,uStack_d0);
          if (fVar4 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ceac,*(undefined4 *)PTR_DAT_0127ceac,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ceb0;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ce9c,*(undefined4 *)PTR_DAT_0127ce9c,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,uStack_d0);
            ppuVar6 = &PTR_DAT_0127cea4;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(*ppuVar6,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,0xb);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x15);
          if (iVar7 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ceb4,*(undefined4 *)PTR_DAT_0127ceb4,uStack_d0);
          if (fVar4 <= 0.0) {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127cecc,*(undefined4 *)PTR_DAT_0127cecc,uStack_d0);
            ppuVar6 = &PTR_DAT_0127ced0;
          }
          else {
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127ceb8,*(undefined4 *)PTR_DAT_0127ceb8,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,uStack_d0);
            uStack_c0 = 0xffffffff;
            AvatarBuilder::AddAnimation(PTR_DAT_0127cec0,*(undefined4 *)PTR_DAT_0127cec0,uStack_d0);
            ppuVar6 = &PTR_DAT_0127cec4;
          }
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(*ppuVar6,*(undefined4 *)*ppuVar6,uStack_d0);
        }
        uStack_c0 = 0xffffffff;
        func_0x00e97d5c(&uStack_d8,8,iStack_c8);
        uStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x11);
        if (iVar7 == 0) {
          uStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d8,8,iStack_c8);
          uStack_c0 = 0xffffffff;
          iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x12);
          if (iVar7 == 0) {
            uStack_c0 = 0xffffffff;
            func_0x00e97d5c(&uStack_d8,8,iStack_c8);
            uStack_c0 = 0xffffffff;
            iVar7 = (*(code *)*puStack_d4)(uStack_d8,0x29);
            if (iVar7 != 1) goto LAB_00061314;
          }
        }
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127ced4,*(undefined4 *)PTR_DAT_0127ced4,uStack_d0);
        if (fVar4 <= 0.0) {
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,uStack_d0);
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127cee8,*(undefined4 *)PTR_DAT_0127cee8,uStack_d0);
          ppuVar6 = &PTR_DAT_0127ceec;
        }
        else {
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127ced8,*(undefined4 *)PTR_DAT_0127ced8,uStack_d0);
          uStack_c0 = 0xffffffff;
          AvatarBuilder::AddAnimation(PTR_DAT_0127cedc,*(undefined4 *)PTR_DAT_0127cedc,uStack_d0);
          ppuVar6 = &PTR_DAT_0127cee0;
        }
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(*ppuVar6,*(undefined4 *)*ppuVar6,uStack_d0);
LAB_00061314:
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cef0,*(undefined4 *)PTR_DAT_0127cef0,uStack_d0);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cef4,*(undefined4 *)PTR_DAT_0127cef4,uStack_d0);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cef8,*(undefined4 *)PTR_DAT_0127cef8,uStack_d0);
        uStack_c0 = 0xffffffff;
        AvatarBuilder::AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,uStack_d0);
        uVar8 = func_0x00e0bfa4(auStack_c4);
        return uVar8;
      }
    }
LAB_00061396:
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_c0 = uVar8;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  uStack_c0 = uVar10;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  iVar7 = func_0x00047c54(unaff_r8);
  return *(undefined4 *)(iVar7 + 0x48);
}



// void PlayerSkill___ctor (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x70fe0

int PlayerSkill::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141c5d8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c5d8 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127cbb4);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void PlayerSkill__CreateSkills (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x72dac

undefined4 PlayerSkill::CreateSkills(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  int extraout_r2_00;
  int iVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 uVar7;
  undefined4 extraout_s3;
  undefined8 uVar8;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c5dc == '\0') {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    cRam0141c5dc = '\x01';
  }
  puVar1 = PTR_DAT_0127cc98;
  iVar5 = 0;
  while( true ) {
    iVar3 = func_0x00e919f4(*(undefined4 *)puVar1);
    System.Object::_ctor(iVar3,0);
    iVar4 = extraout_r2;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 8) = iVar5;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      iVar4 = *(int *)(param_1 + 8);
    }
    if (iVar3 == 0 || iVar4 == 0) break;
    func_0x00e97d5c(&uStack_28,0x16);
    uVar2 = (*(code *)*uStack_24)(uStack_28,iVar3);
    iVar5 = iVar5 + 1;
    if (0x39 < iVar5) {
      return uVar2;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  uStack_2c = 0x76e39;
  puStack_34 = puVar1;
  iVar5 = extraout_r2_00;
  if (iVar4 != 0) {
    iVar5 = *(int *)((int)uVar8 + 8);
  }
  iStack_38 = param_1;
  iStack_30 = (int)register0x00000054 + -8;
  if (iVar4 != 0 && iVar5 != 0) {
    uVar2 = *(undefined4 *)(iVar4 + 8);
    func_0x00e97d5c(&uStack_40,0x1f);
    iVar5 = (*(code *)*puStack_3c)(uStack_40,uVar2);
    bVar6 = iVar5 != 0;
    uVar2 = extraout_s0;
    if (bVar6) {
      uVar2 = *(undefined4 *)(iVar4 + 0xc);
    }
    uVar7 = extraout_s2;
    if (bVar6) {
      uVar7 = *(undefined4 *)(iVar5 + 0xc);
    }
    uVar8 = FloatVectorAdd(CONCAT44(extraout_s3,uVar7),CONCAT44(extraout_s1,uVar2),2);
    *(int *)(iVar5 + 0xc) = (int)uVar8;
    if (bVar6) {
      return (int)uVar8;
    }
  }
  uVar2 = func_0x00e899f0();
  return uVar2;
}



// void PlayerSkill__AddSkill (PlayerSkill_o* __this, Skill_o* skill, const MethodInfo* method);
// RVA 0x72e38

undefined4 PlayerSkill::AddSkill(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar4;
  undefined4 extraout_s2;
  undefined4 uVar5;
  undefined4 extraout_s3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (param_2 != 0) {
    param_3 = *(int *)(param_1 + 8);
  }
  if (param_2 != 0 && param_3 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 8);
    func_0x00e97d5c(&uStack_18,0x1f);
    iVar1 = (*(code *)*puStack_14)(uStack_18,uVar2);
    bVar3 = iVar1 != 0;
    uVar2 = extraout_s0;
    if (bVar3) {
      uVar2 = *(undefined4 *)(param_2 + 0xc);
    }
    uVar5 = extraout_s2;
    if (bVar3) {
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
    }
    uVar4 = FloatVectorAdd(CONCAT44(extraout_s3,uVar5),CONCAT44(extraout_s1,uVar2),2);
    *(int *)(iVar1 + 0xc) = (int)uVar4;
    if (bVar3) {
      return (int)uVar4;
    }
  }
  uVar2 = func_0x00e899f0();
  return uVar2;
}



// System_String_o* PlayerSkill__ToString (PlayerSkill_o* __this, const MethodInfo* method);
// RVA 0x7ae80

undefined4 * PlayerSkill::ToString(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint extraout_r1;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c5e0 == '\0') {
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar7;
    uVar7 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar7;
    uVar7 = func_0x00e8f1d0(0x1d);
    *(undefined4 *)PTR_DAT_0127c47c = uVar7;
    uVar7 = func_0x00e8f1d0(0x182);
    cRam0141c5e0 = '\x01';
    *(undefined4 *)PTR_DAT_0127d0c8 = uVar7;
  }
  puVar3 = PTR_DAT_0127c380;
  iVar8 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar8 = *(int *)puVar3;
  }
  puVar6 = PTR_DAT_0127d0c8;
  puVar5 = PTR_DAT_0127cc9c;
  puVar4 = PTR_DAT_0127c47c;
  puVar2 = PTR_DAT_0127c378;
  puVar1 = PTR_DAT_0127c370;
  iVar11 = 0;
  puVar10 = (undefined4 *)**(undefined4 **)(iVar8 + 0x50);
  while( true ) {
    uVar7 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar7);
    piVar9 = (int *)func_0x00e860a0(uVar7,5);
    if (piVar9 == (int *)0x0) break;
    if (piVar9[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
    goto LAB_0007f11a;
    piVar9[4] = (int)puVar10;
    if (*(int *)(param_1 + 8) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_2c = *(undefined4 *)(iVar8 + 8);
    puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar5,&uStack_2c);
    if ((uint)piVar9[3] < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
    goto LAB_0007f11a;
    piVar9[5] = (int)puVar10;
    if ((uint)piVar9[3] < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = *(undefined4 **)puVar4;
    if (puVar10 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10);
      if (iVar8 != 1) goto LAB_0007f11a;
      iVar8 = *(int *)puVar4;
    }
    piVar9[6] = iVar8;
    if (*(int *)(param_1 + 8) == 0) break;
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar8 = (*(code *)*puStack_24)(uStack_28,iVar11);
    if (iVar8 == 0) break;
    uStack_30 = *(undefined4 *)(iVar8 + 0xc);
    puVar10 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar2,&uStack_30);
    if ((uint)piVar9[3] < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10), iVar8 == 0))
    goto LAB_0007f11a;
    piVar9[7] = (int)puVar10;
    if ((uint)piVar9[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar10 = *(undefined4 **)puVar6;
    if (puVar10 == (undefined4 *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),*puVar10);
      if (iVar8 != 1) goto LAB_0007f11a;
      iVar8 = *(int *)puVar6;
    }
    piVar9[8] = iVar8;
    iVar8 = *(int *)puVar3;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar10 = (undefined4 *)System.String::Concat(0,piVar9,0);
    iVar11 = iVar11 + 1;
    if (0x39 < iVar11) {
      return puVar10;
    }
  }
  func_0x00e899f0();
LAB_0007f11a:
  func_0x00e89c8c();
  func_0x00047c54();
  if ((int)extraout_r1 < 0x2e) {
    if (extraout_r1 < 0x13) {
      return (undefined4 *)(uint)((1 << (extraout_r1 & 0xff) & 0x65bbfU) != 0);
    }
  }
  else if (extraout_r1 == 0x2e) {
    return (undefined4 *)0x1;
  }
  return (undefined4 *)0x0;
}



// bool PlayerSkill__HasSign (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x7b124

bool PlayerSkill::HasSign(undefined4 param_1,uint param_2)

{
  if ((int)param_2 < 0x2e) {
    if (param_2 < 0x13) {
      return (1 << (param_2 & 0xff) & 0x65bbfU) != 0;
    }
  }
  else if (param_2 == 0x2e) {
    return true;
  }
  return false;
}



// bool PlayerSkill__IsPercetage (PlayerSkill_o* __this, int32_t type, const MethodInfo* method);
// RVA 0x7b150

undefined4 PlayerSkill::IsPercetage(undefined4 param_1,uint param_2)

{
  if ((int)param_2 < 0x35) {
    if (0x2b < (int)param_2) {
      if (param_2 == 0x2c) {
        return 1;
      }
      return 0;
    }
    if ((param_2 < 0x1e) && ((1 << (param_2 & 0xff) & 0x3006f57aU) != 0)) {
      return 1;
    }
  }
  else if (param_2 == 0x35) {
    return 1;
  }
  return 0;
}



