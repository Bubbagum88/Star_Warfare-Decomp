// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void AvatarBuilder___ctor (AvatarBuilder_o* __this, const MethodInfo* method);
// RVA 0x5ba54

void AvatarBuilder::_ctor(void)

{
  return;
}



// void AvatarBuilder___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5ba5c

void AvatarBuilder::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141c3bc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c9ac;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar1;
    cRam0141c3bc = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Object::_ctor(uVar1,0);
  **(undefined4 **)(*(int *)PTR_DAT_0127c9ac + 0x50) = uVar1;
  return;
}



// AvatarBuilder_o* AvatarBuilder__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5bab8

undefined4 AvatarBuilder::GetInstance(void)

{
  int iVar1;
  
  if (cRam0141c3c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c9ac;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc3);
    *(int *)PTR_DAT_0127c9ac = iVar1;
    cRam0141c3c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c9ac;
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void AvatarBuilder__BindBones (AvatarBuilder_o* __this, UnityEngine_SkinnedMeshRenderer_o* smr, System_Collections_Generic_List_Transform__o* bones, UnityEngine_GameObject_o* parentObj, const MethodInfo* method);
// RVA 0x5bb1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int AvatarBuilder::BindBones(undefined4 param_1,undefined4 *param_2,int param_3,undefined *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float fVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined *puVar10;
  byte *pbVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  undefined *unaff_r8;
  undefined8 uVar15;
  undefined1 auStack_170 [4];
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  int iStack_11c;
  int iStack_118;
  undefined1 auStack_114 [4];
  byte *pbStack_110;
  undefined *puStack_fc;
  int iStack_f8;
  int ***pppiStack_f4;
  int iStack_f0;
  undefined1 *puStack_ec;
  int ***pppiStack_7c;
  undefined4 uStack_78;
  char *pcStack_74;
  int iStack_6c;
  int iStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  puStack_30 = param_2;
  if (cRam0141c3c4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xc4);
    unaff_r8 = (undefined *)0x1;
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    cRam0141c3c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
  }
  pcVar3 = &cRam0141c3c4;
  if ((param_2 != (undefined4 *)0x0) &&
     (puStack_3c = param_4, iVar2 = UnityEngine.SkinnedMeshRenderer::get_bones(param_2,0),
     iVar2 != 0)) {
    unaff_r8 = *(undefined **)(iVar2 + 0xc);
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb8;
    func_0x00e87108(uVar1);
    piStack_34 = (int *)func_0x00e860a0(uVar1,unaff_r8);
    puVar8 = PTR_DAT_0127c380;
    piStack_38 = piStack_34 + 4;
    param_4 = (undefined *)0x0;
    while (iVar2 = UnityEngine.SkinnedMeshRenderer::get_bones(param_2,0), pcVar3 = puVar8,
          iVar2 != 0) {
      if (*(int *)(iVar2 + 0xc) <= (int)param_4) {
        UnityEngine.SkinnedMeshRenderer::set_bones(param_2,piStack_34,0);
        param_4 = (undefined *)UnityEngine.Component::get_transform(param_2,0);
        if ((puStack_3c != (undefined *)0x0) &&
           (uVar1 = UnityEngine.GameObject::get_transform(puStack_3c,0), param_4 != (undefined *)0x0
           )) {
          iVar2 = UnityEngine.Transform::set_parent(param_4,uVar1,0);
          return iVar2;
        }
        break;
      }
      param_2 = (undefined4 *)UnityEngine.SkinnedMeshRenderer::get_bones(param_2,0);
      if (param_2 == (undefined4 *)0x0) break;
      if ((undefined *)param_2[3] <= param_4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      piVar13 = param_2 + (int)(param_4 + 4);
      puStack_2c = param_4;
      if (*piVar13 == 0) goto LAB_0005fcf6;
      param_2 = (undefined4 *)0x0;
      unaff_r8 = (undefined *)UnityEngine.Object::get_name(*piVar13,0);
      puVar10 = puVar8;
      if (param_3 == 0) goto LAB_0005fcfa;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,param_3);
        iVar2 = (*(code *)*puStack_24)(uStack_28);
        if (iVar2 <= (int)param_2) break;
        func_0x00e97d5c(&uStack_28,0x1f,param_3);
        iVar2 = (*(code *)*puStack_24)(uStack_28,param_2);
        param_4 = puVar8;
        if (iVar2 == 0) goto LAB_0005fcf2;
        pcVar3 = (char *)UnityEngine.Object::get_name(iVar2,0);
        if (((*(byte *)(*(int *)puVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        iVar2 = System.String::op_Equality(0,unaff_r8,pcVar3,0);
        if (iVar2 == 1) {
          func_0x00e97d5c(&uStack_28,0x1f,param_3);
          param_2 = (undefined4 *)(*(code *)*puStack_24)(uStack_28,param_2);
          puVar10 = puStack_2c;
          unaff_r8 = puVar8;
          if (piStack_34 == (int *)0x0) goto LAB_0005fcf6;
          if ((undefined *)piStack_34[3] <= puStack_2c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((param_2 != (undefined4 *)0x0) &&
             (iVar2 = func_0x00e87760(*(undefined4 *)(*piStack_34 + 0x18),*param_2), iVar2 == 0))
          goto LAB_0005fcfe;
          piStack_38[(int)puVar10] = (int)param_2;
          break;
        }
        param_2 = (undefined4 *)((int)param_2 + 1);
      }
      param_4 = puStack_2c + 1;
      param_2 = puStack_30;
    }
LAB_0005fcf2:
    func_0x00e899f0();
  }
LAB_0005fcf6:
  func_0x00e899f0();
  puVar10 = param_4;
LAB_0005fcfa:
  puVar8 = unaff_r8;
  func_0x00e899f0();
LAB_0005fcfe:
  func_0x00e89c8c();
  uVar15 = func_0x00047c54();
  iVar2 = (int)((ulonglong)uVar15 >> 0x20);
  uVar1 = (undefined4)uVar15;
  uStack_40 = 0x5fd07;
  puStack_54 = puVar8;
  puStack_50 = puVar10;
  puStack_4c = param_2;
  iStack_48 = param_3;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (extraout_r2 != 0) {
    func_0x00e97d5c(&uStack_5c,0x16,extraout_r2);
    (*(code *)*puStack_58)(uStack_5c,iVar2);
    if (iVar2 != 0) {
      iVar4 = UnityEngine.Transform::get_childCount(iVar2,0);
      if (0 < iVar4) {
        iVar12 = 0;
        iVar4 = UnityEngine.Transform::get_childCount(iVar2,0);
        if (0 < iVar4) {
          do {
            uVar5 = UnityEngine.Transform::GetChild(iVar2,iVar12,0);
            TraverseBones(uVar1,uVar5,extraout_r2);
            iVar4 = UnityEngine.Transform::get_childCount(iVar2,0);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar4);
        }
      }
      return iVar4;
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x5fd79;
  pcStack_74 = (char *)uVar1;
  iStack_68 = param_3;
  ppiStack_64 = &piStack_44;
  if (cRam0141c3c8 == '\0') {
    iStack_6c = iVar2;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0xbf);
    uVar15 = CONCAT44(iStack_6c,1);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar1;
  }
  iStack_6c = (int)((ulonglong)uVar15 >> 0x20);
  uVar1 = (undefined4)uVar15;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar5 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cdbc,extraout_r1,0);
  piVar6 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
  piVar13 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar13 = piVar6;
  }
  if ((((extraout_r2_00 != 0) &&
       (iVar2 = UnityEngine.GameObject::get_animation(extraout_r2_00,0), piVar13 != (int *)0x0)) &&
      (iVar4 = UnityEngine.GameObject::get_animation(piVar13,0), iVar4 != 0)) &&
     ((iVar4 = UnityEngine.Animation::get_Item(iVar4,extraout_r1,0), iVar4 != 0 &&
      (uVar5 = UnityEngine.AnimationState::get_clip(iVar4,0), iVar2 != 0)))) {
    uStack_78 = pcStack_74;
    pcStack_74 = pcVar3;
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,uVar5,extraout_r1,0);
    }
    pppiStack_7c = (int ***)0x0;
    iVar2 = (*pcRam01423dfc)(iVar2,uVar5,extraout_r1,0x80000000);
    return iVar2;
  }
  uVar15 = func_0x00e899f0();
  uStack_120 = (undefined4)((ulonglong)uVar15 >> 0x20);
  uStack_78 = 0x5fe7b;
  pppiStack_f4 = (int ***)&pppiStack_7c;
  puStack_ec = auStack_170;
  pbVar11 = &bRam0141c3cc;
  iStack_f0 = (_DAT_00060d64 | 1) + 0x5fec4;
  uVar14 = (uint)bRam0141c3cc;
  iStack_f8 = _DAT_00060d68 + 0x5fec8;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  iStack_11c = extraout_r2_01;
  pppiStack_7c = &ppiStack_64;
  func_0x00e0bfbc(auStack_114);
  if (uVar14 == 0) {
    uVar14 = 0xffffffff;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar5;
    pbStack_110 = (byte *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar5;
    bRam0141c3cc = 1;
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_140 = 0;
  iVar2 = *(int *)((int)uVar15 + 8);
  if (iVar2 == 0) goto LAB_00061396;
  pbVar11 = (byte *)0xffffffff;
  pbStack_110 = (byte *)0xffffffff;
  iVar2 = UserState::GetBattleWeapons(iVar2,0);
  pbStack_110 = (byte *)0xffffffff;
  iStack_118 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_110 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(iStack_118,*(undefined4 *)PTR_DAT_0127cb4c);
  if (iVar2 != 0) {
    pbStack_110 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_150,iVar2,*(undefined4 *)PTR_DAT_0127cb70);
    uStack_140 = uStack_150;
    uStack_13c = uStack_14c;
    uStack_138 = uStack_148;
    uStack_134 = uStack_144;
    puStack_164 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_168 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_16c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_110 = (byte *)0x6;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_140,*puStack_164);
      if (iVar2 != 1) break;
      pbStack_110 = (byte *)0x7;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_140,*puStack_168);
      if (iVar2 == 0) {
        pbStack_110 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_110 = (byte *)0x2;
      func_0x00e97d5c(&uStack_130,6);
      pbStack_110 = (byte *)0x3;
      uVar1 = (*(code *)*puStack_12c)(uStack_130);
      if (iStack_118 == 0) {
        pbStack_110 = (byte *)0x4;
        func_0x00e899f0(4,uVar1);
        uVar1 = extraout_r1_00;
      }
      pbStack_110 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(iStack_118,uVar1,*puStack_16c);
    }
    uVar1 = 0;
    pbVar11 = (byte *)0x1;
    uVar14 = 0xffffffff;
    uStack_160 = uStack_140;
    uStack_15c = uStack_13c;
    uStack_158 = uStack_138;
    uStack_154 = uStack_134;
    pbStack_110 = (byte *)0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar2 == 0) goto LAB_000613b0;
    pbStack_110 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_128,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_110 = (byte *)0xffffffff;
    (*(code *)*puStack_124)(uStack_128);
    iVar2 = 0;
    if (iStack_11c != 0) {
      iVar2 = *(int *)(iStack_11c + 0x48);
    }
    if (iStack_11c != 0 && iVar2 != 0) {
      pbVar11 = (byte *)0xffffffff;
      pbStack_110 = (byte *)0xffffffff;
      fVar7 = (float)PlayerSkill::GetSkill(iVar2,0x1b);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc0,*(undefined4 *)PTR_DAT_0127cdc0,uStack_120);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc4,*(undefined4 *)PTR_DAT_0127cdc4,uStack_120);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc8,*(undefined4 *)PTR_DAT_0127cdc8,uStack_120);
      if (0.0 < fVar7) {
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,uStack_120);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd0,*(undefined4 *)PTR_DAT_0127cdd0,uStack_120);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd4,*(undefined4 *)PTR_DAT_0127cdd4,uStack_120);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd8,*(undefined4 *)PTR_DAT_0127cdd8,uStack_120);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cddc,*(undefined4 *)PTR_DAT_0127cddc,uStack_120);
      }
      iVar2 = iStack_118;
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,uStack_120);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cde4,*(undefined4 *)PTR_DAT_0127cde4,uStack_120);
      if (iVar2 != 0) {
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,1);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x17);
          if (iVar2 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,8);
          if (iVar2 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,5);
          if (iVar2 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,7);
          if (iVar2 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cde8,*(undefined4 *)PTR_DAT_0127cde8,uStack_120);
          if (fVar7 <= 0.0) {
            uVar1 = *(undefined4 *)PTR_DAT_0127cdf8;
            puVar8 = (undefined *)0xffffffff;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cdf0,*(undefined4 *)PTR_DAT_0127cdf0,uStack_120);
            uVar1 = *(undefined4 *)PTR_DAT_0127cdf4;
            puVar8 = PTR_DAT_0127cdf4;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(puVar8,uVar1,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,2);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,4);
          if (iVar2 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x18);
          if (iVar2 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0xf);
          if (iVar2 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x14);
          if (iVar2 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x2b);
          if (iVar2 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cdfc,*(undefined4 *)PTR_DAT_0127cdfc,uStack_120);
          if (fVar7 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce10,*(undefined4 *)PTR_DAT_0127ce10,uStack_120);
            ppuVar9 = &PTR_DAT_0127ce14;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce00,*(undefined4 *)PTR_DAT_0127ce00,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,uStack_120);
            ppuVar9 = &PTR_DAT_0127ce08;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(*ppuVar9,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,3);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0xe);
          if (iVar2 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce18,*(undefined4 *)PTR_DAT_0127ce18,uStack_120);
          if (fVar7 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce2c,*(undefined4 *)PTR_DAT_0127ce2c,uStack_120);
            ppuVar9 = &PTR_DAT_0127ce30;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce1c,*(undefined4 *)PTR_DAT_0127ce1c,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,uStack_120);
            ppuVar9 = &PTR_DAT_0127ce24;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(*ppuVar9,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,0xc);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x10);
          if (iVar2 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce34,*(undefined4 *)PTR_DAT_0127ce34,uStack_120);
          if (fVar7 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce50,*(undefined4 *)PTR_DAT_0127ce50,uStack_120);
            ppuVar9 = &PTR_DAT_0127ce54;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce38,*(undefined4 *)PTR_DAT_0127ce38,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce40,*(undefined4 *)PTR_DAT_0127ce40,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce44,*(undefined4 *)PTR_DAT_0127ce44,uStack_120);
            ppuVar9 = &PTR_DAT_0127ce48;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(*ppuVar9,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,4);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x18);
          if (iVar2 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0xf);
          if (iVar2 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x14);
          if (iVar2 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x2b);
          if (iVar2 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce58,*(undefined4 *)PTR_DAT_0127ce58,uStack_120);
          if (fVar7 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce5c;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,0xe);
        if (iVar2 == 1) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce64,*(undefined4 *)PTR_DAT_0127ce64,uStack_120);
          if (fVar7 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce68;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,8);
        if (iVar2 == 1) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce70,*(undefined4 *)PTR_DAT_0127ce70,uStack_120);
          if (fVar7 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce74;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(*ppuVar9,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,9);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0xd);
          if (iVar2 != 0) goto LAB_00060faa;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x2a);
          if (iVar2 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce7c,*(undefined4 *)PTR_DAT_0127ce7c,uStack_120);
          if (fVar7 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce90,*(undefined4 *)PTR_DAT_0127ce90,uStack_120);
            ppuVar9 = &PTR_DAT_0127ce94;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce80,*(undefined4 *)PTR_DAT_0127ce80,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,uStack_120);
            ppuVar9 = &PTR_DAT_0127ce88;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(*ppuVar9,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,10);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x13);
          if (iVar2 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce98,*(undefined4 *)PTR_DAT_0127ce98,uStack_120);
          if (fVar7 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ceac,*(undefined4 *)PTR_DAT_0127ceac,uStack_120);
            ppuVar9 = &PTR_DAT_0127ceb0;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce9c,*(undefined4 *)PTR_DAT_0127ce9c,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,uStack_120);
            ppuVar9 = &PTR_DAT_0127cea4;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(*ppuVar9,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,0xb);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x15);
          if (iVar2 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ceb4,*(undefined4 *)PTR_DAT_0127ceb4,uStack_120);
          if (fVar7 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cecc,*(undefined4 *)PTR_DAT_0127cecc,uStack_120);
            ppuVar9 = &PTR_DAT_0127ced0;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ceb8,*(undefined4 *)PTR_DAT_0127ceb8,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,uStack_120);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cec0,*(undefined4 *)PTR_DAT_0127cec0,uStack_120);
            ppuVar9 = &PTR_DAT_0127cec4;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(*ppuVar9,*(undefined4 *)*ppuVar9,uStack_120);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,iStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar2 = (*(code *)*puStack_124)(uStack_128,0x11);
        if (iVar2 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,iStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar2 = (*(code *)*puStack_124)(uStack_128,0x12);
          if (iVar2 == 0) {
            pbStack_110 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_128,8,iStack_118);
            pbStack_110 = (byte *)0xffffffff;
            iVar2 = (*(code *)*puStack_124)(uStack_128,0x29);
            if (iVar2 != 1) goto LAB_00061314;
          }
        }
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127ced4,*(undefined4 *)PTR_DAT_0127ced4,uStack_120);
        if (fVar7 <= 0.0) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,uStack_120);
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cee8,*(undefined4 *)PTR_DAT_0127cee8,uStack_120);
          ppuVar9 = &PTR_DAT_0127ceec;
        }
        else {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ced8,*(undefined4 *)PTR_DAT_0127ced8,uStack_120);
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cedc,*(undefined4 *)PTR_DAT_0127cedc,uStack_120);
          ppuVar9 = &PTR_DAT_0127cee0;
        }
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(*ppuVar9,*(undefined4 *)*ppuVar9,uStack_120);
LAB_00061314:
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef0,*(undefined4 *)PTR_DAT_0127cef0,uStack_120);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef4,*(undefined4 *)PTR_DAT_0127cef4,uStack_120);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef8,*(undefined4 *)PTR_DAT_0127cef8,uStack_120);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,uStack_120);
        iVar2 = func_0x00e0bfa4(auStack_114);
        return iVar2;
      }
    }
