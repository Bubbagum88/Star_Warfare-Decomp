// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadConfig (FrLoadAssetBundleScript_o* __this, System_String_o* path, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x14d86c

void FrLoadAssetBundleScript::LoadConfig(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d71c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df78;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x24f);
    *(undefined4 *)PTR_DAT_0127df78 = uVar1;
    cRam0141d71c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0(uVar1);
    *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
    return;
  }
  *(undefined4 *)(iVar2 + 8) = param_2;
  *(undefined4 *)(iVar2 + 0x24) = param_3;
  *(undefined4 *)(iVar2 + 0x38) = param_2;
  *(undefined4 *)(iVar2 + 0x3c) = param_3;
  *(undefined4 *)(iVar2 + 0x40) = param_1;
  return;
}



// void FrLoadAssetBundleScript__LoadGlobalDependencys (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x14dfcc

/* WARNING: Removing unreachable block (ram,0x00152514) */
/* WARNING: Removing unreachable block (ram,0x0015288c) */

void FrLoadAssetBundleScript::LoadGlobalDependencys(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  uint uVar5;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined1 auStack_220 [4];
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  undefined4 *puStack_210;
  int iStack_20c;
  undefined4 *puStack_208;
  undefined4 *puStack_204;
  undefined4 *puStack_200;
  int iStack_1fc;
  undefined4 uStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 uStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  int iStack_1c8;
  undefined1 auStack_1c4 [4];
  uint uStack_1c0;
  undefined *puStack_1ac;
  int iStack_1a8;
  undefined1 **ppuStack_1a4;
  int iStack_1a0;
  undefined1 *puStack_19c;
  undefined1 *puStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  int *piStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d720;
  puStack_6c = auStack_130;
  iStack_78 = iRam00152560 + 0x152008;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00152564 | 1) + 0x152022;
  iStack_f0 = param_3;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x142);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x23a);
    *(undefined4 *)PTR_DAT_0127df3c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x23b);
    *(undefined4 *)PTR_DAT_0127df10 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000016f);
    *(undefined4 *)PTR_DAT_0127def0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x1b5);
    *(undefined4 *)PTR_DAT_0127d970 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x299);
    *(undefined4 *)PTR_DAT_0127e038 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x29a);
    *(undefined4 *)PTR_DAT_0127e03c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x29b);
    cRam0141d720 = '\x01';
    *(undefined4 *)PTR_DAT_0127e040 = uVar3;
  }
  if (param_2 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_90 = 0xffffffff;
    uRam0141d72a = func_0x0014db34(unaff_r8);
    uStack_134 = 0x15255f;
    ppuStack_1a4 = &puStack_138;
    puStack_19c = auStack_220;
    iStack_1a8 = iRam001528d8 + 0x1525a4;
    uVar5 = (uint)bRam0141d728;
    puStack_1ac = PTR____gxx_personality_sj0_0127c070;
    iStack_1a0 = (uRam001528dc | 1) + 0x1525bc;
    puStack_138 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStack_1c4);
    if (uVar5 == 0) {
      uVar5 = 0xffffffff;
      uStack_1c0 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      uStack_1c0 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x142);
      *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
      uStack_1c0 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x23f);
      *(undefined4 *)PTR_DAT_0127df44 = uVar3;
      uStack_1c0 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      uStack_1c0 = 0xffffffff;
      uVar3 = func_0x00e8f1d0(0x29c);
      *(undefined4 *)PTR_DAT_0127e044 = uVar3;
      bRam0141d728 = 1;
    }
    if (extraout_r1 == 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e899f0();
      uStack_1c0 = 0xffffffff;
      __Unwind_SjLj_Resume();
      uStack_1c0 = 0xffffffff;
      func_0x0014db34(0xae400000);
      *(undefined4 *)(extraout_r2_01 * 0x10 + 0x30) = 0xffffffff;
      return;
    }
    uStack_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_1d0,0x22,extraout_r1);
    uStack_1c0 = 0xffffffff;
    iStack_1c8 = (*(code *)*puStack_1cc)(uStack_1d0);
    if (iStack_1c8 == 0) {
      uStack_1c0 = 0x16;
      uVar6 = func_0x00e899f0();
    }
    else {
      uVar5 = 0x17;
      iStack_218 = -0x51c00000;
      uVar6 = CONCAT44(PTR_DAT_0127c754,&uStack_1d8);
      puStack_200 = (undefined4 *)PTR_DAT_0127c754;
      puStack_204 = (undefined4 *)PTR_DAT_0127d8f0;
      puStack_208 = (undefined4 *)PTR_DAT_0127df44;
      puStack_210 = (undefined4 *)PTR_DAT_0127e044;
      iStack_214 = extraout_r2_00 << 4;
    }
    while( true ) {
      uStack_1c0 = uVar5;
      func_0x00e97d9c((int)uVar6,1,*(undefined4 *)((ulonglong)uVar6 >> 0x20),iStack_1c8);
      uStack_1c0 = 0x18;
      iVar4 = (*(code *)*puStack_1d4)(uStack_1d8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_1c0 = 1;
      func_0x00e97d9c(&uStack_1f8,0,*puStack_200,iStack_1c8);
      uStack_1c0 = 2;
      uVar3 = (*(code *)*puStack_1f4)(uStack_1f8);
      uStack_1c0 = 3;
      iStack_20c = func_0x00151728(uVar3,*puStack_204);
      uStack_1c0 = 4;
      iStack_1fc = func_0x00e919f4(*puStack_208);
      uStack_1c0 = 5;
      PrefabDependencys::_ctor(iStack_1fc);
      if (iStack_1fc == 0) {
        uStack_1c0 = 6;
        func_0x00e899f0();
      }
      if (iStack_20c == 0) {
        uStack_1c0 = 7;
        func_0x00e899f0();
      }
      iStack_21c = *(int *)(iStack_1fc + 8);
      uStack_1c0 = 8;
      func_0x00e97d5c(&uStack_1f0,6);
      uStack_1c0 = 9;
      iVar4 = (*(code *)*puStack_1ec)(uStack_1f0);
      if (iVar4 == 0) {
        uStack_1c0 = 10;
        iVar4 = func_0x00e899f0();
      }
      uStack_1c0 = 0xb;
      iVar4 = System.Xml.XmlAttributeCollection::get_ItemOf(iVar4,*puStack_210,0);
      if (iVar4 == 0) {
        uStack_1c0 = 0xc;
        func_0x00e899f0();
      }
      uStack_1c0 = 0xd;
      func_0x00e97d5c(&uStack_1e8,0x19);
      uStack_1c0 = 0xe;
      uVar3 = (*(code *)*puStack_1e4)(uStack_1e8);
      uVar6 = CONCAT44(iStack_21c,uVar3);
      if (iStack_21c == 0) {
        uStack_1c0 = 0xf;
        uVar6 = func_0x00e899f0();
      }
      *(int *)((int)((ulonglong)uVar6 >> 0x20) + 8) = (int)uVar6;
      uStack_1c0 = 0x10;
      LoadPrefabDependency(iStack_214,iStack_20c,iStack_1fc);
      iVar4 = iStack_218;
      if (iStack_218 == 0) {
        uStack_1c0 = 0x11;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      uVar6 = CONCAT44(iVar4,*(int *)(iStack_1fc + 8));
      if (*(int *)(iStack_1fc + 8) == 0) {
        uStack_1c0 = 0x12;
        uVar6 = func_0x00e899f0();
      }
      iVar4 = (int)uVar6;
      if (*(int *)((int)((ulonglong)uVar6 >> 0x20) + 0xc) == 0) {
        uStack_1c0 = 0x13;
        iVar4 = func_0x00e899f0();
      }
      iStack_20c = *(undefined4 *)(iVar4 + 8);
      uStack_1c0 = 0x14;
      func_0x00e97d5c(&uStack_1e0,0x12);
      uStack_1c0 = 0x15;
      (*(code *)*puStack_1dc)(uStack_1e0,iStack_20c,iStack_1fc);
      uVar5 = 0x17;
      uVar6 = CONCAT44(puStack_200,&uStack_1d8);
    }
    uStack_1c0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_1d0,0,*(undefined4 *)puVar1);
      uStack_1c0 = 0xffffffff;
      (*(code *)*puStack_1cc)(uStack_1d0);
    }
    __Unwind_SjLj_Unregister(auStack_1c4);
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x22,param_2);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
  if (iStack_98 == 0) {
    uStack_90 = 0x24;
    func_0x00e899f0();
  }
  else {
    puStack_e8 = (undefined4 *)PTR_DAT_0127c754;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d8f0;
    piStack_ec = (int *)PTR_DAT_0127c380;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d970;
    puStack_fc = (undefined4 *)PTR_DAT_0127df3c;
    puStack_100 = (undefined4 *)PTR_DAT_0127e040;
    puStack_108 = (undefined4 *)PTR_DAT_0127df10;
    puStack_110 = (undefined4 *)PTR_DAT_0127def0;
    puStack_104 = (undefined4 *)PTR_DAT_0127e038;
    puStack_10c = (undefined4 *)PTR_DAT_0127e03c;
  }
  while( true ) {
    uStack_90 = 0x25;
    func_0x00e97d9c(&uStack_a8,1,*puStack_e8,iStack_98);
    uStack_90 = 0x26;
    iVar4 = (*(code *)*puStack_a4)(uStack_a8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_e0,0,*puStack_e8,iStack_98);
    uStack_90 = 2;
    uVar3 = (*(code *)*puStack_dc)(uStack_e0);
    uStack_90 = 3;
    iVar4 = func_0x00151728(uVar3,*puStack_f4);
    if (iVar4 == 0) {
      uStack_90 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r2;
    }
    uStack_90 = 5;
    iStack_114 = iVar4;
    func_0x00e97d5c(&uStack_d8,0x10);
    uStack_90 = 6;
    iVar4 = (*(code *)*puStack_d4)(uStack_d8);
    if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
      uStack_90 = 7;
      iStack_118 = iVar4;
      func_0x00e97f1c();
      iVar4 = iStack_118;
    }
    uStack_90 = 8;
    iVar4 = System.String::op_Equality(0,iVar4,*puStack_f8,0);
    if (iVar4 == 0) {
      uStack_90 = 9;
      func_0x00e97d5c(&uStack_d0,0x10,iStack_114);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_cc)(uStack_d0);
      if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
        uStack_90 = 0xb;
        iStack_118 = iVar4;
        func_0x00e97f1c();
        iVar4 = iStack_118;
      }
      uStack_90 = 0xc;
      iVar4 = System.String::op_Equality(0,iVar4,*puStack_104,0);
      if (iVar4 == 0) {
        uStack_90 = 0xd;
        func_0x00e97d5c(&uStack_c8,0x10,iStack_114);
        uStack_90 = 0xe;
        iVar4 = (*(code *)*puStack_c4)(uStack_c8);
        if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
          uStack_90 = 0xf;
          iStack_118 = iVar4;
          func_0x00e97f1c();
          iVar4 = iStack_118;
        }
        uStack_90 = 0x10;
        iStack_118 = System.String::op_Equality(0,iVar4,*puStack_10c,0);
      }
      else {
        iStack_118 = 2;
      }
    }
    else {
      iStack_118 = 3;
    }
    uStack_90 = 0x11;
    iStack_e4 = iStack_118;
    iVar4 = func_0x00e91990(*puStack_fc,&iStack_e4);
    if (iVar4 == 0) {
      uStack_90 = 0x12;
      func_0x00e899f0();
    }
    uStack_90 = 0x13;
    func_0x00e97d5c(&uStack_c0,3);
    uStack_90 = 0x14;
    iVar4 = (*(code *)*puStack_bc)(uStack_c0);
    if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
      uStack_90 = 0x15;
      iStack_11c = iVar4;
      func_0x00e97f1c();
      iVar4 = iStack_11c;
    }
    uStack_90 = 0x16;
    uVar3 = System.String::Concat(0,*puStack_100,iVar4,0);
    uStack_90 = 0x17;
    UnityEngine.Debug::Log(0,uVar3,0);
    if (iStack_118 != 0) {
      iVar4 = iStack_f0;
      if (iStack_f0 == 0) {
        uStack_90 = 0x18;
        iVar4 = func_0x00e899f0();
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 == 0) {
        uStack_90 = 0x19;
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_90 = 0x1a;
        func_0x00e899f0();
      }
      uStack_90 = 0x1b;
      func_0x00e97d5c(&uStack_b8,0x12);
      uStack_90 = 0x1c;
      (*(code *)*puStack_b4)(uStack_b8,iStack_118,0);
      iVar4 = *(int *)(iStack_f0 + 8);
      if (iVar4 == 0) {
        uStack_90 = 0x1d;
        iVar4 = func_0x00e899f0();
      }
      iStack_11c = *(int *)(iVar4 + 0xc);
      uStack_90 = 0x1e;
      uStack_120 = func_0x00e919f4(*puStack_108);
      uStack_90 = 0x1f;
      System.Collections.Generic.List<Cookie>::_ctor(uStack_120,*puStack_110);
      if (iStack_11c == 0) {
        uStack_90 = 0x20;
        func_0x00e899f0();
      }
      uStack_90 = 0x21;
      func_0x00e97d5c(&uStack_b0,0x15);
      uStack_90 = 0x22;
      (*(code *)*puStack_ac)(uStack_b0,iStack_118,uStack_120);
      uStack_90 = 0x23;
      LoadGlabalDependency(0x23,iStack_114,iStack_118,iStack_f0);
    }
  }
  uStack_90 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void FrLoadAssetBundleScript__LoadPrefabDependencys (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x14e568

/* WARNING: Removing unreachable block (ram,0x0015288c) */

void FrLoadAssetBundleScript::LoadPrefabDependencys(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r2;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_f0 [4];
  int iStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  int iStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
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
  iStack_78 = iRam001528d8 + 0x1525a4;
  uVar4 = (uint)bRam0141d728;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001528dc | 1) + 0x1525bc;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x23f);
    *(undefined4 *)PTR_DAT_0127df44 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x29c);
    *(undefined4 *)PTR_DAT_0127e044 = uVar2;
    bRam0141d728 = 1;
  }
  if (param_2 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_90 = 0xffffffff;
    func_0x0014db34(param_3);
    *(undefined4 *)(extraout_r2 * 0x10 + 0x30) = 0xffffffff;
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x22,param_2);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
  if (iStack_98 == 0) {
    uStack_90 = 0x16;
    uVar5 = func_0x00e899f0();
  }
  else {
    uVar4 = 0x17;
    uVar5 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
    puStack_d0 = (undefined4 *)PTR_DAT_0127c754;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d8f0;
    puStack_d8 = (undefined4 *)PTR_DAT_0127df44;
    puStack_e0 = (undefined4 *)PTR_DAT_0127e044;
    iStack_e8 = param_3;
    uStack_e4 = param_1;
  }
  while( true ) {
    uStack_90 = uVar4;
    func_0x00e97d9c((int)uVar5,1,*(undefined4 *)((ulonglong)uVar5 >> 0x20),iStack_98);
    uStack_90 = 0x18;
    iVar3 = (*(code *)*puStack_a4)(uStack_a8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar3 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_c8,0,*puStack_d0,iStack_98);
    uStack_90 = 2;
    uVar2 = (*(code *)*puStack_c4)(uStack_c8);
    uStack_90 = 3;
    iStack_dc = func_0x00151728(uVar2,*puStack_d4);
    uStack_90 = 4;
    iStack_cc = func_0x00e919f4(*puStack_d8);
    uStack_90 = 5;
    PrefabDependencys::_ctor(iStack_cc);
    if (iStack_cc == 0) {
      uStack_90 = 6;
      func_0x00e899f0();
    }
    if (iStack_dc == 0) {
      uStack_90 = 7;
      func_0x00e899f0();
    }
    iStack_ec = *(int *)(iStack_cc + 8);
    uStack_90 = 8;
    func_0x00e97d5c(&uStack_c0,6);
    uStack_90 = 9;
    iVar3 = (*(code *)*puStack_bc)(uStack_c0);
    if (iVar3 == 0) {
      uStack_90 = 10;
      iVar3 = func_0x00e899f0();
    }
    uStack_90 = 0xb;
    iVar3 = System.Xml.XmlAttributeCollection::get_ItemOf(iVar3,*puStack_e0,0);
    if (iVar3 == 0) {
      uStack_90 = 0xc;
      func_0x00e899f0();
    }
    uStack_90 = 0xd;
    func_0x00e97d5c(&uStack_b8,0x19);
    uStack_90 = 0xe;
    uVar2 = (*(code *)*puStack_b4)(uStack_b8);
    uVar5 = CONCAT44(iStack_ec,uVar2);
    if (iStack_ec == 0) {
      uStack_90 = 0xf;
      uVar5 = func_0x00e899f0();
    }
    *(int *)((int)((ulonglong)uVar5 >> 0x20) + 8) = (int)uVar5;
    uStack_90 = 0x10;
    LoadPrefabDependency(uStack_e4,iStack_dc,iStack_cc);
    iVar3 = iStack_e8;
    if (iStack_e8 == 0) {
      uStack_90 = 0x11;
      func_0x00e899f0();
      iVar3 = extraout_r1;
    }
    uVar5 = CONCAT44(iVar3,*(int *)(iStack_cc + 8));
    if (*(int *)(iStack_cc + 8) == 0) {
      uStack_90 = 0x12;
      uVar5 = func_0x00e899f0();
    }
    iVar3 = (int)uVar5;
    if (*(int *)((int)((ulonglong)uVar5 >> 0x20) + 0xc) == 0) {
      uStack_90 = 0x13;
      iVar3 = func_0x00e899f0();
    }
    iStack_dc = *(undefined4 *)(iVar3 + 8);
    uStack_90 = 0x14;
    func_0x00e97d5c(&uStack_b0,0x12);
    uStack_90 = 0x15;
    (*(code *)*puStack_ac)(uStack_b0,iStack_dc,iStack_cc);
    uVar4 = 0x17;
    uVar5 = CONCAT44(puStack_d0,&uStack_a8);
  }
  uStack_90 = 0xffffffff;
  iVar3 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar3 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  __Unwind_SjLj_Unregister(auStack_94);
  return;
}



