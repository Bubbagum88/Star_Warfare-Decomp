// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FrAssetBundleConfig___ctor (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x14a208

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::_ctor(FrAssetBundleConfig *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  undefined8 uVar2;
  
  if (cRam0141d6d0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x240);
    *(undefined4 *)PTR_DAT_0127deb8 = uVar1;
    uVar1 = func_0x00e8e7f8(0x241);
    *(undefined4 *)PTR_DAT_0127de34 = uVar1;
    uVar1 = func_0x00e8e864(0x80000156);
    method = PTR_DAT_0127de24;
    *(undefined4 *)PTR_DAT_0127de24 = uVar1;
    cRam0141d6d0 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127deb8,method);
  GlobalDependency::_ctor((GlobalDependency *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->m_globalDependency = (GlobalDependency *)uVar2;
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de34);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127de24);
  __this->m_prefabDependencys = __this_00;
  return;
}



// void FrAssetBundleConfig__LoadAssetBundle (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x14a2b8

/* WARNING: Removing unreachable block (ram,0x0014e822) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::LoadAssetBundle
               (FrAssetBundleConfig *__this,PrefabDependencys *pd,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  PrefabDependency *pPVar9;
  void *pvVar10;
  int iVar11;
  void *extraout_r1;
  undefined4 extraout_r1_00;
  undefined1 uVar12;
  undefined4 *extraout_r2;
  code *pcVar13;
  int extraout_r2_00;
  int iVar14;
  undefined4 uVar15;
  undefined4 extraout_r3;
  PrefabDependencys *unaff_r4;
  undefined8 *puVar16;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar17;
  uint uVar18;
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
  ulonglong uVar19;
  
  uVar12 = 1;
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(PrefabDependencys **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar16 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
    *puVar16 = unaff_d8;
    puVar16[1] = unaff_d9;
    puVar16[2] = unaff_d10;
    puVar16[3] = unaff_d11;
    puVar16[4] = unaff_d12;
    puVar16[5] = unaff_d13;
    puVar16[6] = unaff_d14;
    puVar16[7] = unaff_d15;
    unaff_r5 = 0x141d6d8;
    *(FrAssetBundleConfig **)(puVar16 + -9) = __this;
    puVar3 = PTR____gxx_personality_sj0_0127c070;
    *(undefined1 *)((int)puVar16 - 0x44) = uVar12;
    uVar17 = (uint)bRam0141d6d8;
    *(undefined **)((int)puVar16 - 0x1c) = puVar3;
    *(undefined **)(puVar16 + -3) = &UNK_01259f4c;
    *(undefined1 **)((int)puVar16 - 0x14) = unaff_r7;
    *(undefined8 **)((int)puVar16 - 0xc) = puVar16 + -0x26;
    *(undefined **)(puVar16 + -2) = &UNK_0014e6d5;
    __Unwind_SjLj_Register((int)puVar16 - 0x34);
    if (uVar17 == 0) {
      uVar17 = 0xffffffff;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x245);
      *(undefined4 *)PTR_DAT_0127de78 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x246);
      *(undefined4 *)PTR_DAT_0127de74 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000162);
      *(undefined4 *)PTR_DAT_0127de14 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000163);
      *(undefined4 *)PTR_DAT_0127de68 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000164);
      *(undefined4 *)PTR_DAT_0127ded4 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000165);
      *(undefined4 *)PTR_DAT_0127dee0 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000166);
      *(undefined4 *)PTR_DAT_0127deec = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000167);
      *(undefined4 *)PTR_DAT_0127de6c = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000168);
      *(undefined4 *)PTR_DAT_0127de50 = uVar6;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000169);
      *(undefined4 *)PTR_DAT_0127de54 = uVar6;
      bRam0141d6d8 = 1;
    }
    pPVar9 = (PrefabDependency *)0x0;
    *(undefined4 *)((int)puVar16 - 0x8c) = 0;
    *(undefined4 *)(puVar16 + -0x11) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)puVar16 - 0x84) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar16 + -0x10) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)puVar16 - 0x74) = 0;
    *(undefined4 *)(puVar16 + -0xf) = 0;
    *(undefined4 *)((int)puVar16 - 0x7c) = 0;
    *(undefined8 *)((int)puVar16 - 0x9c) = 0;
    *(undefined8 *)((int)puVar16 - 0x94) = 0;
    if (pd != (PrefabDependencys *)0x0) {
      pPVar9 = pd->m_prefab;
    }
    if (pd == (PrefabDependencys *)0x0 || pPVar9 == (PrefabDependency *)0x0) {
LAB_0014e846:
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      func_0x00e899f0();
      unaff_r4 = pd;
    }
    else {
      iVar14 = -1;
      if (*(char *)((int)puVar16 - 0x44) != '\0') {
        iVar14 = 1;
      }
      pPVar9->m_refCount = pPVar9->m_refCount + iVar14;
      pvVar10 = pd->m_dependency;
      if (pvVar10 == (void *)0x0) goto LAB_0014e846;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
                (puVar16 + -0x16,pvVar10);
      uVar6 = *(undefined4 *)((int)puVar16 - 0xac);
      uVar1 = *(undefined4 *)(puVar16 + -0x15);
      uVar2 = *(undefined4 *)((int)puVar16 - 0xa4);
      uVar15 = 0x19;
      uVar7 = *(undefined4 *)(puVar16 + -0x14);
      *(undefined4 *)((int)puVar16 - 0x8c) = *(undefined4 *)(puVar16 + -0x16);
      *(undefined4 *)(puVar16 + -0x11) = uVar6;
      *(undefined4 *)((int)puVar16 - 0x84) = uVar1;
      *(undefined4 *)(puVar16 + -0x10) = uVar2;
      *(undefined4 *)((int)puVar16 - 0x7c) = uVar7;
      puVar8 = (undefined4 *)PTR_DAT_0127de54;
      *(undefined **)((int)puVar16 - 0x11c) = PTR_DAT_0127de54;
      *(undefined **)((int)puVar16 - 0xf4) = PTR_DAT_0127de68;
      *(undefined **)(puVar16 + -0x20) = PTR_DAT_0127ded4;
      *(undefined **)(puVar16 + -0x21) = PTR_DAT_0127dee0;
      *(undefined **)(puVar16 + -0x24) = PTR_DAT_0127deec;
      *(undefined **)(puVar16 + -0x1f) = PTR_DAT_0127de50;
      *(undefined **)((int)puVar16 - 0x104) = PTR_DAT_0127de6c;
      *(undefined **)((int)puVar16 - 0x10c) = PTR_DAT_0127de78;
      *(undefined **)((int)puVar16 - 0xfc) = PTR_DAT_0127c314;
      uVar19 = 0;
      while( true ) {
        *(int *)(puVar16 + -0x23) = (int)(uVar19 >> 0x20);
        *(int *)(puVar16 + -8) = (int)uVar19;
        pvVar10 = (void *)*puVar8;
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -8);
        *(undefined4 *)(puVar16 + -6) = uVar15;
        bVar4 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                MoveNext((int)puVar16 - 0x8c,pvVar10);
        puVar3 = PTR_DAT_0127de74;
        if (!bVar4) break;
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -8);
        *(undefined4 *)(puVar16 + -6) = 0x1a;
        System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                  (puVar16 + -0x17,(void *)((int)puVar16 - 0x8c));
        uVar6 = *(undefined4 *)(puVar16 + -0x17);
        *(undefined4 *)((int)puVar16 - 0x74) = *(undefined4 *)((int)puVar16 - 0xb4);
        *(undefined4 *)(puVar16 + -0xf) = uVar6;
        pvVar10 = (void *)**(undefined4 **)(puVar16 + -0x20);
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -8);
        *(undefined4 *)(puVar16 + -6) = 1;
        iVar14 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Key
                           (puVar16 + -0xf,pvVar10);
        *(int *)(puVar16 + -0x1e) = iVar14;
        pvVar10 = (void *)**(undefined4 **)(puVar16 + -0x21);
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -8);
        *(undefined4 *)(puVar16 + -6) = 2;
        pvVar10 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                            (puVar16 + -0xf,pvVar10);
        *(void **)((int)puVar16 - 0x114) = pvVar10;
        iVar14 = *(int *)(*(int *)(puVar16 + -9) + 8);
        if (iVar14 == 0) {
          *(undefined4 *)(puVar16 + -7) = *(undefined4 *)(puVar16 + -8);
          *(undefined4 *)(puVar16 + -6) = 3;
          iVar14 = func_0x00e899f0();
        }
        if (*(int *)(iVar14 + 0xc) == 0) {
          *(undefined4 *)(puVar16 + -7) = *(undefined4 *)(puVar16 + -8);
          *(undefined4 *)(puVar16 + -6) = 4;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -8);
        *(undefined4 *)(puVar16 + -6) = 5;
        func_0x00e97d5c(puVar16 + -0xe,0x14);
        uVar6 = *(undefined4 *)(puVar16 + -0xe);
        pcVar13 = (code *)**(undefined4 **)((int)puVar16 - 0x6c);
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -8);
        *(undefined4 *)(puVar16 + -6) = 6;
        uVar6 = (*pcVar13)(uVar6,*(undefined4 *)(puVar16 + -0x1e));
        *(undefined4 *)(puVar16 + -0x22) = uVar6;
        pvVar10 = *(void **)((int)puVar16 - 0x114);
        if (pvVar10 == (void *)0x0) {
          *(undefined4 *)(puVar16 + -7) = *(undefined4 *)(puVar16 + -8);
          *(undefined4 *)(puVar16 + -6) = 7;
          func_0x00e899f0();
          pvVar10 = extraout_r1;
        }
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -8);
        *(undefined4 *)(puVar16 + -6) = 8;
        System.Collections.Generic.List<short>::GetEnumerator(puVar16 + -0x19,pvVar10);
        uVar6 = *(undefined4 *)((int)puVar16 - 0xc4);
        uVar1 = *(undefined4 *)(puVar16 + -0x18);
        uVar2 = *(undefined4 *)((int)puVar16 - 0xbc);
        *(undefined4 *)((int)puVar16 - 0x9c) = *(undefined4 *)(puVar16 + -0x19);
        *(undefined4 *)(puVar16 + -0x13) = uVar6;
        *(undefined4 *)((int)puVar16 - 0x94) = uVar1;
        *(undefined4 *)(puVar16 + -0x12) = uVar2;
        while( true ) {
          pvVar10 = (void *)**(undefined4 **)(puVar16 + -0x1f);
          *(undefined4 *)(puVar16 + -6) = 0x12;
          bVar4 = System.Collections.Generic.List.Enumerator<short>::MoveNext
                            ((int)puVar16 - 0x9c,pvVar10);
          if (!bVar4) break;
          pvVar10 = (void *)**(undefined4 **)((int)puVar16 - 0x104);
          *(undefined4 *)(puVar16 + -6) = 0x13;
          sVar5 = System.Collections.Generic.List.Enumerator<short>::get_Current
                            ((int)puVar16 - 0x9c,pvVar10);
          if (*(char *)((int)puVar16 - 0x44) == '\0') {
            *(int *)(puVar16 + -0x1e) = (int)sVar5;
            if (*(int *)(puVar16 + -0x22) == 0) {
              *(undefined4 *)(puVar16 + -6) = 0xe;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar16 + -6) = 0xf;
            func_0x00e97d5c(puVar16 + -0xc,0x1f);
            pcVar13 = (code *)**(undefined4 **)((int)puVar16 - 0x5c);
            *(undefined4 *)(puVar16 + -6) = 0x10;
            iVar14 = (*pcVar13)(*(undefined4 *)(puVar16 + -0xc),*(undefined4 *)(puVar16 + -0x1e));
            if (iVar14 == 0) {
              *(undefined4 *)(puVar16 + -6) = 0x11;
              iVar14 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar14 + 0xc) + -1;
          }
          else {
            *(int *)(puVar16 + -0x1e) = (int)sVar5;
            if (*(int *)(puVar16 + -0x22) == 0) {
              *(undefined4 *)(puVar16 + -6) = 10;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar16 + -6) = 0xb;
            func_0x00e97d5c(puVar16 + -0xd,0x1f);
            pcVar13 = (code *)**(undefined4 **)((int)puVar16 - 100);
            *(undefined4 *)(puVar16 + -6) = 0xc;
            iVar14 = (*pcVar13)(*(undefined4 *)(puVar16 + -0xd),*(undefined4 *)(puVar16 + -0x1e));
            if (iVar14 == 0) {
              *(undefined4 *)(puVar16 + -6) = 0xd;
              iVar14 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar14 + 0xc) + 1;
          }
          *(int *)(iVar14 + 0xc) = iVar11;
        }
        *(undefined4 *)(puVar16 + -0x1e) = 0xd7;
        *(undefined4 *)(puVar16 + -0x22) = *(undefined4 *)(puVar16 + -0x23);
        uVar6 = *(undefined4 *)((int)puVar16 - 0x9c);
        uVar1 = *(undefined4 *)(puVar16 + -0x13);
        uVar2 = *(undefined4 *)((int)puVar16 - 0x94);
        uVar15 = *(undefined4 *)(puVar16 + -0x12);
        puVar8 = *(undefined4 **)((int)puVar16 - 0x10c);
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -0x1e);
        *(undefined4 *)(puVar16 + -0x1b) = uVar6;
        *(undefined4 *)((int)puVar16 - 0xd4) = uVar1;
        *(undefined4 *)(puVar16 + -0x1a) = uVar2;
        *(undefined4 *)((int)puVar16 - 0xcc) = uVar15;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar16 + -6) = 0x14;
        iVar14 = func_0x00e91990(uVar6,puVar16 + -0x1b);
        uVar6 = *(undefined4 *)(puVar16 + -0x1e);
        if (iVar14 == 0) {
          *(undefined4 *)(puVar16 + -7) = uVar6;
          *(undefined4 *)(puVar16 + -6) = 0x15;
          func_0x00e899f0();
          uVar6 = extraout_r1_00;
        }
        puVar8 = *(undefined4 **)((int)puVar16 - 0xfc);
        *(undefined4 *)((int)puVar16 - 0x3c) = uVar6;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar16 + -6) = 0x16;
        func_0x00e97d9c(puVar16 + -0xb,0,uVar6);
        uVar6 = *(undefined4 *)(puVar16 + -0xb);
        pcVar13 = (code *)**(undefined4 **)((int)puVar16 - 0x54);
        *(undefined4 *)((int)puVar16 - 0x3c) = *(undefined4 *)(puVar16 + -0x1e);
        *(undefined4 *)(puVar16 + -6) = 0x17;
        (*pcVar13)(uVar6);
        uVar18 = *(uint *)(puVar16 + -0x22);
        uVar19 = (ulonglong)uVar18 << 0x20;
        uVar17 = *(uint *)(puVar16 + -0x1e);
        uVar15 = 0x19;
        puVar8 = *(undefined4 **)((int)puVar16 - 0x11c);
        if ((uVar17 != 0xd7) && (uVar19 = (ulonglong)uVar17, uVar18 != 0)) {
          *(uint *)(puVar16 + -7) = uVar17;
          *(undefined4 *)(puVar16 + -6) = 0x18;
          uVar19 = func_0x0014db34(uVar18);
          puVar8 = extraout_r2;
          uVar15 = extraout_r3;
        }
      }
      uVar17 = *(uint *)(puVar16 + -0x23);
      uVar6 = *(undefined4 *)(puVar16 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar16 - 0x84);
      uVar2 = *(undefined4 *)(puVar16 + -0x10);
      uVar15 = *(undefined4 *)((int)puVar16 - 0x7c);
      unaff_r5 = 0xffffffff;
      *(undefined4 *)((int)puVar16 - 0xec) = *(undefined4 *)((int)puVar16 - 0x8c);
      *(undefined4 *)(puVar16 + -0x1d) = uVar6;
      *(undefined4 *)((int)puVar16 - 0xe4) = uVar1;
      *(undefined4 *)(puVar16 + -0x1c) = uVar2;
      uVar6 = *(undefined4 *)puVar3;
      *(undefined4 *)((int)puVar16 - 0xdc) = uVar15;
      *(undefined4 *)(puVar16 + -6) = 0xffffffff;
      iVar14 = func_0x00e91990(uVar6);
      unaff_r4 = (PrefabDependencys *)0xf4;
      if (iVar14 != 0) {
        uVar6 = **(undefined4 **)((int)puVar16 - 0xfc);
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar16 + -10,0,uVar6);
        pcVar13 = (code *)**(undefined4 **)((int)puVar16 - 0x4c);
        *(undefined4 *)(puVar16 + -6) = 0xffffffff;
        (*pcVar13)(*(undefined4 *)(puVar16 + -10));
        __Unwind_SjLj_Unregister((int)puVar16 - 0x34);
        return;
      }
    }
    *(undefined4 *)(puVar16 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    func_0x0014db34(uVar17);
    *(undefined4 *)(puVar16 + -6) = 0xffffffff;
    unaff_lr = 0x14e869;
    __Unwind_SjLj_Resume();
    pd = *(PrefabDependencys **)(puVar16 + -0x26);
    unaff_r6 = *(undefined4 *)(puVar16 + -0x25);
    register0x00000054 = (BADSPACEBASE *)((int)puVar16 - 0x124);
    __this = (FrAssetBundleConfig *)(extraout_r2_00 << 0x13);
    uVar12 = 0;
  } while( true );
}



// void FrAssetBundleConfig__UpdatRrefCount (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, bool positive, const MethodInfo* method);
// RVA 0x14a2c0

/* WARNING: Removing unreachable block (ram,0x0014e822) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::UpdatRrefCount
               (FrAssetBundleConfig *__this,PrefabDependencys *pd,bool positive,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  PrefabDependency *pPVar9;
  void *pvVar10;
  int iVar11;
  void *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r2;
  code *pcVar12;
  int extraout_r2_00;
  int iVar13;
  undefined4 uVar14;
  undefined4 extraout_r3;
  PrefabDependencys *unaff_r4;
  undefined8 *puVar15;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar16;
  uint uVar17;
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
  ulonglong uVar18;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(PrefabDependencys **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar15 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
    *puVar15 = unaff_d8;
    puVar15[1] = unaff_d9;
    puVar15[2] = unaff_d10;
    puVar15[3] = unaff_d11;
    puVar15[4] = unaff_d12;
    puVar15[5] = unaff_d13;
    puVar15[6] = unaff_d14;
    puVar15[7] = unaff_d15;
    unaff_r5 = 0x141d6d8;
    *(FrAssetBundleConfig **)(puVar15 + -9) = __this;
    puVar3 = PTR____gxx_personality_sj0_0127c070;
    *(bool *)((int)puVar15 - 0x44) = positive;
    uVar16 = (uint)bRam0141d6d8;
    *(undefined **)((int)puVar15 - 0x1c) = puVar3;
    *(undefined **)(puVar15 + -3) = &UNK_01259f4c;
    *(undefined1 **)((int)puVar15 - 0x14) = unaff_r7;
    *(undefined8 **)((int)puVar15 - 0xc) = puVar15 + -0x26;
    *(undefined **)(puVar15 + -2) = &UNK_0014e6d5;
    __Unwind_SjLj_Register((int)puVar15 - 0x34);
    if (uVar16 == 0) {
      uVar16 = 0xffffffff;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x245);
      *(undefined4 *)PTR_DAT_0127de78 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x246);
      *(undefined4 *)PTR_DAT_0127de74 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000162);
      *(undefined4 *)PTR_DAT_0127de14 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000163);
      *(undefined4 *)PTR_DAT_0127de68 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000164);
      *(undefined4 *)PTR_DAT_0127ded4 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000165);
      *(undefined4 *)PTR_DAT_0127dee0 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000166);
      *(undefined4 *)PTR_DAT_0127deec = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000167);
      *(undefined4 *)PTR_DAT_0127de6c = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000168);
      *(undefined4 *)PTR_DAT_0127de50 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000169);
      *(undefined4 *)PTR_DAT_0127de54 = uVar6;
      bRam0141d6d8 = 1;
    }
    pPVar9 = (PrefabDependency *)0x0;
    *(undefined4 *)((int)puVar15 - 0x8c) = 0;
    *(undefined4 *)(puVar15 + -0x11) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)puVar15 - 0x84) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar15 + -0x10) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)puVar15 - 0x74) = 0;
    *(undefined4 *)(puVar15 + -0xf) = 0;
    *(undefined4 *)((int)puVar15 - 0x7c) = 0;
    *(undefined8 *)((int)puVar15 - 0x9c) = 0;
    *(undefined8 *)((int)puVar15 - 0x94) = 0;
    if (pd != (PrefabDependencys *)0x0) {
      pPVar9 = pd->m_prefab;
    }
    if (pd == (PrefabDependencys *)0x0 || pPVar9 == (PrefabDependency *)0x0) {
LAB_0014e846:
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      func_0x00e899f0();
      unaff_r4 = pd;
    }
    else {
      iVar13 = -1;
      if (*(char *)((int)puVar15 - 0x44) != '\0') {
        iVar13 = 1;
      }
      pPVar9->m_refCount = pPVar9->m_refCount + iVar13;
      pvVar10 = pd->m_dependency;
      if (pvVar10 == (void *)0x0) goto LAB_0014e846;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
                (puVar15 + -0x16,pvVar10);
      uVar6 = *(undefined4 *)((int)puVar15 - 0xac);
      uVar1 = *(undefined4 *)(puVar15 + -0x15);
      uVar2 = *(undefined4 *)((int)puVar15 - 0xa4);
      uVar14 = 0x19;
      uVar7 = *(undefined4 *)(puVar15 + -0x14);
      *(undefined4 *)((int)puVar15 - 0x8c) = *(undefined4 *)(puVar15 + -0x16);
      *(undefined4 *)(puVar15 + -0x11) = uVar6;
      *(undefined4 *)((int)puVar15 - 0x84) = uVar1;
      *(undefined4 *)(puVar15 + -0x10) = uVar2;
      *(undefined4 *)((int)puVar15 - 0x7c) = uVar7;
      puVar8 = (undefined4 *)PTR_DAT_0127de54;
      *(undefined **)((int)puVar15 - 0x11c) = PTR_DAT_0127de54;
      *(undefined **)((int)puVar15 - 0xf4) = PTR_DAT_0127de68;
      *(undefined **)(puVar15 + -0x20) = PTR_DAT_0127ded4;
      *(undefined **)(puVar15 + -0x21) = PTR_DAT_0127dee0;
      *(undefined **)(puVar15 + -0x24) = PTR_DAT_0127deec;
      *(undefined **)(puVar15 + -0x1f) = PTR_DAT_0127de50;
      *(undefined **)((int)puVar15 - 0x104) = PTR_DAT_0127de6c;
      *(undefined **)((int)puVar15 - 0x10c) = PTR_DAT_0127de78;
      *(undefined **)((int)puVar15 - 0xfc) = PTR_DAT_0127c314;
      uVar18 = 0;
      while( true ) {
        *(int *)(puVar15 + -0x23) = (int)(uVar18 >> 0x20);
        *(int *)(puVar15 + -8) = (int)uVar18;
        pvVar10 = (void *)*puVar8;
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = uVar14;
        bVar4 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                MoveNext((int)puVar15 - 0x8c,pvVar10);
        puVar3 = PTR_DAT_0127de74;
        if (!bVar4) break;
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 0x1a;
        System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                  (puVar15 + -0x17,(void *)((int)puVar15 - 0x8c));
        uVar6 = *(undefined4 *)(puVar15 + -0x17);
        *(undefined4 *)((int)puVar15 - 0x74) = *(undefined4 *)((int)puVar15 - 0xb4);
        *(undefined4 *)(puVar15 + -0xf) = uVar6;
        pvVar10 = (void *)**(undefined4 **)(puVar15 + -0x20);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 1;
        iVar13 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Key
                           (puVar15 + -0xf,pvVar10);
        *(int *)(puVar15 + -0x1e) = iVar13;
        pvVar10 = (void *)**(undefined4 **)(puVar15 + -0x21);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 2;
        pvVar10 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                            (puVar15 + -0xf,pvVar10);
        *(void **)((int)puVar15 - 0x114) = pvVar10;
        iVar13 = *(int *)(*(int *)(puVar15 + -9) + 8);
        if (iVar13 == 0) {
          *(undefined4 *)(puVar15 + -7) = *(undefined4 *)(puVar15 + -8);
          *(undefined4 *)(puVar15 + -6) = 3;
          iVar13 = func_0x00e899f0();
        }
        if (*(int *)(iVar13 + 0xc) == 0) {
          *(undefined4 *)(puVar15 + -7) = *(undefined4 *)(puVar15 + -8);
          *(undefined4 *)(puVar15 + -6) = 4;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 5;
        func_0x00e97d5c(puVar15 + -0xe,0x14);
        uVar6 = *(undefined4 *)(puVar15 + -0xe);
        pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 0x6c);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 6;
        uVar6 = (*pcVar12)(uVar6,*(undefined4 *)(puVar15 + -0x1e));
        *(undefined4 *)(puVar15 + -0x22) = uVar6;
        pvVar10 = *(void **)((int)puVar15 - 0x114);
        if (pvVar10 == (void *)0x0) {
          *(undefined4 *)(puVar15 + -7) = *(undefined4 *)(puVar15 + -8);
          *(undefined4 *)(puVar15 + -6) = 7;
          func_0x00e899f0();
          pvVar10 = extraout_r1;
        }
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 8;
        System.Collections.Generic.List<short>::GetEnumerator(puVar15 + -0x19,pvVar10);
        uVar6 = *(undefined4 *)((int)puVar15 - 0xc4);
        uVar1 = *(undefined4 *)(puVar15 + -0x18);
        uVar2 = *(undefined4 *)((int)puVar15 - 0xbc);
        *(undefined4 *)((int)puVar15 - 0x9c) = *(undefined4 *)(puVar15 + -0x19);
        *(undefined4 *)(puVar15 + -0x13) = uVar6;
        *(undefined4 *)((int)puVar15 - 0x94) = uVar1;
        *(undefined4 *)(puVar15 + -0x12) = uVar2;
        while( true ) {
          pvVar10 = (void *)**(undefined4 **)(puVar15 + -0x1f);
          *(undefined4 *)(puVar15 + -6) = 0x12;
          bVar4 = System.Collections.Generic.List.Enumerator<short>::MoveNext
                            ((int)puVar15 - 0x9c,pvVar10);
          if (!bVar4) break;
          pvVar10 = (void *)**(undefined4 **)((int)puVar15 - 0x104);
          *(undefined4 *)(puVar15 + -6) = 0x13;
          sVar5 = System.Collections.Generic.List.Enumerator<short>::get_Current
                            ((int)puVar15 - 0x9c,pvVar10);
          if (*(char *)((int)puVar15 - 0x44) == '\0') {
            *(int *)(puVar15 + -0x1e) = (int)sVar5;
            if (*(int *)(puVar15 + -0x22) == 0) {
              *(undefined4 *)(puVar15 + -6) = 0xe;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar15 + -6) = 0xf;
            func_0x00e97d5c(puVar15 + -0xc,0x1f);
            pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 0x5c);
            *(undefined4 *)(puVar15 + -6) = 0x10;
            iVar13 = (*pcVar12)(*(undefined4 *)(puVar15 + -0xc),*(undefined4 *)(puVar15 + -0x1e));
            if (iVar13 == 0) {
              *(undefined4 *)(puVar15 + -6) = 0x11;
              iVar13 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar13 + 0xc) + -1;
          }
          else {
            *(int *)(puVar15 + -0x1e) = (int)sVar5;
            if (*(int *)(puVar15 + -0x22) == 0) {
              *(undefined4 *)(puVar15 + -6) = 10;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar15 + -6) = 0xb;
            func_0x00e97d5c(puVar15 + -0xd,0x1f);
            pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 100);
            *(undefined4 *)(puVar15 + -6) = 0xc;
            iVar13 = (*pcVar12)(*(undefined4 *)(puVar15 + -0xd),*(undefined4 *)(puVar15 + -0x1e));
            if (iVar13 == 0) {
              *(undefined4 *)(puVar15 + -6) = 0xd;
              iVar13 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar13 + 0xc) + 1;
          }
          *(int *)(iVar13 + 0xc) = iVar11;
        }
        *(undefined4 *)(puVar15 + -0x1e) = 0xd7;
        *(undefined4 *)(puVar15 + -0x22) = *(undefined4 *)(puVar15 + -0x23);
        uVar6 = *(undefined4 *)((int)puVar15 - 0x9c);
        uVar1 = *(undefined4 *)(puVar15 + -0x13);
        uVar2 = *(undefined4 *)((int)puVar15 - 0x94);
        uVar14 = *(undefined4 *)(puVar15 + -0x12);
        puVar8 = *(undefined4 **)((int)puVar15 - 0x10c);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -0x1e);
        *(undefined4 *)(puVar15 + -0x1b) = uVar6;
        *(undefined4 *)((int)puVar15 - 0xd4) = uVar1;
        *(undefined4 *)(puVar15 + -0x1a) = uVar2;
        *(undefined4 *)((int)puVar15 - 0xcc) = uVar14;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar15 + -6) = 0x14;
        iVar13 = func_0x00e91990(uVar6,puVar15 + -0x1b);
        uVar6 = *(undefined4 *)(puVar15 + -0x1e);
        if (iVar13 == 0) {
          *(undefined4 *)(puVar15 + -7) = uVar6;
          *(undefined4 *)(puVar15 + -6) = 0x15;
          func_0x00e899f0();
          uVar6 = extraout_r1_00;
        }
        puVar8 = *(undefined4 **)((int)puVar15 - 0xfc);
        *(undefined4 *)((int)puVar15 - 0x3c) = uVar6;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar15 + -6) = 0x16;
        func_0x00e97d9c(puVar15 + -0xb,0,uVar6);
        uVar6 = *(undefined4 *)(puVar15 + -0xb);
        pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 0x54);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -0x1e);
        *(undefined4 *)(puVar15 + -6) = 0x17;
        (*pcVar12)(uVar6);
        uVar17 = *(uint *)(puVar15 + -0x22);
        uVar18 = (ulonglong)uVar17 << 0x20;
        uVar16 = *(uint *)(puVar15 + -0x1e);
        uVar14 = 0x19;
        puVar8 = *(undefined4 **)((int)puVar15 - 0x11c);
        if ((uVar16 != 0xd7) && (uVar18 = (ulonglong)uVar16, uVar17 != 0)) {
          *(uint *)(puVar15 + -7) = uVar16;
          *(undefined4 *)(puVar15 + -6) = 0x18;
          uVar18 = func_0x0014db34(uVar17);
          puVar8 = extraout_r2;
          uVar14 = extraout_r3;
        }
      }
      uVar16 = *(uint *)(puVar15 + -0x23);
      uVar6 = *(undefined4 *)(puVar15 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar15 - 0x84);
      uVar2 = *(undefined4 *)(puVar15 + -0x10);
      uVar14 = *(undefined4 *)((int)puVar15 - 0x7c);
      unaff_r5 = 0xffffffff;
      *(undefined4 *)((int)puVar15 - 0xec) = *(undefined4 *)((int)puVar15 - 0x8c);
      *(undefined4 *)(puVar15 + -0x1d) = uVar6;
      *(undefined4 *)((int)puVar15 - 0xe4) = uVar1;
      *(undefined4 *)(puVar15 + -0x1c) = uVar2;
      uVar6 = *(undefined4 *)puVar3;
      *(undefined4 *)((int)puVar15 - 0xdc) = uVar14;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      iVar13 = func_0x00e91990(uVar6);
      unaff_r4 = (PrefabDependencys *)0xf4;
      if (iVar13 != 0) {
        uVar6 = **(undefined4 **)((int)puVar15 - 0xfc);
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar15 + -10,0,uVar6);
        pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 0x4c);
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        (*pcVar12)(*(undefined4 *)(puVar15 + -10));
        __Unwind_SjLj_Unregister((int)puVar15 - 0x34);
        return;
      }
    }
    *(undefined4 *)(puVar15 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    func_0x0014db34(uVar16);
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    unaff_lr = 0x14e869;
    __Unwind_SjLj_Resume();
    pd = *(PrefabDependencys **)(puVar15 + -0x26);
    unaff_r6 = *(undefined4 *)(puVar15 + -0x25);
    register0x00000054 = (BADSPACEBASE *)((int)puVar15 - 0x124);
    __this = (FrAssetBundleConfig *)(extraout_r2_00 << 0x13);
    positive = false;
  } while( true );
}



// void FrAssetBundleConfig__UnloadAssetBundle (FrAssetBundleConfig_o* __this, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x14a870

/* WARNING: Removing unreachable block (ram,0x0014e822) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::UnloadAssetBundle
               (FrAssetBundleConfig *__this,PrefabDependencys *pd,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  PrefabDependency *pPVar9;
  void *pvVar10;
  int iVar11;
  void *extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *extraout_r2;
  code *pcVar12;
  int extraout_r2_00;
  int iVar13;
  undefined4 uVar14;
  undefined4 extraout_r3;
  undefined8 *puVar15;
  PrefabDependencys *unaff_r4;
  undefined4 unaff_r5;
  uint uVar16;
  uint uVar17;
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
  ulonglong uVar18;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(PrefabDependencys **)((int)register0x00000054 + -0x14) = unaff_r4;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r8;
    puVar15 = (undefined8 *)((uint)((int)register0x00000054 + -0x60) & 0xfffffff0);
    *puVar15 = unaff_d8;
    puVar15[1] = unaff_d9;
    puVar15[2] = unaff_d10;
    puVar15[3] = unaff_d11;
    puVar15[4] = unaff_d12;
    puVar15[5] = unaff_d13;
    puVar15[6] = unaff_d14;
    puVar15[7] = unaff_d15;
    unaff_r5 = 0x141d6d8;
    *(FrAssetBundleConfig **)(puVar15 + -9) = __this;
    puVar3 = PTR____gxx_personality_sj0_0127c070;
    *(undefined1 *)((int)puVar15 - 0x44) = 0;
    uVar16 = (uint)bRam0141d6d8;
    *(undefined **)((int)puVar15 - 0x1c) = puVar3;
    *(undefined **)(puVar15 + -3) = &UNK_01259f4c;
    *(undefined1 **)((int)puVar15 - 0x14) = unaff_r7;
    *(undefined8 **)((int)puVar15 - 0xc) = puVar15 + -0x26;
    *(undefined **)(puVar15 + -2) = &UNK_0014e6d5;
    __Unwind_SjLj_Register((int)puVar15 - 0x34);
    if (uVar16 == 0) {
      uVar16 = 0xffffffff;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x245);
      *(undefined4 *)PTR_DAT_0127de78 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e7f8(0x246);
      *(undefined4 *)PTR_DAT_0127de74 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000162);
      *(undefined4 *)PTR_DAT_0127de14 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000163);
      *(undefined4 *)PTR_DAT_0127de68 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000164);
      *(undefined4 *)PTR_DAT_0127ded4 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000165);
      *(undefined4 *)PTR_DAT_0127dee0 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000166);
      *(undefined4 *)PTR_DAT_0127deec = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000167);
      *(undefined4 *)PTR_DAT_0127de6c = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000168);
      *(undefined4 *)PTR_DAT_0127de50 = uVar6;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      uVar6 = func_0x00e8e864(0x80000169);
      *(undefined4 *)PTR_DAT_0127de54 = uVar6;
      bRam0141d6d8 = 1;
    }
    pPVar9 = (PrefabDependency *)0x0;
    *(undefined4 *)((int)puVar15 - 0x8c) = 0;
    *(undefined4 *)(puVar15 + -0x11) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)((int)puVar15 - 0x84) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(puVar15 + -0x10) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)puVar15 - 0x74) = 0;
    *(undefined4 *)(puVar15 + -0xf) = 0;
    *(undefined4 *)((int)puVar15 - 0x7c) = 0;
    *(undefined8 *)((int)puVar15 - 0x9c) = 0;
    *(undefined8 *)((int)puVar15 - 0x94) = 0;
    if (pd != (PrefabDependencys *)0x0) {
      pPVar9 = pd->m_prefab;
    }
    if (pd == (PrefabDependencys *)0x0 || pPVar9 == (PrefabDependency *)0x0) {
LAB_0014e846:
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      func_0x00e899f0();
      unaff_r4 = pd;
    }
    else {
      iVar13 = -1;
      if (*(char *)((int)puVar15 - 0x44) != '\0') {
        iVar13 = 1;
      }
      pPVar9->m_refCount = pPVar9->m_refCount + iVar13;
      pvVar10 = pd->m_dependency;
      if (pvVar10 == (void *)0x0) goto LAB_0014e846;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
                (puVar15 + -0x16,pvVar10);
      uVar6 = *(undefined4 *)((int)puVar15 - 0xac);
      uVar1 = *(undefined4 *)(puVar15 + -0x15);
      uVar2 = *(undefined4 *)((int)puVar15 - 0xa4);
      uVar14 = 0x19;
      uVar7 = *(undefined4 *)(puVar15 + -0x14);
      *(undefined4 *)((int)puVar15 - 0x8c) = *(undefined4 *)(puVar15 + -0x16);
      *(undefined4 *)(puVar15 + -0x11) = uVar6;
      *(undefined4 *)((int)puVar15 - 0x84) = uVar1;
      *(undefined4 *)(puVar15 + -0x10) = uVar2;
      *(undefined4 *)((int)puVar15 - 0x7c) = uVar7;
      puVar8 = (undefined4 *)PTR_DAT_0127de54;
      *(undefined **)((int)puVar15 - 0x11c) = PTR_DAT_0127de54;
      *(undefined **)((int)puVar15 - 0xf4) = PTR_DAT_0127de68;
      *(undefined **)(puVar15 + -0x20) = PTR_DAT_0127ded4;
      *(undefined **)(puVar15 + -0x21) = PTR_DAT_0127dee0;
      *(undefined **)(puVar15 + -0x24) = PTR_DAT_0127deec;
      *(undefined **)(puVar15 + -0x1f) = PTR_DAT_0127de50;
      *(undefined **)((int)puVar15 - 0x104) = PTR_DAT_0127de6c;
      *(undefined **)((int)puVar15 - 0x10c) = PTR_DAT_0127de78;
      *(undefined **)((int)puVar15 - 0xfc) = PTR_DAT_0127c314;
      uVar18 = 0;
      while( true ) {
        *(int *)(puVar15 + -0x23) = (int)(uVar18 >> 0x20);
        *(int *)(puVar15 + -8) = (int)uVar18;
        pvVar10 = (void *)*puVar8;
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = uVar14;
        bVar4 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                MoveNext((int)puVar15 - 0x8c,pvVar10);
        puVar3 = PTR_DAT_0127de74;
        if (!bVar4) break;
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 0x1a;
        System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                  (puVar15 + -0x17,(void *)((int)puVar15 - 0x8c));
        uVar6 = *(undefined4 *)(puVar15 + -0x17);
        *(undefined4 *)((int)puVar15 - 0x74) = *(undefined4 *)((int)puVar15 - 0xb4);
        *(undefined4 *)(puVar15 + -0xf) = uVar6;
        pvVar10 = (void *)**(undefined4 **)(puVar15 + -0x20);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 1;
        iVar13 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Key
                           (puVar15 + -0xf,pvVar10);
        *(int *)(puVar15 + -0x1e) = iVar13;
        pvVar10 = (void *)**(undefined4 **)(puVar15 + -0x21);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 2;
        pvVar10 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                            (puVar15 + -0xf,pvVar10);
        *(void **)((int)puVar15 - 0x114) = pvVar10;
        iVar13 = *(int *)(*(int *)(puVar15 + -9) + 8);
        if (iVar13 == 0) {
          *(undefined4 *)(puVar15 + -7) = *(undefined4 *)(puVar15 + -8);
          *(undefined4 *)(puVar15 + -6) = 3;
          iVar13 = func_0x00e899f0();
        }
        if (*(int *)(iVar13 + 0xc) == 0) {
          *(undefined4 *)(puVar15 + -7) = *(undefined4 *)(puVar15 + -8);
          *(undefined4 *)(puVar15 + -6) = 4;
          func_0x00e899f0();
        }
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 5;
        func_0x00e97d5c(puVar15 + -0xe,0x14);
        uVar6 = *(undefined4 *)(puVar15 + -0xe);
        pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 0x6c);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 6;
        uVar6 = (*pcVar12)(uVar6,*(undefined4 *)(puVar15 + -0x1e));
        *(undefined4 *)(puVar15 + -0x22) = uVar6;
        pvVar10 = *(void **)((int)puVar15 - 0x114);
        if (pvVar10 == (void *)0x0) {
          *(undefined4 *)(puVar15 + -7) = *(undefined4 *)(puVar15 + -8);
          *(undefined4 *)(puVar15 + -6) = 7;
          func_0x00e899f0();
          pvVar10 = extraout_r1;
        }
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -8);
        *(undefined4 *)(puVar15 + -6) = 8;
        System.Collections.Generic.List<short>::GetEnumerator(puVar15 + -0x19,pvVar10);
        uVar6 = *(undefined4 *)((int)puVar15 - 0xc4);
        uVar1 = *(undefined4 *)(puVar15 + -0x18);
        uVar2 = *(undefined4 *)((int)puVar15 - 0xbc);
        *(undefined4 *)((int)puVar15 - 0x9c) = *(undefined4 *)(puVar15 + -0x19);
        *(undefined4 *)(puVar15 + -0x13) = uVar6;
        *(undefined4 *)((int)puVar15 - 0x94) = uVar1;
        *(undefined4 *)(puVar15 + -0x12) = uVar2;
        while( true ) {
          pvVar10 = (void *)**(undefined4 **)(puVar15 + -0x1f);
          *(undefined4 *)(puVar15 + -6) = 0x12;
          bVar4 = System.Collections.Generic.List.Enumerator<short>::MoveNext
                            ((int)puVar15 - 0x9c,pvVar10);
          if (!bVar4) break;
          pvVar10 = (void *)**(undefined4 **)((int)puVar15 - 0x104);
          *(undefined4 *)(puVar15 + -6) = 0x13;
          sVar5 = System.Collections.Generic.List.Enumerator<short>::get_Current
                            ((int)puVar15 - 0x9c,pvVar10);
          if (*(char *)((int)puVar15 - 0x44) == '\0') {
            *(int *)(puVar15 + -0x1e) = (int)sVar5;
            if (*(int *)(puVar15 + -0x22) == 0) {
              *(undefined4 *)(puVar15 + -6) = 0xe;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar15 + -6) = 0xf;
            func_0x00e97d5c(puVar15 + -0xc,0x1f);
            pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 0x5c);
            *(undefined4 *)(puVar15 + -6) = 0x10;
            iVar13 = (*pcVar12)(*(undefined4 *)(puVar15 + -0xc),*(undefined4 *)(puVar15 + -0x1e));
            if (iVar13 == 0) {
              *(undefined4 *)(puVar15 + -6) = 0x11;
              iVar13 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar13 + 0xc) + -1;
          }
          else {
            *(int *)(puVar15 + -0x1e) = (int)sVar5;
            if (*(int *)(puVar15 + -0x22) == 0) {
              *(undefined4 *)(puVar15 + -6) = 10;
              func_0x00e899f0();
            }
            *(undefined4 *)(puVar15 + -6) = 0xb;
            func_0x00e97d5c(puVar15 + -0xd,0x1f);
            pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 100);
            *(undefined4 *)(puVar15 + -6) = 0xc;
            iVar13 = (*pcVar12)(*(undefined4 *)(puVar15 + -0xd),*(undefined4 *)(puVar15 + -0x1e));
            if (iVar13 == 0) {
              *(undefined4 *)(puVar15 + -6) = 0xd;
              iVar13 = func_0x00e899f0();
            }
            iVar11 = *(int *)(iVar13 + 0xc) + 1;
          }
          *(int *)(iVar13 + 0xc) = iVar11;
        }
        *(undefined4 *)(puVar15 + -0x1e) = 0xd7;
        *(undefined4 *)(puVar15 + -0x22) = *(undefined4 *)(puVar15 + -0x23);
        uVar6 = *(undefined4 *)((int)puVar15 - 0x9c);
        uVar1 = *(undefined4 *)(puVar15 + -0x13);
        uVar2 = *(undefined4 *)((int)puVar15 - 0x94);
        uVar14 = *(undefined4 *)(puVar15 + -0x12);
        puVar8 = *(undefined4 **)((int)puVar15 - 0x10c);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -0x1e);
        *(undefined4 *)(puVar15 + -0x1b) = uVar6;
        *(undefined4 *)((int)puVar15 - 0xd4) = uVar1;
        *(undefined4 *)(puVar15 + -0x1a) = uVar2;
        *(undefined4 *)((int)puVar15 - 0xcc) = uVar14;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar15 + -6) = 0x14;
        iVar13 = func_0x00e91990(uVar6,puVar15 + -0x1b);
        uVar6 = *(undefined4 *)(puVar15 + -0x1e);
        if (iVar13 == 0) {
          *(undefined4 *)(puVar15 + -7) = uVar6;
          *(undefined4 *)(puVar15 + -6) = 0x15;
          func_0x00e899f0();
          uVar6 = extraout_r1_00;
        }
        puVar8 = *(undefined4 **)((int)puVar15 - 0xfc);
        *(undefined4 *)((int)puVar15 - 0x3c) = uVar6;
        uVar6 = *puVar8;
        *(undefined4 *)(puVar15 + -6) = 0x16;
        func_0x00e97d9c(puVar15 + -0xb,0,uVar6);
        uVar6 = *(undefined4 *)(puVar15 + -0xb);
        pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 0x54);
        *(undefined4 *)((int)puVar15 - 0x3c) = *(undefined4 *)(puVar15 + -0x1e);
        *(undefined4 *)(puVar15 + -6) = 0x17;
        (*pcVar12)(uVar6);
        uVar17 = *(uint *)(puVar15 + -0x22);
        uVar18 = (ulonglong)uVar17 << 0x20;
        uVar16 = *(uint *)(puVar15 + -0x1e);
        uVar14 = 0x19;
        puVar8 = *(undefined4 **)((int)puVar15 - 0x11c);
        if ((uVar16 != 0xd7) && (uVar18 = (ulonglong)uVar16, uVar17 != 0)) {
          *(uint *)(puVar15 + -7) = uVar16;
          *(undefined4 *)(puVar15 + -6) = 0x18;
          uVar18 = func_0x0014db34(uVar17);
          puVar8 = extraout_r2;
          uVar14 = extraout_r3;
        }
      }
      uVar16 = *(uint *)(puVar15 + -0x23);
      uVar6 = *(undefined4 *)(puVar15 + -0x11);
      uVar1 = *(undefined4 *)((int)puVar15 - 0x84);
      uVar2 = *(undefined4 *)(puVar15 + -0x10);
      uVar14 = *(undefined4 *)((int)puVar15 - 0x7c);
      unaff_r5 = 0xffffffff;
      *(undefined4 *)((int)puVar15 - 0xec) = *(undefined4 *)((int)puVar15 - 0x8c);
      *(undefined4 *)(puVar15 + -0x1d) = uVar6;
      *(undefined4 *)((int)puVar15 - 0xe4) = uVar1;
      *(undefined4 *)(puVar15 + -0x1c) = uVar2;
      uVar6 = *(undefined4 *)puVar3;
      *(undefined4 *)((int)puVar15 - 0xdc) = uVar14;
      *(undefined4 *)(puVar15 + -6) = 0xffffffff;
      iVar13 = func_0x00e91990(uVar6);
      unaff_r4 = (PrefabDependencys *)0xf4;
      if (iVar13 != 0) {
        uVar6 = **(undefined4 **)((int)puVar15 - 0xfc);
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        func_0x00e97d9c(puVar15 + -10,0,uVar6);
        pcVar12 = (code *)**(undefined4 **)((int)puVar15 - 0x4c);
        *(undefined4 *)(puVar15 + -6) = 0xffffffff;
        (*pcVar12)(*(undefined4 *)(puVar15 + -10));
        __Unwind_SjLj_Unregister((int)puVar15 - 0x34);
        return;
      }
    }
    *(undefined4 *)(puVar15 + -6) = unaff_r5;
    func_0x00e899f0();
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    func_0x0014db34(uVar16);
    *(undefined4 *)(puVar15 + -6) = 0xffffffff;
    unaff_lr = 0x14e869;
    __Unwind_SjLj_Resume();
    pd = *(PrefabDependencys **)(puVar15 + -0x26);
    unaff_r6 = *(undefined4 *)(puVar15 + -0x25);
    register0x00000054 = (BADSPACEBASE *)((int)puVar15 - 0x124);
    __this = (FrAssetBundleConfig *)(extraout_r2_00 << 0x13);
  } while( true );
}



// void FrAssetBundleConfig__ClearRrefCount (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x14a878

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0014ebaa) */
/* WARNING: Removing unreachable block (ram,0x0014eecc) */
/* WARNING: Removing unreachable block (ram,0x0014eeac) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::ClearRrefCount(FrAssetBundleConfig *__this,void *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  GlobalDependency *pGVar5;
  Mono_Xml_DTDNode *pMVar6;
  Mono_Xml_DTDObjectModel *pMVar7;
  int iVar8;
  void *method_00;
  UnityEngine_GUILayoutEntry *pUVar9;
  undefined4 *puVar10;
  int extraout_r1;
  void *extraout_r1_00;
  undefined4 extraout_r2;
  int iVar11;
  int extraout_r3;
  longlong lVar12;
  undefined1 auStack_1c0 [24];
  undefined *puStack_1a8;
  undefined *puStack_1a4;
  undefined *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined *puStack_190;
  int iStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined *puStack_180;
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
  FrAssetBundleConfig *pFStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d6d4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259f8c;
  puStack_70 = &UNK_0014ec31;
  pFStack_a8 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar4;
    cRam0141d6d4 = '\x01';
  }
  uStack_fc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_e4 = (ulonglong)uStack_fc << 0x20;
  uStack_dc = CONCAT44(uStack_f4,uStack_f8);
  puVar10 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  pGVar5 = pFStack_a8->m_globalDependency;
  if (pGVar5 != (GlobalDependency *)0x0) {
    puVar10 = pGVar5->m_dependency;
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (pGVar5 != (GlobalDependency *)0x0 && puVar10 != (undefined4 *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_114,puVar10);
    uStack_90 = 0xd;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    uStack_cc = uStack_10c;
    uStack_c8 = uStack_108;
    uStack_c4 = uStack_104;
    puStack_1a8 = PTR_DAT_0127de48;
    puStack_190 = PTR_DAT_0127de5c;
    puStack_198 = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1a4 = PTR_DAT_0127dee8;
    puStack_170 = (undefined4 *)PTR_DAT_0127de44;
    puStack_17c = (undefined4 *)PTR_DAT_0127de60;
    puStack_194 = (undefined4 *)PTR_DAT_0127de80;
    puStack_184 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1a0 = PTR_DAT_0127de10;
    puStack_178 = (undefined4 *)PTR_DAT_0127de4c;
    puStack_180 = PTR_DAT_0127de64;
    puStack_188 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_19c = (undefined4 *)PTR_DAT_0127de84;
    iVar11 = 0;
    lVar12 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (iStack_a4 = (int)lVar12, iStack_18c = iVar11, iStack_9c = iStack_a4,
          bVar3 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStack_d4,(void *)*(undefined4 *)((ulonglong)lVar12 >> 0x20)),
          puVar10 = puStack_194, bVar3) {
      iStack_9c = iStack_a4;
      uStack_90 = 0xe;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_11c,&uStack_d4);
      uStack_bc = uStack_118;
      uStack_c0 = uStack_11c;
      iStack_9c = iStack_a4;
      uStack_90 = 1;
      method_00 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                            (&uStack_c0,(void *)*puStack_198);
      if (method_00 == (void *)0x0) {
        iStack_98 = iStack_a4;
        uStack_90 = 2;
        func_0x00e899f0();
        method_00 = extraout_r1_00;
      }
      iStack_9c = iStack_a4;
      uStack_90 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_12c,method_00);
      uStack_e4 = lStack_12c;
      uStack_dc = uStack_124;
      while( true ) {
        uStack_90 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,(void *)*puStack_170);
        if (!bVar3) break;
        uStack_90 = 6;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_e4,(void *)*puStack_17c);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_90 = 4;
          pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
        }
        pUVar9->maxWidth = 0.0;
      }
      iStack_174 = 0x5c;
      iStack_9c = 0x5c;
      uStack_13c = (undefined4)uStack_e4;
      uStack_138 = uStack_e4._4_4_;
      uStack_134 = (undefined4)uStack_dc;
      uStack_130 = uStack_dc._4_4_;
      uStack_90 = 8;
      iVar8 = func_0x00e91990(*puStack_19c);
      iVar11 = iStack_174;
      if (iVar8 == 0) {
        iStack_98 = iStack_174;
        uStack_90 = 9;
        func_0x00e899f0();
        iVar11 = extraout_r1;
      }
      uStack_90 = 10;
      iStack_9c = iVar11;
      func_0x00e97d9c(&uStack_b8,0,*puStack_184);
      iStack_9c = iStack_174;
      uStack_90 = 0xb;
      (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 0xd;
      iVar11 = iStack_18c;
      lVar12 = ZEXT48(puStack_1a8) << 0x20;
      if ((iStack_174 != 0x5c) &&
         (iVar11 = 0, lVar12 = CONCAT44(puStack_1a8,iStack_174), iStack_18c != 0)) {
        iStack_98 = iStack_174;
        uStack_90 = 0xc;
        lVar12 = func_0x0014db34(iStack_18c);
        uStack_90 = extraout_r2;
        iVar11 = extraout_r3;
      }
    }
    uStack_150 = uStack_d4;
    uStack_14c = uStack_d0;
    uStack_148 = uStack_cc;
    uStack_144 = uStack_c8;
    uStack_140 = uStack_c4;
    uStack_90 = 0xffffffff;
    iVar11 = func_0x00e91990(*puStack_194,&uStack_150);
    if (iVar11 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*puStack_184);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0;
      puStack_194 = puVar10;
      if (pFStack_a8->m_prefabDependencys != (void *)0x0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_100,pFStack_a8->m_prefabDependencys);
        while( true ) {
          uStack_90 = 0x12;
          bVar3 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_100,(void *)*puStack_178);
          iVar11 = iStack_18c;
          if (!bVar3) break;
          uStack_90 = 0x13;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_158,&uStack_100);
          uStack_e8 = uStack_154;
          uStack_ec = uStack_158;
          uStack_90 = 0xf;
          pMVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                             (&uStack_ec,(void *)*puStack_188);
          if (pMVar6 == (Mono_Xml_DTDNode *)0x0) {
            uStack_90 = 0x10;
            pMVar6 = (Mono_Xml_DTDNode *)func_0x00e899f0();
          }
          pMVar7 = pMVar6->root;
          if (pMVar7 == (Mono_Xml_DTDObjectModel *)0x0) {
            uStack_90 = 0x11;
            pMVar7 = (Mono_Xml_DTDObjectModel *)func_0x00e899f0();
          }
          pMVar7->rootAutomata = (Mono_Xml_DTDElementAutomata *)0x0;
        }
        uStack_16c = uStack_100;
        uStack_168 = uStack_fc;
        uStack_164 = uStack_f8;
        uStack_160 = uStack_f4;
        uStack_15c = uStack_f0;
        uStack_90 = 0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar8 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e899f0();
          uStack_90 = 0xffffffff;
          func_0x0014db34(iVar11);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::LoadRes(FrAssetBundleConfig *__this,void *method)

{
  __this->m_loading = true;
  return;
}



// void FrAssetBundleConfig__UnloadRes (FrAssetBundleConfig_o* __this, const MethodInfo* method);
// RVA 0x14af04

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleConfig::UnloadRes(FrAssetBundleConfig *__this,void *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  GlobalDependency *pGVar5;
  Mono_Xml_DTDNode *pMVar6;
  int iVar7;
  void *pvVar8;
  Mono_Xml_DTDObjectModel *pMVar9;
  UnityEngine_AssetBundle *pUVar10;
  int iVar11;
  undefined4 *puVar12;
  Mono_Xml_DTDObjectModel *extraout_r1;
  Mono_Xml_DTDObjectModel *extraout_r1_00;
  void *extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  longlong lVar13;
  undefined1 auStack_1d0 [20];
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  undefined *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  undefined *puStack_1a4;
  undefined4 *puStack_1a0;
  int iStack_19c;
  undefined *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  Mono_Xml_DTDObjectModel *pMStack_184;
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
  FrAssetBundleConfig *pFStack_a8;
  Mono_Xml_DTDObjectModel *pMStack_a4;
  undefined4 uStack_a0;
  Mono_Xml_DTDObjectModel *pMStack_9c;
  Mono_Xml_DTDObjectModel *pMStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d6dc;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259fc0;
  puStack_70 = &UNK_0014f325;
  pFStack_a8 = __this;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar4;
    cRam0141d6dc = '\x01';
  }
  uStack_fc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_e4 = (ulonglong)uStack_fc << 0x20;
  uStack_dc = CONCAT44(uStack_f4,uStack_f8);
  puVar12 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  pGVar5 = pFStack_a8->m_globalDependency;
  if (pGVar5 != (GlobalDependency *)0x0) {
    puVar12 = pGVar5->m_dependency;
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (pGVar5 != (GlobalDependency *)0x0 && puVar12 != (undefined4 *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_114,puVar12);
    uStack_90 = 0x11;
    uStack_d4 = uStack_114;
    uStack_d0 = uStack_110;
    uStack_cc = uStack_10c;
    uStack_c8 = uStack_108;
    uStack_c4 = uStack_104;
    puStack_1bc = PTR_DAT_0127de48;
    puStack_1a4 = PTR_DAT_0127de5c;
    puStack_1ac = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1b8 = PTR_DAT_0127dee8;
    puStack_188 = (undefined4 *)PTR_DAT_0127de44;
    puStack_190 = (undefined4 *)PTR_DAT_0127de60;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127de80;
    puStack_194 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1b4 = PTR_DAT_0127de10;
    puStack_18c = (undefined4 *)PTR_DAT_0127de4c;
    puStack_198 = PTR_DAT_0127de64;
    puStack_1a0 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_1b0 = (undefined4 *)PTR_DAT_0127de84;
    iVar7 = 0;
    lVar13 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (pMStack_a4 = (Mono_Xml_DTDObjectModel *)lVar13, iStack_19c = iVar7,
          pMStack_9c = pMStack_a4,
          bVar3 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStack_d4,(void *)*(undefined4 *)((ulonglong)lVar13 >> 0x20)),
          iVar7 = iStack_19c, puVar12 = puStack_1a8, bVar3) {
      pMStack_9c = pMStack_a4;
      uStack_90 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_11c,&uStack_d4);
      uStack_bc = uStack_118;
      uStack_c0 = uStack_11c;
      pMStack_9c = pMStack_a4;
      uStack_90 = 1;
      pvVar8 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                         (&uStack_c0,(void *)*puStack_1ac);
      if (pvVar8 == (void *)0x0) {
        pMStack_98 = pMStack_a4;
        uStack_90 = 2;
        func_0x00e899f0();
        pvVar8 = extraout_r1_01;
      }
      pMStack_9c = pMStack_a4;
      uStack_90 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_12c,pvVar8);
      uStack_e4 = lStack_12c;
      uStack_dc = uStack_124;
      while( true ) {
        uStack_90 = 10;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,(void *)*puStack_188);
        if (!bVar3) break;
        uStack_90 = 0xb;
        pMVar9 = (Mono_Xml_DTDObjectModel *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_e4,(void *)*puStack_190);
        if (pMVar9 == (Mono_Xml_DTDObjectModel *)0x0) {
          uStack_90 = 4;
          pMVar9 = (Mono_Xml_DTDObjectModel *)func_0x00e899f0();
        }
        if ((int)pMVar9->rootAutomata < 1) {
          uStack_90 = 6;
          pMStack_184 = pMVar9;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pMVar9->emptyAutomata,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            uStack_90 = 7;
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMStack_184->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              pUVar10 = (UnityEngine_AssetBundle *)pMStack_184->emptyAutomata;
              if (pUVar10 == (UnityEngine_AssetBundle *)0x0) {
                uStack_90 = 8;
                pUVar10 = (UnityEngine_AssetBundle *)func_0x00e899f0();
              }
              uStack_90 = 9;
              UnityEngine.AssetBundle::Unload(pUVar10,true,(void *)0x0);
              pMStack_184->emptyAutomata = (Mono_Xml_DTDEmptyAutomata *)0x0;
              *(undefined1 *)&pMStack_184->anyAutomata = 0;
            }
          }
        }
      }
      pMStack_184 = (Mono_Xml_DTDObjectModel *)0xa1;
      pMStack_9c = (Mono_Xml_DTDObjectModel *)0xa1;
      uStack_13c = (undefined4)uStack_e4;
      uStack_138 = uStack_e4._4_4_;
      uStack_134 = (undefined4)uStack_dc;
      uStack_130 = uStack_dc._4_4_;
      uStack_90 = 0xc;
      iVar7 = func_0x00e91990(*puStack_1b0);
      pMVar9 = pMStack_184;
      if (iVar7 == 0) {
        pMStack_98 = pMStack_184;
        uStack_90 = 0xd;
        func_0x00e899f0();
        pMVar9 = extraout_r1_00;
      }
      uStack_90 = 0xe;
      pMStack_9c = pMVar9;
      func_0x00e97d9c(&uStack_b8,0,*puStack_194);
      pMStack_9c = pMStack_184;
      uStack_90 = 0xf;
      (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 0x11;
      iVar7 = iStack_19c;
      lVar13 = ZEXT48(puStack_1bc) << 0x20;
      if ((pMStack_184 != (Mono_Xml_DTDObjectModel *)0xa1) &&
         (iVar7 = 0, lVar13 = CONCAT44(puStack_1bc,pMStack_184), iStack_19c != 0)) {
        pMStack_98 = pMStack_184;
        uStack_90 = 0x10;
        lVar13 = func_0x0014db34(iStack_19c);
        uStack_90 = extraout_r2;
        iVar7 = extraout_r3;
      }
    }
    uStack_150 = CONCAT44(uStack_d0,uStack_d4);
    uStack_148 = CONCAT44(uStack_c8,uStack_cc);
    uStack_140 = uStack_c4;
    uStack_90 = 0xffffffff;
    iVar11 = func_0x00e91990(*puStack_1a8,&uStack_150);
    if (iVar11 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*puStack_194);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0;
      puStack_1a8 = puVar12;
      iStack_19c = iVar7;
      if (pFStack_a8->m_prefabDependencys != (void *)0x0) {
        uStack_90 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_164,pFStack_a8->m_prefabDependencys);
        uStack_100 = uStack_164;
        uStack_fc = uStack_160;
        uStack_f8 = uStack_15c;
        uStack_f4 = uStack_158;
        uStack_f0 = uStack_154;
        while( true ) {
          uStack_90 = 0x1a;
          bVar3 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_100,(void *)*puStack_18c);
          iVar7 = iStack_19c;
          if (!bVar3) break;
          uStack_90 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_16c,&uStack_100);
          uStack_e8 = uStack_168;
          uStack_ec = uStack_16c;
          uStack_90 = 0x13;
          pMVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                             (&uStack_ec,(void *)*puStack_1a0);
          if (pMVar6 == (Mono_Xml_DTDNode *)0x0) {
            uStack_90 = 0x14;
            pMVar6 = (Mono_Xml_DTDNode *)func_0x00e899f0();
          }
          pMVar9 = pMVar6->root;
          if (pMVar9 == (Mono_Xml_DTDObjectModel *)0x0) {
            uStack_90 = 0x15;
            func_0x00e899f0();
            pMVar9 = extraout_r1;
          }
          if ((int)pMVar9->rootAutomata < 1) {
            uStack_90 = 0x16;
            pMStack_184 = pMVar9;
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMVar9->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              uStack_90 = 0x17;
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pMStack_184->emptyAutomata,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar3) {
                pUVar10 = (UnityEngine_AssetBundle *)pMStack_184->emptyAutomata;
                if (pUVar10 == (UnityEngine_AssetBundle *)0x0) {
                  uStack_90 = 0x18;
                  pUVar10 = (UnityEngine_AssetBundle *)func_0x00e899f0();
                }
                uStack_90 = 0x19;
                UnityEngine.AssetBundle::Unload(pUVar10,true,(void *)0x0);
                pMStack_184->emptyAutomata = (Mono_Xml_DTDEmptyAutomata *)0x0;
                *(undefined1 *)&pMStack_184->anyAutomata = 0;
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
        iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar11 != 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*puStack_194);
          uStack_90 = 0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        uStack_90 = 0xffffffff;
        func_0x00e899f0();
        uStack_90 = 0xffffffff;
        func_0x0014db34(iVar7);
        if (cRam0141d6e0 == '\0') {
          uVar4 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar4;
          uVar4 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar4;
          cRam0141d6e0 = '\x01';
        }
        pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (pvVar8,*(void **)PTR_DAT_0127de28);
        *(void **)(extraout_r2_00 * 0x8000 + 8) = pvVar8;
        return;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