LAB_00061396:
    pbStack_110 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_110 = pbVar11;
  func_0x00e899f0();
  pbStack_110 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_110 = (byte *)uVar14;
  func_0x00e899f0();
  pbStack_110 = (byte *)0xffffffff;
  iVar2 = func_0x00047c54(uVar1);
  return *(int *)(iVar2 + 0x48);
}



// void AvatarBuilder__TraverseBones (AvatarBuilder_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x5bd08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int AvatarBuilder::TraverseBones(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  float fVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  byte *pbStack_d0;
  undefined *puStack_bc;
  int iStack_b8;
  int ***pppiStack_b4;
  int iStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_40;
  undefined4 uStack_3c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (param_3 != 0) {
    func_0x00e97d5c(&iStack_20,0x16,param_3);
    (*(code *)*puStack_1c)(iStack_20,param_2);
    if (param_2 != 0) {
      iVar1 = UnityEngine.Transform::get_childCount(param_2,0);
      if (0 < iVar1) {
        iVar9 = 0;
        iVar1 = UnityEngine.Transform::get_childCount(param_2,0);
        if (0 < iVar1) {
          do {
            uVar2 = UnityEngine.Transform::GetChild(param_2,iVar9,0);
            TraverseBones(param_1,uVar2,param_3);
            iVar1 = UnityEngine.Transform::get_childCount(param_2,0);
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar1);
        }
      }
      return iVar1;
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x5fd79;
  uVar2 = param_1;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c3c8 == '\0') {
    uVar2 = 1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbf);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar3 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cdbc,extraout_r1,0);
  piVar4 = (int *)UnityEngine.Resources::Load(0,uVar3,0);
  piVar10 = (int *)0x0;
  if ((piVar4 != (int *)0x0) && (*piVar4 == *(int *)PTR_DAT_0127c750)) {
    piVar10 = piVar4;
  }
  if ((((extraout_r2 != 0) &&
       (iVar1 = UnityEngine.GameObject::get_animation(extraout_r2,0), piVar10 != (int *)0x0)) &&
      (iVar9 = UnityEngine.GameObject::get_animation(piVar10,0), iVar9 != 0)) &&
     ((iVar9 = UnityEngine.Animation::get_Item(iVar9,extraout_r1,0), iVar9 != 0 &&
      (uVar3 = UnityEngine.AnimationState::get_clip(iVar9,0), iVar1 != 0)))) {
    uStack_3c = param_1;
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,uVar3,extraout_r1,0);
    }
    ppiStack_40 = (int **)0x0;
    iVar1 = (*pcRam01423dfc)(iVar1,uVar3,extraout_r1,0x80000000);
    return iVar1;
  }
  uVar12 = func_0x00e899f0();
  uStack_e0 = (undefined4)((ulonglong)uVar12 >> 0x20);
  uStack_3c = 0x5fe7b;
  pppiStack_b4 = &ppiStack_40;
  puStack_ac = auStack_130;
  pbVar8 = &bRam0141c3cc;
  iStack_b0 = (_DAT_00060d64 | 1) + 0x5fec4;
  uVar11 = (uint)bRam0141c3cc;
  iStack_b8 = _DAT_00060d68 + 0x5fec8;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  iStack_dc = extraout_r2_00;
  ppiStack_40 = &piStack_28;
  func_0x00e0bfbc(auStack_d4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar3;
    pbStack_d0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar3;
    bRam0141c3cc = 1;
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_100 = 0;
  iVar1 = *(int *)((int)uVar12 + 8);
  if (iVar1 == 0) goto LAB_00061396;
  pbVar8 = (byte *)0xffffffff;
  pbStack_d0 = (byte *)0xffffffff;
  iVar1 = UserState::GetBattleWeapons(iVar1,0);
  pbStack_d0 = (byte *)0xffffffff;
  iStack_d8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_d0 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(iStack_d8,*(undefined4 *)PTR_DAT_0127cb4c);
  if (iVar1 != 0) {
    pbStack_d0 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_110,iVar1,*(undefined4 *)PTR_DAT_0127cb70);
    uStack_100 = uStack_110;
    uStack_fc = uStack_10c;
    uStack_f8 = uStack_108;
    uStack_f4 = uStack_104;
    puStack_124 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_128 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_12c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_d0 = (byte *)0x6;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_100,*puStack_124);
      if (iVar1 != 1) break;
      pbStack_d0 = (byte *)0x7;
      iVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_100,*puStack_128);
      if (iVar1 == 0) {
        pbStack_d0 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_d0 = (byte *)0x2;
      func_0x00e97d5c(&uStack_f0,6);
      pbStack_d0 = (byte *)0x3;
      uVar2 = (*(code *)*puStack_ec)(uStack_f0);
      if (iStack_d8 == 0) {
        pbStack_d0 = (byte *)0x4;
        func_0x00e899f0(4,uVar2);
        uVar2 = extraout_r1_00;
      }
      pbStack_d0 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(iStack_d8,uVar2,*puStack_12c);
    }
    uVar2 = 0;
    pbVar8 = (byte *)0x1;
    uVar11 = 0xffffffff;
    uStack_120 = uStack_100;
    uStack_11c = uStack_fc;
    uStack_118 = uStack_f8;
    uStack_114 = uStack_f4;
    pbStack_d0 = (byte *)0xffffffff;
    iVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar1 == 0) goto LAB_000613b0;
    pbStack_d0 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_d0 = (byte *)0xffffffff;
    (*(code *)*puStack_e4)(uStack_e8);
    iVar1 = 0;
    if (iStack_dc != 0) {
      iVar1 = *(int *)(iStack_dc + 0x48);
    }
    if (iStack_dc != 0 && iVar1 != 0) {
      pbVar8 = (byte *)0xffffffff;
      pbStack_d0 = (byte *)0xffffffff;
      fVar5 = (float)PlayerSkill::GetSkill(iVar1,0x1b);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc0,*(undefined4 *)PTR_DAT_0127cdc0,uStack_e0);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc4,*(undefined4 *)PTR_DAT_0127cdc4,uStack_e0);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc8,*(undefined4 *)PTR_DAT_0127cdc8,uStack_e0);
      if (0.0 < fVar5) {
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,uStack_e0);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd0,*(undefined4 *)PTR_DAT_0127cdd0,uStack_e0);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd4,*(undefined4 *)PTR_DAT_0127cdd4,uStack_e0);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd8,*(undefined4 *)PTR_DAT_0127cdd8,uStack_e0);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cddc,*(undefined4 *)PTR_DAT_0127cddc,uStack_e0);
      }
      iVar1 = iStack_d8;
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,uStack_e0);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cde4,*(undefined4 *)PTR_DAT_0127cde4,uStack_e0);
      if (iVar1 != 0) {
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,1);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x17);
          if (iVar1 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,8);
          if (iVar1 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,5);
          if (iVar1 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,7);
          if (iVar1 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cde8,*(undefined4 *)PTR_DAT_0127cde8,uStack_e0);
          if (fVar5 <= 0.0) {
            uVar2 = *(undefined4 *)PTR_DAT_0127cdf8;
            puVar6 = (undefined *)0xffffffff;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cdf0,*(undefined4 *)PTR_DAT_0127cdf0,uStack_e0);
            uVar2 = *(undefined4 *)PTR_DAT_0127cdf4;
            puVar6 = PTR_DAT_0127cdf4;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(puVar6,uVar2,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,2);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,4);
          if (iVar1 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x18);
          if (iVar1 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0xf);
          if (iVar1 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x14);
          if (iVar1 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x2b);
          if (iVar1 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cdfc,*(undefined4 *)PTR_DAT_0127cdfc,uStack_e0);
          if (fVar5 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce10,*(undefined4 *)PTR_DAT_0127ce10,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ce14;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce00,*(undefined4 *)PTR_DAT_0127ce00,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ce08;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,3);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0xe);
          if (iVar1 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce18,*(undefined4 *)PTR_DAT_0127ce18,uStack_e0);
          if (fVar5 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce2c,*(undefined4 *)PTR_DAT_0127ce2c,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ce30;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce1c,*(undefined4 *)PTR_DAT_0127ce1c,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ce24;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,0xc);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x10);
          if (iVar1 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce34,*(undefined4 *)PTR_DAT_0127ce34,uStack_e0);
          if (fVar5 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce50,*(undefined4 *)PTR_DAT_0127ce50,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ce54;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce38,*(undefined4 *)PTR_DAT_0127ce38,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce40,*(undefined4 *)PTR_DAT_0127ce40,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce44,*(undefined4 *)PTR_DAT_0127ce44,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ce48;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,4);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x18);
          if (iVar1 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0xf);
          if (iVar1 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x14);
          if (iVar1 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x2b);
          if (iVar1 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce58,*(undefined4 *)PTR_DAT_0127ce58,uStack_e0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce5c;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,0xe);
        if (iVar1 == 1) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce64,*(undefined4 *)PTR_DAT_0127ce64,uStack_e0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce68;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,8);
        if (iVar1 == 1) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce70,*(undefined4 *)PTR_DAT_0127ce70,uStack_e0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce74;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,9);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0xd);
          if (iVar1 != 0) goto LAB_00060faa;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x2a);
          if (iVar1 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce7c,*(undefined4 *)PTR_DAT_0127ce7c,uStack_e0);
          if (fVar5 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce90,*(undefined4 *)PTR_DAT_0127ce90,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ce94;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce80,*(undefined4 *)PTR_DAT_0127ce80,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ce88;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,10);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x13);
          if (iVar1 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce98,*(undefined4 *)PTR_DAT_0127ce98,uStack_e0);
          if (fVar5 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ceac,*(undefined4 *)PTR_DAT_0127ceac,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ceb0;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce9c,*(undefined4 *)PTR_DAT_0127ce9c,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,uStack_e0);
            ppuVar7 = &PTR_DAT_0127cea4;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,0xb);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x15);
          if (iVar1 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ceb4,*(undefined4 *)PTR_DAT_0127ceb4,uStack_e0);
          if (fVar5 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cecc,*(undefined4 *)PTR_DAT_0127cecc,uStack_e0);
            ppuVar7 = &PTR_DAT_0127ced0;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ceb8,*(undefined4 *)PTR_DAT_0127ceb8,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,uStack_e0);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cec0,*(undefined4 *)PTR_DAT_0127cec0,uStack_e0);
            ppuVar7 = &PTR_DAT_0127cec4;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_e0);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,iStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x11);
        if (iVar1 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,iStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x12);
          if (iVar1 == 0) {
            pbStack_d0 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_e8,8,iStack_d8);
            pbStack_d0 = (byte *)0xffffffff;
            iVar1 = (*(code *)*puStack_e4)(uStack_e8,0x29);
            if (iVar1 != 1) goto LAB_00061314;
          }
        }
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127ced4,*(undefined4 *)PTR_DAT_0127ced4,uStack_e0);
        if (fVar5 <= 0.0) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,uStack_e0);
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cee8,*(undefined4 *)PTR_DAT_0127cee8,uStack_e0);
          ppuVar7 = &PTR_DAT_0127ceec;
        }
        else {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ced8,*(undefined4 *)PTR_DAT_0127ced8,uStack_e0);
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cedc,*(undefined4 *)PTR_DAT_0127cedc,uStack_e0);
          ppuVar7 = &PTR_DAT_0127cee0;
        }
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_e0);
LAB_00061314:
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef0,*(undefined4 *)PTR_DAT_0127cef0,uStack_e0);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef4,*(undefined4 *)PTR_DAT_0127cef4,uStack_e0);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef8,*(undefined4 *)PTR_DAT_0127cef8,uStack_e0);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,uStack_e0);
        iVar1 = func_0x00e0bfa4(auStack_d4);
        return iVar1;
      }
    }
LAB_00061396:
    pbStack_d0 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_d0 = pbVar8;
  func_0x00e899f0();
  pbStack_d0 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_d0 = (byte *)uVar11;
  func_0x00e899f0();
  pbStack_d0 = (byte *)0xffffffff;
  iVar1 = func_0x00047c54(uVar2);
  return *(int *)(iVar1 + 0x48);
}