// void FrLoadAssetBundleScript___ctor (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e938

void FrLoadAssetBundleScript::_ctor(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FrLoadAssetBundleScript__Awake (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e944

void FrLoadAssetBundleScript::Awake(undefined4 param_1)

{
  if (pcRam01424a78 == (code *)0x0) {
    pcRam01424a78 =
         (code *)func_0x00e8c184("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)",0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0051c2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a78)(param_1);
  return;
}



// void FrLoadAssetBundleScript__Start (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e950

void FrLoadAssetBundleScript::Start(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d710 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e034;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x298);
    *(undefined4 *)PTR_DAT_0127e034 = uVar1;
    cRam0141d710 = '\x01';
  }
  UnityEngine.Debug::Log(0,uVar1,0);
  uVar1 = LoadGlobalConfig(param_1);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(param_1,uVar1);
  return;
}



// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadGlobalConfig (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e9b0

void FrLoadAssetBundleScript::LoadGlobalConfig(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141d718 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df7c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x24e);
    *(undefined4 *)PTR_DAT_0127df7c = uVar1;
    cRam0141d718 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x38) = param_1;
    return;
  }
  iVar2 = func_0x00e899f0(uVar1);
  if (*(char *)(iVar2 + 0x10) == '\0') {
    return;
  }
  uVar1 = LoadRes(iVar2);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(iVar2,uVar1);
  return;
}



