// FrAssetBundleConfig - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
