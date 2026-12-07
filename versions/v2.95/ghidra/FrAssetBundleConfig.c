// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FrAssetBundleConfig___ctor (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x14a208

int FrAssetBundleConfig::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141d6d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x240);
    *(undefined4 *)PTR_DAT_0127deb8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x241);
    *(undefined4 *)PTR_DAT_0127de34 = uVar1;
    uVar1 = func_0x00e8e864(0x80000156);
    *(undefined4 *)PTR_DAT_0127de24 = uVar1;
    cRam0141d6d0 = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb8);
  GlobalDependency::_ctor();
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de34);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127de24);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return param_1;
}



// void FrAssetBundleConfig__LoadAssetBundle (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x14a2b8

/* WARNING: Removing unreachable block (ram,0x0014e822) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FrAssetBundleConfig::LoadAssetBundle(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 uVar9;
  undefined4 *extraout_r2;
  code *pcVar10;
  int extraout_r2_00;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 extraout_r3;
  int unaff_r4;
  undefined8 *puVar14;
  undefined4 unaff_r5;
  uint uVar15;
  undefined4 unaff_r6;
  uint uVar16;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  ulonglong uVar17;
  
  uVar9 = 1;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar14 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
    *puVar14 = unaff_d8;
    puVar14[1] = unaff_d9;
    puVar14[2] = unaff_d10;
    puVar14[3] = unaff_d11;
    puVar14[4] = unaff_d12;
    puVar14[5] = unaff_d13;
    puVar14[6] = unaff_d14;
    puVar14[7] = unaff_d15;
    unaff_r5 = 0x141d6d8;
    *(int *)(puVar14 + -9) = param_1;
    puVar5 = PTR____gxx_personality_sj0_0127c070;
    uVar15 = uRam0014e86c;
    iVar11 = iRam0014e868 + 0x14e302;
    *(undefined1 *)((int)puVar14 - 0x44) = uVar9;
    uVar16 = (uint)bRam0141d6d8;
    *(undefined **)((int)puVar14 - 0x1c) = puVar5;
    *(int *)(puVar14 + -3) = iVar11;
    *(undefined1 **)((int)puVar14 - 0x14) = unaff_r7;
    *(undefined8 **)((int)puVar14 - 0xc) = puVar14 + -0x26;
    *(uint *)(puVar14 + -2) = (uVar15 | 1) + 0x14e314;
    __Unwind_SjLj_Register((int)puVar14 - 0x34);
    if (uVar16 == 0) {
      uVar16 = 0xffffffff;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x245);
      *(undefined4 *)PTR_DAT_0127de78 = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x246);
      *(undefined4 *)PTR_DAT_0127de74 = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000162);
      *(undefined4 *)PTR_DAT_0127de14 = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000163);
      *(undefined4 *)PTR_DAT_0127de68 = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000164);
      *(undefined4 *)PTR_DAT_0127ded4 = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000165);
      *(undefined4 *)PTR_DAT_0127dee0 = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000166);
      *(undefined4 *)PTR_DAT_0127deec = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000167);
      *(undefined4 *)PTR_DAT_0127de6c = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000168);
      *(undefined4 *)PTR_DAT_0127de50 = uVar6;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000169);
      *(undefined4 *)PTR_DAT_0127de54 = uVar6;
      bRam0141d6d8 = 1;
    }
    iVar11 = 0;
    *(undefined4 *)((int)puVar14 - 0x8c) = 0;
    *(undefined4 *)(puVar14 + -0x11) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)puVar14 - 0x84) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar14 + -0x10) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar4 = _UNK_01199578;
    uVar3 = _UNK_01199570;
    *(undefined4 *)((int)puVar14 - 0x74) = 0;
    *(undefined4 *)(puVar14 + -0xf) = 0;
    *(undefined4 *)((int)puVar14 - 0x7c) = 0;
    *(undefined8 *)((int)puVar14 - 0x9c) = uVar3;
    *(undefined8 *)((int)puVar14 - 0x94) = uVar4;
    if (param_2 != 0) {
      iVar11 = *(int *)(param_2 + 8);
    }
    if (param_2 == 0 || iVar11 == 0) {
LAB_0014e846:
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      func_0x00e899f0();
      unaff_r4 = param_2;
    }
    else {
      iVar12 = -1;
      if (*(char *)((int)puVar14 - 0x44) != '\0') {
        iVar12 = 1;
      }
      *(int *)(iVar11 + 0xc) = *(int *)(iVar11 + 0xc) + iVar12;
      iVar11 = *(int *)(param_2 + 0xc);
      if (iVar11 == 0) goto LAB_0014e846;
      uVar6 = *(undefined4 *)PTR_DAT_0127de14;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
                (puVar14 + -0x16,iVar11,uVar6);
      uVar6 = *(undefined4 *)((int)puVar14 - 0xac);
      uVar1 = *(undefined4 *)(puVar14 + -0x15);
      uVar2 = *(undefined4 *)((int)puVar14 - 0xa4);
      uVar13 = 0x19;
      uVar7 = *(undefined4 *)(puVar14 + -0x14);
      *(undefined4 *)((int)puVar14 - 0x8c) = *(undefined4 *)(puVar14 + -0x16);
      *(undefined4 *)(puVar14 + -0x11) = uVar6;
      *(undefined4 *)((int)puVar14 - 0x84) = uVar1;
      *(undefined4 *)(puVar14 + -0x10) = uVar2;
      *(undefined4 *)((int)puVar14 - 0x7c) = uVar7;
      puVar8 = (undefined4 *)PTR_DAT_0127de54;
      *(undefined **)((int)puVar14 - 0x11c) = PTR_DAT_0127de54;
      *(undefined **)((int)puVar14 - 0xf4) = PTR_DAT_0127de68;
      *(undefined **)(puVar14 + -0x20) = PTR_DAT_0127ded4;
      *(undefined **)(puVar14 + -0x21) = PTR_DAT_0127dee0;
      *(undefined **)(puVar14 + -0x24) = PTR_DAT_0127deec;
      *(undefined **)(puVar14 + -0x1f) = PTR_DAT_0127de50;
      *(undefined **)((int)puVar14 - 0x104) = PTR_DAT_0127de6c;
      *(undefined **)((int)puVar14 - 0x10c) = PTR_DAT_0127de78;
      *(undefined **)((int)puVar14 - 0xfc) = PTR_DAT_0127c314;
      uVar17 = 0;
      while( true ) {
        *(int *)(puVar14 + -0x23) = (int)(uVar17 >> 0x20);
        *(int *)(puVar14 + -8) = (int)uVar17;
        uVar6 = *puVar8;
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -8);
        *(undefined4 *)(puVar14 + -6) = uVar13;
        iVar11 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                 MoveNext((int)puVar14 - 0x8c,uVar6);
        puVar5 = PTR_DAT_0127de74;
        if (iVar11 != 1) break;
        uVar6 = **(undefined4 **)((int)puVar14 - 0xf4);
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -8);
        *(undefined4 *)(puVar14 + -6) = 0x1a;
        System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                  (puVar14 + -0x17,(int)puVar14 - 0x8c,uVar6);
        uVar6 = *(undefined4 *)(puVar14 + -0x17);
        *(undefined4 *)((int)puVar14 - 0x74) = *(undefined4 *)((int)puVar14 - 0xb4);
        *(undefined4 *)(puVar14 + -0xf) = uVar6;
        uVar6 = **(undefined4 **)(puVar14 + -0x20);
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -8);
        *(undefined4 *)(puVar14 + -6) = 1;
        uVar6 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Key
                          (puVar14 + -0xf,uVar6);
        *(undefined4 *)(puVar14 + -0x1e) = uVar6;
        uVar6 = **(undefined4 **)(puVar14 + -0x21);
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -8);
        *(undefined4 *)(puVar14 + -6) = 2;
        uVar6 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                          (puVar14 + -0xf,uVar6);
        *(undefined4 *)((int)puVar14 - 0x114) = uVar6;
        iVar11 = *(int *)(*(int *)(puVar14 + -9) + 8);
        if (iVar11 == 0) {
          *(undefined4 *)(puVar14 + -7) = *(undefined4 *)(puVar14 + -8);
          *(undefined4 *)(puVar14 + -6) = 3;
          iVar11 = func_0x00e899f0();
        }
        if (*(int *)(iVar11 + 0xc) == 0) {
          *(undefined4 *)(puVar14 + -7) = *(undefined4 *)(puVar14 + -8);
          *(undefined4 *)(puVar14 + -6) = 4;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -8);
        *(undefined4 *)(puVar14 + -6) = 5;
        func_0x00e97d5c(puVar14 + -0xe,0x14);
        uVar6 = *(undefined4 *)(puVar14 + -0xe);
        pcVar10 = (code *)**(undefined4 **)((int)puVar14 - 0x6c);
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -8);
        *(undefined4 *)(puVar14 + -6) = 6;
        uVar6 = (*pcVar10)(uVar6,*(undefined4 *)(puVar14 + -0x1e));
        *(undefined4 *)(puVar14 + -0x22) = uVar6;
        iVar11 = *(int *)((int)puVar14 - 0x114);
        if (iVar11 == 0) {
          *(undefined4 *)(puVar14 + -7) = *(undefined4 *)(puVar14 + -8);
          *(undefined4 *)(puVar14 + -6) = 7;
          func_0x00e899f0();
          iVar11 = extraout_r1;
        }
        uVar6 = **(undefined4 **)(puVar14 + -0x24);
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -8);
        *(undefined4 *)(puVar14 + -6) = 8;
        System.Collections.Generic.List<short>::GetEnumerator(puVar14 + -0x19,iVar11,uVar6);
        uVar6 = *(undefined4 *)((int)puVar14 - 0xc4);
        uVar1 = *(undefined4 *)(puVar14 + -0x18);
        uVar2 = *(undefined4 *)((int)puVar14 - 0xbc);
        *(undefined4 *)((int)puVar14 - 0x9c) = *(undefined4 *)(puVar14 + -0x19);
        *(undefined4 *)(puVar14 + -0x13) = uVar6;
        *(undefined4 *)((int)puVar14 - 0x94) = uVar1;
        *(undefined4 *)(puVar14 + -0x12) = uVar2;
        while( true ) {
          uVar6 = **(undefined4 **)(puVar14 + -0x1f);
          *(undefined4 *)(puVar14 + -6) = 0x12;
          iVar11 = System.Collections.Generic.List.Enumerator<short>::MoveNext
                             ((int)puVar14 - 0x9c,uVar6);
          if (iVar11 != 1) break;
          uVar6 = **(undefined4 **)((int)puVar14 - 0x104);
          *(undefined4 *)(puVar14 + -6) = 0x13;
          uVar6 = System.Collections.Generic.List.Enumerator<short>::get_Current
                            ((int)puVar14 - 0x9c,uVar6);
          if (*(char *)((int)puVar14 - 0x44) == '\0') {
            *(undefined4 *)(puVar14 + -0x1e) = uVar6;
            if (*(int *)(puVar14 + -0x22) == 0) {
              *(undefined4 *)(puVar14 + -6) = 0xe;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar14 + -6) = 0xf;
            func_0x00e97d5c(puVar14 + -0xc,0x1f);
            pcVar10 = (code *)**(undefined4 **)((int)puVar14 - 0x5c);
            *(undefined4 *)(puVar14 + -6) = 0x10;
            iVar11 = (*pcVar10)(*(undefined4 *)(puVar14 + -0xc),*(undefined4 *)(puVar14 + -0x1e));
            if (iVar11 == 0) {
              *(undefined4 *)(puVar14 + -6) = 0x11;
              iVar11 = func_0x00e899f0();
            }
            iVar12 = *(int *)(iVar11 + 0xc) + -1;
          }
          else {
            *(undefined4 *)(puVar14 + -0x1e) = uVar6;
            if (*(int *)(puVar14 + -0x22) == 0) {
              *(undefined4 *)(puVar14 + -6) = 10;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar14 + -6) = 0xb;
            func_0x00e97d5c(puVar14 + -0xd,0x1f);
            pcVar10 = (code *)**(undefined4 **)((int)puVar14 - 100);
            *(undefined4 *)(puVar14 + -6) = 0xc;
            iVar11 = (*pcVar10)(*(undefined4 *)(puVar14 + -0xd),*(undefined4 *)(puVar14 + -0x1e));
            if (iVar11 == 0) {
              *(undefined4 *)(puVar14 + -6) = 0xd;
              iVar11 = func_0x00e899f0();
            }
            iVar12 = *(int *)(iVar11 + 0xc) + 1;
          }
          *(int *)(iVar11 + 0xc) = iVar12;
        }
        *(undefined4 *)(puVar14 + -0x1e) = 0xd7;
        *(undefined4 *)(puVar14 + -0x22) = *(undefined4 *)(puVar14 + -0x23);
        uVar6 = *(undefined4 *)((int)puVar14 - 0x9c);
        uVar1 = *(undefined4 *)(puVar14 + -0x13);
        uVar2 = *(undefined4 *)((int)puVar14 - 0x94);
        uVar13 = *(undefined4 *)(puVar14 + -0x12);
        puVar8 = *(undefined4 **)((int)puVar14 - 0x10c);
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -0x1e);
        *(undefined4 *)(puVar14 + -0x1b) = uVar6;
        *(undefined4 *)((int)puVar14 - 0xd4) = uVar1;
        *(undefined4 *)(puVar14 + -0x1a) = uVar2;
        *(undefined4 *)((int)puVar14 - 0xcc) = uVar13;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar14 + -6) = 0x14;
        iVar11 = func_0x00e91990(uVar6,puVar14 + -0x1b);
        uVar6 = *(undefined4 *)(puVar14 + -0x1e);
        if (iVar11 == 0) {
          *(undefined4 *)(puVar14 + -7) = uVar6;
          *(undefined4 *)(puVar14 + -6) = 0x15;
          func_0x00e899f0();
          uVar6 = extraout_r1_00;
        }
        puVar8 = *(undefined4 **)((int)puVar14 - 0xfc);
        *(undefined4 *)((int)puVar14 - 0x3c) = uVar6;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar14 + -6) = 0x16;
        func_0x00e97d9c(puVar14 + -0xb,0,uVar6);
        uVar6 = *(undefined4 *)(puVar14 + -0xb);
        pcVar10 = (code *)**(undefined4 **)((int)puVar14 - 0x54);
        *(undefined4 *)((int)puVar14 - 0x3c) = *(undefined4 *)(puVar14 + -0x1e);
        *(undefined4 *)(puVar14 + -6) = 0x17;
        (*pcVar10)(uVar6);
        uVar16 = *(uint *)(puVar14 + -0x22);
        uVar17 = (ulonglong)uVar16 << 0x20;
        uVar15 = *(uint *)(puVar14 + -0x1e);
        uVar13 = 0x19;
        puVar8 = *(undefined4 **)((int)puVar14 - 0x11c);
        if ((uVar15 != 0xd7) && (uVar17 = (ulonglong)uVar15, uVar16 != 0)) {
          *(uint *)(puVar14 + -7) = uVar15;
          *(undefined4 *)(puVar14 + -6) = 0x18;
          uVar17 = func_0x0014db34(uVar16);
          puVar8 = extraout_r2;
          uVar13 = extraout_r3;
        }
      }
      uVar16 = *(uint *)(puVar14 + -0x23);
      uVar6 = *(undefined4 *)(puVar14 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar14 - 0x84);
      uVar2 = *(undefined4 *)(puVar14 + -0x10);
      uVar13 = *(undefined4 *)((int)puVar14 - 0x7c);
      unaff_r5 = 0xffffffff;
      *(undefined4 *)((int)puVar14 - 0xec) = *(undefined4 *)((int)puVar14 - 0x8c);
      *(undefined4 *)(puVar14 + -0x1d) = uVar6;
      *(undefined4 *)((int)puVar14 - 0xe4) = uVar1;
      *(undefined4 *)(puVar14 + -0x1c) = uVar2;
      uVar6 = *(undefined4 *)puVar5;
      *(undefined4 *)((int)puVar14 - 0xdc) = uVar13;
      *(undefined4 *)(puVar14 + -6) = 0xffffffff;
      iVar11 = func_0x00e91990(uVar6);
      unaff_r4 = 0xf4;
      if (iVar11 != 0) {
        uVar6 = **(undefined4 **)((int)puVar14 - 0xfc);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar14 + -10,0,uVar6);
        pcVar10 = (code *)**(undefined4 **)((int)puVar14 - 0x4c);
        *(undefined4 *)(puVar14 + -6) = 0xffffffff;
        (*pcVar10)(*(undefined4 *)(puVar14 + -10));
        __Unwind_SjLj_Unregister((int)puVar14 - 0x34);
        return;
      }
    }
    *(undefined4 *)(puVar14 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    func_0x0014db34(uVar16);
    *(undefined4 *)(puVar14 + -6) = 0xffffffff;
    unaff_lr = 0x14e869;
    __Unwind_SjLj_Resume();
    param_2 = *(int *)(puVar14 + -0x26);
    unaff_r6 = *(undefined4 *)(puVar14 + -0x25);
    register0x00000054 = (BADSPACEBASE *)((int)puVar14 - 0x124);
    param_1 = extraout_r2_00 << 0x13;
    uVar9 = 0;
  } while( true );
}



// void FrAssetBundleConfig__UpdatRrefCount (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, bool positive, const MethodInfo* method);
// RVA 0x14a2c0

/* WARNING: Removing unreachable block (ram,0x0014e822) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FrAssetBundleConfig::UpdatRrefCount(int param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r2;
  code *pcVar9;
  int extraout_r2_00;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r3;
  int unaff_r4;
  undefined8 *puVar13;
  undefined4 unaff_r5;
  uint uVar14;
  undefined4 unaff_r6;
  uint uVar15;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  ulonglong uVar16;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar13 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
    *puVar13 = unaff_d8;
    puVar13[1] = unaff_d9;
    puVar13[2] = unaff_d10;
    puVar13[3] = unaff_d11;
    puVar13[4] = unaff_d12;
    puVar13[5] = unaff_d13;
    puVar13[6] = unaff_d14;
    puVar13[7] = unaff_d15;
    unaff_r5 = 0x141d6d8;
    *(int *)(puVar13 + -9) = param_1;
    puVar5 = PTR____gxx_personality_sj0_0127c070;
    uVar14 = uRam0014e86c;
    iVar10 = iRam0014e868 + 0x14e302;
    *(undefined1 *)((int)puVar13 - 0x44) = param_3;
    uVar15 = (uint)bRam0141d6d8;
    *(undefined **)((int)puVar13 - 0x1c) = puVar5;
    *(int *)(puVar13 + -3) = iVar10;
    *(undefined1 **)((int)puVar13 - 0x14) = unaff_r7;
    *(undefined8 **)((int)puVar13 - 0xc) = puVar13 + -0x26;
    *(uint *)(puVar13 + -2) = (uVar14 | 1) + 0x14e314;
    __Unwind_SjLj_Register((int)puVar13 - 0x34);
    if (uVar15 == 0) {
      uVar15 = 0xffffffff;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x245);
      *(undefined4 *)PTR_DAT_0127de78 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x246);
      *(undefined4 *)PTR_DAT_0127de74 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000162);
      *(undefined4 *)PTR_DAT_0127de14 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000163);
      *(undefined4 *)PTR_DAT_0127de68 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000164);
      *(undefined4 *)PTR_DAT_0127ded4 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000165);
      *(undefined4 *)PTR_DAT_0127dee0 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000166);
      *(undefined4 *)PTR_DAT_0127deec = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000167);
      *(undefined4 *)PTR_DAT_0127de6c = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000168);
      *(undefined4 *)PTR_DAT_0127de50 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000169);
      *(undefined4 *)PTR_DAT_0127de54 = uVar6;
      bRam0141d6d8 = 1;
    }
    iVar10 = 0;
    *(undefined4 *)((int)puVar13 - 0x8c) = 0;
    *(undefined4 *)(puVar13 + -0x11) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)puVar13 - 0x84) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar13 + -0x10) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar4 = _UNK_01199578;
    uVar3 = _UNK_01199570;
    *(undefined4 *)((int)puVar13 - 0x74) = 0;
    *(undefined4 *)(puVar13 + -0xf) = 0;
    *(undefined4 *)((int)puVar13 - 0x7c) = 0;
    *(undefined8 *)((int)puVar13 - 0x9c) = uVar3;
    *(undefined8 *)((int)puVar13 - 0x94) = uVar4;
    if (param_2 != 0) {
      iVar10 = *(int *)(param_2 + 8);
    }
    if (param_2 == 0 || iVar10 == 0) {
LAB_0014e846:
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      func_0x00e899f0();
      unaff_r4 = param_2;
    }
    else {
      iVar11 = -1;
      if (*(char *)((int)puVar13 - 0x44) != '\0') {
        iVar11 = 1;
      }
      *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + iVar11;
      iVar10 = *(int *)(param_2 + 0xc);
      if (iVar10 == 0) goto LAB_0014e846;
      uVar6 = *(undefined4 *)PTR_DAT_0127de14;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
                (puVar13 + -0x16,iVar10,uVar6);
      uVar6 = *(undefined4 *)((int)puVar13 - 0xac);
      uVar1 = *(undefined4 *)(puVar13 + -0x15);
      uVar2 = *(undefined4 *)((int)puVar13 - 0xa4);
      uVar12 = 0x19;
      uVar7 = *(undefined4 *)(puVar13 + -0x14);
      *(undefined4 *)((int)puVar13 - 0x8c) = *(undefined4 *)(puVar13 + -0x16);
      *(undefined4 *)(puVar13 + -0x11) = uVar6;
      *(undefined4 *)((int)puVar13 - 0x84) = uVar1;
      *(undefined4 *)(puVar13 + -0x10) = uVar2;
      *(undefined4 *)((int)puVar13 - 0x7c) = uVar7;
      puVar8 = (undefined4 *)PTR_DAT_0127de54;
      *(undefined **)((int)puVar13 - 0x11c) = PTR_DAT_0127de54;
      *(undefined **)((int)puVar13 - 0xf4) = PTR_DAT_0127de68;
      *(undefined **)(puVar13 + -0x20) = PTR_DAT_0127ded4;
      *(undefined **)(puVar13 + -0x21) = PTR_DAT_0127dee0;
      *(undefined **)(puVar13 + -0x24) = PTR_DAT_0127deec;
      *(undefined **)(puVar13 + -0x1f) = PTR_DAT_0127de50;
      *(undefined **)((int)puVar13 - 0x104) = PTR_DAT_0127de6c;
      *(undefined **)((int)puVar13 - 0x10c) = PTR_DAT_0127de78;
      *(undefined **)((int)puVar13 - 0xfc) = PTR_DAT_0127c314;
      uVar16 = 0;
      while( true ) {
        *(int *)(puVar13 + -0x23) = (int)(uVar16 >> 0x20);
        *(int *)(puVar13 + -8) = (int)uVar16;
        uVar6 = *puVar8;
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = uVar12;
        iVar10 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                 MoveNext((int)puVar13 - 0x8c,uVar6);
        puVar5 = PTR_DAT_0127de74;
        if (iVar10 != 1) break;
        uVar6 = **(undefined4 **)((int)puVar13 - 0xf4);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 0x1a;
        System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                  (puVar13 + -0x17,(int)puVar13 - 0x8c,uVar6);
        uVar6 = *(undefined4 *)(puVar13 + -0x17);
        *(undefined4 *)((int)puVar13 - 0x74) = *(undefined4 *)((int)puVar13 - 0xb4);
        *(undefined4 *)(puVar13 + -0xf) = uVar6;
        uVar6 = **(undefined4 **)(puVar13 + -0x20);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 1;
        uVar6 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Key
                          (puVar13 + -0xf,uVar6);
        *(undefined4 *)(puVar13 + -0x1e) = uVar6;
        uVar6 = **(undefined4 **)(puVar13 + -0x21);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 2;
        uVar6 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                          (puVar13 + -0xf,uVar6);
        *(undefined4 *)((int)puVar13 - 0x114) = uVar6;
        iVar10 = *(int *)(*(int *)(puVar13 + -9) + 8);
        if (iVar10 == 0) {
          *(undefined4 *)(puVar13 + -7) = *(undefined4 *)(puVar13 + -8);
          *(undefined4 *)(puVar13 + -6) = 3;
          iVar10 = func_0x00e899f0();
        }
        if (*(int *)(iVar10 + 0xc) == 0) {
          *(undefined4 *)(puVar13 + -7) = *(undefined4 *)(puVar13 + -8);
          *(undefined4 *)(puVar13 + -6) = 4;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 5;
        func_0x00e97d5c(puVar13 + -0xe,0x14);
        uVar6 = *(undefined4 *)(puVar13 + -0xe);
        pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 0x6c);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 6;
        uVar6 = (*pcVar9)(uVar6,*(undefined4 *)(puVar13 + -0x1e));
        *(undefined4 *)(puVar13 + -0x22) = uVar6;
        iVar10 = *(int *)((int)puVar13 - 0x114);
        if (iVar10 == 0) {
          *(undefined4 *)(puVar13 + -7) = *(undefined4 *)(puVar13 + -8);
          *(undefined4 *)(puVar13 + -6) = 7;
          func_0x00e899f0();
          iVar10 = extraout_r1;
        }
        uVar6 = **(undefined4 **)(puVar13 + -0x24);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 8;
        System.Collections.Generic.List<short>::GetEnumerator(puVar13 + -0x19,iVar10,uVar6);
        uVar6 = *(undefined4 *)((int)puVar13 - 0xc4);
        uVar1 = *(undefined4 *)(puVar13 + -0x18);
        uVar2 = *(undefined4 *)((int)puVar13 - 0xbc);
        *(undefined4 *)((int)puVar13 - 0x9c) = *(undefined4 *)(puVar13 + -0x19);
        *(undefined4 *)(puVar13 + -0x13) = uVar6;
        *(undefined4 *)((int)puVar13 - 0x94) = uVar1;
        *(undefined4 *)(puVar13 + -0x12) = uVar2;
        while( true ) {
          uVar6 = **(undefined4 **)(puVar13 + -0x1f);
          *(undefined4 *)(puVar13 + -6) = 0x12;
          iVar10 = System.Collections.Generic.List.Enumerator<short>::MoveNext
                             ((int)puVar13 - 0x9c,uVar6);
          if (iVar10 != 1) break;
          uVar6 = **(undefined4 **)((int)puVar13 - 0x104);
          *(undefined4 *)(puVar13 + -6) = 0x13;
          uVar6 = System.Collections.Generic.List.Enumerator<short>::get_Current
                            ((int)puVar13 - 0x9c,uVar6);
          if (*(char *)((int)puVar13 - 0x44) == '\0') {
            *(undefined4 *)(puVar13 + -0x1e) = uVar6;
            if (*(int *)(puVar13 + -0x22) == 0) {
              *(undefined4 *)(puVar13 + -6) = 0xe;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar13 + -6) = 0xf;
            func_0x00e97d5c(puVar13 + -0xc,0x1f);
            pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 0x5c);
            *(undefined4 *)(puVar13 + -6) = 0x10;
            iVar10 = (*pcVar9)(*(undefined4 *)(puVar13 + -0xc),*(undefined4 *)(puVar13 + -0x1e));
            if (iVar10 == 0) {
              *(undefined4 *)(puVar13 + -6) = 0x11;
              iVar10 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar10 + 0xc) + -1;
          }
          else {
            *(undefined4 *)(puVar13 + -0x1e) = uVar6;
            if (*(int *)(puVar13 + -0x22) == 0) {
              *(undefined4 *)(puVar13 + -6) = 10;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar13 + -6) = 0xb;
            func_0x00e97d5c(puVar13 + -0xd,0x1f);
            pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 100);
            *(undefined4 *)(puVar13 + -6) = 0xc;
            iVar10 = (*pcVar9)(*(undefined4 *)(puVar13 + -0xd),*(undefined4 *)(puVar13 + -0x1e));
            if (iVar10 == 0) {
              *(undefined4 *)(puVar13 + -6) = 0xd;
              iVar10 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar10 + 0xc) + 1;
          }
          *(int *)(iVar10 + 0xc) = iVar11;
        }
        *(undefined4 *)(puVar13 + -0x1e) = 0xd7;
        *(undefined4 *)(puVar13 + -0x22) = *(undefined4 *)(puVar13 + -0x23);
        uVar6 = *(undefined4 *)((int)puVar13 - 0x9c);
        uVar1 = *(undefined4 *)(puVar13 + -0x13);
        uVar2 = *(undefined4 *)((int)puVar13 - 0x94);
        uVar12 = *(undefined4 *)(puVar13 + -0x12);
        puVar8 = *(undefined4 **)((int)puVar13 - 0x10c);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -0x1e);
        *(undefined4 *)(puVar13 + -0x1b) = uVar6;
        *(undefined4 *)((int)puVar13 - 0xd4) = uVar1;
        *(undefined4 *)(puVar13 + -0x1a) = uVar2;
        *(undefined4 *)((int)puVar13 - 0xcc) = uVar12;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar13 + -6) = 0x14;
        iVar10 = func_0x00e91990(uVar6,puVar13 + -0x1b);
        uVar6 = *(undefined4 *)(puVar13 + -0x1e);
        if (iVar10 == 0) {
          *(undefined4 *)(puVar13 + -7) = uVar6;
          *(undefined4 *)(puVar13 + -6) = 0x15;
          func_0x00e899f0();
          uVar6 = extraout_r1_00;
        }
        puVar8 = *(undefined4 **)((int)puVar13 - 0xfc);
        *(undefined4 *)((int)puVar13 - 0x3c) = uVar6;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar13 + -6) = 0x16;
        func_0x00e97d9c(puVar13 + -0xb,0,uVar6);
        uVar6 = *(undefined4 *)(puVar13 + -0xb);
        pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 0x54);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -0x1e);
        *(undefined4 *)(puVar13 + -6) = 0x17;
        (*pcVar9)(uVar6);
        uVar15 = *(uint *)(puVar13 + -0x22);
        uVar16 = (ulonglong)uVar15 << 0x20;
        uVar14 = *(uint *)(puVar13 + -0x1e);
        uVar12 = 0x19;
        puVar8 = *(undefined4 **)((int)puVar13 - 0x11c);
        if ((uVar14 != 0xd7) && (uVar16 = (ulonglong)uVar14, uVar15 != 0)) {
          *(uint *)(puVar13 + -7) = uVar14;
          *(undefined4 *)(puVar13 + -6) = 0x18;
          uVar16 = func_0x0014db34(uVar15);
          puVar8 = extraout_r2;
          uVar12 = extraout_r3;
        }
      }
      uVar15 = *(uint *)(puVar13 + -0x23);
      uVar6 = *(undefined4 *)(puVar13 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar13 - 0x84);
      uVar2 = *(undefined4 *)(puVar13 + -0x10);
      uVar12 = *(undefined4 *)((int)puVar13 - 0x7c);
      unaff_r5 = 0xffffffff;
      *(undefined4 *)((int)puVar13 - 0xec) = *(undefined4 *)((int)puVar13 - 0x8c);
      *(undefined4 *)(puVar13 + -0x1d) = uVar6;
      *(undefined4 *)((int)puVar13 - 0xe4) = uVar1;
      *(undefined4 *)(puVar13 + -0x1c) = uVar2;
      uVar6 = *(undefined4 *)puVar5;
      *(undefined4 *)((int)puVar13 - 0xdc) = uVar12;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      iVar10 = func_0x00e91990(uVar6);
      unaff_r4 = 0xf4;
      if (iVar10 != 0) {
        uVar6 = **(undefined4 **)((int)puVar13 - 0xfc);
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar13 + -10,0,uVar6);
        pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 0x4c);
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        (*pcVar9)(*(undefined4 *)(puVar13 + -10));
        __Unwind_SjLj_Unregister((int)puVar13 - 0x34);
        return;
      }
    }
    *(undefined4 *)(puVar13 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    func_0x0014db34(uVar15);
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    unaff_lr = 0x14e869;
    __Unwind_SjLj_Resume();
    param_2 = *(int *)(puVar13 + -0x26);
    unaff_r6 = *(undefined4 *)(puVar13 + -0x25);
    register0x00000054 = (BADSPACEBASE *)((int)puVar13 - 0x124);
    param_1 = extraout_r2_00 << 0x13;
    param_3 = 0;
  } while( true );
}



// void FrAssetBundleConfig__UnloadAssetBundle (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x14a870

/* WARNING: Removing unreachable block (ram,0x0014e822) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FrAssetBundleConfig::UnloadAssetBundle(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r2;
  code *pcVar9;
  int extraout_r2_00;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r3;
  undefined8 *puVar13;
  int unaff_r4;
  uint uVar14;
  undefined4 unaff_r5;
  uint uVar15;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_lr;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  ulonglong uVar16;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar13 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
    *puVar13 = unaff_d8;
    puVar13[1] = unaff_d9;
    puVar13[2] = unaff_d10;
    puVar13[3] = unaff_d11;
    puVar13[4] = unaff_d12;
    puVar13[5] = unaff_d13;
    puVar13[6] = unaff_d14;
    puVar13[7] = unaff_d15;
    unaff_r5 = 0x141d6d8;
    *(int *)(puVar13 + -9) = param_1;
    puVar5 = PTR____gxx_personality_sj0_0127c070;
    uVar14 = uRam0014e86c;
    iVar10 = iRam0014e868 + 0x14e302;
    *(undefined1 *)((int)puVar13 - 0x44) = 0;
    uVar15 = (uint)bRam0141d6d8;
    *(undefined **)((int)puVar13 - 0x1c) = puVar5;
    *(int *)(puVar13 + -3) = iVar10;
    *(undefined1 **)((int)puVar13 - 0x14) = unaff_r7;
    *(undefined8 **)((int)puVar13 - 0xc) = puVar13 + -0x26;
    *(uint *)(puVar13 + -2) = (uVar14 | 1) + 0x14e314;
    __Unwind_SjLj_Register((int)puVar13 - 0x34);
    if (uVar15 == 0) {
      uVar15 = 0xffffffff;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x245);
      *(undefined4 *)PTR_DAT_0127de78 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x246);
      *(undefined4 *)PTR_DAT_0127de74 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000162);
      *(undefined4 *)PTR_DAT_0127de14 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000163);
      *(undefined4 *)PTR_DAT_0127de68 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000164);
      *(undefined4 *)PTR_DAT_0127ded4 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000165);
      *(undefined4 *)PTR_DAT_0127dee0 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000166);
      *(undefined4 *)PTR_DAT_0127deec = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000167);
      *(undefined4 *)PTR_DAT_0127de6c = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000168);
      *(undefined4 *)PTR_DAT_0127de50 = uVar6;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000169);
      *(undefined4 *)PTR_DAT_0127de54 = uVar6;
      bRam0141d6d8 = 1;
    }
    iVar10 = 0;
    *(undefined4 *)((int)puVar13 - 0x8c) = 0;
    *(undefined4 *)(puVar13 + -0x11) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)puVar13 - 0x84) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar13 + -0x10) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar4 = _UNK_01199578;
    uVar3 = _UNK_01199570;
    *(undefined4 *)((int)puVar13 - 0x74) = 0;
    *(undefined4 *)(puVar13 + -0xf) = 0;
    *(undefined4 *)((int)puVar13 - 0x7c) = 0;
    *(undefined8 *)((int)puVar13 - 0x9c) = uVar3;
    *(undefined8 *)((int)puVar13 - 0x94) = uVar4;
    if (param_2 != 0) {
      iVar10 = *(int *)(param_2 + 8);
    }
    if (param_2 == 0 || iVar10 == 0) {
LAB_0014e846:
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      func_0x00e899f0();
      unaff_r4 = param_2;
    }
    else {
      iVar11 = -1;
      if (*(char *)((int)puVar13 - 0x44) != '\0') {
        iVar11 = 1;
      }
      *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + iVar11;
      iVar10 = *(int *)(param_2 + 0xc);
      if (iVar10 == 0) goto LAB_0014e846;
      uVar6 = *(undefined4 *)PTR_DAT_0127de14;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
                (puVar13 + -0x16,iVar10,uVar6);
      uVar6 = *(undefined4 *)((int)puVar13 - 0xac);
      uVar1 = *(undefined4 *)(puVar13 + -0x15);
      uVar2 = *(undefined4 *)((int)puVar13 - 0xa4);
      uVar12 = 0x19;
      uVar7 = *(undefined4 *)(puVar13 + -0x14);
      *(undefined4 *)((int)puVar13 - 0x8c) = *(undefined4 *)(puVar13 + -0x16);
      *(undefined4 *)(puVar13 + -0x11) = uVar6;
      *(undefined4 *)((int)puVar13 - 0x84) = uVar1;
      *(undefined4 *)(puVar13 + -0x10) = uVar2;
      *(undefined4 *)((int)puVar13 - 0x7c) = uVar7;
      puVar8 = (undefined4 *)PTR_DAT_0127de54;
      *(undefined **)((int)puVar13 - 0x11c) = PTR_DAT_0127de54;
      *(undefined **)((int)puVar13 - 0xf4) = PTR_DAT_0127de68;
      *(undefined **)(puVar13 + -0x20) = PTR_DAT_0127ded4;
      *(undefined **)(puVar13 + -0x21) = PTR_DAT_0127dee0;
      *(undefined **)(puVar13 + -0x24) = PTR_DAT_0127deec;
      *(undefined **)(puVar13 + -0x1f) = PTR_DAT_0127de50;
      *(undefined **)((int)puVar13 - 0x104) = PTR_DAT_0127de6c;
      *(undefined **)((int)puVar13 - 0x10c) = PTR_DAT_0127de78;
      *(undefined **)((int)puVar13 - 0xfc) = PTR_DAT_0127c314;
      uVar16 = 0;
      while( true ) {
        *(int *)(puVar13 + -0x23) = (int)(uVar16 >> 0x20);
        *(int *)(puVar13 + -8) = (int)uVar16;
        uVar6 = *puVar8;
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = uVar12;
        iVar10 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                 MoveNext((int)puVar13 - 0x8c,uVar6);
        puVar5 = PTR_DAT_0127de74;
        if (iVar10 != 1) break;
        uVar6 = **(undefined4 **)((int)puVar13 - 0xf4);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 0x1a;
        System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                  (puVar13 + -0x17,(int)puVar13 - 0x8c,uVar6);
        uVar6 = *(undefined4 *)(puVar13 + -0x17);
        *(undefined4 *)((int)puVar13 - 0x74) = *(undefined4 *)((int)puVar13 - 0xb4);
        *(undefined4 *)(puVar13 + -0xf) = uVar6;
        uVar6 = **(undefined4 **)(puVar13 + -0x20);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 1;
        uVar6 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Key
                          (puVar13 + -0xf,uVar6);
        *(undefined4 *)(puVar13 + -0x1e) = uVar6;
        uVar6 = **(undefined4 **)(puVar13 + -0x21);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 2;
        uVar6 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                          (puVar13 + -0xf,uVar6);
        *(undefined4 *)((int)puVar13 - 0x114) = uVar6;
        iVar10 = *(int *)(*(int *)(puVar13 + -9) + 8);
        if (iVar10 == 0) {
          *(undefined4 *)(puVar13 + -7) = *(undefined4 *)(puVar13 + -8);
          *(undefined4 *)(puVar13 + -6) = 3;
          iVar10 = func_0x00e899f0();
        }
        if (*(int *)(iVar10 + 0xc) == 0) {
          *(undefined4 *)(puVar13 + -7) = *(undefined4 *)(puVar13 + -8);
          *(undefined4 *)(puVar13 + -6) = 4;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 5;
        func_0x00e97d5c(puVar13 + -0xe,0x14);
        uVar6 = *(undefined4 *)(puVar13 + -0xe);
        pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 0x6c);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 6;
        uVar6 = (*pcVar9)(uVar6,*(undefined4 *)(puVar13 + -0x1e));
        *(undefined4 *)(puVar13 + -0x22) = uVar6;
        iVar10 = *(int *)((int)puVar13 - 0x114);
        if (iVar10 == 0) {
          *(undefined4 *)(puVar13 + -7) = *(undefined4 *)(puVar13 + -8);
          *(undefined4 *)(puVar13 + -6) = 7;
          func_0x00e899f0();
          iVar10 = extraout_r1;
        }
        uVar6 = **(undefined4 **)(puVar13 + -0x24);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -8);
        *(undefined4 *)(puVar13 + -6) = 8;
        System.Collections.Generic.List<short>::GetEnumerator(puVar13 + -0x19,iVar10,uVar6);
        uVar6 = *(undefined4 *)((int)puVar13 - 0xc4);
        uVar1 = *(undefined4 *)(puVar13 + -0x18);
        uVar2 = *(undefined4 *)((int)puVar13 - 0xbc);
        *(undefined4 *)((int)puVar13 - 0x9c) = *(undefined4 *)(puVar13 + -0x19);
        *(undefined4 *)(puVar13 + -0x13) = uVar6;
        *(undefined4 *)((int)puVar13 - 0x94) = uVar1;
        *(undefined4 *)(puVar13 + -0x12) = uVar2;
        while( true ) {
          uVar6 = **(undefined4 **)(puVar13 + -0x1f);
          *(undefined4 *)(puVar13 + -6) = 0x12;
          iVar10 = System.Collections.Generic.List.Enumerator<short>::MoveNext
                             ((int)puVar13 - 0x9c,uVar6);
          if (iVar10 != 1) break;
          uVar6 = **(undefined4 **)((int)puVar13 - 0x104);
          *(undefined4 *)(puVar13 + -6) = 0x13;
          uVar6 = System.Collections.Generic.List.Enumerator<short>::get_Current
                            ((int)puVar13 - 0x9c,uVar6);
          if (*(char *)((int)puVar13 - 0x44) == '\0') {
            *(undefined4 *)(puVar13 + -0x1e) = uVar6;
            if (*(int *)(puVar13 + -0x22) == 0) {
              *(undefined4 *)(puVar13 + -6) = 0xe;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar13 + -6) = 0xf;
            func_0x00e97d5c(puVar13 + -0xc,0x1f);
            pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 0x5c);
            *(undefined4 *)(puVar13 + -6) = 0x10;
            iVar10 = (*pcVar9)(*(undefined4 *)(puVar13 + -0xc),*(undefined4 *)(puVar13 + -0x1e));
            if (iVar10 == 0) {
              *(undefined4 *)(puVar13 + -6) = 0x11;
              iVar10 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar10 + 0xc) + -1;
          }
          else {
            *(undefined4 *)(puVar13 + -0x1e) = uVar6;
            if (*(int *)(puVar13 + -0x22) == 0) {
              *(undefined4 *)(puVar13 + -6) = 10;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar13 + -6) = 0xb;
            func_0x00e97d5c(puVar13 + -0xd,0x1f);
            pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 100);
            *(undefined4 *)(puVar13 + -6) = 0xc;
            iVar10 = (*pcVar9)(*(undefined4 *)(puVar13 + -0xd),*(undefined4 *)(puVar13 + -0x1e));
            if (iVar10 == 0) {
              *(undefined4 *)(puVar13 + -6) = 0xd;
              iVar10 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar10 + 0xc) + 1;
          }
          *(int *)(iVar10 + 0xc) = iVar11;
        }
        *(undefined4 *)(puVar13 + -0x1e) = 0xd7;
        *(undefined4 *)(puVar13 + -0x22) = *(undefined4 *)(puVar13 + -0x23);
        uVar6 = *(undefined4 *)((int)puVar13 - 0x9c);
        uVar1 = *(undefined4 *)(puVar13 + -0x13);
        uVar2 = *(undefined4 *)((int)puVar13 - 0x94);
        uVar12 = *(undefined4 *)(puVar13 + -0x12);
        puVar8 = *(undefined4 **)((int)puVar13 - 0x10c);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -0x1e);
        *(undefined4 *)(puVar13 + -0x1b) = uVar6;
        *(undefined4 *)((int)puVar13 - 0xd4) = uVar1;
        *(undefined4 *)(puVar13 + -0x1a) = uVar2;
        *(undefined4 *)((int)puVar13 - 0xcc) = uVar12;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar13 + -6) = 0x14;
        iVar10 = func_0x00e91990(uVar6,puVar13 + -0x1b);
        uVar6 = *(undefined4 *)(puVar13 + -0x1e);
        if (iVar10 == 0) {
          *(undefined4 *)(puVar13 + -7) = uVar6;
          *(undefined4 *)(puVar13 + -6) = 0x15;
          func_0x00e899f0();
          uVar6 = extraout_r1_00;
        }
        puVar8 = *(undefined4 **)((int)puVar13 - 0xfc);
        *(undefined4 *)((int)puVar13 - 0x3c) = uVar6;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar13 + -6) = 0x16;
        func_0x00e97d9c(puVar13 + -0xb,0,uVar6);
        uVar6 = *(undefined4 *)(puVar13 + -0xb);
        pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 0x54);
        *(undefined4 *)((int)puVar13 - 0x3c) = *(undefined4 *)(puVar13 + -0x1e);
        *(undefined4 *)(puVar13 + -6) = 0x17;
        (*pcVar9)(uVar6);
        uVar15 = *(uint *)(puVar13 + -0x22);
        uVar16 = (ulonglong)uVar15 << 0x20;
        uVar14 = *(uint *)(puVar13 + -0x1e);
        uVar12 = 0x19;
        puVar8 = *(undefined4 **)((int)puVar13 - 0x11c);
        if ((uVar14 != 0xd7) && (uVar16 = (ulonglong)uVar14, uVar15 != 0)) {
          *(uint *)(puVar13 + -7) = uVar14;
          *(undefined4 *)(puVar13 + -6) = 0x18;
          uVar16 = func_0x0014db34(uVar15);
          puVar8 = extraout_r2;
          uVar12 = extraout_r3;
        }
      }
      uVar15 = *(uint *)(puVar13 + -0x23);
      uVar6 = *(undefined4 *)(puVar13 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar13 - 0x84);
      uVar2 = *(undefined4 *)(puVar13 + -0x10);
      uVar12 = *(undefined4 *)((int)puVar13 - 0x7c);
      unaff_r5 = 0xffffffff;
      *(undefined4 *)((int)puVar13 - 0xec) = *(undefined4 *)((int)puVar13 - 0x8c);
      *(undefined4 *)(puVar13 + -0x1d) = uVar6;
      *(undefined4 *)((int)puVar13 - 0xe4) = uVar1;
      *(undefined4 *)(puVar13 + -0x1c) = uVar2;
      uVar6 = *(undefined4 *)puVar5;
      *(undefined4 *)((int)puVar13 - 0xdc) = uVar12;
      *(undefined4 *)(puVar13 + -6) = 0xffffffff;
      iVar10 = func_0x00e91990(uVar6);
      unaff_r4 = 0xf4;
      if (iVar10 != 0) {
        uVar6 = **(undefined4 **)((int)puVar13 - 0xfc);
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar13 + -10,0,uVar6);
        pcVar9 = (code *)**(undefined4 **)((int)puVar13 - 0x4c);
        *(undefined4 *)(puVar13 + -6) = 0xffffffff;
        (*pcVar9)(*(undefined4 *)(puVar13 + -10));
        __Unwind_SjLj_Unregister((int)puVar13 - 0x34);
        return;
      }
    }
    *(undefined4 *)(puVar13 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    func_0x0014db34(uVar15);
    *(undefined4 *)(puVar13 + -6) = 0xffffffff;
    unaff_lr = 0x14e869;
    __Unwind_SjLj_Resume();
    param_2 = *(int *)(puVar13 + -0x26);
    unaff_r6 = *(undefined4 *)(puVar13 + -0x25);
    register0x00000054 = (BADSPACEBASE *)((int)puVar13 - 0x124);
    param_1 = extraout_r2_00 << 0x13;
  } while( true );
}



// void FrAssetBundleConfig__ClearRrefCount (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x14a878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0014ebaa) */
/* WARNING: Removing unreachable block (ram,0x0014eecc) */
/* WARNING: Removing unreachable block (ram,0x0014eeac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FrAssetBundleConfig::ClearRrefCount(int param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r2;
  int extraout_r3;
  longlong lVar7;
  undefined1 auStack_1c0 [24];
  undefined *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  int iStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  longlong lStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d6d4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1c0;
  iStack_78 = _DAT_0014eef4 + 0x14e8b4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (_DAT_0014eef8 | 1) + 0x14e8c8;
  iStack_a8 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar3;
    cRam0141d6d4 = '\x01';
  }
  uStack_fc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_e4 = (ulonglong)uStack_fc << 0x20;
  uStack_dc = CONCAT44(uStack_f4,uStack_f8);
  puVar6 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  iVar4 = *(int *)(iStack_a8 + 8);
  if (iVar4 != 0) {
    puVar6 = *(undefined4 **)(iVar4 + 0xc);
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (iVar4 != 0 && puVar6 != (undefined4 *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_114,puVar6,*(undefined4 *)PTR_DAT_0127de0c);
    uStack_90 = 0xd;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    uStack_cc = uStack_10c;
    uStack_c8 = uStack_108;
    uStack_c4 = uStack_104;
    puStack_1a8 = PTR_DAT_0127de48;
    puStack_190 = (undefined4 *)PTR_DAT_0127de5c;
    puStack_198 = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127dee8;
    puStack_170 = (undefined4 *)PTR_DAT_0127de44;
    puStack_17c = (undefined4 *)PTR_DAT_0127de60;
    puStack_194 = (undefined4 *)PTR_DAT_0127de80;
    puStack_184 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1a0 = (undefined4 *)PTR_DAT_0127de10;
    puStack_178 = (undefined4 *)PTR_DAT_0127de4c;
    puStack_180 = (undefined4 *)PTR_DAT_0127de64;
    puStack_188 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_19c = (undefined4 *)PTR_DAT_0127de84;
    iVar4 = 0;
    lVar7 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (iStack_a4 = (int)lVar7, iStack_18c = iVar4, iStack_9c = iStack_a4,
          iVar4 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStack_d4,*(undefined4 *)((ulonglong)lVar7 >> 0x20)),
          puVar6 = puStack_194, iVar4 == 1) {
      iStack_9c = iStack_a4;
      uStack_90 = 0xe;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_11c,&uStack_d4,*puStack_190);
      uStack_bc = uStack_118;
      uStack_c0 = uStack_11c;
      iStack_9c = iStack_a4;
      uStack_90 = 1;
      iVar4 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                        (&uStack_c0,*puStack_198);
      if (iVar4 == 0) {
        iStack_98 = iStack_a4;
        uStack_90 = 2;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      iStack_9c = iStack_a4;
      uStack_90 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_12c,iVar4,*puStack_1a4);
      uStack_e4 = lStack_12c;
      uStack_dc = uStack_124;
      while( true ) {
        uStack_90 = 5;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,*puStack_170);
        if (iVar4 != 1) break;
        uStack_90 = 6;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e4,*puStack_17c);
        if (iVar4 == 0) {
          uStack_90 = 4;
          iVar4 = func_0x00e899f0();
        }
        *(undefined4 *)(iVar4 + 0xc) = 0;
      }
      iStack_174 = 0x5c;
      iStack_9c = 0x5c;
      uStack_13c = (undefined4)uStack_e4;
      uStack_138 = uStack_e4._4_4_;
      uStack_134 = (undefined4)uStack_dc;
      uStack_130 = uStack_dc._4_4_;
      uStack_90 = 8;
      iVar5 = func_0x00e91990(*puStack_19c);
      iVar4 = iStack_174;
      if (iVar5 == 0) {
        iStack_98 = iStack_174;
        uStack_90 = 9;
        func_0x00e899f0();
        iVar4 = extraout_r1;
      }
      uStack_90 = 10;
      iStack_9c = iVar4;
      func_0x00e97d9c(&uStack_b8,0,*puStack_184);
      iStack_9c = iStack_174;
      uStack_90 = 0xb;
      (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 0xd;
      iVar4 = iStack_18c;
      lVar7 = ZEXT48(puStack_1a8) << 0x20;
      if ((iStack_174 != 0x5c) &&
         (iVar4 = 0, lVar7 = CONCAT44(puStack_1a8,iStack_174), iStack_18c != 0)) {
        iStack_98 = iStack_174;
        uStack_90 = 0xc;
        lVar7 = func_0x0014db34(iStack_18c);
        uStack_90 = extraout_r2;
        iVar4 = extraout_r3;
      }
    }
    uStack_150 = uStack_d4;
    uStack_14c = uStack_d0;
    uStack_148 = uStack_cc;
    uStack_144 = uStack_c8;
    uStack_140 = uStack_c4;
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91990(*puStack_194,&uStack_150);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*puStack_184);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0;
      puStack_194 = puVar6;
      if (*(int *)(iStack_a8 + 0xc) != 0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_100,*(int *)(iStack_a8 + 0xc),*puStack_1a0);
        while( true ) {
          uStack_90 = 0x12;
          iVar5 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_100,*puStack_178);
          iVar4 = iStack_18c;
          if (iVar5 != 1) break;
          uStack_90 = 0x13;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_158,&uStack_100,*puStack_180);
          uStack_e8 = uStack_154;
          uStack_ec = uStack_158;
          uStack_90 = 0xf;
          iVar4 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                            (&uStack_ec,*puStack_188);
          if (iVar4 == 0) {
            uStack_90 = 0x10;
            iVar4 = func_0x00e899f0();
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 == 0) {
            uStack_90 = 0x11;
            iVar4 = func_0x00e899f0();
          }
          *(undefined4 *)(iVar4 + 0xc) = 0;
        }
        uStack_16c = uStack_100;
        uStack_168 = uStack_fc;
        uStack_164 = uStack_f8;
        uStack_160 = uStack_f4;
        uStack_15c = uStack_f0;
        uStack_90 = 0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar5 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e899f0();
          uStack_90 = 0xffffffff;
          func_0x0014db34(iVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*puStack_184);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_ac)(uStack_b0);
        __Unwind_SjLj_Unregister(auStack_94);
        return;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14ee3e);
  (*pcVar1)();
}



// void FrAssetBundleConfig__LoadRes (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x14aefc

void FrAssetBundleConfig::LoadRes(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}



// void FrAssetBundleConfig__UnloadRes (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x14af04

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */

int FrAssetBundleConfig::UnloadRes(int param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  longlong lVar7;
  undefined1 auStack_1d0 [20];
  undefined *puStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  longlong lStack_12c;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d6dc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1d0;
  iStack_78 = iRam0014f64c + 0x14ef40;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam0014f650 | 1) + 0x14ef54;
  iStack_a8 = param_1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar3;
    cRam0141d6dc = '\x01';
  }
  uStack_fc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_e4 = (ulonglong)uStack_fc << 0x20;
  uStack_dc = CONCAT44(uStack_f4,uStack_f8);
  puVar6 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  iVar4 = *(int *)(iStack_a8 + 8);
  if (iVar4 != 0) {
    puVar6 = *(undefined4 **)(iVar4 + 0xc);
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (iVar4 != 0 && puVar6 != (undefined4 *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_114,puVar6,*(undefined4 *)PTR_DAT_0127de0c);
    uStack_90 = 0x11;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    uStack_cc = uStack_10c;
    uStack_c8 = uStack_108;
    uStack_c4 = uStack_104;
    puStack_1bc = PTR_DAT_0127de48;
    puStack_1a4 = (undefined4 *)PTR_DAT_0127de5c;
    puStack_1ac = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1b8 = (undefined4 *)PTR_DAT_0127dee8;
    puStack_188 = (undefined4 *)PTR_DAT_0127de44;
    puStack_190 = (undefined4 *)PTR_DAT_0127de60;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127de80;
    puStack_194 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1b4 = (undefined4 *)PTR_DAT_0127de10;
    puStack_18c = (undefined4 *)PTR_DAT_0127de4c;
    puStack_198 = (undefined4 *)PTR_DAT_0127de64;
    puStack_1a0 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_1b0 = (undefined4 *)PTR_DAT_0127de84;
    iVar4 = 0;
    lVar7 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (iStack_a4 = (int)lVar7, iStack_19c = iVar4, iStack_9c = iStack_a4,
          iVar5 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStack_d4,*(undefined4 *)((ulonglong)lVar7 >> 0x20)), iVar4 = iStack_19c
          , puVar6 = puStack_1a8, iVar5 == 1) {
      iStack_9c = iStack_a4;
      uStack_90 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_11c,&uStack_d4,*puStack_1a4);
      uStack_bc = uStack_118;
      uStack_c0 = uStack_11c;
      iStack_9c = iStack_a4;
      uStack_90 = 1;
      iVar4 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                        (&uStack_c0,*puStack_1ac);
      if (iVar4 == 0) {
        iStack_98 = iStack_a4;
        uStack_90 = 2;
        func_0x00e899f0();
        iVar4 = extraout_r1_01;
      }
      iStack_9c = iStack_a4;
      uStack_90 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_12c,iVar4,*puStack_1b8);
      uStack_e4 = lStack_12c;
      uStack_dc = uStack_124;
      while( true ) {
        uStack_90 = 10;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,*puStack_188);
        if (iVar4 != 1) break;
        uStack_90 = 0xb;
        iVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e4,*puStack_190);
        if (iVar4 == 0) {
          uStack_90 = 4;
          iVar4 = func_0x00e899f0();
        }
        if (*(int *)(iVar4 + 0xc) < 1) {
          uStack_90 = 6;
          iStack_184 = iVar4;
          iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
          if (iVar4 == 1) {
            uStack_90 = 7;
            iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_184 + 0x10),0,0);
            if (iVar4 == 1) {
              iVar4 = *(int *)(iStack_184 + 0x10);
              if (iVar4 == 0) {
                uStack_90 = 8;
                iVar4 = func_0x00e899f0();
              }
              uStack_90 = 9;
              UnityEngine.AssetBundle::Unload(iVar4,1,0);
              *(undefined4 *)(iStack_184 + 0x10) = 0;
              *(undefined1 *)(iStack_184 + 0x14) = 0;
            }
          }
        }
      }
      iStack_184 = 0xa1;
      iStack_9c = 0xa1;
      uStack_13c = (undefined4)uStack_e4;
      uStack_138 = uStack_e4._4_4_;
      uStack_134 = (undefined4)uStack_dc;
      uStack_130 = uStack_dc._4_4_;
      uStack_90 = 0xc;
      iVar5 = func_0x00e91990(*puStack_1b0);
      iVar4 = iStack_184;
      if (iVar5 == 0) {
        iStack_98 = iStack_184;
        uStack_90 = 0xd;
        func_0x00e899f0();
        iVar4 = extraout_r1_00;
      }
      uStack_90 = 0xe;
      iStack_9c = iVar4;
      func_0x00e97d9c(&uStack_b8,0,*puStack_194);
      iStack_9c = iStack_184;
      uStack_90 = 0xf;
      (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 0x11;
      iVar4 = iStack_19c;
      lVar7 = ZEXT48(puStack_1bc) << 0x20;
      if ((iStack_184 != 0xa1) &&
         (iVar4 = 0, lVar7 = CONCAT44(puStack_1bc,iStack_184), iStack_19c != 0)) {
        iStack_98 = iStack_184;
        uStack_90 = 0x10;
        lVar7 = func_0x0014db34(iStack_19c);
        uStack_90 = extraout_r2;
        iVar4 = extraout_r3;
      }
    }
    uStack_150 = CONCAT44(uStack_d0,uStack_d4);
    uStack_148 = CONCAT44(uStack_c8,uStack_cc);
    uStack_140 = uStack_c4;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*puStack_1a8,&uStack_150);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*puStack_194);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0;
      puStack_1a8 = puVar6;
      iStack_19c = iVar4;
      if (*(int *)(iStack_a8 + 0xc) != 0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_164,*(int *)(iStack_a8 + 0xc),*puStack_1b4);
        uStack_100 = uStack_164;
        uStack_fc = uStack_160;
        uStack_f8 = uStack_15c;
        uStack_f4 = uStack_158;
        uStack_f0 = uStack_154;
        while( true ) {
          uStack_90 = 0x1a;
          iVar5 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_100,*puStack_18c);
          iVar4 = iStack_19c;
          if (iVar5 != 1) break;
          uStack_90 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_16c,&uStack_100,*puStack_198);
          uStack_e8 = uStack_168;
          uStack_ec = uStack_16c;
          uStack_90 = 0x13;
          iVar4 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                            (&uStack_ec,*puStack_1a0);
          if (iVar4 == 0) {
            uStack_90 = 0x14;
            iVar4 = func_0x00e899f0();
          }
          iVar4 = *(int *)(iVar4 + 8);
          if (iVar4 == 0) {
            uStack_90 = 0x15;
            func_0x00e899f0();
            iVar4 = extraout_r1;
          }
          if (*(int *)(iVar4 + 0xc) < 1) {
            uStack_90 = 0x16;
            iStack_184 = iVar4;
            iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar4 + 0x10),0,0);
            if (iVar4 == 1) {
              uStack_90 = 0x17;
              iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iStack_184 + 0x10),0,0);
              if (iVar4 == 1) {
                iVar4 = *(int *)(iStack_184 + 0x10);
                if (iVar4 == 0) {
                  uStack_90 = 0x18;
                  iVar4 = func_0x00e899f0();
                }
                uStack_90 = 0x19;
                UnityEngine.AssetBundle::Unload(iVar4,1,0);
                *(undefined4 *)(iStack_184 + 0x10) = 0;
                *(undefined1 *)(iStack_184 + 0x14) = 0;
              }
            }
          }
        }
        uStack_180 = uStack_100;
        uStack_17c = uStack_fc;
        uStack_178 = uStack_f8;
        uStack_174 = uStack_f4;
        uStack_170 = uStack_f0;
        uStack_90 = 0xffffffff;
        iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar5 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*puStack_194);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
          iVar4 = __Unwind_SjLj_Unregister(auStack_94);
          return iVar4;
        }
        uStack_90 = 0xffffffff;
        func_0x00e899f0();
        uStack_90 = 0xffffffff;
        func_0x0014db34(iVar4);
        if (cRam0141d6e0 == '\0') {
          uVar3 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar3;
          uVar3 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar3;
          cRam0141d6e0 = '\x01';
        }
        uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (uVar3,*(undefined4 *)PTR_DAT_0127de28);
        *(undefined4 *)(extraout_r2_00 * 0x8000 + 8) = uVar3;
        return extraout_r2_00 * 0x8000;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