// void FrLoadAssetBundleScript__Update (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14ea0c

void FrLoadAssetBundleScript::Update(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return;
  }
  uVar1 = LoadRes(param_1);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(param_1,uVar1);
  return;
}



// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadRes (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14ea30

/* WARNING: Removing unreachable block (ram,0x00152db4) */
/* WARNING: Removing unreachable block (ram,0x00153264) */
/* WARNING: Removing unreachable block (ram,0x00153588) */

int FrLoadAssetBundleScript::LoadRes(undefined4 param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r1;
  int iVar5;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_300 [8];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  int iStack_2f0;
  undefined4 *puStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 *puStack_2e4;
  undefined4 uStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 uStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 uStack_2b8;
  undefined4 *puStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  int iStack_2a8;
  undefined1 auStack_2a4 [4];
  uint uStack_2a0;
  undefined *puStack_28c;
  int iStack_288;
  int ***pppiStack_284;
  int iStack_280;
  undefined1 *puStack_27c;
  int ***pppiStack_218;
  undefined4 uStack_214;
  undefined1 auStack_210 [4];
  undefined4 uStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  int iStack_200;
  undefined4 *puStack_1fc;
  undefined4 *puStack_1f8;
  undefined4 *puStack_1f4;
  undefined4 *puStack_1f0;
  undefined4 *puStack_1ec;
  int *piStack_1e8;
  undefined4 *puStack_1e4;
  int iStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  int iStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  int iStack_178;
  int ***pppiStack_174;
  int iStack_170;
  undefined1 *puStack_16c;
  int **ppiStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  uint uStack_a0;
  undefined *puStack_8c;
  int iStack_88;
  int **ppiStack_84;
  int iStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141d714 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127df80;
  }
  else {
    uVar3 = func_0x00e8e7f8(0x24d);
    *(undefined4 *)PTR_DAT_0127df80 = uVar3;
    cRam0141d714 = '\x01';
  }
  iVar4 = func_0x00e919f4(uVar3);
  uVar3 = System.Object::_ctor(iVar4,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x9c) = param_1;
    return iVar4;
  }
  func_0x00e899f0(uVar3);
  iStack_14 = 0x152a8d;
  puStack_7c = (undefined1 *)&iStack_100;
  iStack_88 = iRam00152e00 + 0x152ac4;
  uVar6 = (uint)bRam0141d724;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  iStack_80 = (uRam00152e04 | 1) + 0x152ae0;
  ppiStack_84 = &piStack_18;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x23c);
    *(undefined4 *)PTR_DAT_0127df40 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x291);
    *(undefined4 *)PTR_DAT_0127e018 = uVar3;
    bRam0141d724 = 1;
  }
  if (extraout_r1 != 0) {
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x22,extraout_r1);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_ac)(uStack_b0);
    if (iStack_a8 == 0) {
      uStack_a0 = 0x17;
      uVar7 = func_0x00e899f0();
    }
    else {
      uVar6 = 0x18;
      uVar7 = CONCAT44(PTR_DAT_0127c754,&uStack_b8);
      puStack_e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_e8 = (undefined4 *)PTR_DAT_0127d8f0;
      puStack_ec = (undefined4 *)PTR_DAT_0127df40;
      puStack_f4 = (undefined4 *)PTR_DAT_0127e018;
      uStack_fc = extraout_r2;
      iStack_f8 = extraout_r3;
    }
    while( true ) {
      uStack_a0 = uVar6;
      func_0x00e97d9c((int)uVar7,1,*(undefined4 *)((ulonglong)uVar7 >> 0x20),iStack_a8);
      uStack_a0 = 0x19;
      iVar4 = (*(code *)*puStack_b4)(uStack_b8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_e0,0,*puStack_e4,iStack_a8);
      uStack_a0 = 2;
      uVar3 = (*(code *)*puStack_dc)(uStack_e0);
      uStack_a0 = 3;
      iStack_100 = func_0x00151728(uVar3,*puStack_e8);
      uStack_a0 = 4;
      iStack_f0 = func_0x00e919f4(*puStack_ec);
      uStack_a0 = 5;
      PrefabDependency::_ctor(iStack_f0);
      if (iStack_100 == 0) {
        uStack_a0 = 6;
        func_0x00e899f0();
      }
      uStack_a0 = 7;
      func_0x00e97d5c(&uStack_d8,6);
      uStack_a0 = 8;
      iVar4 = (*(code *)*puStack_d4)(uStack_d8);
      if (iVar4 == 0) {
        uStack_a0 = 9;
        iVar4 = func_0x00e899f0();
      }
      uStack_a0 = 10;
      iVar4 = System.Xml.XmlAttributeCollection::get_ItemOf(iVar4,*puStack_f4,0);
      if (iVar4 == 0) {
        uStack_a0 = 0xb;
        func_0x00e899f0();
      }
      uStack_a0 = 0xc;
      func_0x00e97d5c(&uStack_d0,0x19);
      uStack_a0 = 0xd;
      uVar3 = (*(code *)*puStack_cc)(uStack_d0);
      iVar4 = iStack_f0;
      if (iStack_f0 == 0) {
        uStack_a0 = 0xe;
        uVar3 = func_0x00e899f0();
        iVar4 = extraout_r2_00;
      }
      *(undefined4 *)(iVar4 + 8) = uVar3;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      iVar4 = iStack_f8;
      if (iStack_f8 == 0) {
        uStack_a0 = 0xf;
        iVar4 = func_0x00e899f0();
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 == 0) {
        uStack_a0 = 0x10;
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_a0 = 0x11;
        func_0x00e899f0();
      }
      uStack_a0 = 0x12;
      func_0x00e97d5c(&uStack_c8,0x14);
      uStack_a0 = 0x13;
      iVar4 = (*(code *)*puStack_c4)(uStack_c8,uStack_fc);
      if (iVar4 == 0) {
        uStack_a0 = 0x14;
        func_0x00e899f0();
      }
      uStack_a0 = 0x15;
      func_0x00e97d5c(&uStack_c0,0x16);
      uStack_a0 = 0x16;
      (*(code *)*puStack_bc)(uStack_c0,iStack_f0);
      uVar6 = 0x18;
      uVar7 = CONCAT44(puStack_e4,&uStack_b8);
    }
    uStack_a0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar1);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
    }
    iVar4 = __Unwind_SjLj_Unregister(auStack_a4);
    return iVar4;
  }
  uStack_a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_a0 = 0xffffffff;
  uVar7 = func_0x0014db34(extraout_r3);
  iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  *(char *)((int)uVar7 + 0x1d) = (char)uVar7;
  cVar2 = cRam0141d72c;
  uStack_104 = 0x152dff;
  puStack_16c = auStack_210;
  iStack_178 = iRam001532b0 + 0x152e42;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  iStack_170 = (uRam001532b4 | 1) + 0x152e60;
  pppiStack_174 = &ppiStack_108;
  ppiStack_108 = &piStack_18;
  __Unwind_SjLj_Register(auStack_194);
  iVar4 = extraout_r3;
  if (cVar2 == '\0') {
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x142);
    iVar4 = 1;
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x1b5);
    *(undefined4 *)PTR_DAT_0127d970 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x299);
    *(undefined4 *)PTR_DAT_0127e038 = uVar3;
    uStack_190 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x29a);
    cRam0141d72c = '\x01';
    *(undefined4 *)PTR_DAT_0127e03c = uVar3;
  }
  if (iVar5 != 0) {
    uStack_190 = 0xffffffff;
    iStack_1e0 = extraout_r2_01;
    func_0x00e97d5c(&uStack_1a0,0x22,iVar5);
    uStack_190 = 0xffffffff;
    iStack_198 = (*(code *)*puStack_19c)(uStack_1a0);
    puStack_1dc = (undefined4 *)PTR_DAT_0127c754;
    puStack_1e4 = (undefined4 *)PTR_DAT_0127d8f0;
    piStack_1e8 = (int *)PTR_DAT_0127c380;
    puStack_1ec = (undefined4 *)PTR_DAT_0127d970;
    puStack_1f0 = (undefined4 *)PTR_DAT_0127dbc0;
    puStack_1f4 = (undefined4 *)PTR_DAT_0127dbac;
    puStack_1f8 = (undefined4 *)PTR_DAT_0127e038;
    puStack_1fc = (undefined4 *)PTR_DAT_0127e03c;
    while( true ) {
      if (iStack_198 == 0) {
        uStack_190 = 0x1b;
        func_0x00e899f0();
      }
      uStack_190 = 0x1c;
      func_0x00e97d9c(&uStack_1a8,1,*puStack_1dc,iStack_198);
      uStack_190 = 0x1d;
      iVar4 = (*(code *)*puStack_1a4)(uStack_1a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_190 = 1;
      func_0x00e97d9c(&uStack_1d8,0,*puStack_1dc,iStack_198);
      uStack_190 = 2;
      uVar3 = (*(code *)*puStack_1d4)(uStack_1d8);
      uStack_190 = 3;
      iVar4 = func_0x00151728(uVar3,*puStack_1e4);
      if (iVar4 == 0) {
        uStack_190 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2_02;
      }
      uStack_190 = 5;
      iStack_200 = iVar4;
      func_0x00e97d5c(&uStack_1d0,0x10);
      uStack_190 = 6;
      uVar3 = (*(code *)*puStack_1cc)(uStack_1d0);
      if (((*(byte *)(*piStack_1e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1e8 + 0x60) == 0)) {
        uStack_190 = 7;
        uStack_204 = uVar3;
        func_0x00e97f1c();
        uVar3 = uStack_204;
      }
      uStack_190 = 8;
      iVar4 = System.String::op_Equality(0,uVar3,*puStack_1ec,0);
      if (iVar4 == 0) {
        uStack_190 = 9;
        func_0x00e97d5c(&uStack_1c8,0x10,iStack_200);
        uStack_190 = 10;
        uVar3 = (*(code *)*puStack_1c4)(uStack_1c8);
        if (((*(byte *)(*piStack_1e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1e8 + 0x60) == 0)) {
          uStack_190 = 0xb;
          uStack_204 = uVar3;
          func_0x00e97f1c();
          uVar3 = uStack_204;
        }
        uStack_190 = 0xc;
        iVar4 = System.String::op_Equality(0,uVar3,*puStack_1f8,0);
        if (iVar4 == 0) {
          uStack_190 = 0xd;
          func_0x00e97d5c(&uStack_1c0,0x10,iStack_200);
          uStack_190 = 0xe;
          uVar3 = (*(code *)*puStack_1bc)(uStack_1c0);
          if (((*(byte *)(*piStack_1e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1e8 + 0x60) == 0)) {
            uStack_190 = 0xf;
            uStack_204 = uVar3;
            func_0x00e97f1c();
            uVar3 = uStack_204;
          }
          uStack_190 = 0x10;
          uStack_204 = System.String::op_Equality(0,uVar3,*puStack_1fc,0);
        }
        else {
          uStack_204 = 2;
        }
      }
      else {
        uStack_204 = 3;
      }
      iVar4 = iStack_1e0;
      if (iStack_1e0 == 0) {
        uStack_190 = 0x11;
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_190 = 0x12;
        iVar4 = func_0x00e899f0();
      }
      uStack_190 = 0x13;
      iStack_1e0 = iVar4;
      func_0x00e97d5c(&uStack_1b8,0x12);
      uStack_190 = 0x14;
      (*(code *)*puStack_1b4)(uStack_1b8,uStack_204,0);
      iStack_208 = *(int *)(iStack_1e0 + 0xc);
      uStack_190 = 0x15;
      uStack_20c = func_0x00e919f4(*puStack_1f0);
      uStack_190 = 0x16;
      System.Collections.Generic.List<short>::_ctor(uStack_20c,*puStack_1f4);
      if (iStack_208 == 0) {
        uStack_190 = 0x17;
        func_0x00e899f0();
      }
      uStack_190 = 0x18;
      func_0x00e97d5c(&uStack_1b0,0x15);
      uStack_190 = 0x19;
      (*(code *)*puStack_1ac)(uStack_1b0,uStack_204,uStack_20c);
      uStack_190 = 0x1a;
      LoadPrefabDependency(0x1a,iStack_200,iStack_1e0,uStack_204);
    }
    uStack_190 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_198,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)puVar1);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
    }
    iVar4 = __Unwind_SjLj_Unregister(auStack_194);
    return iVar4;
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x0014db34(iVar4);
  uStack_190 = 0xffffffff;
  uVar7 = __Unwind_SjLj_Resume();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  *(char *)((int)uVar7 + 0x10) = (char)extraout_r2_03;
  uStack_214 = 0x1532af;
  pppiStack_284 = (int ***)&pppiStack_218;
  puStack_27c = auStack_300;
  iStack_288 = iRam001535d4 + 0x1532f0;
  uVar6 = (uint)bRam0141d730;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  iStack_280 = (uRam001535d8 | 1) + 0x15330c;
  pppiStack_218 = &ppiStack_108;
  __Unwind_SjLj_Register(auStack_2a4);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_2a0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x29d);
    *(undefined4 *)PTR_DAT_0127e048 = uVar3;
    bRam0141d730 = 1;
  }
  if (iVar4 == 0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_2a0 = 0xffffffff;
    func_0x0014db34(extraout_r3_00);
    uStack_2a0 = 0xffffffff;
    __Unwind_SjLj_Resume();
    return extraout_r2_04 << 4;
  }
  uStack_2a0 = 0xffffffff;
  func_0x00e97d5c(&uStack_2b0,0x22,iVar4);
  uStack_2a0 = 0xffffffff;
  iStack_2a8 = (*(code *)*puStack_2ac)(uStack_2b0);
  if (iStack_2a8 == 0) {
    uStack_2a0 = 0x14;
    uVar7 = func_0x00e899f0();
  }
  else {
    uVar6 = 0x15;
    uVar7 = CONCAT44(PTR_DAT_0127c754,&uStack_2b8);
    puStack_2e4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_2e8 = (undefined4 *)PTR_DAT_0127d8f0;
    puStack_2ec = (undefined4 *)PTR_DAT_0127e048;
    uStack_2f4 = extraout_r3_00;
    iStack_2f0 = extraout_r2_03;
  }
  while( true ) {
    uStack_2a0 = uVar6;
    func_0x00e97d9c((int)uVar7,1,*(undefined4 *)((ulonglong)uVar7 >> 0x20),iStack_2a8);
    uStack_2a0 = 0x16;
    iVar4 = (*(code *)*puStack_2b4)(uStack_2b8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_2a0 = 1;
    func_0x00e97d9c(&uStack_2e0,0,*puStack_2e4,iStack_2a8);
    uStack_2a0 = 2;
    uVar3 = (*(code *)*puStack_2dc)(uStack_2e0);
    uStack_2a0 = 3;
    iVar4 = func_0x00151728(uVar3,*puStack_2e8);
    if (iVar4 == 0) {
      uStack_2a0 = 4;
      func_0x00e899f0();
    }
    uStack_2a0 = 5;
    func_0x00e97d5c(&uStack_2d8,6);
    uStack_2a0 = 6;
    iVar4 = (*(code *)*puStack_2d4)(uStack_2d8);
    if (iVar4 == 0) {
      uStack_2a0 = 7;
      iVar4 = func_0x00e899f0();
    }
    uStack_2a0 = 8;
    iVar4 = System.Xml.XmlAttributeCollection::get_ItemOf(iVar4,*puStack_2ec,0);
    if (iVar4 == 0) {
      uStack_2a0 = 9;
      func_0x00e899f0();
    }
    uStack_2a0 = 10;
    func_0x00e97d5c(&uStack_2d0,0x19);
    uStack_2a0 = 0xb;
    uVar3 = (*(code *)*puStack_2cc)(uStack_2d0);
    uStack_2a0 = 0xc;
    uStack_2f8 = System.Int32::Parse(0,uVar3,0);
    iVar4 = iStack_2f0;
    if (iStack_2f0 == 0) {
      uStack_2a0 = 0xd;
      iVar4 = func_0x00e899f0();
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
      uStack_2a0 = 0xe;
      func_0x00e899f0();
    }
    uStack_2a0 = 0xf;
    func_0x00e97d5c(&uStack_2c8,0x14);
    uStack_2a0 = 0x10;
    iVar4 = (*(code *)*puStack_2c4)(uStack_2c8,uStack_2f4);
    if (iVar4 == 0) {
      uStack_2a0 = 0x11;
      func_0x00e899f0();
    }
    uStack_2a0 = 0x12;
    func_0x00e97d5c(&uStack_2c0,0x16);
    uStack_2a0 = 0x13;
    (*(code *)*puStack_2bc)(uStack_2c0,(int)(short)uStack_2f8);
    uVar6 = 0x15;
    uVar7 = CONCAT44(puStack_2e4,&uStack_2b8);
  }
  uStack_2a0 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_2a8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e97d9c(&uStack_2b0,0,*(undefined4 *)puVar1);
    uStack_2a0 = 0xffffffff;
    (*(code *)*puStack_2ac)(uStack_2b0);
  }
  iVar4 = __Unwind_SjLj_Unregister(auStack_2a4);
  return iVar4;
}