// void AvatarBuilder__AddAnimation (AvatarBuilder_o* __this, System_String_o* name, UnityEngine_GameObject_o* playerObject, const MethodInfo* method);
// RVA 0x5bd78

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 AvatarBuilder::AddAnimation(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined4 extraout_r1;
  int extraout_r2;
  byte *pbVar8;
  int *piVar9;
  uint uVar10;
  undefined4 unaff_r8;
  undefined8 uVar11;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  byte *pbStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_20;
  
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
  uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127cdbc,param_2,0);
  piVar2 = (int *)UnityEngine.Resources::Load(0,uVar1,0);
  piVar9 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar2;
  }
  if ((((param_3 != 0) &&
       (iVar3 = UnityEngine.GameObject::get_animation(param_3,0), piVar9 != (int *)0x0)) &&
      (iVar4 = UnityEngine.GameObject::get_animation(piVar9,0), iVar4 != 0)) &&
     ((iVar4 = UnityEngine.Animation::get_Item(iVar4,param_2,0), iVar4 != 0 &&
      (uVar1 = UnityEngine.AnimationState::get_clip(iVar4,0), iVar3 != 0)))) {
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,uVar1,param_2,0);
    }
    uStack_20 = 0;
    uVar1 = (*pcRam01423dfc)(iVar3,uVar1,param_2,0x80000000);
    return uVar1;
  }
  uVar11 = func_0x00e899f0();
  uStack_c0 = (undefined4)((ulonglong)uVar11 >> 0x20);
  puStack_94 = &uStack_20;
  puStack_8c = auStack_110;
  pbVar8 = &bRam0141c3cc;
  iStack_90 = (_DAT_00060d64 | 1) + 0x5fec4;
  uVar10 = (uint)bRam0141c3cc;
  iStack_98 = _DAT_00060d68 + 0x5fec8;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_bc = extraout_r2;
  uStack_20 = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_b4);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar1;
    pbStack_b0 = (byte *)0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar1;
    bRam0141c3cc = 1;
  }
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e0 = 0;
  iVar3 = *(int *)((int)uVar11 + 8);
  if (iVar3 == 0) goto LAB_00061396;
  pbVar8 = (byte *)0xffffffff;
  pbStack_b0 = (byte *)0xffffffff;
  iVar3 = UserState::GetBattleWeapons(iVar3,0);
  pbStack_b0 = (byte *)0xffffffff;
  iStack_b8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_b0 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(iStack_b8,*(undefined4 *)PTR_DAT_0127cb4c);
  if (iVar3 != 0) {
    pbStack_b0 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f0,iVar3,*(undefined4 *)PTR_DAT_0127cb70);
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    puStack_104 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_108 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_10c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_b0 = (byte *)0x6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,*puStack_104);
      if (iVar3 != 1) break;
      pbStack_b0 = (byte *)0x7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e0,*puStack_108);
      if (iVar3 == 0) {
        pbStack_b0 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_b0 = (byte *)0x2;
      func_0x00e97d5c(&uStack_d0,6);
      pbStack_b0 = (byte *)0x3;
      uVar1 = (*(code *)*puStack_cc)(uStack_d0);
      if (iStack_b8 == 0) {
        pbStack_b0 = (byte *)0x4;
        func_0x00e899f0(4,uVar1);
        uVar1 = extraout_r1;
      }
      pbStack_b0 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(iStack_b8,uVar1,*puStack_10c);
    }
    unaff_r8 = 0;
    pbVar8 = (byte *)0x1;
    uVar10 = 0xffffffff;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    uStack_f8 = uStack_d8;
    uStack_f4 = uStack_d4;
    pbStack_b0 = (byte *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar3 == 0) goto LAB_000613b0;
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_b0 = (byte *)0xffffffff;
    (*(code *)*puStack_c4)(uStack_c8);
    iVar3 = 0;
    if (iStack_bc != 0) {
      iVar3 = *(int *)(iStack_bc + 0x48);
    }
    if (iStack_bc != 0 && iVar3 != 0) {
      pbVar8 = (byte *)0xffffffff;
      pbStack_b0 = (byte *)0xffffffff;
      fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x1b);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc0,*(undefined4 *)PTR_DAT_0127cdc0,uStack_c0);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc4,*(undefined4 *)PTR_DAT_0127cdc4,uStack_c0);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc8,*(undefined4 *)PTR_DAT_0127cdc8,uStack_c0);
      if (0.0 < fVar5) {
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd0,*(undefined4 *)PTR_DAT_0127cdd0,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd4,*(undefined4 *)PTR_DAT_0127cdd4,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd8,*(undefined4 *)PTR_DAT_0127cdd8,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cddc,*(undefined4 *)PTR_DAT_0127cddc,uStack_c0);
      }
      iVar3 = iStack_b8;
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,uStack_c0);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cde4,*(undefined4 *)PTR_DAT_0127cde4,uStack_c0);
      if (iVar3 != 0) {
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,1);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x17);
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,8);
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,5);
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,7);
          if (iVar3 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cde8,*(undefined4 *)PTR_DAT_0127cde8,uStack_c0);
          if (fVar5 <= 0.0) {
            uVar1 = *(undefined4 *)PTR_DAT_0127cdf8;
            puVar6 = (undefined *)0xffffffff;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cdf0,*(undefined4 *)PTR_DAT_0127cdf0,uStack_c0);
            uVar1 = *(undefined4 *)PTR_DAT_0127cdf4;
            puVar6 = PTR_DAT_0127cdf4;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(puVar6,uVar1,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,2);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,4);
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          if (iVar3 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cdfc,*(undefined4 *)PTR_DAT_0127cdfc,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce10,*(undefined4 *)PTR_DAT_0127ce10,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce14;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce00,*(undefined4 *)PTR_DAT_0127ce00,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce08;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,3);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xe);
          if (iVar3 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce18,*(undefined4 *)PTR_DAT_0127ce18,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce2c,*(undefined4 *)PTR_DAT_0127ce2c,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce30;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce1c,*(undefined4 *)PTR_DAT_0127ce1c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce24;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xc);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x10);
          if (iVar3 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce34,*(undefined4 *)PTR_DAT_0127ce34,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce50,*(undefined4 *)PTR_DAT_0127ce50,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce54;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce38,*(undefined4 *)PTR_DAT_0127ce38,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce40,*(undefined4 *)PTR_DAT_0127ce40,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce44,*(undefined4 *)PTR_DAT_0127ce44,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce48;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,4);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          if (iVar3 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce58,*(undefined4 *)PTR_DAT_0127ce58,uStack_c0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce5c;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xe);
        if (iVar3 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce64,*(undefined4 *)PTR_DAT_0127ce64,uStack_c0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce68;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,8);
        if (iVar3 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce70,*(undefined4 *)PTR_DAT_0127ce70,uStack_c0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce74;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,9);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xd);
          if (iVar3 != 0) goto LAB_00060faa;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x2a);
          if (iVar3 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce7c,*(undefined4 *)PTR_DAT_0127ce7c,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce90,*(undefined4 *)PTR_DAT_0127ce90,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce94;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce80,*(undefined4 *)PTR_DAT_0127ce80,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce88;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,10);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x13);
          if (iVar3 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce98,*(undefined4 *)PTR_DAT_0127ce98,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ceac,*(undefined4 *)PTR_DAT_0127ceac,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ceb0;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce9c,*(undefined4 *)PTR_DAT_0127ce9c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,uStack_c0);
            ppuVar7 = &PTR_DAT_0127cea4;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xb);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x15);
          if (iVar3 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ceb4,*(undefined4 *)PTR_DAT_0127ceb4,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cecc,*(undefined4 *)PTR_DAT_0127cecc,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ced0;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ceb8,*(undefined4 *)PTR_DAT_0127ceb8,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cec0,*(undefined4 *)PTR_DAT_0127cec0,uStack_c0);
            ppuVar7 = &PTR_DAT_0127cec4;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x11);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x12);
          if (iVar3 == 0) {
            pbStack_b0 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_c8,8,iStack_b8);
            pbStack_b0 = (byte *)0xffffffff;
            iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x29);
            if (iVar3 != 1) goto LAB_00061314;
          }
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127ced4,*(undefined4 *)PTR_DAT_0127ced4,uStack_c0);
        if (fVar5 <= 0.0) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,uStack_c0);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cee8,*(undefined4 *)PTR_DAT_0127cee8,uStack_c0);
          ppuVar7 = &PTR_DAT_0127ceec;
        }
        else {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ced8,*(undefined4 *)PTR_DAT_0127ced8,uStack_c0);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cedc,*(undefined4 *)PTR_DAT_0127cedc,uStack_c0);
          ppuVar7 = &PTR_DAT_0127cee0;
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
LAB_00061314:
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef0,*(undefined4 *)PTR_DAT_0127cef0,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef4,*(undefined4 *)PTR_DAT_0127cef4,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef8,*(undefined4 *)PTR_DAT_0127cef8,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,uStack_c0);
        uVar1 = func_0x00e0bfa4(auStack_b4);
        return uVar1;
      }
    }
LAB_00061396:
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_b0 = pbVar8;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_b0 = (byte *)uVar10;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  iVar3 = func_0x00047c54(unaff_r8);
  return *(undefined4 *)(iVar3 + 0x48);
}



// void AvatarBuilder__AddAnimations (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, Player_o* p, const MethodInfo* method);
// RVA 0x5be7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 AvatarBuilder::AddAnimations(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_r8;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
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
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  uVar6 = 0x141c3cc;
  iStack_70 = (_DAT_00060d64 | 1) + 0x5fec4;
  uVar7 = (uint)bRam0141c3cc;
  iStack_78 = _DAT_00060d68 + 0x5fec8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  uStack_a0 = param_2;
  iStack_9c = param_3;
  func_0x00e0bfbc(auStack_94);
  if (uVar7 == 0) {
    uVar7 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar1;
    uStack_90 = 0xffffffff;
    uVar1 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar1;
    bRam0141c3cc = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c0 = 0;
  if (*(int *)(param_1 + 8) == 0) goto LAB_00061396;
  uVar6 = 0xffffffff;
  uStack_90 = 0xffffffff;
  iVar2 = UserState::GetBattleWeapons(*(int *)(param_1 + 8),0);
  uStack_90 = 0xffffffff;
  iStack_98 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(iStack_98,*(undefined4 *)PTR_DAT_0127cb4c);
  if (iVar2 != 0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_d0,iVar2,*(undefined4 *)PTR_DAT_0127cb70);
    uStack_c0 = uStack_d0;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    puStack_e4 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_e8 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_ec = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      uStack_90 = 6;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,*puStack_e4);
      if (iVar2 != 1) break;
      uStack_90 = 7;
      iVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_c0,*puStack_e8);
      if (iVar2 == 0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_b0,6);
      uStack_90 = 3;
      uVar6 = (*(code *)*puStack_ac)(uStack_b0);
      if (iStack_98 == 0) {
        uStack_90 = 4;
        func_0x00e899f0(4,uVar6);
        uVar6 = extraout_r1;
      }
      uStack_90 = 5;
      System.Collections.Generic.HashSet<WeaponType>::Add(iStack_98,uVar6,*puStack_ec);
    }
    unaff_r8 = 0;
    uVar6 = 1;
    uVar7 = 0xffffffff;
    uStack_e0 = uStack_c0;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_90 = 0xffffffff;
    iVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar2 == 0) goto LAB_000613b0;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    iVar2 = 0;
    if (iStack_9c != 0) {
      iVar2 = *(int *)(iStack_9c + 0x48);
    }
    if (iStack_9c != 0 && iVar2 != 0) {
      uVar6 = 0xffffffff;
      uStack_90 = 0xffffffff;
      fVar3 = (float)PlayerSkill::GetSkill(iVar2,0x1b);
      uStack_90 = 0xffffffff;
      AddAnimation(PTR_DAT_0127cdc0,*(undefined4 *)PTR_DAT_0127cdc0,uStack_a0);
      uStack_90 = 0xffffffff;
      AddAnimation(PTR_DAT_0127cdc4,*(undefined4 *)PTR_DAT_0127cdc4,uStack_a0);
      uStack_90 = 0xffffffff;
      AddAnimation(PTR_DAT_0127cdc8,*(undefined4 *)PTR_DAT_0127cdc8,uStack_a0);
      if (0.0 < fVar3) {
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,uStack_a0);
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cdd0,*(undefined4 *)PTR_DAT_0127cdd0,uStack_a0);
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cdd4,*(undefined4 *)PTR_DAT_0127cdd4,uStack_a0);
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cdd8,*(undefined4 *)PTR_DAT_0127cdd8,uStack_a0);
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cddc,*(undefined4 *)PTR_DAT_0127cddc,uStack_a0);
      }
      iVar2 = iStack_98;
      uStack_90 = 0xffffffff;
      AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,uStack_a0);
      uStack_90 = 0xffffffff;
      AddAnimation(PTR_DAT_0127cde4,*(undefined4 *)PTR_DAT_0127cde4,uStack_a0);
      if (iVar2 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,1);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x17);
          if (iVar2 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,8);
          if (iVar2 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,5);
          if (iVar2 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,7);
          if (iVar2 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127cde8,*(undefined4 *)PTR_DAT_0127cde8,uStack_a0);
          if (fVar3 <= 0.0) {
            uVar6 = *(undefined4 *)PTR_DAT_0127cdf8;
            puVar4 = (undefined *)0xffffffff;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127cdf0,*(undefined4 *)PTR_DAT_0127cdf0,uStack_a0);
            uVar6 = *(undefined4 *)PTR_DAT_0127cdf4;
            puVar4 = PTR_DAT_0127cdf4;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(puVar4,uVar6,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,2);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,4);
          if (iVar2 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x18);
          if (iVar2 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0xf);
          if (iVar2 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x14);
          if (iVar2 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x2b);
          if (iVar2 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127cdfc,*(undefined4 *)PTR_DAT_0127cdfc,uStack_a0);
          if (fVar3 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce10,*(undefined4 *)PTR_DAT_0127ce10,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ce14;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce00,*(undefined4 *)PTR_DAT_0127ce00,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ce08;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(*ppuVar5,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,3);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0xe);
          if (iVar2 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ce18,*(undefined4 *)PTR_DAT_0127ce18,uStack_a0);
          if (fVar3 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce2c,*(undefined4 *)PTR_DAT_0127ce2c,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ce30;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce1c,*(undefined4 *)PTR_DAT_0127ce1c,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ce24;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(*ppuVar5,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,0xc);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x10);
          if (iVar2 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ce34,*(undefined4 *)PTR_DAT_0127ce34,uStack_a0);
          if (fVar3 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce50,*(undefined4 *)PTR_DAT_0127ce50,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ce54;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce38,*(undefined4 *)PTR_DAT_0127ce38,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce40,*(undefined4 *)PTR_DAT_0127ce40,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce44,*(undefined4 *)PTR_DAT_0127ce44,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ce48;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(*ppuVar5,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,4);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x18);
          if (iVar2 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0xf);
          if (iVar2 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x14);
          if (iVar2 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x2b);
          if (iVar2 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ce58,*(undefined4 *)PTR_DAT_0127ce58,uStack_a0);
          if (fVar3 <= 0.0) {
            ppuVar5 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar5 = &PTR_DAT_0127ce5c;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,0xe);
        if (iVar2 == 1) {
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ce64,*(undefined4 *)PTR_DAT_0127ce64,uStack_a0);
          if (fVar3 <= 0.0) {
            ppuVar5 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar5 = &PTR_DAT_0127ce68;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,8);
        if (iVar2 == 1) {
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ce70,*(undefined4 *)PTR_DAT_0127ce70,uStack_a0);
          if (fVar3 <= 0.0) {
            ppuVar5 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar5 = &PTR_DAT_0127ce74;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(*ppuVar5,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,9);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0xd);
          if (iVar2 != 0) goto LAB_00060faa;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x2a);
          if (iVar2 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ce7c,*(undefined4 *)PTR_DAT_0127ce7c,uStack_a0);
          if (fVar3 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce90,*(undefined4 *)PTR_DAT_0127ce90,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ce94;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce80,*(undefined4 *)PTR_DAT_0127ce80,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ce88;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(*ppuVar5,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,10);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x13);
          if (iVar2 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ce98,*(undefined4 *)PTR_DAT_0127ce98,uStack_a0);
          if (fVar3 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ceac,*(undefined4 *)PTR_DAT_0127ceac,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ceb0;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ce9c,*(undefined4 *)PTR_DAT_0127ce9c,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,uStack_a0);
            ppuVar5 = &PTR_DAT_0127cea4;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(*ppuVar5,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,0xb);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x15);
          if (iVar2 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ceb4,*(undefined4 *)PTR_DAT_0127ceb4,uStack_a0);
          if (fVar3 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127cecc,*(undefined4 *)PTR_DAT_0127cecc,uStack_a0);
            ppuVar5 = &PTR_DAT_0127ced0;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127ceb8,*(undefined4 *)PTR_DAT_0127ceb8,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,uStack_a0);
            uStack_90 = 0xffffffff;
            AddAnimation(PTR_DAT_0127cec0,*(undefined4 *)PTR_DAT_0127cec0,uStack_a0);
            ppuVar5 = &PTR_DAT_0127cec4;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(*ppuVar5,*(undefined4 *)*ppuVar5,uStack_a0);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,iStack_98);
        uStack_90 = 0xffffffff;
        iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x11);
        if (iVar2 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,iStack_98);
          uStack_90 = 0xffffffff;
          iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x12);
          if (iVar2 == 0) {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_a8,8,iStack_98);
            uStack_90 = 0xffffffff;
            iVar2 = (*(code *)*puStack_a4)(uStack_a8,0x29);
            if (iVar2 != 1) goto LAB_00061314;
          }
        }
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127ced4,*(undefined4 *)PTR_DAT_0127ced4,uStack_a0);
        if (fVar3 <= 0.0) {
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,uStack_a0);
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127cee8,*(undefined4 *)PTR_DAT_0127cee8,uStack_a0);
          ppuVar5 = &PTR_DAT_0127ceec;
        }
        else {
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127ced8,*(undefined4 *)PTR_DAT_0127ced8,uStack_a0);
          uStack_90 = 0xffffffff;
          AddAnimation(PTR_DAT_0127cedc,*(undefined4 *)PTR_DAT_0127cedc,uStack_a0);
          ppuVar5 = &PTR_DAT_0127cee0;
        }
        uStack_90 = 0xffffffff;
        AddAnimation(*ppuVar5,*(undefined4 *)*ppuVar5,uStack_a0);