// void FrLoadAssetBundleScript__LoadGlabalDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, int32_t type, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x14ea8c

/* WARNING: Removing unreachable block (ram,0x00152db4) */
/* WARNING: Removing unreachable block (ram,0x00153264) */
/* WARNING: Removing unreachable block (ram,0x00153588) */

int FrLoadAssetBundleScript::LoadGlabalDependency
              (undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined4 extraout_r3;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_2f0 [8];
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  int iStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 uStack_2d0;
  undefined4 *puStack_2cc;
  undefined4 uStack_2c8;
  undefined4 *puStack_2c4;
  undefined4 uStack_2c0;
  undefined4 *puStack_2bc;
  undefined4 uStack_2b8;
  undefined4 *puStack_2b4;
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 uStack_2a0;
  undefined4 *puStack_29c;
  int iStack_298;
  undefined1 auStack_294 [4];
  uint uStack_290;
  undefined *puStack_27c;
  int iStack_278;
  undefined1 ***pppuStack_274;
  int iStack_270;
  undefined1 *puStack_26c;
  undefined1 **ppuStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [4];
  undefined4 uStack_1fc;
  int iStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  int *piStack_1d8;
  undefined4 *puStack_1d4;
  int iStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  int iStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  int iStack_168;
  undefined1 **ppuStack_164;
  int iStack_160;
  undefined1 *puStack_15c;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  piStack_6c = &iStack_f0;
  iStack_78 = iRam00152e00 + 0x152ac4;
  uVar5 = (uint)bRam0141d724;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam00152e04 | 1) + 0x152ae0;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x23c);
    *(undefined4 *)PTR_DAT_0127df40 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x291);
    *(undefined4 *)PTR_DAT_0127e018 = uVar3;
    bRam0141d724 = 1;
  }
  if (param_2 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x22,param_2);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 0x17;
      uVar6 = func_0x00e899f0();
    }
    else {
      uVar5 = 0x18;
      uVar6 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_d8 = (undefined4 *)PTR_DAT_0127d8f0;
      puStack_dc = (undefined4 *)PTR_DAT_0127df40;
      puStack_e4 = (undefined4 *)PTR_DAT_0127e018;
      uStack_ec = param_3;
      iStack_e8 = param_4;
    }
    while( true ) {
      uStack_90 = uVar5;
      func_0x00e97d9c((int)uVar6,1,*(undefined4 *)((ulonglong)uVar6 >> 0x20),iStack_98);
      uStack_90 = 0x19;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_d0,0,*puStack_d4,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_cc)(uStack_d0);
      uStack_90 = 3;
      iStack_f0 = func_0x00151728(uVar3,*puStack_d8);
      uStack_90 = 4;
      iStack_e0 = func_0x00e919f4(*puStack_dc);
      uStack_90 = 5;
      PrefabDependency::_ctor(iStack_e0);
      if (iStack_f0 == 0) {
        uStack_90 = 6;
        func_0x00e899f0();
      }
      uStack_90 = 7;
      func_0x00e97d5c(&uStack_c8,6);
      uStack_90 = 8;
      iVar4 = (*(code *)*puStack_c4)(uStack_c8);
      if (iVar4 == 0) {
        uStack_90 = 9;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 10;
      iVar4 = System.Xml.XmlAttributeCollection::get_ItemOf(iVar4,*puStack_e4,0);
      if (iVar4 == 0) {
        uStack_90 = 0xb;
        func_0x00e899f0();
      }
      uStack_90 = 0xc;
      func_0x00e97d5c(&uStack_c0,0x19);
      uStack_90 = 0xd;
      uVar3 = (*(code *)*puStack_bc)(uStack_c0);
      iVar4 = iStack_e0;
      if (iStack_e0 == 0) {
        uStack_90 = 0xe;
        uVar3 = func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      *(undefined4 *)(iVar4 + 8) = uVar3;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      iVar4 = iStack_e8;
      if (iStack_e8 == 0) {
        uStack_90 = 0xf;
        iVar4 = func_0x00e899f0();
      }
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 == 0) {
        uStack_90 = 0x10;
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_90 = 0x11;
        func_0x00e899f0();
      }
      uStack_90 = 0x12;
      func_0x00e97d5c(&uStack_b8,0x14);
      uStack_90 = 0x13;
      iVar4 = (*(code *)*puStack_b4)(uStack_b8,uStack_ec);
      if (iVar4 == 0) {
        uStack_90 = 0x14;
        func_0x00e899f0();
      }
      uStack_90 = 0x15;
      func_0x00e97d5c(&uStack_b0,0x16);
      uStack_90 = 0x16;
      (*(code *)*puStack_ac)(uStack_b0,iStack_e0);
      uVar5 = 0x18;
      uVar6 = CONCAT44(puStack_d4,&uStack_a8);
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    iVar4 = __Unwind_SjLj_Unregister(auStack_94);
    return iVar4;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  uVar6 = func_0x0014db34(param_4);
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  *(char *)((int)uVar6 + 0x1d) = (char)uVar6;
  cVar2 = cRam0141d72c;
  uStack_f4 = 0x152dff;
  puStack_15c = auStack_200;
  iStack_168 = iRam001532b0 + 0x152e42;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  iStack_160 = (uRam001532b4 | 1) + 0x152e60;
  ppuStack_164 = &puStack_f8;
  puStack_f8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_184);
  if (cVar2 == '\0') {
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x142);
    param_4 = 1;
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x1b5);
    *(undefined4 *)PTR_DAT_0127d970 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x299);
    *(undefined4 *)PTR_DAT_0127e038 = uVar3;
    uStack_180 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x29a);
    cRam0141d72c = '\x01';
    *(undefined4 *)PTR_DAT_0127e03c = uVar3;
  }
  if (iVar4 == 0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
    uStack_180 = 0xffffffff;
    func_0x0014db34(param_4);
    uStack_180 = 0xffffffff;
    uVar6 = __Unwind_SjLj_Resume();
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    *(char *)((int)uVar6 + 0x10) = (char)extraout_r2_02;
    uStack_204 = 0x1532af;
    pppuStack_274 = &ppuStack_208;
    puStack_26c = auStack_2f0;
    iStack_278 = iRam001535d4 + 0x1532f0;
    uVar5 = (uint)bRam0141d730;
    puStack_27c = PTR____gxx_personality_sj0_0127c070;
    iStack_270 = (uRam001535d8 | 1) + 0x15330c;
    ppuStack_208 = &puStack_f8;
    __Unwind_SjLj_Register(auStack_294);
    if (uVar5 == 0) {
      uVar5 = 0xffffffff;
      uStack_290 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar3;
      uStack_290 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(0x142);
      *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
      uStack_290 = 0xffffffff;
      uVar3 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar3;
      uStack_290 = 0xffffffff;
      uVar3 = func_0x00e8f1d0(0x29d);
      *(undefined4 *)PTR_DAT_0127e048 = uVar3;
      bRam0141d730 = 1;
    }
    if (iVar4 == 0) {
      uStack_290 = 0xffffffff;
      func_0x00e899f0();
      uStack_290 = 0xffffffff;
      func_0x0014db34(extraout_r3);
      uStack_290 = 0xffffffff;
      __Unwind_SjLj_Resume();
      return extraout_r2_03 << 4;
    }
    uStack_290 = 0xffffffff;
    func_0x00e97d5c(&uStack_2a0,0x22,iVar4);
    uStack_290 = 0xffffffff;
    iStack_298 = (*(code *)*puStack_29c)(uStack_2a0);
    if (iStack_298 == 0) {
      uStack_290 = 0x14;
      uVar6 = func_0x00e899f0();
    }
    else {
      uVar5 = 0x15;
      uVar6 = CONCAT44(PTR_DAT_0127c754,&uStack_2a8);
      puStack_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2d8 = (undefined4 *)PTR_DAT_0127d8f0;
      puStack_2dc = (undefined4 *)PTR_DAT_0127e048;
      uStack_2e4 = extraout_r3;
      iStack_2e0 = extraout_r2_02;
    }
    while( true ) {
      uStack_290 = uVar5;
      func_0x00e97d9c((int)uVar6,1,*(undefined4 *)((ulonglong)uVar6 >> 0x20),iStack_298);
      uStack_290 = 0x16;
      iVar4 = (*(code *)*puStack_2a4)(uStack_2a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_290 = 1;
      func_0x00e97d9c(&uStack_2d0,0,*puStack_2d4,iStack_298);
      uStack_290 = 2;
      uVar3 = (*(code *)*puStack_2cc)(uStack_2d0);
      uStack_290 = 3;
      iVar4 = func_0x00151728(uVar3,*puStack_2d8);
      if (iVar4 == 0) {
        uStack_290 = 4;
        func_0x00e899f0();
      }
      uStack_290 = 5;
      func_0x00e97d5c(&uStack_2c8,6);
      uStack_290 = 6;
      iVar4 = (*(code *)*puStack_2c4)(uStack_2c8);
      if (iVar4 == 0) {
        uStack_290 = 7;
        iVar4 = func_0x00e899f0();
      }
      uStack_290 = 8;
      iVar4 = System.Xml.XmlAttributeCollection::get_ItemOf(iVar4,*puStack_2dc,0);
      if (iVar4 == 0) {
        uStack_290 = 9;
        func_0x00e899f0();
      }
      uStack_290 = 10;
      func_0x00e97d5c(&uStack_2c0,0x19);
      uStack_290 = 0xb;
      uVar3 = (*(code *)*puStack_2bc)(uStack_2c0);
      uStack_290 = 0xc;
      uStack_2e8 = System.Int32::Parse(0,uVar3,0);
      iVar4 = iStack_2e0;
      if (iStack_2e0 == 0) {
        uStack_290 = 0xd;
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_290 = 0xe;
        func_0x00e899f0();
      }
      uStack_290 = 0xf;
      func_0x00e97d5c(&uStack_2b8,0x14);
      uStack_290 = 0x10;
      iVar4 = (*(code *)*puStack_2b4)(uStack_2b8,uStack_2e4);
      if (iVar4 == 0) {
        uStack_290 = 0x11;
        func_0x00e899f0();
      }
      uStack_290 = 0x12;
      func_0x00e97d5c(&uStack_2b0,0x16);
      uStack_290 = 0x13;
      (*(code *)*puStack_2ac)(uStack_2b0,(int)(short)uStack_2e8);
      uVar5 = 0x15;
      uVar6 = CONCAT44(puStack_2d4,&uStack_2a8);
    }
    uStack_290 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_298,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_290 = 0xffffffff;
      func_0x00e97d9c(&uStack_2a0,0,*(undefined4 *)puVar1);
      uStack_290 = 0xffffffff;
      (*(code *)*puStack_29c)(uStack_2a0);
    }
    iVar4 = __Unwind_SjLj_Unregister(auStack_294);
    return iVar4;
  }
  uStack_180 = 0xffffffff;
  iStack_1d0 = extraout_r2_00;
  func_0x00e97d5c(&uStack_190,0x22,iVar4);
  uStack_180 = 0xffffffff;
  iStack_188 = (*(code *)*puStack_18c)(uStack_190);
  puStack_1cc = (undefined4 *)PTR_DAT_0127c754;
  puStack_1d4 = (undefined4 *)PTR_DAT_0127d8f0;
  piStack_1d8 = (int *)PTR_DAT_0127c380;
  puStack_1dc = (undefined4 *)PTR_DAT_0127d970;
  puStack_1e0 = (undefined4 *)PTR_DAT_0127dbc0;
  puStack_1e4 = (undefined4 *)PTR_DAT_0127dbac;
  puStack_1e8 = (undefined4 *)PTR_DAT_0127e038;
  puStack_1ec = (undefined4 *)PTR_DAT_0127e03c;
  while( true ) {
    if (iStack_188 == 0) {
      uStack_180 = 0x1b;
      func_0x00e899f0();
    }
    uStack_180 = 0x1c;
    func_0x00e97d9c(&uStack_198,1,*puStack_1cc,iStack_188);
    uStack_180 = 0x1d;
    iVar4 = (*(code *)*puStack_194)(uStack_198);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_180 = 1;
    func_0x00e97d9c(&uStack_1c8,0,*puStack_1cc,iStack_188);
    uStack_180 = 2;
    uVar3 = (*(code *)*puStack_1c4)(uStack_1c8);
    uStack_180 = 3;
    iVar4 = func_0x00151728(uVar3,*puStack_1d4);
    if (iVar4 == 0) {
      uStack_180 = 4;
      func_0x00e899f0();
      iVar4 = extraout_r2_01;
    }
    uStack_180 = 5;
    iStack_1f0 = iVar4;
    func_0x00e97d5c(&uStack_1c0,0x10);
    uStack_180 = 6;
    uVar3 = (*(code *)*puStack_1bc)(uStack_1c0);
    if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
      uStack_180 = 7;
      uStack_1f4 = uVar3;
      func_0x00e97f1c();
      uVar3 = uStack_1f4;
    }
    uStack_180 = 8;
    iVar4 = System.String::op_Equality(0,uVar3,*puStack_1dc,0);
    if (iVar4 == 0) {
      uStack_180 = 9;
      func_0x00e97d5c(&uStack_1b8,0x10,iStack_1f0);
      uStack_180 = 10;
      uVar3 = (*(code *)*puStack_1b4)(uStack_1b8);
      if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
        uStack_180 = 0xb;
        uStack_1f4 = uVar3;
        func_0x00e97f1c();
        uVar3 = uStack_1f4;
      }
      uStack_180 = 0xc;
      iVar4 = System.String::op_Equality(0,uVar3,*puStack_1e8,0);
      if (iVar4 == 0) {
        uStack_180 = 0xd;
        func_0x00e97d5c(&uStack_1b0,0x10,iStack_1f0);
        uStack_180 = 0xe;
        uVar3 = (*(code *)*puStack_1ac)(uStack_1b0);
        if (((*(byte *)(*piStack_1d8 + 0xad) & 1) != 0) && (*(int *)(*piStack_1d8 + 0x60) == 0)) {
          uStack_180 = 0xf;
          uStack_1f4 = uVar3;
          func_0x00e97f1c();
          uVar3 = uStack_1f4;
        }
        uStack_180 = 0x10;
        uStack_1f4 = System.String::op_Equality(0,uVar3,*puStack_1ec,0);
      }
      else {
        uStack_1f4 = 2;
      }
    }
    else {
      uStack_1f4 = 3;
    }
    iVar4 = iStack_1d0;
    if (iStack_1d0 == 0) {
      uStack_180 = 0x11;
      iVar4 = func_0x00e899f0();
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
      uStack_180 = 0x12;
      iVar4 = func_0x00e899f0();
    }
    uStack_180 = 0x13;
    iStack_1d0 = iVar4;
    func_0x00e97d5c(&uStack_1a8,0x12);
    uStack_180 = 0x14;
    (*(code *)*puStack_1a4)(uStack_1a8,uStack_1f4,0);
    iStack_1f8 = *(int *)(iStack_1d0 + 0xc);
    uStack_180 = 0x15;
    uStack_1fc = func_0x00e919f4(*puStack_1e0);
    uStack_180 = 0x16;
    System.Collections.Generic.List<short>::_ctor(uStack_1fc,*puStack_1e4);
    if (iStack_1f8 == 0) {
      uStack_180 = 0x17;
      func_0x00e899f0();
    }
    uStack_180 = 0x18;
    func_0x00e97d5c(&uStack_1a0,0x15);
    uStack_180 = 0x19;
    (*(code *)*puStack_19c)(uStack_1a0,uStack_1f4,uStack_1fc);
    uStack_180 = 0x1a;
    LoadPrefabDependency(0x1a,iStack_1f0,iStack_1d0,uStack_1f4);
  }
  uStack_180 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_188,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_180 = 0xffffffff;
    func_0x00e97d9c(&uStack_190,0,*(undefined4 *)puVar1);
    uStack_180 = 0xffffffff;
    (*(code *)*puStack_18c)(uStack_190);
  }
  iVar4 = __Unwind_SjLj_Unregister(auStack_184);
  return iVar4;
}



// void FrLoadAssetBundleScript__LoadPrefabDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x14ee08

/* WARNING: Removing unreachable block (ram,0x00153264) */
/* WARNING: Removing unreachable block (ram,0x00153588) */

int FrLoadAssetBundleScript::LoadPrefabDependency(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  uint uVar5;
  undefined4 unaff_r8;
  undefined8 uVar6;
  undefined1 auStack_200 [8];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  int iStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  undefined4 uStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  undefined4 uStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 *puStack_1c4;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  int iStack_1a8;
  undefined1 auStack_1a4 [4];
  uint uStack_1a0;
  undefined *puStack_18c;
  int iStack_188;
  undefined1 **ppuStack_184;
  int iStack_180;
  undefined1 *puStack_17c;
  undefined1 *puStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [4];
  undefined4 uStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  int *piStack_e8;
  undefined4 *puStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d72c;
  puStack_6c = auStack_110;
  iStack_78 = iRam001532b0 + 0x152e42;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001532b4 | 1) + 0x152e60;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x142);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x1b5);
    *(undefined4 *)PTR_DAT_0127d970 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x299);
    *(undefined4 *)PTR_DAT_0127e038 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x29a);
    cRam0141d72c = '\x01';
    *(undefined4 *)PTR_DAT_0127e03c = uVar3;
  }
  if (param_2 != 0) {
    uStack_90 = 0xffffffff;
    iStack_e0 = param_3;
    func_0x00e97d5c(&uStack_a0,0x22,param_2);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    puStack_dc = (undefined4 *)PTR_DAT_0127c754;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d8f0;
    piStack_e8 = (int *)PTR_DAT_0127c380;
    puStack_ec = (undefined4 *)PTR_DAT_0127d970;
    puStack_f0 = (undefined4 *)PTR_DAT_0127dbc0;
    puStack_f4 = (undefined4 *)PTR_DAT_0127dbac;
    puStack_f8 = (undefined4 *)PTR_DAT_0127e038;
    puStack_fc = (undefined4 *)PTR_DAT_0127e03c;
    while( true ) {
      if (iStack_98 == 0) {
        uStack_90 = 0x1b;
        func_0x00e899f0();
      }
      uStack_90 = 0x1c;
      func_0x00e97d9c(&uStack_a8,1,*puStack_dc,iStack_98);
      uStack_90 = 0x1d;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_90 = 3;
      iVar4 = func_0x00151728(uVar3,*puStack_e4);
      if (iVar4 == 0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar4 = extraout_r2;
      }
      uStack_90 = 5;
      iStack_100 = iVar4;
      func_0x00e97d5c(&uStack_d0,0x10);
      uStack_90 = 6;
      uVar3 = (*(code *)*puStack_cc)(uStack_d0);
      if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
        uStack_90 = 7;
        uStack_104 = uVar3;
        func_0x00e97f1c();
        uVar3 = uStack_104;
      }
      uStack_90 = 8;
      iVar4 = System.String::op_Equality(0,uVar3,*puStack_ec,0);
      if (iVar4 == 0) {
        uStack_90 = 9;
        func_0x00e97d5c(&uStack_c8,0x10,iStack_100);
        uStack_90 = 10;
        uVar3 = (*(code *)*puStack_c4)(uStack_c8);
        if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
          uStack_90 = 0xb;
          uStack_104 = uVar3;
          func_0x00e97f1c();
          uVar3 = uStack_104;
        }
        uStack_90 = 0xc;
        iVar4 = System.String::op_Equality(0,uVar3,*puStack_f8,0);
        if (iVar4 == 0) {
          uStack_90 = 0xd;
          func_0x00e97d5c(&uStack_c0,0x10,iStack_100);
          uStack_90 = 0xe;
          uVar3 = (*(code *)*puStack_bc)(uStack_c0);
          if (((*(byte *)(*piStack_e8 + 0xad) & 1) != 0) && (*(int *)(*piStack_e8 + 0x60) == 0)) {
            uStack_90 = 0xf;
            uStack_104 = uVar3;
            func_0x00e97f1c();
            uVar3 = uStack_104;
          }
          uStack_90 = 0x10;
          uStack_104 = System.String::op_Equality(0,uVar3,*puStack_fc,0);
        }
        else {
          uStack_104 = 2;
        }
      }
      else {
        uStack_104 = 3;
      }
      iVar4 = iStack_e0;
      if (iStack_e0 == 0) {
        uStack_90 = 0x11;
        iVar4 = func_0x00e899f0();
      }
      if (*(int *)(iVar4 + 0xc) == 0) {
        uStack_90 = 0x12;
        iVar4 = func_0x00e899f0();
      }
      uStack_90 = 0x13;
      iStack_e0 = iVar4;
      func_0x00e97d5c(&uStack_b8,0x12);
      uStack_90 = 0x14;
      (*(code *)*puStack_b4)(uStack_b8,uStack_104,0);
      iStack_108 = *(int *)(iStack_e0 + 0xc);
      uStack_90 = 0x15;
      uStack_10c = func_0x00e919f4(*puStack_f0);
      uStack_90 = 0x16;
      System.Collections.Generic.List<short>::_ctor(uStack_10c,*puStack_f4);
      if (iStack_108 == 0) {
        uStack_90 = 0x17;
        func_0x00e899f0();
      }
      uStack_90 = 0x18;
      func_0x00e97d5c(&uStack_b0,0x15);
      uStack_90 = 0x19;
      (*(code *)*puStack_ac)(uStack_b0,uStack_104,uStack_10c);
      uStack_90 = 0x1a;
      LoadPrefabDependency(0x1a,iStack_100,iStack_e0,uStack_104);
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    iVar4 = __Unwind_SjLj_Unregister(auStack_94);
    return iVar4;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar6 = __Unwind_SjLj_Resume();
  iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  *(char *)((int)uVar6 + 0x10) = (char)extraout_r2_00;
  uStack_114 = 0x1532af;
  ppuStack_184 = &puStack_118;
  puStack_17c = auStack_200;
  iStack_188 = iRam001535d4 + 0x1532f0;
  uVar5 = (uint)bRam0141d730;
  puStack_18c = PTR____gxx_personality_sj0_0127c070;
  iStack_180 = (uRam001535d8 | 1) + 0x15330c;
  puStack_118 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_1a4);
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_1a0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x29d);
    *(undefined4 *)PTR_DAT_0127e048 = uVar3;
    bRam0141d730 = 1;
  }
  if (iVar4 == 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_1a0 = 0xffffffff;
    func_0x0014db34(extraout_r3);
    uStack_1a0 = 0xffffffff;
    __Unwind_SjLj_Resume();
    return extraout_r2_01 << 4;
  }
  uStack_1a0 = 0xffffffff;
  func_0x00e97d5c(&uStack_1b0,0x22,iVar4);
  uStack_1a0 = 0xffffffff;
  iStack_1a8 = (*(code *)*puStack_1ac)(uStack_1b0);
  if (iStack_1a8 == 0) {
    uStack_1a0 = 0x14;
    uVar6 = func_0x00e899f0();
  }
  else {
    uVar5 = 0x15;
    uVar6 = CONCAT44(PTR_DAT_0127c754,&uStack_1b8);
    puStack_1e4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d8f0;
    puStack_1ec = (undefined4 *)PTR_DAT_0127e048;
    uStack_1f4 = extraout_r3;
    iStack_1f0 = extraout_r2_00;
  }
  while( true ) {
    uStack_1a0 = uVar5;
    func_0x00e97d9c((int)uVar6,1,*(undefined4 *)((ulonglong)uVar6 >> 0x20),iStack_1a8);
    uStack_1a0 = 0x16;
    iVar4 = (*(code *)*puStack_1b4)(uStack_1b8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar4 == 0) break;
    uStack_1a0 = 1;
    func_0x00e97d9c(&uStack_1e0,0,*puStack_1e4,iStack_1a8);
    uStack_1a0 = 2;
    uVar3 = (*(code *)*puStack_1dc)(uStack_1e0);
    uStack_1a0 = 3;
    iVar4 = func_0x00151728(uVar3,*puStack_1e8);
    if (iVar4 == 0) {
      uStack_1a0 = 4;
      func_0x00e899f0();
    }
    uStack_1a0 = 5;
    func_0x00e97d5c(&uStack_1d8,6);
    uStack_1a0 = 6;
    iVar4 = (*(code *)*puStack_1d4)(uStack_1d8);
    if (iVar4 == 0) {
      uStack_1a0 = 7;
      iVar4 = func_0x00e899f0();
    }
    uStack_1a0 = 8;
    iVar4 = System.Xml.XmlAttributeCollection::get_ItemOf(iVar4,*puStack_1ec,0);
    if (iVar4 == 0) {
      uStack_1a0 = 9;
      func_0x00e899f0();
    }
    uStack_1a0 = 10;
    func_0x00e97d5c(&uStack_1d0,0x19);
    uStack_1a0 = 0xb;
    uVar3 = (*(code *)*puStack_1cc)(uStack_1d0);
    uStack_1a0 = 0xc;
    uStack_1f8 = System.Int32::Parse(0,uVar3,0);
    iVar4 = iStack_1f0;
    if (iStack_1f0 == 0) {
      uStack_1a0 = 0xd;
      iVar4 = func_0x00e899f0();
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
      uStack_1a0 = 0xe;
      func_0x00e899f0();
    }
    uStack_1a0 = 0xf;
    func_0x00e97d5c(&uStack_1c8,0x14);
    uStack_1a0 = 0x10;
    iVar4 = (*(code *)*puStack_1c4)(uStack_1c8,uStack_1f4);
    if (iVar4 == 0) {
      uStack_1a0 = 0x11;
      func_0x00e899f0();
    }
    uStack_1a0 = 0x12;
    func_0x00e97d5c(&uStack_1c0,0x16);
    uStack_1a0 = 0x13;
    (*(code *)*puStack_1bc)(uStack_1c0,(int)(short)uStack_1f8);
    uVar5 = 0x15;
    uVar6 = CONCAT44(puStack_1e4,&uStack_1b8);
  }
  uStack_1a0 = 0xffffffff;
  iVar4 = func_0x00e91ac4(iStack_1a8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar4 != 0) {
    uStack_1a0 = 0xffffffff;
    func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)puVar1);
    uStack_1a0 = 0xffffffff;
    (*(code *)*puStack_1ac)(uStack_1b0);
  }
  iVar4 = __Unwind_SjLj_Unregister(auStack_1a4);
  return iVar4;
}