LAB_00061314:
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cef0,*(undefined4 *)PTR_DAT_0127cef0,uStack_a0);
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cef4,*(undefined4 *)PTR_DAT_0127cef4,uStack_a0);
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cef8,*(undefined4 *)PTR_DAT_0127cef8,uStack_a0);
        uStack_90 = 0xffffffff;
        AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,uStack_a0);
        uVar6 = func_0x00e0bfa4(auStack_94);
        return uVar6;
      }
    }
LAB_00061396:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = uVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  uStack_90 = uVar7;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar2 = func_0x00047c54(unaff_r8);
  return *(undefined4 *)(iVar2 + 0x48);
}



// void AvatarBuilder__AddAnimationsForUI (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, const MethodInfo* method);
// RVA 0x5d3f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 AvatarBuilder::AddAnimationsForUI(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  int extraout_r2;
  byte *pbVar9;
  int *piVar10;
  uint uVar11;
  undefined4 unaff_r8;
  undefined8 uVar12;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  int iStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  byte *pbStack_b0;
  undefined *puStack_9c;
  int iStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_20;
  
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
  *(undefined4 *)(param_1 + 8) = 0;
  AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,param_2);
  AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,param_2);
  AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,param_2);
  AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,param_2);
  AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,param_2);
  AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,param_2);
  AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,param_2);
  AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,param_2);
  AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,param_2);
  AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,param_2);
  AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,param_2);
  AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,param_2);
  AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,param_2);
  AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,param_2);
  AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,param_2);
  AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,param_2);
  AddAnimation(PTR_DAT_0127cee0,*(undefined4 *)PTR_DAT_0127cee0,param_2);
  AddAnimation(PTR_DAT_0127cf00,*(undefined4 *)PTR_DAT_0127cf00,param_2);
  AddAnimation(PTR_DAT_0127cf04,*(undefined4 *)PTR_DAT_0127cf04,param_2);
  AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,param_2);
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
  piVar10 = (int *)0x0;
  if ((piVar2 != (int *)0x0) && (*piVar2 == *(int *)PTR_DAT_0127c750)) {
    piVar10 = piVar2;
  }
  if ((((param_2 != 0) &&
       (iVar3 = UnityEngine.GameObject::get_animation(param_2,0), piVar10 != (int *)0x0)) &&
      (iVar4 = UnityEngine.GameObject::get_animation(piVar10,0), iVar4 != 0)) &&
     ((iVar4 = UnityEngine.Animation::get_Item(iVar4,uVar8,0), iVar4 != 0 &&
      (uVar1 = UnityEngine.AnimationState::get_clip(iVar4,0), iVar3 != 0)))) {
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,uVar1,uVar8,0);
    }
    uStack_20 = 0;
    uVar8 = (*pcRam01423dfc)(iVar3,uVar1,uVar8,0x80000000);
    return uVar8;
  }
  uVar12 = func_0x00e899f0();
  uStack_c0 = (undefined4)((ulonglong)uVar12 >> 0x20);
  puStack_94 = &uStack_20;
  puStack_8c = auStack_110;
  pbVar9 = &bRam0141c3cc;
  iStack_90 = (_DAT_00060d64 | 1) + 0x5fec4;
  uVar11 = (uint)bRam0141c3cc;
  iStack_98 = _DAT_00060d68 + 0x5fec8;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  iStack_bc = extraout_r2;
  uStack_20 = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_b4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar8;
    pbStack_b0 = (byte *)0xffffffff;
    uVar8 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar8;
    bRam0141c3cc = 1;
  }
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e0 = 0;
  iVar3 = *(int *)((int)uVar12 + 8);
  if (iVar3 == 0) goto LAB_00061396;
  pbVar9 = (byte *)0xffffffff;
  pbStack_b0 = (byte *)0xffffffff;
  iVar3 = UserState::GetBattleWeapons(iVar3,0);
  pbStack_b0 = (byte *)0xffffffff;
  iStack_b8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_b0 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(iStack_b8,*(undefined4 *)PTR_DAT_0127cb4c);
  if (iVar3 != 0) {
    pbStack_b0 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              (&uStack_f0,iVar3,*(undefined4 *)PTR_DAT_0127cb70);
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    puStack_104 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_108 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_10c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_b0 = (byte *)0x6;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,*puStack_104);
      if (iVar3 != 1) break;
      pbStack_b0 = (byte *)0x7;
      iVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&uStack_e0,*puStack_108);
      if (iVar3 == 0) {
        pbStack_b0 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_b0 = (byte *)0x2;
      func_0x00e97d5c(&uStack_d0,6);
      pbStack_b0 = (byte *)0x3;
      uVar8 = (*(code *)*puStack_cc)(uStack_d0);
      if (iStack_b8 == 0) {
        pbStack_b0 = (byte *)0x4;
        func_0x00e899f0(4,uVar8);
        uVar8 = extraout_r1;
      }
      pbStack_b0 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(iStack_b8,uVar8,*puStack_10c);
    }
    unaff_r8 = 0;
    pbVar9 = (byte *)0x1;
    uVar11 = 0xffffffff;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    uStack_f8 = uStack_d8;
    uStack_f4 = uStack_d4;
    pbStack_b0 = (byte *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar3 == 0) goto LAB_000613b0;
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_b0 = (byte *)0xffffffff;
    (*(code *)*puStack_c4)(uStack_c8);
    iVar3 = 0;
    if (iStack_bc != 0) {
      iVar3 = *(int *)(iStack_bc + 0x48);
    }
    if (iStack_bc != 0 && iVar3 != 0) {
      pbVar9 = (byte *)0xffffffff;
      pbStack_b0 = (byte *)0xffffffff;
      fVar5 = (float)PlayerSkill::GetSkill(iVar3,0x1b);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc0,*(undefined4 *)PTR_DAT_0127cdc0,uStack_c0);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc4,*(undefined4 *)PTR_DAT_0127cdc4,uStack_c0);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cdc8,*(undefined4 *)PTR_DAT_0127cdc8,uStack_c0);
      if (0.0 < fVar5) {
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdcc,*(undefined4 *)PTR_DAT_0127cdcc,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd0,*(undefined4 *)PTR_DAT_0127cdd0,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd4,*(undefined4 *)PTR_DAT_0127cdd4,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cdd8,*(undefined4 *)PTR_DAT_0127cdd8,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cddc,*(undefined4 *)PTR_DAT_0127cddc,uStack_c0);
      }
      iVar3 = iStack_b8;
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cde0,*(undefined4 *)PTR_DAT_0127cde0,uStack_c0);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation(PTR_DAT_0127cde4,*(undefined4 *)PTR_DAT_0127cde4,uStack_c0);
      if (iVar3 != 0) {
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,1);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x17);
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,8);
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,5);
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,7);
          if (iVar3 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cde8,*(undefined4 *)PTR_DAT_0127cde8,uStack_c0);
          if (fVar5 <= 0.0) {
            uVar8 = *(undefined4 *)PTR_DAT_0127cdf8;
            puVar6 = (undefined *)0xffffffff;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cdec,*(undefined4 *)PTR_DAT_0127cdec,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cdf0,*(undefined4 *)PTR_DAT_0127cdf0,uStack_c0);
            uVar8 = *(undefined4 *)PTR_DAT_0127cdf4;
            puVar6 = PTR_DAT_0127cdf4;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(puVar6,uVar8,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,2);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,4);
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          if (iVar3 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cdfc,*(undefined4 *)PTR_DAT_0127cdfc,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce0c,*(undefined4 *)PTR_DAT_0127ce0c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce10,*(undefined4 *)PTR_DAT_0127ce10,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce14;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce00,*(undefined4 *)PTR_DAT_0127ce00,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce04,*(undefined4 *)PTR_DAT_0127ce04,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce08;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,3);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xe);
          if (iVar3 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce18,*(undefined4 *)PTR_DAT_0127ce18,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce28,*(undefined4 *)PTR_DAT_0127ce28,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce2c,*(undefined4 *)PTR_DAT_0127ce2c,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce30;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce1c,*(undefined4 *)PTR_DAT_0127ce1c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce20,*(undefined4 *)PTR_DAT_0127ce20,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce24;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xc);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x10);
          if (iVar3 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce34,*(undefined4 *)PTR_DAT_0127ce34,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce4c,*(undefined4 *)PTR_DAT_0127ce4c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce50,*(undefined4 *)PTR_DAT_0127ce50,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce54;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce38,*(undefined4 *)PTR_DAT_0127ce38,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce3c,*(undefined4 *)PTR_DAT_0127ce3c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce40,*(undefined4 *)PTR_DAT_0127ce40,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce44,*(undefined4 *)PTR_DAT_0127ce44,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce48;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,4);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          if (iVar3 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce58,*(undefined4 *)PTR_DAT_0127ce58,uStack_c0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce5c;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xe);
        if (iVar3 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce64,*(undefined4 *)PTR_DAT_0127ce64,uStack_c0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce68;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(0xffffffff,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,8);
        if (iVar3 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce70,*(undefined4 *)PTR_DAT_0127ce70,uStack_c0);
          if (fVar5 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce74;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,9);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xd);
          if (iVar3 != 0) goto LAB_00060faa;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x2a);
          if (iVar3 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce7c,*(undefined4 *)PTR_DAT_0127ce7c,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce8c,*(undefined4 *)PTR_DAT_0127ce8c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce90,*(undefined4 *)PTR_DAT_0127ce90,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce94;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce80,*(undefined4 *)PTR_DAT_0127ce80,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce84,*(undefined4 *)PTR_DAT_0127ce84,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ce88;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,10);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x13);
          if (iVar3 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ce98,*(undefined4 *)PTR_DAT_0127ce98,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cea8,*(undefined4 *)PTR_DAT_0127cea8,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ceac,*(undefined4 *)PTR_DAT_0127ceac,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ceb0;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ce9c,*(undefined4 *)PTR_DAT_0127ce9c,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cea0,*(undefined4 *)PTR_DAT_0127cea0,uStack_c0);
            ppuVar7 = &PTR_DAT_0127cea4;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,0xb);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x15);
          if (iVar3 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ceb4,*(undefined4 *)PTR_DAT_0127ceb4,uStack_c0);
          if (fVar5 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cec8,*(undefined4 *)PTR_DAT_0127cec8,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cecc,*(undefined4 *)PTR_DAT_0127cecc,uStack_c0);
            ppuVar7 = &PTR_DAT_0127ced0;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127ceb8,*(undefined4 *)PTR_DAT_0127ceb8,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cebc,*(undefined4 *)PTR_DAT_0127cebc,uStack_c0);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation(PTR_DAT_0127cec0,*(undefined4 *)PTR_DAT_0127cec0,uStack_c0);
            ppuVar7 = &PTR_DAT_0127cec4;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,iStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x11);
        if (iVar3 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,iStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x12);
          if (iVar3 == 0) {
            pbStack_b0 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_c8,8,iStack_b8);
            pbStack_b0 = (byte *)0xffffffff;
            iVar3 = (*(code *)*puStack_c4)(uStack_c8,0x29);
            if (iVar3 != 1) goto LAB_00061314;
          }
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127ced4,*(undefined4 *)PTR_DAT_0127ced4,uStack_c0);
        if (fVar5 <= 0.0) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cee4,*(undefined4 *)PTR_DAT_0127cee4,uStack_c0);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cee8,*(undefined4 *)PTR_DAT_0127cee8,uStack_c0);
          ppuVar7 = &PTR_DAT_0127ceec;
        }
        else {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127ced8,*(undefined4 *)PTR_DAT_0127ced8,uStack_c0);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(PTR_DAT_0127cedc,*(undefined4 *)PTR_DAT_0127cedc,uStack_c0);
          ppuVar7 = &PTR_DAT_0127cee0;
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(*ppuVar7,*(undefined4 *)*ppuVar7,uStack_c0);
LAB_00061314:
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef0,*(undefined4 *)PTR_DAT_0127cef0,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef4,*(undefined4 *)PTR_DAT_0127cef4,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cef8,*(undefined4 *)PTR_DAT_0127cef8,uStack_c0);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation(PTR_DAT_0127cefc,*(undefined4 *)PTR_DAT_0127cefc,uStack_c0);
        uVar8 = func_0x00e0bfa4(auStack_b4);
        return uVar8;
      }
    }
LAB_00061396:
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_b0 = pbVar9;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_b0 = (byte *)uVar11;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  iVar3 = func_0x00047c54(unaff_r8);
  return *(undefined4 *)(iVar3 + 0x48);
}



// UnityEngine_GameObject_o* AvatarBuilder__ReBuildAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x5d770

int * AvatarBuilder::ReBuildAvatar(int *param_1,int *param_2,int *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  uint extraout_r1;
  int iVar12;
  undefined4 extraout_r2;
  undefined4 *puVar13;
  int *unaff_r6;
  ulonglong uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  int *piStack_2c0;
  int *piStack_2bc;
  int *piStack_2b8;
  int *piStack_2b4;
  undefined4 **ppuStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  int *piStack_2a0;
  int *piStack_29c;
  undefined4 uStack_298;
  int *piStack_294;
  int *piStack_290;
  int *piStack_28c;
  int *piStack_288;
  int *piStack_284;
  int *piStack_280;
  undefined4 uStack_27c;
  int *piStack_278;
  int *piStack_274;
  int *piStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  int *piStack_224;
  int *piStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 auStack_1d4 [3];
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 auStack_1b0 [3];
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  int iStack_188;
  int iStack_184;
  undefined4 *puStack_180;
  int *piStack_17c;
  int iStack_178;
  int *piStack_174;
  int *piStack_170;
  int *piStack_16c;
  int *piStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  int *piStack_150;
  undefined4 uStack_14c;
  int *piStack_148;
  int *piStack_144;
  int *piStack_140;
  int *piStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  int *piStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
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
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int *piStack_c4;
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
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [3];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 auStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c3d4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar2;
    uVar2 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar2;
    uVar2 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar2;
    uVar2 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar2;
    iVar3 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ccc4 = *(int *)(iVar3 + 0x30) + 0x14;
    uVar2 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar2;
    uVar2 = func_0x00e8f1d0(0x114);
    *(undefined4 *)PTR_DAT_0127cf10 = uVar2;
    uVar2 = func_0x00e8f1d0(0x115);
    *(undefined4 *)PTR_DAT_0127cf14 = uVar2;
    uVar2 = func_0x00e8f1d0(0x116);
    *(undefined4 *)PTR_DAT_0127cf18 = uVar2;
    uVar2 = func_0x00e8f1d0(0x117);
    *(undefined4 *)PTR_DAT_0127cf1c = uVar2;
    uVar2 = func_0x00e8f1d0(0x118);
    *(undefined4 *)PTR_DAT_0127cf20 = uVar2;
    uVar2 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11f);
    *(undefined4 *)PTR_DAT_0127cf3c = uVar2;
    uVar2 = func_0x00e8f1d0(0xbe);
    cRam0141c3d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar2;
  }
  uVar2 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar2);
  iVar3 = func_0x00e860a0(uVar2,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            (0,iVar3,*(undefined4 *)PTR_DAT_0127ccc4,0);
  if (param_2 != (int *)0x0) {
    iVar3 = UserState::GetAvatar(param_2,0);
  }
  param_1[2] = (int)param_2;
  uVar14 = UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cf0c,0);
  piVar6 = (int *)uVar14;
  piStack_174 = param_1;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c318;
    iStack_2c = *(int *)(iVar3 + 0x10) + 1;
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
    piStack_144 = (int *)PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf10,uVar2,0);
    piStack_120 = (int *)UnityEngine.Resources::Load(0,uVar2,0);
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_30 = *(int *)(iVar3 + 0x14) + 1;
    piStack_140 = param_3;
    uVar2 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
    uVar2 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf14,uVar2,0);
    uVar2 = UnityEngine.Resources::Load(0,uVar2,0);
    if (*(uint *)(iVar3 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_34 = *(int *)(iVar3 + 0x18) + 1;
    piStack_124 = param_1;
    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_34);
    uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf18,uVar4,0);
    piStack_12c = (int *)UnityEngine.Resources::Load(0,uVar4,0);
    if (*(uint *)(iVar3 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_38 = *(int *)(iVar3 + 0x1c) + 1;
    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
    uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf1c,uVar4,0);
    piStack_134 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
    if (*(uint *)(iVar3 + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_3c = *(int *)(iVar3 + 0x20) + 1;
    uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_3c);
    uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf20,uVar4,0);
    piVar5 = (int *)UnityEngine.Resources::Load(0,uVar4,0);
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,(int *)uVar14,0);
    unaff_r6 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      unaff_r6 = piVar6;
    }
    piVar6 = (int *)UnityEngine.Object::Instantiate(0,uVar2,0);
    piStack_128 = (int *)0x0;
    if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
      piStack_128 = piVar6;
    }
    piVar7 = (int *)UnityEngine.Object::Instantiate(0,piStack_120,0);
    piVar6 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar7;
    }
    piVar7 = (int *)UnityEngine.Object::Instantiate(0,piStack_12c,0);
    piStack_130 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piStack_130 = piVar7;
    }
    piStack_12c = piVar6;
    piVar7 = (int *)UnityEngine.Object::Instantiate(0,piStack_134,0);
    piVar6 = (int *)0x0;
    if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
      piVar6 = piVar7;
    }
    uVar15 = UnityEngine.Object::Instantiate(0,piVar5,0);
    param_3 = piStack_124;
    iVar11 = (int)((ulonglong)uVar15 >> 0x20);
    piVar9 = (int *)uVar15;
    piVar7 = (int *)0x0;
    if ((piVar9 != (int *)0x0) && (iVar11 = *(int *)PTR_DAT_0127c750, *piVar9 == iVar11)) {
      piVar7 = piVar9;
    }
    uVar14 = CONCAT44(iVar11,*(uint *)(iVar3 + 0xc));
    if (*(uint *)(iVar3 + 0xc) < 2) {
      func_0x00e89b48();
      uVar14 = func_0x00e89944();
    }
    param_2 = (int *)0x0;
    piStack_174 = piVar5;
    piStack_134 = piVar6;
    if (piVar7 != (int *)0x0) {
      iVar11 = *(int *)(iVar3 + 0x14);
      param_2 = (int *)UnityEngine.GameObject::get_transform(piVar7,0);
      piStack_174 = piVar7;
      if (iVar11 == 5) {
        UnityEngine.Vector3::get_one(&uStack_48,0,0);
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_158 = WeaponResourceConfig::GetBagSize(0,*(undefined4 *)(iVar3 + 0x20),0);
        uStack_15c = uStack_40;
        piStack_154 = (int *)0x0;
        uVar14 = UnityEngine.Vector3::op_Multiply(auStack_54,0,uStack_48,uStack_44);
        piVar6 = (int *)0x0;
        if (param_2 != (int *)0x0) {
          puVar13 = auStack_54;
LAB_00061d60:
          uStack_15c = 0;
          UnityEngine.Transform::set_localScale(param_2,*puVar13,puVar13[1],puVar13[2]);
          if (*(uint *)(iVar3 + 0xc) < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar11 = *(int *)(iVar3 + 0x20);
          if (iVar11 == 0xf) {
LAB_00061d9e:
            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (piVar7,*(undefined4 *)PTR_DAT_0127cb28);
          }
          else {
            if (*(uint *)(iVar3 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
              iVar11 = *(int *)(iVar3 + 0x20);
            }
            if (iVar11 == 0x17) goto LAB_00061d9e;
          }
          piStack_138 = piVar7;
          param_2 = (int *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
          System.Collections.Generic.List<Cookie>::_ctor(param_2,*(undefined4 *)PTR_DAT_0127c76c);
          piVar6 = piVar7;
          uVar14 = (ulonglong)extraout_r1 << 0x20;
          if (unaff_r6 != (int *)0x0) {
            piStack_13c = unaff_r6;
            uVar14 = UnityEngine.GameObject::get_transform(unaff_r6,0);
            piVar5 = (int *)uVar14;
            piStack_174 = piVar5;
            uVar14 = uVar14 & 0xffffffff00000000;
            if (piVar5 != (int *)0x0) {
              uVar2 = UnityEngine.Transform::GetChild(piVar5,0,0);
              uVar14 = TraverseBones(param_3,uVar2,param_2);
              piVar7 = piStack_128;
              if (param_2 != (int *)0x0) {
                piVar6 = (int *)0xffffffff;
                do {
                  func_0x00e97d5c(&iStack_28,0x14,param_2);
                  uVar14 = (*(code *)*puStack_24)(iStack_28);
                  piVar6 = (int *)((int)piVar6 + 1);
                } while ((int)piVar6 < (int)uVar14);
                unaff_r6 = &iStack_28;
                param_3 = piVar7;
                if ((piVar7 != (int *)0x0) &&
                   (uVar16 = UnityEngine.GameObject::get_transform(piVar7,0),
                   uVar14 = uVar16 & 0xffffffff00000000, (int)uVar16 != 0)) {
                  piStack_148 = piVar5;
                  uVar16 = UnityEngine.Transform::FindChild
                                     ((int)uVar16,*(undefined4 *)PTR_DAT_0127cf24,0);
                  piVar6 = piStack_12c;
                  unaff_r6 = piStack_130;
                  puVar1 = PTR_DAT_0127ca84;
                  uVar14 = uVar16 & 0xffffffff00000000;
                  if ((int)uVar16 != 0) {
                    uVar14 = UnityEngine.Component::GetComponent<GUILayer>
                                       ((int)uVar16,*(undefined4 *)PTR_DAT_0127ca84);
                    piVar5 = (int *)uVar14;
                    param_3 = piVar5;
                    piStack_174 = (int *)puVar1;
                    if ((piVar6 != (int *)0x0) &&
                       (uVar16 = UnityEngine.GameObject::get_transform(piVar6,0),
                       uVar14 = uVar16 & 0xffffffff00000000, (int)uVar16 != 0)) {
                      uVar16 = UnityEngine.Transform::FindChild
                                         ((int)uVar16,*(undefined4 *)PTR_DAT_0127cf28,0);
                      piVar6 = piStack_134;
                      uVar14 = uVar16 & 0xffffffff00000000;
                      if ((int)uVar16 != 0) {
                        uVar14 = UnityEngine.Component::GetComponent<GUILayer>
                                           ((int)uVar16,*(undefined4 *)puVar1);
                        piStack_120 = (int *)uVar14;
                        if ((((unaff_r6 != (int *)0x0) &&
                             (uVar16 = UnityEngine.GameObject::get_transform(unaff_r6,0),
                             uVar14 = uVar16 & 0xffffffff00000000, (int)uVar16 != 0)) &&
                            (uVar16 = UnityEngine.Transform::FindChild
                                                ((int)uVar16,*(undefined4 *)PTR_DAT_0127cf2c,0),
                            unaff_r6 = piVar5, uVar14 = uVar16 & 0xffffffff00000000,
                            (int)uVar16 != 0)) &&
                           (((uVar14 = UnityEngine.Component::GetComponent<GUILayer>
                                                 ((int)uVar16,*(undefined4 *)puVar1),
                             param_3 = (int *)uVar14, piVar6 != (int *)0x0 &&
                             (uVar16 = UnityEngine.GameObject::get_transform(piVar6,0),
                             uVar14 = uVar16 & 0xffffffff00000000, (int)uVar16 != 0)) &&
                            (uVar16 = UnityEngine.Transform::FindChild
                                                ((int)uVar16,*(undefined4 *)PTR_DAT_0127cf30,0),
                            uVar14 = uVar16 & 0xffffffff00000000, (int)uVar16 != 0)))) {
                          piVar7 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                                    ((int)uVar16,*(undefined4 *)puVar1);
                          piVar6 = piStack_13c;
                          uVar2 = BindBones(piVar7,piVar5,param_2,piStack_13c);
                          uVar2 = BindBones(uVar2,piStack_120,param_2,piVar6);
                          uVar2 = BindBones(uVar2,param_3,param_2,piVar6);
                          BindBones(uVar2,piVar7,param_2,piVar6);
                          param_2 = (int *)UnityEngine.GameObject::get_transform(piStack_138,0);
                          unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar6,0);
                          piStack_120 = (int *)PTR_DAT_0127ca34;
                          iVar11 = *(int *)PTR_DAT_0127ca34;
                          uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar11 + 0xad),iVar11);
                          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                             (uVar14 = CONCAT44(*(int *)(iVar11 + 0x60),iVar11),
                             *(int *)(iVar11 + 0x60) == 0)) {
                            uVar14 = func_0x00e97f1c();
                          }
                          piStack_174 = piVar7;
                          if ((unaff_r6 != (int *)0x0) &&
                             (iVar11 = UnityEngine.Transform::FindChild
                                                 (unaff_r6,*(undefined4 *)
                                                            (*(int *)(*piStack_120 + 0x50) + 0x24),0
                                                 ), uVar14 = 0, iVar11 != 0)) {
                            uVar14 = UnityEngine.Transform::get_position(&uStack_84,iVar11,0);
                            unaff_r6 = piVar6;
                            piStack_174 = (int *)0x0;
                            if (param_2 != (int *)0x0) {
                              uStack_15c = 0;
                              UnityEngine.Transform::set_position
                                        (param_2,uStack_84,uStack_80,uStack_7c);
                              if (*(uint *)(iVar3 + 0xc) < 2) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              param_3 = piStack_138;
                              piVar5 = piVar6;
                              if (*(int *)(iVar3 + 0x14) == 5) {
                                piVar5 = (int *)UnityEngine.GameObject::get_transform(piStack_138,0)
                                ;
                                unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar6,0);
                                iVar11 = *piStack_120;
                                uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar11 + 0xad),iVar11);
                                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                   (uVar14 = CONCAT44(*(int *)(iVar11 + 0x60),iVar11),
                                   *(int *)(iVar11 + 0x60) == 0)) {
                                  uVar14 = func_0x00e97f1c();
                                }
                                piVar6 = param_3;
                                piStack_174 = piVar5;
                                if (unaff_r6 != (int *)0x0) {
                                  param_2 = (int *)0x0;
                                  iVar11 = UnityEngine.Transform::FindChild
                                                     (unaff_r6,*(undefined4 *)
                                                                (*(int *)(*piStack_120 + 0x50) +
                                                                0x24),0);
                                  uVar14 = 0;
                                  if (iVar11 != 0) {
                                    UnityEngine.Transform::get_position(&uStack_90,iVar11,0);
                                    UnityEngine.Vector3::get_forward(&uStack_9c,0,0);
                                    uStack_15c = uStack_94;
                                    uStack_158 = 0xbd4ccccd;
                                    piStack_154 = (int *)0x0;
                                    UnityEngine.Vector3::op_Multiply
                                              (&uStack_a8,0,uStack_9c,uStack_98);
                                    uStack_15c = uStack_88;
                                    uStack_158 = uStack_a8;
                                    piStack_154 = (int *)uStack_a4;
                                    piStack_150 = (int *)uStack_a0;
                                    uStack_14c = 0;
                                    UnityEngine.Vector3::op_Addition
                                              (&uStack_b4,0,uStack_90,uStack_8c);
                                    UnityEngine.Vector3::get_up(&uStack_c0,0,0);
                                    uStack_15c = uStack_b8;
                                    uStack_158 = 0x3cf5c28f;
                                    piStack_154 = (int *)0x0;
                                    UnityEngine.Vector3::op_Multiply
                                              (&uStack_cc,0,uStack_c0,uStack_bc);
                                    uStack_15c = uStack_ac;
                                    uStack_158 = uStack_cc;
                                    piStack_154 = piStack_c8;
                                    piStack_150 = piStack_c4;
                                    uStack_14c = 0;
                                    uVar14 = UnityEngine.Vector3::op_Addition
                                                       (&uStack_d8,0,uStack_b4,uStack_b0);
                                    piVar6 = piStack_c4;
                                    unaff_r6 = piStack_c8;
                                    if (piVar5 != (int *)0x0) {
                                      uStack_15c = 0;
                                      UnityEngine.Transform::set_position
                                                (piVar5,uStack_d8,uStack_d4,uStack_d0);
                                      piVar5 = piStack_13c;
                                      goto LAB_000620dc;
                                    }
                                  }
                                }
                              }
                              else {
LAB_000620dc:
                                param_2 = (int *)UnityEngine.GameObject::get_transform(param_3,0);
                                unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar5,0);
                                iVar11 = *piStack_120;
                                uVar14 = (ulonglong)CONCAT14(*(byte *)(iVar11 + 0xad),iVar11);
                                if (((*(byte *)(iVar11 + 0xad) & 1) != 0) &&
                                   (uVar14 = CONCAT44(*(int *)(iVar11 + 0x60),iVar11),
                                   *(int *)(iVar11 + 0x60) == 0)) {
                                  uVar14 = func_0x00e97f1c();
                                }
                                piVar6 = param_3;
                                piStack_174 = piVar5;
                                if (unaff_r6 != (int *)0x0) {
                                  piVar6 = (int *)0x0;
                                  uVar2 = UnityEngine.Transform::FindChild
                                                    (unaff_r6,*(undefined4 *)
                                                               (*(int *)(*piStack_120 + 0x50) + 0x24
                                                               ),0);
                                  uVar14 = CONCAT44(uVar2,uVar2);
                                  if (param_2 != (int *)0x0) {
                                    UnityEngine.Transform::set_parent(param_2,uVar2,0);
                                    UnityEngine.Object::set_name
                                              (param_3,*(undefined4 *)PTR_DAT_0127cf34,0);
                                    UnityEngine.Object::Destroy(0,piStack_128,0);
                                    UnityEngine.Object::Destroy(0,piStack_12c,0);
                                    UnityEngine.Object::Destroy(0,piStack_130,0);
                                    UnityEngine.Object::Destroy(0,piStack_134,0);
                                    iVar11 = UnityEngine.GameObject::get_transform(piVar5,0);
                                    uStack_e0 = 0;
                                    uStack_e4 = 0;
                                    uStack_dc = 0;
                                    uStack_15c = 0;
                                    uVar14 = UnityEngine.Vector3::_ctor
                                                       (&uStack_e4,0x40800000,0,0xc0a00000);
                                    param_2 = (int *)0x0;
                                    unaff_r6 = piVar5;
                                    if (iVar11 != 0) {
                                      uStack_15c = 0;
                                      UnityEngine.Transform::set_position
                                                (iVar11,uStack_e4,uStack_e0,uStack_dc);
                                      piVar7 = piStack_148;
                                      if (*(uint *)(iVar3 + 0xc) < 2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      piStack_174 = piVar7;
                                      if (*(int *)(iVar3 + 0x14) == 0x14) {
                                        if (((*(byte *)(*piStack_120 + 0xad) & 1) != 0) &&
                                           (*(int *)(*piStack_120 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        piVar6 = (int *)UnityEngine.Transform::Find
                                                                  (piVar7,*(undefined4 *)
                                                                           (*(int *)(*piStack_120 +
                                                                                    0x50) + 0x14),0)
                                        ;
                                        iVar11 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
                                        if (iVar11 == 1) {
                                          piVar8 = (int *)UnityEngine.Resources::Load
                                                                    (0,*(undefined4 *)
                                                                        PTR_DAT_0127cf38,0);
                                          piVar9 = (int *)0x0;
                                          if ((piVar8 != (int *)0x0) &&
                                             (*piVar8 == *(int *)PTR_DAT_0127c750)) {
                                            piVar9 = piVar8;
                                          }
                                          uVar14 = UnityEngine.Object::Instantiate(0,piVar9,0);
                                          param_2 = (int *)uVar14;
                                          uVar14 = uVar14 & 0xffffffff00000000;
                                          if (param_2 != (int *)0x0) {
                                            iVar12 = *param_2;
                                            iVar11 = *(int *)PTR_DAT_0127c750;
                                            uVar14 = CONCAT44(iVar12,iVar11);
                                            if (((iVar12 == iVar11) &&
                                                (uVar14 = CONCAT44(iVar12,iVar11),
                                                param_2 != (int *)0x0)) &&
                                               (uVar16 = UnityEngine.GameObject::get_transform
                                                                   (param_2,0),
                                               uVar14 = uVar16 & 0xffffffff00000000,
                                               (int)uVar16 != 0)) {
                                              iVar3 = 0;
                                              UnityEngine.Transform::set_parent
                                                        ((int)uVar16,piVar6,0);
                                              iVar11 = UnityEngine.GameObject::get_transform
                                                                 (param_2,0);
                                              uVar14 = UnityEngine.Vector3::get_zero(&uStack_f0,0,0)
                                              ;
                                              piVar6 = (int *)0x0;
                                              if (iVar11 != 0) {
                                                uStack_15c = 0;
                                                UnityEngine.Transform::set_localPosition
                                                          (iVar11,uStack_f0,uStack_ec,uStack_e8);
                                                iVar11 = UnityEngine.GameObject::get_transform
                                                                   (param_2,0);
                                                uVar14 = UnityEngine.Quaternion::get_identity
                                                                   (&uStack_100,0,0);
                                                piVar6 = (int *)0x0;
                                                if (iVar11 != 0) {
                                                  uStack_15c = uStack_f4;
                                                  uStack_158 = 0;
                                                  UnityEngine.Transform::set_localRotation
                                                            (iVar11,uStack_100,uStack_fc,uStack_f8);
                                                  goto LAB_000622d2;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        else {
LAB_000622d2:
                                          if (((*(byte *)(*piStack_120 + 0xad) & 1) != 0) &&
                                             (*(int *)(*piStack_120 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          piVar6 = (int *)UnityEngine.Transform::Find
                                                                    (piVar7,*(undefined4 *)
                                                                             (*(int *)(*piStack_120
                                                                                      + 0x50) + 0x10
                                                                             ),0);
                                          iVar11 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
                                          if (iVar11 != 1) goto LAB_000623d2;
                                          piVar9 = (int *)UnityEngine.Resources::Load
                                                                    (0,*(undefined4 *)
                                                                        PTR_DAT_0127cf3c,0);
                                          piVar7 = (int *)0x0;
                                          if ((piVar9 != (int *)0x0) &&
                                             (*piVar9 == *(int *)PTR_DAT_0127c750)) {
                                            piVar7 = piVar9;
                                          }
                                          uVar14 = UnityEngine.Object::Instantiate(0,piVar7,0);
                                          param_2 = (int *)uVar14;
                                          uVar14 = uVar14 & 0xffffffff00000000;
                                          if (param_2 != (int *)0x0) {
                                            iVar12 = *param_2;
                                            iVar11 = *(int *)PTR_DAT_0127c750;
                                            uVar14 = CONCAT44(iVar12,iVar11);
                                            if (((iVar12 == iVar11) &&
                                                (uVar14 = CONCAT44(iVar12,iVar11),
                                                param_2 != (int *)0x0)) &&
                                               (uVar16 = UnityEngine.GameObject::get_transform
                                                                   (param_2,0),
                                               uVar14 = uVar16 & 0xffffffff00000000,
                                               (int)uVar16 != 0)) {
                                              param_3 = (int *)0x0;
                                              UnityEngine.Transform::set_parent
                                                        ((int)uVar16,piVar6,0);
                                              iVar11 = UnityEngine.GameObject::get_transform
                                                                 (param_2,0);
                                              uVar14 = UnityEngine.Vector3::get_zero
                                                                 (&uStack_10c,0,0);
                                              piVar6 = (int *)0x0;
                                              if (iVar11 != 0) {
                                                uStack_15c = 0;
                                                UnityEngine.Transform::set_localPosition
                                                          (iVar11,uStack_10c,uStack_108,uStack_104);
                                                iVar11 = UnityEngine.GameObject::get_transform
                                                                   (param_2,0);
                                                uVar14 = UnityEngine.Quaternion::get_identity
                                                                   (&uStack_11c,0,0);
                                                piVar6 = (int *)0x0;
                                                if (iVar11 != 0) {
                                                  uStack_15c = uStack_110;
                                                  uStack_158 = 0;
                                                  UnityEngine.Transform::set_localRotation
                                                            (iVar11,uStack_11c,uStack_118,uStack_114
                                                            );
                                                  goto LAB_000623d2;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      else {
LAB_000623d2:
                                        AddAnimations(piStack_124,piVar5,piStack_140);
                                        iVar11 = UnityEngine.GameObject::get_animation(piVar5,0);
                                        puVar1 = PTR_DAT_0127c980;
                                        iVar12 = *(int *)PTR_DAT_0127c980;
                                        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar12 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar12 = *(int *)puVar1;
                                        }
                                        param_2 = (int *)**(int **)(iVar12 + 0x50);
                                        if (((*(byte *)(*piStack_144 + 0xad) & 1) != 0) &&
                                           (*(int *)(*piStack_144 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        uVar2 = System.String::Concat
                                                          (0,param_2,*(undefined4 *)PTR_DAT_0127cdb8
                                                           ,0);
                                        uVar14 = CONCAT44(uVar2,uVar2);
                                        piVar6 = (int *)0x0;
                                        if (iVar11 != 0) {
                                          UnityEngine.Animation::Play(iVar11,uVar2,0);
                                          return piVar5;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        piVar6 = (int *)0x0;
        UnityEngine.Vector3::get_one(&uStack_60,0,0);
        if (*(uint *)(iVar3 + 0xc) < 5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uStack_158 = WeaponResourceConfig::GetBagSize(0,*(undefined4 *)(iVar3 + 0x20),0);
        uStack_15c = uStack_58;
        piStack_154 = (int *)0x0;
        UnityEngine.Vector3::op_Multiply(&uStack_6c,0,uStack_60,uStack_5c);
        uStack_15c = uStack_64;
        uStack_158 = 0x3f4ccccd;
        piStack_154 = (int *)0x0;
        uVar14 = UnityEngine.Vector3::op_Multiply(auStack_78,0,uStack_6c,uStack_68);
        if (param_2 != (int *)0x0) {
          puVar13 = auStack_78;
          goto LAB_00061d60;
        }
      }
    }
  }
  uVar15 = func_0x00e899f0((int)uVar14,(int)(uVar14 >> 0x20));
  piVar5 = (int *)((ulonglong)uVar15 >> 0x20);
  uStack_27c = (undefined4)uVar15;
  uStack_160 = 0x62457;
  piStack_17c = param_3;
  iStack_178 = iVar3;
  piStack_170 = piVar6;
  piStack_16c = param_2;
  piStack_168 = unaff_r6;
  puStack_164 = auStack_54 + 0x13;
  if (cRam0141c3d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar2;
    uVar2 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar2;
    uVar2 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar2;
    uVar2 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar2;
    uVar2 = func_0x00e8f1d0(0x120);
    *(undefined4 *)PTR_DAT_0127cf40 = uVar2;
    uVar2 = func_0x00e8f1d0(0x121);
    *(undefined4 *)PTR_DAT_0127cf44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x122);
    *(undefined4 *)PTR_DAT_0127cf48 = uVar2;
    uVar2 = func_0x00e8f1d0(0x123);
    *(undefined4 *)PTR_DAT_0127cf4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x124);
    *(undefined4 *)PTR_DAT_0127cf50 = uVar2;
    uVar2 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11f);
    cRam0141c3d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf3c = uVar2;
  }
  piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cf0c,0);
  piVar6 = (int *)0x141c3d8;
  if (piVar5 == (int *)0x0) goto LAB_00062fa4;
  if (piVar5[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127c318;
  iStack_188 = piVar5[4] + 1;
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_188);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf40,uVar2,0);
  uVar2 = UnityEngine.Resources::Load(0,uVar2,0);
  if ((uint)piVar5[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_18c = piVar5[5] + 1;
  uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_18c);
  uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf44,uVar4,0);
  uVar4 = UnityEngine.Resources::Load(0,uVar4,0);
  if ((uint)piVar5[3] < 3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_190 = piVar5[6] + 1;
  uVar10 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_190);
  uVar10 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf48,uVar10,0);
  piStack_274 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  if ((uint)piVar5[3] < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_194 = piVar5[7] + 1;
  uVar10 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_194);
  uVar10 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf4c,uVar10,0);
  piStack_280 = (int *)UnityEngine.Resources::Load(0,uVar10,0);
  if ((uint)piVar5[3] < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_198 = piVar5[8] + 1;
  piStack_270 = piVar5;
  uVar10 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_198);
  uVar10 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf50,uVar10,0);
  uVar10 = UnityEngine.Resources::Load(0,uVar10,0);
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar7,0);
  piVar7 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar7 = piVar6;
  }
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,uVar4,0);
  piStack_278 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piStack_278 = piVar6;
  }
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,uVar2,0);
  piStack_284 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piStack_284 = piVar6;
  }
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,piStack_274,0);
  piVar5 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar5 = piVar6;
  }
  piVar9 = (int *)UnityEngine.Object::Instantiate(0,piStack_280,0);
  piVar6 = (int *)0x0;
  if ((piVar9 != (int *)0x0) && (*piVar9 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar9;
  }
  piStack_288 = piVar6;
  piStack_280 = piVar5;
  piVar8 = (int *)UnityEngine.Object::Instantiate(0,uVar10,0);
  piVar5 = piStack_270;
  piVar9 = (int *)0x0;
  if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
    piVar9 = piVar8;
  }
  if ((uint)piStack_270[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = piVar7;
  if (piVar9 == (int *)0x0) goto LAB_00062fa4;
  iVar3 = piVar5[5];
  unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar9,0);
  if (iVar3 == 5) {
    UnityEngine.Vector3::get_one(&uStack_1a4,0,0);
    if ((uint)piVar5[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_2a4 = WeaponResourceConfig::GetBagSize(0,piVar5[8],0);
    uStack_2a8 = uStack_19c;
    piStack_2a0 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(auStack_1b0,0,uStack_1a4,uStack_1a0);
    piVar6 = (int *)0x0;
    if (unaff_r6 == (int *)0x0) goto LAB_00062fa4;
    puVar13 = auStack_1b0;
  }
  else {
    piVar6 = (int *)0x0;
    UnityEngine.Vector3::get_one(&uStack_1bc,0,0);
    if ((uint)piVar5[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_2a4 = WeaponResourceConfig::GetBagSize(0,piVar5[8],0);
    uStack_2a8 = uStack_1b4;
    piStack_2a0 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_1c8,0,uStack_1bc,uStack_1b8);
    uStack_2a8 = uStack_1c0;
    uStack_2a4 = 0x3f4ccccd;
    piStack_2a0 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(auStack_1d4,0,uStack_1c8,uStack_1c4);
    if (unaff_r6 == (int *)0x0) goto LAB_00062fa4;
    puVar13 = auStack_1d4;
  }
  piVar6 = (int *)0x0;
  uStack_2a8 = 0;
  UnityEngine.Transform::set_localScale(unaff_r6,*puVar13,puVar13[1],puVar13[2]);
  if ((uint)piVar5[3] < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar3 = piVar5[8];
  if (iVar3 == 0xf) {
LAB_000629bc:
    UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar9,*(undefined4 *)PTR_DAT_0127cb28);
  }
  else {
    if ((uint)piVar5[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar3 = piVar5[8];
    }
    if (iVar3 == 0x17) goto LAB_000629bc;
  }
  piStack_274 = piVar9;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
  System.Collections.Generic.List<Cookie>::_ctor(iVar3,*(undefined4 *)PTR_DAT_0127c76c);
  if ((piVar7 != (int *)0x0) &&
     (piVar9 = (int *)UnityEngine.GameObject::get_transform(piVar7,0), piVar9 != (int *)0x0)) {
    piStack_28c = piVar7;
    uVar2 = UnityEngine.Transform::GetChild(piVar9,0,0);
    TraverseBones(uStack_27c,uVar2,iVar3);
    piVar8 = piStack_278;
    if (iVar3 != 0) {
      piVar5 = (int *)0xffffffff;
      do {
        func_0x00e97d5c(&iStack_184,0x14,iVar3);
        iVar11 = (*(code *)*puStack_180)(iStack_184);
        piVar5 = (int *)((int)piVar5 + 1);
      } while ((int)piVar5 < iVar11);
      piVar6 = &iStack_184;
      unaff_r6 = piVar8;
      if ((piVar8 != (int *)0x0) &&
         (iVar11 = UnityEngine.GameObject::get_transform(piVar8,0), iVar11 != 0)) {
        iVar11 = UnityEngine.Transform::FindChild(iVar11,*(undefined4 *)PTR_DAT_0127cf24,0);
        piVar6 = piStack_280;
        puVar1 = PTR_DAT_0127ca84;
        if (iVar11 != 0) {
          piVar7 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                    (iVar11,*(undefined4 *)PTR_DAT_0127ca84);
          piVar5 = (int *)puVar1;
          if ((((piStack_284 != (int *)0x0) &&
               (iVar11 = UnityEngine.GameObject::get_transform(piStack_284,0), iVar11 != 0)) &&
              (iVar11 = UnityEngine.Transform::FindChild(iVar11,*(undefined4 *)PTR_DAT_0127cf28,0),
              iVar11 != 0)) &&
             ((unaff_r6 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                           (iVar11,*(undefined4 *)puVar1), piVar6 != (int *)0x0 &&
              (iVar11 = UnityEngine.GameObject::get_transform(piVar6,0), iVar11 != 0)))) {
            piStack_294 = piVar9;
            iVar11 = UnityEngine.Transform::FindChild(iVar11,*(undefined4 *)PTR_DAT_0127cf2c,0);
            if (iVar11 != 0) {
              piStack_290 = unaff_r6;
              unaff_r6 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                          (iVar11,*(undefined4 *)puVar1);
              if (((piStack_288 != (int *)0x0) &&
                  (iVar11 = UnityEngine.GameObject::get_transform(piStack_288,0), iVar11 != 0)) &&
                 (iVar11 = UnityEngine.Transform::FindChild
                                     (iVar11,*(undefined4 *)PTR_DAT_0127cf30,0), iVar11 != 0)) {
                uVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar11,*(undefined4 *)puVar1);
                piVar9 = piStack_28c;
                uVar4 = BindBones(uVar2,piVar7,iVar3,piStack_28c);
                uVar4 = BindBones(uVar4,piStack_290,iVar3,piVar9);
                uVar4 = BindBones(uVar4,unaff_r6,iVar3,piVar9);
                BindBones(uVar4,uVar2,iVar3,piVar9);
                iVar3 = UnityEngine.GameObject::get_transform(piStack_274,0);
                unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar9,0);
                puVar1 = PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                piVar6 = (int *)puVar1;
                piVar5 = piVar9;
                if ((unaff_r6 != (int *)0x0) &&
                   (iVar11 = UnityEngine.Transform::FindChild
                                       (unaff_r6,*(undefined4 *)
                                                  (*(int *)(*(int *)puVar1 + 0x50) + 0x24),0),
                   iVar11 != 0)) {
                  piVar5 = (int *)0x0;
                  UnityEngine.Transform::get_position(&uStack_1e0,iVar11,0);
                  if (iVar3 != 0) {
                    uStack_2a8 = 0;
                    UnityEngine.Transform::set_position(iVar3,uStack_1e0,uStack_1dc,uStack_1d8);
                    if ((uint)piStack_270[3] < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (piStack_270[5] == 5) {
                      piVar7 = (int *)UnityEngine.GameObject::get_transform(piStack_274,0);
                      piVar6 = (int *)UnityEngine.GameObject::get_transform(piVar9,0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (piVar6 == (int *)0x0) goto LAB_00062fa4;
                      piVar5 = (int *)0x0;
                      iVar3 = UnityEngine.Transform::FindChild
                                        (piVar6,*(undefined4 *)
                                                 (*(int *)(*(int *)puVar1 + 0x50) + 0x24),0);
                      if (iVar3 == 0) goto LAB_00062fa4;
                      UnityEngine.Transform::get_position(&uStack_1ec,iVar3,0);
                      UnityEngine.Vector3::get_forward(&uStack_1f8,0,0);
                      uStack_2a8 = uStack_1f0;
                      uStack_2a4 = 0xbd4ccccd;
                      piStack_2a0 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_204,0,uStack_1f8,uStack_1f4);
                      uStack_2a8 = uStack_1e4;
                      uStack_2a4 = uStack_204;
                      piStack_2a0 = (int *)uStack_200;
                      piStack_29c = (int *)uStack_1fc;
                      uStack_298 = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_210,0,uStack_1ec,uStack_1e8);
                      UnityEngine.Vector3::get_up(&uStack_21c,0,0);
                      uStack_2a8 = uStack_214;
                      uStack_2a4 = 0x3cf5c28f;
                      piStack_2a0 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_228,0,uStack_21c,uStack_218);
                      uStack_2a8 = uStack_208;
                      uStack_2a4 = uStack_228;
                      piStack_2a0 = piStack_224;
                      piStack_29c = piStack_220;
                      uStack_298 = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_234,0,uStack_210,uStack_20c);
                      piVar6 = piStack_220;
                      unaff_r6 = piStack_224;
                      if (piVar7 == (int *)0x0) goto LAB_00062fa4;
                      uStack_2a8 = 0;
                      UnityEngine.Transform::set_position(piVar7,uStack_234,uStack_230,uStack_22c);
                      piVar9 = piStack_28c;
                    }
                    piVar5 = piStack_274;
                    piVar6 = (int *)UnityEngine.GameObject::get_transform(piStack_274,0);
                    unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar9,0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((unaff_r6 != (int *)0x0) &&
                       (uVar2 = UnityEngine.Transform::FindChild
                                          (unaff_r6,*(undefined4 *)
                                                     (*(int *)(*(int *)puVar1 + 0x50) + 0x24),0),
                       piVar6 != (int *)0x0)) {
                      UnityEngine.Transform::set_parent(piVar6,uVar2,0);
                      UnityEngine.Object::set_name(piVar5,*(undefined4 *)PTR_DAT_0127cf34,0);
                      UnityEngine.Object::Destroy(0,piStack_278,0);
                      UnityEngine.Object::Destroy(0,piStack_284,0);
                      UnityEngine.Object::Destroy(0,piStack_280,0);
                      UnityEngine.Object::Destroy(0,piStack_288,0);
                      unaff_r6 = piStack_294;
                      if ((uint)piStack_270[3] < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (piStack_270[5] == 0x14) {
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        piVar6 = (int *)UnityEngine.Transform::Find
                                                  (unaff_r6,*(undefined4 *)
                                                             (*(int *)(*(int *)puVar1 + 0x50) + 0x14
                                                             ),0);
                        iVar3 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
                        piVar7 = piVar9;
                        if (iVar3 == 1) {
                          piVar8 = (int *)UnityEngine.Resources::Load
                                                    (0,*(undefined4 *)PTR_DAT_0127cf38,0);
                          piVar5 = (int *)0x0;
                          if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
                            piVar5 = piVar8;
                          }
                          piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,0);
                          if (piVar5 == (int *)0x0) goto LAB_00062fa4;
                          if (((*piVar5 != *(int *)PTR_DAT_0127c750) || (piVar5 == (int *)0x0)) ||
                             (iVar3 = UnityEngine.GameObject::get_transform(piVar5,0), iVar3 == 0))
                          goto LAB_00062fa4;
                          UnityEngine.Transform::set_parent(iVar3,piVar6,0);
                          iVar3 = UnityEngine.GameObject::get_transform(piVar5,0);
                          UnityEngine.Vector3::get_zero(&uStack_240,0,0);
                          piVar6 = (int *)0x0;
                          if (iVar3 == 0) goto LAB_00062fa4;
                          uStack_2a8 = 0;
                          UnityEngine.Transform::set_localPosition
                                    (iVar3,uStack_240,uStack_23c,uStack_238);
                          iVar3 = UnityEngine.GameObject::get_transform(piVar5,0);
                          UnityEngine.Quaternion::get_identity(&uStack_250,0,0);
                          piVar6 = (int *)0x0;
                          if (iVar3 == 0) goto LAB_00062fa4;
                          uStack_2a8 = uStack_244;
                          uStack_2a4 = 0;
                          UnityEngine.Transform::set_localRotation
                                    (iVar3,uStack_250,uStack_24c,uStack_248);
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        piVar6 = (int *)UnityEngine.Transform::Find
                                                  (unaff_r6,*(undefined4 *)
                                                             (*(int *)(*(int *)puVar1 + 0x50) + 0x10
                                                             ),0);
                        iVar3 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
                        if (iVar3 == 1) {
                          piVar8 = (int *)UnityEngine.Resources::Load
                                                    (0,*(undefined4 *)PTR_DAT_0127cf3c,0);
                          piVar5 = (int *)0x0;
                          if ((piVar8 != (int *)0x0) && (*piVar8 == *(int *)PTR_DAT_0127c750)) {
                            piVar5 = piVar8;
                          }
                          piVar5 = (int *)UnityEngine.Object::Instantiate(0,piVar5,0);
                          if (piVar5 != (int *)0x0) {
                            if (((*piVar5 == *(int *)PTR_DAT_0127c750) && (piVar5 != (int *)0x0)) &&
                               (iVar3 = UnityEngine.GameObject::get_transform(piVar5,0), iVar3 != 0)
                               ) {
                              unaff_r6 = (int *)0x0;
                              UnityEngine.Transform::set_parent(iVar3,piVar6,0);
                              iVar3 = UnityEngine.GameObject::get_transform(piVar5,0);
                              UnityEngine.Vector3::get_zero(&uStack_25c,0,0);
                              piVar6 = (int *)0x0;
                              if (iVar3 != 0) {
                                uStack_2a8 = 0;
                                UnityEngine.Transform::set_localPosition
                                          (iVar3,uStack_25c,uStack_258,uStack_254);
                                iVar3 = UnityEngine.GameObject::get_transform(piVar5,0);
                                UnityEngine.Quaternion::get_identity(&uStack_26c,0,0);
                                piVar6 = (int *)0x0;
                                if (iVar3 != 0) {
                                  uStack_2a8 = uStack_260;
                                  uStack_2a4 = 0;
                                  UnityEngine.Transform::set_localRotation
                                            (iVar3,uStack_26c,uStack_268,uStack_264);
                                  goto LAB_00062f92;
                                }
                              }
                            }
                          }
                          goto LAB_00062fa4;
                        }
                      }
LAB_00062f92:
                      AddAnimationsForUI(uStack_27c,piVar9);
                      return piVar9;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00062fa4:
  uVar15 = func_0x00e899f0();
  uStack_2ac = 0x62fa9;
  piStack_2c0 = piVar7;
  piStack_2bc = piVar6;
  piStack_2b8 = piVar5;
  piStack_2b4 = unaff_r6;
  ppuStack_2b0 = &puStack_164;
  if (cRam0141c3dc == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar2;
    uVar2 = func_0x00e8f1d0(0x125);
    *(undefined4 *)PTR_DAT_0127cf54 = uVar2;
    cRam0141c3dc = '\x01';
  }
  uVar14 = ReBuildAvatar((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),extraout_r2);
  piVar6 = (int *)uVar14;
  uVar14 = uVar14 & 0xffffffff00000000;
  if (piVar6 != (int *)0x0) {
    iVar3 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (piVar6,*(undefined4 *)PTR_DAT_0127cb18);
    uStack_2c8 = 0;
    uStack_2cc = 0;
    uStack_2c4 = 0;
    uVar14 = UnityEngine.Vector3::_ctor(&uStack_2cc,0,0x3f800000,0,0);
    if (iVar3 != 0) {
      UnityEngine.CharacterController::set_center(iVar3,uStack_2cc,uStack_2c8,uStack_2c4,0);
      piVar7 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cf54,0);
      piVar5 = (int *)0x0;
      if (piVar7 != (int *)0x0) {
        if (*piVar7 != *(int *)PTR_DAT_0127c750) {
          piVar7 = (int *)0x0;
        }
        piVar5 = piVar7;
      }
      uVar14 = UnityEngine.Object::Instantiate(0,piVar5,0);
      piVar5 = (int *)uVar14;
      uVar14 = uVar14 & 0xffffffff00000000;
      if (piVar5 != (int *)0x0) {
        iVar11 = *piVar5;
        iVar3 = *(int *)PTR_DAT_0127c750;
        uVar14 = CONCAT44(iVar11,iVar3);
        if ((iVar11 == iVar3) && (uVar14 = CONCAT44(iVar11,iVar3), piVar5 != (int *)0x0)) {
          iVar3 = UnityEngine.GameObject::get_transform(piVar5,0);
          iVar11 = UnityEngine.GameObject::get_transform(piVar6,0);
          uVar14 = 0;
          if ((iVar11 != 0) &&
             (uVar14 = UnityEngine.Transform::get_position(&uStack_2d8,iVar11,0), iVar3 != 0)) {
            UnityEngine.Transform::set_position(iVar3,uStack_2d8,uStack_2d4,uStack_2d0,0);
            iVar3 = UnityEngine.GameObject::get_transform(piVar5,0);
            UnityEngine.Vector3::get_one(&uStack_2e4,0,0);
            uVar14 = UnityEngine.Vector3::op_Multiply
                               (&uStack_2f0,0,uStack_2e4,uStack_2e0,uStack_2dc,0x3e19999a,0);
            if (iVar3 != 0) {
              UnityEngine.Transform::set_localScale(iVar3,uStack_2f0,uStack_2ec,uStack_2e8,0);
              iVar3 = UnityEngine.GameObject::get_transform(piVar5,0);
              uVar2 = UnityEngine.GameObject::get_transform(piVar6,0);
              uVar14 = CONCAT44(uVar2,uVar2);
              if (iVar3 != 0) {
                UnityEngine.Transform::set_parent(iVar3,uVar2,0);
                return piVar6;
              }
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0((int)uVar14,(int)(uVar14 >> 0x20));
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar6 = (int *)(*pcRam014249f4)(uVar2);
  return piVar6;
}



// UnityEngine_GameObject_o* AvatarBuilder__CreateUIAvatar (AvatarBuilder_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x5e458

int * AvatarBuilder::CreateUIAvatar(undefined4 param_1,int *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 extraout_r2;
  undefined4 *puVar11;
  int iVar12;
  int *unaff_r6;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  int *piStack_164;
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  undefined4 *puStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int *piStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  undefined4 uStack_120;
  int *piStack_11c;
  int *piStack_118;
  int *piStack_114;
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
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  int *piStack_c8;
  int *piStack_c4;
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
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [3];
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 auStack_54 [3];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  
  uStack_120 = param_1;
  if (cRam0141c3d8 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd);
    unaff_r6 = (int *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar2;
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar2;
    uVar2 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar2;
    uVar2 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar2;
    uVar2 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar2;
    uVar2 = func_0x00e8f1d0(0x120);
    *(undefined4 *)PTR_DAT_0127cf40 = uVar2;
    uVar2 = func_0x00e8f1d0(0x121);
    *(undefined4 *)PTR_DAT_0127cf44 = uVar2;
    uVar2 = func_0x00e8f1d0(0x122);
    *(undefined4 *)PTR_DAT_0127cf48 = uVar2;
    uVar2 = func_0x00e8f1d0(0x123);
    *(undefined4 *)PTR_DAT_0127cf4c = uVar2;
    uVar2 = func_0x00e8f1d0(0x124);
    *(undefined4 *)PTR_DAT_0127cf50 = uVar2;
    uVar2 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar2;
    uVar2 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar2;
    uVar2 = func_0x00e8f1d0(0x11f);
    cRam0141c3d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf3c = uVar2;
  }
  piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cf0c,0);
  piVar6 = (int *)0x141c3d8;
  if (param_2 == (int *)0x0) goto LAB_00062fa4;
  if (param_2[3] == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127c318;
  iStack_2c = param_2[4] + 1;
  uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf40,uVar2,0);
  uVar2 = UnityEngine.Resources::Load(0,uVar2,0);
  if ((uint)param_2[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_30 = param_2[5] + 1;
  uVar4 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
  uVar4 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf44,uVar4,0);
  uVar4 = UnityEngine.Resources::Load(0,uVar4,0);
  if ((uint)param_2[3] < 3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_34 = param_2[6] + 1;
  uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_34);
  uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf48,uVar5,0);
  piStack_118 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
  if ((uint)param_2[3] < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_38 = param_2[7] + 1;
  uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
  uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf4c,uVar5,0);
  piStack_124 = (int *)UnityEngine.Resources::Load(0,uVar5,0);
  if ((uint)param_2[3] < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_3c = param_2[8] + 1;
  piStack_114 = param_2;
  uVar5 = func_0x00e91990(*(undefined4 *)puVar1,&iStack_3c);
  uVar5 = System.String::Format(0,*(undefined4 *)PTR_DAT_0127cf50,uVar5,0);
  uVar5 = UnityEngine.Resources::Load(0,uVar5,0);
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,piVar3,0);
  piVar3 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar3 = piVar6;
  }
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,uVar4,0);
  piStack_11c = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piStack_11c = piVar6;
  }
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,uVar2,0);
  piStack_128 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piStack_128 = piVar6;
  }
  piVar6 = (int *)UnityEngine.Object::Instantiate(0,piStack_118,0);
  piVar8 = (int *)0x0;
  if ((piVar6 != (int *)0x0) && (*piVar6 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar6;
  }
  piVar7 = (int *)UnityEngine.Object::Instantiate(0,piStack_124,0);
  piVar6 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    piVar6 = piVar7;
  }
  piStack_12c = piVar6;
  piStack_124 = piVar8;
  piVar7 = (int *)UnityEngine.Object::Instantiate(0,uVar5,0);
  param_2 = piStack_114;
  piVar8 = (int *)0x0;
  if ((piVar7 != (int *)0x0) && (*piVar7 == *(int *)PTR_DAT_0127c750)) {
    piVar8 = piVar7;
  }
  if ((uint)piStack_114[3] < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  unaff_r6 = piVar3;
  if (piVar8 == (int *)0x0) goto LAB_00062fa4;
  iVar12 = param_2[5];
  unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar8,0);
  if (iVar12 == 5) {
    UnityEngine.Vector3::get_one(&uStack_48,0,0);
    if ((uint)param_2[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_148 = WeaponResourceConfig::GetBagSize(0,param_2[8],0);
    uStack_14c = uStack_40;
    piStack_144 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(auStack_54,0,uStack_48,uStack_44);
    piVar6 = (int *)0x0;
    if (unaff_r6 == (int *)0x0) goto LAB_00062fa4;
    puVar11 = auStack_54;
  }
  else {
    piVar6 = (int *)0x0;
    UnityEngine.Vector3::get_one(&uStack_60,0,0);
    if ((uint)param_2[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_148 = WeaponResourceConfig::GetBagSize(0,param_2[8],0);
    uStack_14c = uStack_58;
    piStack_144 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(&uStack_6c,0,uStack_60,uStack_5c);
    uStack_14c = uStack_64;
    uStack_148 = 0x3f4ccccd;
    piStack_144 = (int *)0x0;
    UnityEngine.Vector3::op_Multiply(auStack_78,0,uStack_6c,uStack_68);
    if (unaff_r6 == (int *)0x0) goto LAB_00062fa4;
    puVar11 = auStack_78;
  }
  piVar6 = (int *)0x0;
  uStack_14c = 0;
  UnityEngine.Transform::set_localScale(unaff_r6,*puVar11,puVar11[1],puVar11[2]);
  if ((uint)param_2[3] < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar12 = param_2[8];
  if (iVar12 == 0xf) {
LAB_000629bc:
    UnityEngine.GameObject::GetComponent<SpriteRenderer>(piVar8,*(undefined4 *)PTR_DAT_0127cb28);
  }
  else {
    if ((uint)param_2[3] < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar12 = param_2[8];
    }
    if (iVar12 == 0x17) goto LAB_000629bc;
  }
  piStack_118 = piVar8;
  iVar12 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
  System.Collections.Generic.List<Cookie>::_ctor(iVar12,*(undefined4 *)PTR_DAT_0127c76c);
  if ((piVar3 != (int *)0x0) &&
     (piVar8 = (int *)UnityEngine.GameObject::get_transform(piVar3,0), piVar8 != (int *)0x0)) {
    piStack_130 = piVar3;
    uVar2 = UnityEngine.Transform::GetChild(piVar8,0,0);
    TraverseBones(uStack_120,uVar2,iVar12);
    piVar7 = piStack_11c;
    if (iVar12 != 0) {
      param_2 = (int *)0xffffffff;
      do {
        func_0x00e97d5c(&iStack_28,0x14,iVar12);
        iVar9 = (*(code *)*puStack_24)(iStack_28);
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < iVar9);
      piVar6 = &iStack_28;
      unaff_r6 = piVar7;
      if ((piVar7 != (int *)0x0) &&
         (iVar9 = UnityEngine.GameObject::get_transform(piVar7,0), iVar9 != 0)) {
        iVar9 = UnityEngine.Transform::FindChild(iVar9,*(undefined4 *)PTR_DAT_0127cf24,0);
        piVar6 = piStack_124;
        puVar1 = PTR_DAT_0127ca84;
        if (iVar9 != 0) {
          piVar3 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                    (iVar9,*(undefined4 *)PTR_DAT_0127ca84);
          param_2 = (int *)puVar1;
          if ((((piStack_128 != (int *)0x0) &&
               (iVar9 = UnityEngine.GameObject::get_transform(piStack_128,0), iVar9 != 0)) &&
              (iVar9 = UnityEngine.Transform::FindChild(iVar9,*(undefined4 *)PTR_DAT_0127cf28,0),
              iVar9 != 0)) &&
             ((unaff_r6 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                           (iVar9,*(undefined4 *)puVar1), piVar6 != (int *)0x0 &&
              (iVar9 = UnityEngine.GameObject::get_transform(piVar6,0), iVar9 != 0)))) {
            piStack_138 = piVar8;
            iVar9 = UnityEngine.Transform::FindChild(iVar9,*(undefined4 *)PTR_DAT_0127cf2c,0);
            if (iVar9 != 0) {
              piStack_134 = unaff_r6;
              unaff_r6 = (int *)UnityEngine.Component::GetComponent<GUILayer>
                                          (iVar9,*(undefined4 *)puVar1);
              if (((piStack_12c != (int *)0x0) &&
                  (iVar9 = UnityEngine.GameObject::get_transform(piStack_12c,0), iVar9 != 0)) &&
                 (iVar9 = UnityEngine.Transform::FindChild(iVar9,*(undefined4 *)PTR_DAT_0127cf30,0),
                 iVar9 != 0)) {
                uVar2 = UnityEngine.Component::GetComponent<GUILayer>(iVar9,*(undefined4 *)puVar1);
                piVar8 = piStack_130;
                uVar4 = BindBones(uVar2,piVar3,iVar12,piStack_130);
                uVar4 = BindBones(uVar4,piStack_134,iVar12,piVar8);
                uVar4 = BindBones(uVar4,unaff_r6,iVar12,piVar8);
                BindBones(uVar4,uVar2,iVar12,piVar8);
                iVar12 = UnityEngine.GameObject::get_transform(piStack_118,0);
                unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar8,0);
                puVar1 = PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                piVar6 = (int *)puVar1;
                param_2 = piVar8;
                if ((unaff_r6 != (int *)0x0) &&
                   (iVar9 = UnityEngine.Transform::FindChild
                                      (unaff_r6,*(undefined4 *)
                                                 (*(int *)(*(int *)puVar1 + 0x50) + 0x24),0),
                   iVar9 != 0)) {
                  param_2 = (int *)0x0;
                  UnityEngine.Transform::get_position(&uStack_84,iVar9,0);
                  if (iVar12 != 0) {
                    uStack_14c = 0;
                    UnityEngine.Transform::set_position(iVar12,uStack_84,uStack_80,uStack_7c);
                    if ((uint)piStack_114[3] < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (piStack_114[5] == 5) {
                      piVar3 = (int *)UnityEngine.GameObject::get_transform(piStack_118,0);
                      piVar6 = (int *)UnityEngine.GameObject::get_transform(piVar8,0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (piVar6 == (int *)0x0) goto LAB_00062fa4;
                      param_2 = (int *)0x0;
                      iVar12 = UnityEngine.Transform::FindChild
                                         (piVar6,*(undefined4 *)
                                                  (*(int *)(*(int *)puVar1 + 0x50) + 0x24),0);
                      if (iVar12 == 0) goto LAB_00062fa4;
                      UnityEngine.Transform::get_position(&uStack_90,iVar12,0);
                      UnityEngine.Vector3::get_forward(&uStack_9c,0,0);
                      uStack_14c = uStack_94;
                      uStack_148 = 0xbd4ccccd;
                      piStack_144 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_a8,0,uStack_9c,uStack_98);
                      uStack_14c = uStack_88;
                      uStack_148 = uStack_a8;
                      piStack_144 = (int *)uStack_a4;
                      piStack_140 = (int *)uStack_a0;
                      uStack_13c = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_b4,0,uStack_90,uStack_8c);
                      UnityEngine.Vector3::get_up(&uStack_c0,0,0);
                      uStack_14c = uStack_b8;
                      uStack_148 = 0x3cf5c28f;
                      piStack_144 = (int *)0x0;
                      UnityEngine.Vector3::op_Multiply(&uStack_cc,0,uStack_c0,uStack_bc);
                      uStack_14c = uStack_ac;
                      uStack_148 = uStack_cc;
                      piStack_144 = piStack_c8;
                      piStack_140 = piStack_c4;
                      uStack_13c = 0;
                      UnityEngine.Vector3::op_Addition(&uStack_d8,0,uStack_b4,uStack_b0);
                      piVar6 = piStack_c4;
                      unaff_r6 = piStack_c8;
                      if (piVar3 == (int *)0x0) goto LAB_00062fa4;
                      uStack_14c = 0;
                      UnityEngine.Transform::set_position(piVar3,uStack_d8,uStack_d4,uStack_d0);
                      piVar8 = piStack_130;
                    }
                    param_2 = piStack_118;
                    piVar6 = (int *)UnityEngine.GameObject::get_transform(piStack_118,0);
                    unaff_r6 = (int *)UnityEngine.GameObject::get_transform(piVar8,0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    if ((unaff_r6 != (int *)0x0) &&
                       (uVar2 = UnityEngine.Transform::FindChild
                                          (unaff_r6,*(undefined4 *)
                                                     (*(int *)(*(int *)puVar1 + 0x50) + 0x24),0),
                       piVar6 != (int *)0x0)) {
                      UnityEngine.Transform::set_parent(piVar6,uVar2,0);
                      UnityEngine.Object::set_name(param_2,*(undefined4 *)PTR_DAT_0127cf34,0);
                      UnityEngine.Object::Destroy(0,piStack_11c,0);
                      UnityEngine.Object::Destroy(0,piStack_128,0);
                      UnityEngine.Object::Destroy(0,piStack_124,0);
                      UnityEngine.Object::Destroy(0,piStack_12c,0);
                      unaff_r6 = piStack_138;
                      if ((uint)piStack_114[3] < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if (piStack_114[5] == 0x14) {
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        piVar6 = (int *)UnityEngine.Transform::Find
                                                  (unaff_r6,*(undefined4 *)
                                                             (*(int *)(*(int *)puVar1 + 0x50) + 0x14
                                                             ),0);
                        iVar12 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
                        piVar3 = piVar8;
                        if (iVar12 == 1) {
                          piVar10 = (int *)UnityEngine.Resources::Load
                                                     (0,*(undefined4 *)PTR_DAT_0127cf38,0);
                          piVar7 = (int *)0x0;
                          if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
                            piVar7 = piVar10;
                          }
                          param_2 = (int *)UnityEngine.Object::Instantiate(0,piVar7,0);
                          if (param_2 == (int *)0x0) goto LAB_00062fa4;
                          if (((*param_2 != *(int *)PTR_DAT_0127c750) || (param_2 == (int *)0x0)) ||
                             (iVar12 = UnityEngine.GameObject::get_transform(param_2,0), iVar12 == 0
                             )) goto LAB_00062fa4;
                          UnityEngine.Transform::set_parent(iVar12,piVar6,0);
                          iVar12 = UnityEngine.GameObject::get_transform(param_2,0);
                          UnityEngine.Vector3::get_zero(&uStack_e4,0,0);
                          piVar6 = (int *)0x0;
                          if (iVar12 == 0) goto LAB_00062fa4;
                          uStack_14c = 0;
                          UnityEngine.Transform::set_localPosition
                                    (iVar12,uStack_e4,uStack_e0,uStack_dc);
                          iVar12 = UnityEngine.GameObject::get_transform(param_2,0);
                          UnityEngine.Quaternion::get_identity(&uStack_f4,0,0);
                          piVar6 = (int *)0x0;
                          if (iVar12 == 0) goto LAB_00062fa4;
                          uStack_14c = uStack_e8;
                          uStack_148 = 0;
                          UnityEngine.Transform::set_localRotation
                                    (iVar12,uStack_f4,uStack_f0,uStack_ec);
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        piVar6 = (int *)UnityEngine.Transform::Find
                                                  (unaff_r6,*(undefined4 *)
                                                             (*(int *)(*(int *)puVar1 + 0x50) + 0x10
                                                             ),0);
                        iVar12 = UnityEngine.Object::op_Inequality(0,piVar6,0,0);
                        if (iVar12 == 1) {
                          piVar10 = (int *)UnityEngine.Resources::Load
                                                     (0,*(undefined4 *)PTR_DAT_0127cf3c,0);
                          piVar7 = (int *)0x0;
                          if ((piVar10 != (int *)0x0) && (*piVar10 == *(int *)PTR_DAT_0127c750)) {
                            piVar7 = piVar10;
                          }
                          param_2 = (int *)UnityEngine.Object::Instantiate(0,piVar7,0);
                          if (param_2 != (int *)0x0) {
                            if (((*param_2 == *(int *)PTR_DAT_0127c750) && (param_2 != (int *)0x0))
                               && (iVar12 = UnityEngine.GameObject::get_transform(param_2,0),
                                  iVar12 != 0)) {
                              unaff_r6 = (int *)0x0;
                              UnityEngine.Transform::set_parent(iVar12,piVar6,0);
                              iVar12 = UnityEngine.GameObject::get_transform(param_2,0);
                              UnityEngine.Vector3::get_zero(&uStack_100,0,0);
                              piVar6 = (int *)0x0;
                              if (iVar12 != 0) {
                                uStack_14c = 0;
                                UnityEngine.Transform::set_localPosition
                                          (iVar12,uStack_100,uStack_fc,uStack_f8);
                                iVar12 = UnityEngine.GameObject::get_transform(param_2,0);
                                UnityEngine.Quaternion::get_identity(&uStack_110,0,0);
                                piVar6 = (int *)0x0;
                                if (iVar12 != 0) {
                                  uStack_14c = uStack_104;
                                  uStack_148 = 0;
                                  UnityEngine.Transform::set_localRotation
                                            (iVar12,uStack_110,uStack_10c,uStack_108);
                                  goto LAB_00062f92;
                                }
                              }
                            }
                          }
                          goto LAB_00062fa4;
                        }
                      }
LAB_00062f92:
                      AddAnimationsForUI(uStack_120,piVar8);
                      return piVar8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00062fa4:
  uVar13 = func_0x00e899f0();
  uStack_150 = 0x62fa9;
  piStack_164 = piVar3;
  piStack_160 = piVar6;
  piStack_15c = param_2;
  piStack_158 = unaff_r6;
  puStack_154 = auStack_54 + 0x13;
  if (cRam0141c3dc == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar2;
    uVar2 = func_0x00e8f1d0(0x125);
    *(undefined4 *)PTR_DAT_0127cf54 = uVar2;
    cRam0141c3dc = '\x01';
  }
  uVar14 = ReBuildAvatar((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),extraout_r2);
  piVar6 = (int *)uVar14;
  uVar14 = uVar14 & 0xffffffff00000000;
  if (piVar6 != (int *)0x0) {
    iVar12 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                       (piVar6,*(undefined4 *)PTR_DAT_0127cb18);
    uStack_16c = 0;
    uStack_170 = 0;
    uStack_168 = 0;
    uVar14 = UnityEngine.Vector3::_ctor(&uStack_170,0,0x3f800000,0,0);
    if (iVar12 != 0) {
      UnityEngine.CharacterController::set_center(iVar12,uStack_170,uStack_16c,uStack_168,0);
      piVar8 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cf54,0);
      piVar3 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != *(int *)PTR_DAT_0127c750) {
          piVar8 = (int *)0x0;
        }
        piVar3 = piVar8;
      }
      uVar14 = UnityEngine.Object::Instantiate(0,piVar3,0);
      piVar3 = (int *)uVar14;
      uVar14 = uVar14 & 0xffffffff00000000;
      if (piVar3 != (int *)0x0) {
        iVar9 = *piVar3;
        iVar12 = *(int *)PTR_DAT_0127c750;
        uVar14 = CONCAT44(iVar9,iVar12);
        if ((iVar9 == iVar12) && (uVar14 = CONCAT44(iVar9,iVar12), piVar3 != (int *)0x0)) {
          iVar12 = UnityEngine.GameObject::get_transform(piVar3,0);
          iVar9 = UnityEngine.GameObject::get_transform(piVar6,0);
          uVar14 = 0;
          if ((iVar9 != 0) &&
             (uVar14 = UnityEngine.Transform::get_position(&uStack_17c,iVar9,0), iVar12 != 0)) {
            UnityEngine.Transform::set_position(iVar12,uStack_17c,uStack_178,uStack_174,0);
            iVar12 = UnityEngine.GameObject::get_transform(piVar3,0);
            UnityEngine.Vector3::get_one(&uStack_188,0,0);
            uVar14 = UnityEngine.Vector3::op_Multiply
                               (&uStack_194,0,uStack_188,uStack_184,uStack_180,0x3e19999a,0);
            if (iVar12 != 0) {
              UnityEngine.Transform::set_localScale(iVar12,uStack_194,uStack_190,uStack_18c,0);
              iVar12 = UnityEngine.GameObject::get_transform(piVar3,0);
              uVar2 = UnityEngine.GameObject::get_transform(piVar6,0);
              uVar14 = CONCAT44(uVar2,uVar2);
              if (iVar12 != 0) {
                UnityEngine.Transform::set_parent(iVar12,uVar2,0);
                return piVar6;
              }
            }
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0((int)uVar14,(int)(uVar14 >> 0x20));
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar6 = (int *)(*pcRam014249f4)(uVar2);
  return piVar6;
}



// UnityEngine_GameObject_o* AvatarBuilder__ReBuildPlayerAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x5efa8

int AvatarBuilder::ReBuildPlayerAvatar(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141c3dc == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar1;
    uVar1 = func_0x00e8f1d0(0x125);
    *(undefined4 *)PTR_DAT_0127cf54 = uVar1;
    cRam0141c3dc = '\x01';
  }
  uVar7 = ReBuildAvatar(param_1,param_2,param_3);
  iVar4 = (int)uVar7;
  uVar7 = uVar7 & 0xffffffff00000000;
  if (iVar4 != 0) {
    iVar2 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                      (iVar4,*(undefined4 *)PTR_DAT_0127cb18);
    uStack_20 = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    uVar7 = UnityEngine.Vector3::_ctor(&uStack_24,0,0x3f800000,0,0);
    if (iVar2 != 0) {
      UnityEngine.CharacterController::set_center(iVar2,uStack_24,uStack_20,uStack_1c,0);
      piVar3 = (int *)UnityEngine.Resources::Load(0,*(undefined4 *)PTR_DAT_0127cf54,0);
      piVar6 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != *(int *)PTR_DAT_0127c750) {
          piVar3 = (int *)0x0;
        }
        piVar6 = piVar3;
      }
      uVar7 = UnityEngine.Object::Instantiate(0,piVar6,0);
      piVar6 = (int *)uVar7;
      uVar7 = uVar7 & 0xffffffff00000000;
      if (piVar6 != (int *)0x0) {
        iVar5 = *piVar6;
        iVar2 = *(int *)PTR_DAT_0127c750;
        uVar7 = CONCAT44(iVar5,iVar2);
        if ((iVar5 == iVar2) && (uVar7 = CONCAT44(iVar5,iVar2), piVar6 != (int *)0x0)) {
          iVar2 = UnityEngine.GameObject::get_transform(piVar6,0);
          iVar5 = UnityEngine.GameObject::get_transform(iVar4,0);
          uVar7 = 0;
          if ((iVar5 != 0) &&
             (uVar7 = UnityEngine.Transform::get_position(&uStack_30,iVar5,0), iVar2 != 0)) {
            UnityEngine.Transform::set_position(iVar2,uStack_30,uStack_2c,uStack_28,0);
            iVar2 = UnityEngine.GameObject::get_transform(piVar6,0);
            UnityEngine.Vector3::get_one(&uStack_3c,0,0);
            uVar7 = UnityEngine.Vector3::op_Multiply
                              (&uStack_48,0,uStack_3c,uStack_38,uStack_34,0x3e19999a,0);
            if (iVar2 != 0) {
              UnityEngine.Transform::set_localScale(iVar2,uStack_48,uStack_44,uStack_40,0);
              iVar2 = UnityEngine.GameObject::get_transform(piVar6,0);
              uVar1 = UnityEngine.GameObject::get_transform(iVar4,0);
              uVar7 = CONCAT44(uVar1,uVar1);
              if (iVar2 != 0) {
                UnityEngine.Transform::set_parent(iVar2,uVar1,0);
                return iVar4;
              }
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0((int)uVar7,(int)(uVar7 >> 0x20));
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (*pcRam014249f4)(uVar1);
  return iVar4;
}