// void FrLoadAssetBundleScript__LoadPrefabDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, PrefabDependencys_o* pd, int32_t type, const MethodInfo* method);
// RVA 0x14f2b8

/* WARNING: Removing unreachable block (ram,0x00153588) */

int FrLoadAssetBundleScript::LoadPrefabDependency
              (undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r2;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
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
  iStack_78 = iRam001535d4 + 0x1532f0;
  uVar4 = (uint)bRam0141d730;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam001535d8 | 1) + 0x15330c;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8f1d0(0x29d);
    *(undefined4 *)PTR_DAT_0127e048 = uVar2;
    bRam0141d730 = 1;
  }
  if (param_2 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x0014db34(param_4);
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    return extraout_r2 << 4;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x22,param_2);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
  if (iStack_98 == 0) {
    uStack_90 = 0x14;
    uVar5 = func_0x00e899f0();
  }
  else {
    uVar4 = 0x15;
    uVar5 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
    puStack_d4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_d8 = (undefined4 *)PTR_DAT_0127d8f0;
    puStack_dc = (undefined4 *)PTR_DAT_0127e048;
    uStack_e4 = param_4;
    iStack_e0 = param_3;
  }
  while( true ) {
    uStack_90 = uVar4;
    func_0x00e97d9c((int)uVar5,1,*(undefined4 *)((ulonglong)uVar5 >> 0x20),iStack_98);
    uStack_90 = 0x16;
    iVar3 = (*(code *)*puStack_a4)(uStack_a8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar3 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_d0,0,*puStack_d4,iStack_98);
    uStack_90 = 2;
    uVar2 = (*(code *)*puStack_cc)(uStack_d0);
    uStack_90 = 3;
    iVar3 = func_0x00151728(uVar2,*puStack_d8);
    if (iVar3 == 0) {
      uStack_90 = 4;
      func_0x00e899f0();
    }
    uStack_90 = 5;
    func_0x00e97d5c(&uStack_c8,6);
    uStack_90 = 6;
    iVar3 = (*(code *)*puStack_c4)(uStack_c8);
    if (iVar3 == 0) {
      uStack_90 = 7;
      iVar3 = func_0x00e899f0();
    }
    uStack_90 = 8;
    iVar3 = System.Xml.XmlAttributeCollection::get_ItemOf(iVar3,*puStack_dc,0);
    if (iVar3 == 0) {
      uStack_90 = 9;
      func_0x00e899f0();
    }
    uStack_90 = 10;
    func_0x00e97d5c(&uStack_c0,0x19);
    uStack_90 = 0xb;
    uVar2 = (*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 0xc;
    uStack_e8 = System.Int32::Parse(0,uVar2,0);
    iVar3 = iStack_e0;
    if (iStack_e0 == 0) {
      uStack_90 = 0xd;
      iVar3 = func_0x00e899f0();
    }
    if (*(int *)(iVar3 + 0xc) == 0) {
      uStack_90 = 0xe;
      func_0x00e899f0();
    }
    uStack_90 = 0xf;
    func_0x00e97d5c(&uStack_b8,0x14);
    uStack_90 = 0x10;
    iVar3 = (*(code *)*puStack_b4)(uStack_b8,uStack_e4);
    if (iVar3 == 0) {
      uStack_90 = 0x11;
      func_0x00e899f0();
    }
    uStack_90 = 0x12;
    func_0x00e97d5c(&uStack_b0,0x16);
    uStack_90 = 0x13;
    (*(code *)*puStack_ac)(uStack_b0,(int)(short)uStack_e8);
    uVar4 = 0x15;
    uVar5 = CONCAT44(puStack_d4,&uStack_a8);
  }
  uStack_90 = 0xffffffff;
  iVar3 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar3 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
  }
  iVar3 = __Unwind_SjLj_Unregister(auStack_94);
  return iVar3;
}



