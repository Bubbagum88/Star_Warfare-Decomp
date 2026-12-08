// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// FrAssetBundleManager_o* FrAssetBundleManager__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x149f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrAssetBundleManager * FrAssetBundleManager::GetInstance(void *__this,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (cRam0141d6e8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x238);
    *(int *)PTR_DAT_0127de94 = iVar2;
    cRam0141d6e8 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  if (**(int **)(iVar2 + 0x50) == 0) {
    uVar3 = func_0x00e919f4();
    _ctor((FrAssetBundleManager *)uVar3,(void *)((ulonglong)uVar3 >> 0x20));
    puVar1 = PTR_DAT_0127de94;
    iVar2 = *(int *)PTR_DAT_0127de94;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)puVar1;
    }
    **(undefined4 **)(iVar2 + 0x50) = (FrAssetBundleManager *)uVar3;
    iVar2 = *(int *)puVar1;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar2 = *(int *)PTR_DAT_0127de94;
  }
  return (FrAssetBundleManager *)**(undefined4 **)(iVar2 + 0x50);
}



// void FrAssetBundleManager__UnloadAssetBundle (FrAssetBundleManager_o* __this, PrefabDependencys_o* pd, bool immediately, const MethodInfo* method);
// RVA 0x149fcc

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::UnloadAssetBundle
               (FrAssetBundleManager *__this,PrefabDependencys *pd,bool immediately,void *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  GlobalDependency *pGVar6;
  Mono_Xml_DTDNode *pMVar7;
  int iVar8;
  void *pvVar9;
  Mono_Xml_DTDObjectModel *pMVar10;
  UnityEngine_AssetBundle *pUVar11;
  int iVar12;
  PrefabDependency *pPVar13;
  undefined4 *puVar14;
  Mono_Xml_DTDObjectModel *extraout_r1;
  Mono_Xml_DTDObjectModel *extraout_r1_00;
  void *extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *method_00;
  int extraout_r3;
  longlong lVar15;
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
  
  pPVar13 = (PrefabDependency *)0x0;
  if (pd != (PrefabDependencys *)0x0) {
    pPVar13 = pd->m_prefab;
  }
  if ((pd == (PrefabDependencys *)0x0 || pPVar13 == (PrefabDependency *)0x0) ||
     (pFStack_a8 = GetConfig(__this,pPVar13->m_name,(void *)(uint)immediately),
     pFStack_a8 == (FrAssetBundleConfig *)0x0)) {
    uVar5 = func_0x00e899f0();
    if (cRam0141d6c0 == '\x01') {
      uVar4 = *(undefined4 *)PTR_DAT_0127df8c;
    }
    else {
      uVar4 = func_0x00e8e7f8(0x239);
      *(undefined4 *)PTR_DAT_0127df8c = uVar4;
      cRam0141d6c0 = '\x01';
    }
    pvVar9 = (void *)func_0x00e919f4(uVar4);
    System.Object::_ctor(pvVar9,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      *(undefined4 *)((int)pvVar9 + 0x10) = uVar5;
      return;
    }
    iVar8 = func_0x00e899f0();
    if (cRam0141d6c4 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127c380;
    }
    else {
      iVar12 = func_0x00e8e7f8(1);
      cRam0141d6c4 = '\x01';
      *(int *)PTR_DAT_0127c380 = iVar12;
    }
    if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar12 = *(int *)PTR_DAT_0127c380;
    }
    *(undefined4 *)(iVar8 + 8) = **(undefined4 **)(iVar12 + 0x50);
    return;
  }
  FrAssetBundleConfig::UpdatRrefCount(pFStack_a8,pd,false,method_00);
  cVar2 = cRam0141d6dc;
  if ((void *)(uint)immediately != (void *)0x1) {
    return;
  }
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_1d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259fc0;
  puStack_70 = &UNK_0014f325;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar5;
    cRam0141d6dc = '\x01';
  }
  uStack_fc = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_bc = 0;
  uStack_e4 = (ulonglong)uStack_fc << 0x20;
  uStack_dc = CONCAT44(uStack_f4,uStack_f8);
  puVar14 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  pGVar6 = pFStack_a8->m_globalDependency;
  if (pGVar6 != (GlobalDependency *)0x0) {
    puVar14 = pGVar6->m_dependency;
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (pGVar6 != (GlobalDependency *)0x0 && puVar14 != (undefined4 *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_114,puVar14);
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
    iVar8 = 0;
    lVar15 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while( true ) {
      pMStack_a4 = (Mono_Xml_DTDObjectModel *)lVar15;
      iStack_19c = iVar8;
      pMStack_9c = pMStack_a4;
      bVar3 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
              MoveNext(&uStack_d4,(void *)*(undefined4 *)((ulonglong)lVar15 >> 0x20));
      iVar8 = iStack_19c;
      puVar14 = puStack_1a8;
      if (!bVar3) break;
      pMStack_9c = pMStack_a4;
      uStack_90 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_11c,&uStack_d4);
      uStack_bc = uStack_118;
      uStack_c0 = uStack_11c;
      pMStack_9c = pMStack_a4;
      uStack_90 = 1;
      pvVar9 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                         (&uStack_c0,(void *)*puStack_1ac);
      if (pvVar9 == (void *)0x0) {
        pMStack_98 = pMStack_a4;
        uStack_90 = 2;
        func_0x00e899f0();
        pvVar9 = extraout_r1_01;
      }
      pMStack_9c = pMStack_a4;
      uStack_90 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_12c,pvVar9);
      uStack_e4 = lStack_12c;
      uStack_dc = uStack_124;
      while( true ) {
        uStack_90 = 10;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_e4,(void *)*puStack_188);
        if (!bVar3) break;
        uStack_90 = 0xb;
        pMVar10 = (Mono_Xml_DTDObjectModel *)
                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_e4,(void *)*puStack_190);
        if (pMVar10 == (Mono_Xml_DTDObjectModel *)0x0) {
          uStack_90 = 4;
          pMVar10 = (Mono_Xml_DTDObjectModel *)func_0x00e899f0();
        }
        if ((int)pMVar10->rootAutomata < 1) {
          uStack_90 = 6;
          pMStack_184 = pMVar10;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pMVar10->emptyAutomata,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            uStack_90 = 7;
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMStack_184->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              pUVar11 = (UnityEngine_AssetBundle *)pMStack_184->emptyAutomata;
              if (pUVar11 == (UnityEngine_AssetBundle *)0x0) {
                uStack_90 = 8;
                pUVar11 = (UnityEngine_AssetBundle *)func_0x00e899f0();
              }
              uStack_90 = 9;
              UnityEngine.AssetBundle::Unload(pUVar11,true,(void *)0x0);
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
      iVar8 = func_0x00e91990(*puStack_1b0);
      pMVar10 = pMStack_184;
      if (iVar8 == 0) {
        pMStack_98 = pMStack_184;
        uStack_90 = 0xd;
        func_0x00e899f0();
        pMVar10 = extraout_r1_00;
      }
      uStack_90 = 0xe;
      pMStack_9c = pMVar10;
      func_0x00e97d9c(&uStack_b8,0,*puStack_194);
      pMStack_9c = pMStack_184;
      uStack_90 = 0xf;
      (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 0x11;
      iVar8 = iStack_19c;
      lVar15 = ZEXT48(puStack_1bc) << 0x20;
      if ((pMStack_184 != (Mono_Xml_DTDObjectModel *)0xa1) &&
         (iVar8 = 0, lVar15 = CONCAT44(puStack_1bc,pMStack_184), iStack_19c != 0)) {
        pMStack_98 = pMStack_184;
        uStack_90 = 0x10;
        lVar15 = func_0x0014db34(iStack_19c);
        uStack_90 = extraout_r2;
        iVar8 = extraout_r3;
      }
    }
    uStack_150 = CONCAT44(uStack_d0,uStack_d4);
    uStack_148 = CONCAT44(uStack_c8,uStack_cc);
    uStack_140 = uStack_c4;
    uStack_90 = 0xffffffff;
    iVar12 = func_0x00e91990(*puStack_1a8,&uStack_150);
    if (iVar12 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*puStack_194);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0;
      puStack_1a8 = puVar14;
      iStack_19c = iVar8;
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
          iVar8 = iStack_19c;
          if (!bVar3) break;
          uStack_90 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_16c,&uStack_100);
          uStack_e8 = uStack_168;
          uStack_ec = uStack_16c;
          uStack_90 = 0x13;
          pMVar7 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                             (&uStack_ec,(void *)*puStack_1a0);
          if (pMVar7 == (Mono_Xml_DTDNode *)0x0) {
            uStack_90 = 0x14;
            pMVar7 = (Mono_Xml_DTDNode *)func_0x00e899f0();
          }
          pMVar10 = pMVar7->root;
          if (pMVar10 == (Mono_Xml_DTDObjectModel *)0x0) {
            uStack_90 = 0x15;
            func_0x00e899f0();
            pMVar10 = extraout_r1;
          }
          if ((int)pMVar10->rootAutomata < 1) {
            uStack_90 = 0x16;
            pMStack_184 = pMVar10;
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMVar10->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              uStack_90 = 0x17;
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pMStack_184->emptyAutomata,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar3) {
                pUVar11 = (UnityEngine_AssetBundle *)pMStack_184->emptyAutomata;
                if (pUVar11 == (UnityEngine_AssetBundle *)0x0) {
                  uStack_90 = 0x18;
                  pUVar11 = (UnityEngine_AssetBundle *)func_0x00e899f0();
                }
                uStack_90 = 0x19;
                UnityEngine.AssetBundle::Unload(pUVar11,true,(void *)0x0);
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
        iVar12 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar12 != 0) {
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
        func_0x0014db34(iVar8);
        if (cRam0141d6e0 == '\0') {
          uVar5 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar5;
          uVar5 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar5;
          cRam0141d6e0 = '\x01';
        }
        pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (pvVar9,*(void **)PTR_DAT_0127de28);
        *(void **)(extraout_r2_00 * 0x8000 + 8) = pvVar9;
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



// void FrAssetBundleManager___ctor (FrAssetBundleManager_o* __this, const MethodInfo* method);
// RVA 0x14b654

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::_ctor(FrAssetBundleManager *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141d6e0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x248);
    *(undefined4 *)PTR_DAT_0127de38 = uVar1;
    uVar1 = func_0x00e8e864(0x8000016a);
    method = PTR_DAT_0127de28;
    *(undefined4 *)PTR_DAT_0127de28 = uVar1;
    cRam0141d6e0 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38,method);
  System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
            (__this_00,*(void **)PTR_DAT_0127de28);
  __this->AssetbundleConfigs = __this_00;
  return;
}



// void FrAssetBundleManager___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x14b6d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (cRam0141d6e4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x285);
    *(undefined4 *)PTR_DAT_0127dfe8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x286);
    *(undefined4 *)PTR_DAT_0127dfec = uVar2;
    cRam0141d6e4 = '\x01';
  }
  puVar1 = PTR_DAT_0127de94;
  *(undefined4 *)(*(int *)(*(int *)PTR_DAT_0127de94 + 0x50) + 4) = *(undefined4 *)PTR_DAT_0127dfe8;
  *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 8) = *(undefined4 *)PTR_DAT_0127dfec;
  return;
}



// FrGameObject_o* FrAssetBundleManager__LoadAssetBundle (FrAssetBundleManager_o* __this, System_String_o* path, bool immediately, const MethodInfo* method);
// RVA 0x14b764

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrGameObject *
FrAssetBundleManager::LoadAssetBundle
          (FrAssetBundleManager *__this,System_String *path,bool immediately,void *method)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  GlobalDependency *pGVar5;
  Mono_Xml_DTDNode *pMVar6;
  Mono_Xml_DTDObjectModel *pMVar7;
  UnityEngine_AssetBundle *pUVar8;
  int iVar9;
  UnityEngine_GameObject *__this_00;
  undefined4 uVar10;
  FrAssetBundleConfig *pFVar11;
  PrefabDependencys *pPVar12;
  int iVar13;
  System_String *pSVar14;
  System_String *str1;
  FrGameObject *extraout_r0;
  FrGameObject *extraout_r0_00;
  undefined4 *puVar15;
  Mono_Xml_DTDObjectModel *extraout_r1;
  Mono_Xml_DTDObjectModel *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  FrAssetBundleConfig *__this_01;
  FrAssetBundleConfig *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *pvVar16;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar17;
  void *method_01;
  void *extraout_r2_03;
  int extraout_r3;
  void *method_02;
  void *method_03;
  FrGameObject *pFVar18;
  System_String *str2;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auStackY_230 [20];
  undefined *puStackY_21c;
  undefined *puStackY_218;
  undefined *puStackY_214;
  undefined4 *puStackY_210;
  undefined4 *puStackY_20c;
  undefined4 *puStackY_208;
  undefined *puStackY_204;
  undefined4 *puStackY_200;
  int iStackY_1fc;
  undefined *puStackY_1f8;
  undefined4 *puStackY_1f4;
  undefined4 *puStackY_1f0;
  undefined4 *puStackY_1ec;
  undefined4 *puStackY_1e8;
  Mono_Xml_DTDObjectModel *pMStackY_1e4;
  undefined4 uStackY_1e0;
  undefined4 uStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 uStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 uStackY_1cc;
  undefined4 uStackY_1c8;
  undefined4 uStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 uStackY_1b4;
  undefined8 uStackY_1b0;
  undefined8 uStackY_1a8;
  undefined4 uStackY_1a0;
  undefined4 uStackY_19c;
  undefined4 uStackY_198;
  undefined4 uStackY_194;
  undefined4 uStackY_190;
  longlong lStackY_18c;
  undefined8 uStackY_184;
  undefined4 uStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  uint uStackY_170;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  undefined4 uStackY_160;
  uint uStackY_15c;
  undefined4 uStackY_158;
  undefined4 uStackY_154;
  undefined4 uStackY_150;
  undefined4 uStackY_14c;
  undefined4 uStackY_148;
  undefined8 uStackY_144;
  undefined8 uStackY_13c;
  undefined4 uStackY_134;
  uint uStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  undefined4 uStackY_124;
  undefined4 uStackY_120;
  undefined4 uStackY_11c;
  undefined4 uStackY_118;
  undefined4 *puStackY_114;
  undefined4 uStackY_110;
  undefined4 *puStackY_10c;
  FrAssetBundleConfig *pFStackY_108;
  Mono_Xml_DTDObjectModel *pMStackY_104;
  undefined4 uStackY_100;
  Mono_Xml_DTDObjectModel *pMStackY_fc;
  Mono_Xml_DTDObjectModel *pMStackY_f8;
  undefined1 auStackY_f4 [4];
  undefined4 uStackY_f0;
  undefined *puStackY_dc;
  undefined *puStackY_d8;
  int ***pppiStackY_d4;
  undefined *puStackY_d0;
  undefined1 *puStackY_cc;
  int ***pppiStackY_68;
  undefined4 uStackY_64;
  undefined4 uStackY_60;
  undefined4 *puStackY_5c;
  int iStackY_58;
  System_String *pSStackY_54;
  System_String *pSStackY_50;
  int **ppiStackY_4c;
  undefined4 uStackY_48;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  void *pvStack_38;
  System_String *pSStack_34;
  FrGameObject *pFStack_30;
  FrAssetBundleConfig *pFStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  pvVar16 = (void *)(uint)immediately;
  pFVar18 = (FrGameObject *)0x141d6ec;
  pvVar17 = pvVar16;
  if (cRam0141d6ec == '\0') {
    uVar10 = func_0x00e8e7f8(0x249);
    *(undefined4 *)PTR_DAT_0127de98 = uVar10;
    cRam0141d6ec = '\x01';
    pvVar17 = extraout_r2_01;
  }
  pFVar11 = GetConfig(__this,path,pvVar17);
  pvVar17 = extraout_r2_02;
  if (pFVar11 != (FrAssetBundleConfig *)0x0) {
    pvVar17 = pFVar11->m_prefabDependencys;
  }
  if (pFVar11 != (FrAssetBundleConfig *)0x0 && pvVar17 != (void *)0x0) {
    func_0x00e97d5c(&iStack_20,0x14);
    pPVar12 = (PrefabDependencys *)(*(code *)*puStack_1c)(iStack_20,path);
    FrAssetBundleConfig::UpdatRrefCount(pFVar11,pPVar12,true,method_02);
    if (pvVar16 == (void *)0x1) {
      pFVar11->m_loading = true;
    }
    pFVar18 = (FrGameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de98);
    System.Object::_ctor(pFVar18,(void *)0x0);
    if (pFVar11->m_prefabDependencys != (void *)0x0) {
      func_0x00e97d5c(&iStack_20,0x14);
      pPVar12 = (PrefabDependencys *)(*(code *)*puStack_1c)(iStack_20,path);
      if (pFVar18 != (FrGameObject *)0x0) {
        pFVar18->m_pd = pPVar12;
        return pFVar18;
      }
    }
  }
  uVar20 = func_0x00e899f0();
  pSVar14 = (System_String *)((ulonglong)uVar20 >> 0x20);
  uStack_24 = 0x14f81d;
  str2 = (System_String *)0x141d6f0;
  pvStack_38 = pvVar16;
  pSStack_34 = path;
  pFStack_30 = pFVar18;
  pFStack_2c = pFVar11;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141d6f0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x287);
    *(undefined4 *)PTR_DAT_0127dff0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x288);
    cRam0141d6f0 = '\x01';
    *(undefined4 *)PTR_DAT_0127dff4 = uVar10;
  }
  str1 = (System_String *)0x0;
  if (pSVar14 != (System_String *)0x0) {
    iVar13 = System.String::LastIndexOf(pSVar14,0x2f,(void *)0x0);
    pSVar14 = System.String::Substring(pSVar14,0,iVar13 + 1,(void *)0x0);
    puVar2 = PTR_DAT_0127de94;
    iVar13 = *(int *)PTR_DAT_0127de94;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar2;
    }
    str2 = *(System_String **)(*(int *)(iVar13 + 0x50) + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str1 = System.String::Concat
                     ((void *)0x0,*(System_String **)PTR_DAT_0127dff0,pSVar14,str2,(void *)0x0);
    pSVar14 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127dff4,str1,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar14,(void *)0x0);
    if (*(int *)((int)uVar20 + 8) != 0) {
      func_0x00e97d5c(&uStack_40,0x14);
      pFVar18 = (FrGameObject *)(*(code *)*puStack_3c)(uStack_40,str1);
      return pFVar18;
    }
  }
  uVar21 = func_0x00e899f0();
  pSVar14 = (System_String *)((ulonglong)uVar21 >> 0x20);
  uStackY_48 = 0x14f95d;
  iStackY_58 = (int)uVar20;
  pSStackY_54 = str1;
  pSStackY_50 = str2;
  ppiStackY_4c = &piStack_28;
  pFVar11 = GetConfig((FrAssetBundleManager *)uVar21,pSVar14,method_01);
  pvVar17 = extraout_r2_03;
  if (pFVar11 != (FrAssetBundleConfig *)0x0) {
    pvVar17 = pFVar11->m_prefabDependencys;
  }
  if (pFVar11 != (FrAssetBundleConfig *)0x0 && pvVar17 != (void *)0x0) {
    func_0x00e97d5c(&uStackY_60,0x14);
    pPVar12 = (PrefabDependencys *)(*(code *)*puStackY_5c)(uStackY_60,pSVar14);
    FrAssetBundleConfig::UpdatRrefCount(pFVar11,pPVar12,false,method_03);
    pFVar18 = extraout_r0;
    if (method_01 == (void *)0x1) {
      FrAssetBundleConfig::UnloadRes(pFVar11,method_00);
      pFVar18 = extraout_r0_00;
    }
    return pFVar18;
  }
  func_0x00e899f0();
  uStackY_64 = 0x14f9a5;
  pFVar11 = __this_01;
  pppiStackY_68 = &ppiStackY_4c;
  if (__this_01 == (FrAssetBundleConfig *)0x0) {
    func_0x00e899f0();
    pFVar11 = extraout_r1_02;
  }
  FrAssetBundleConfig::ClearRrefCount(__this_01,pFVar11);
  cVar3 = cRam0141d6dc;
  puStackY_cc = auStackY_230;
  puStackY_dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_d8 = &UNK_01259fc0;
  puStackY_d0 = &UNK_0014f325;
  pFStackY_108 = __this_01;
  pppiStackY_d4 = (int ***)&pppiStackY_68;
  __Unwind_SjLj_Register(auStackY_f4);
  if (cVar3 == '\0') {
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar10;
    uStackY_f0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar10;
    cRam0141d6dc = '\x01';
  }
  uStackY_15c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_11c = 0;
  uStackY_144 = (ulonglong)uStackY_15c << 0x20;
  uStackY_13c = CONCAT44(uStackY_154,uStackY_158);
  puVar15 = &uStackY_160;
  uStackY_134 = 0;
  uStackY_148 = 0;
  uStackY_160 = 0;
  uStackY_120 = 0;
  uStackY_124 = 0;
  uStackY_14c = 0;
  uStackY_150 = 0;
  pGVar5 = pFStackY_108->m_globalDependency;
  if (pGVar5 != (GlobalDependency *)0x0) {
    puVar15 = pGVar5->m_dependency;
  }
  uStackY_130 = uStackY_15c;
  uStackY_12c = uStackY_158;
  uStackY_128 = uStackY_154;
  if (pGVar5 != (GlobalDependency *)0x0 && puVar15 != (undefined4 *)0x0) {
    uStackY_f0 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStackY_174,puVar15);
    uStackY_f0 = 0x11;
    uStackY_134 = uStackY_174;
    uStackY_130 = uStackY_170;
    uStackY_12c = uStackY_16c;
    uStackY_128 = uStackY_168;
    uStackY_124 = uStackY_164;
    puStackY_21c = PTR_DAT_0127de48;
    puStackY_204 = PTR_DAT_0127de5c;
    puStackY_20c = (undefined4 *)PTR_DAT_0127ded8;
    puStackY_218 = PTR_DAT_0127dee8;
    puStackY_1e8 = (undefined4 *)PTR_DAT_0127de44;
    puStackY_1f0 = (undefined4 *)PTR_DAT_0127de60;
    puStackY_208 = (undefined4 *)PTR_DAT_0127de80;
    puStackY_1f4 = (undefined4 *)PTR_DAT_0127c314;
    puStackY_214 = PTR_DAT_0127de10;
    puStackY_1ec = (undefined4 *)PTR_DAT_0127de4c;
    puStackY_1f8 = PTR_DAT_0127de64;
    puStackY_200 = (undefined4 *)PTR_DAT_0127dedc;
    puStackY_210 = (undefined4 *)PTR_DAT_0127de84;
    iVar13 = 0;
    lVar19 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while( true ) {
      pMStackY_104 = (Mono_Xml_DTDObjectModel *)lVar19;
      iStackY_1fc = iVar13;
      pMStackY_fc = pMStackY_104;
      bVar4 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
              MoveNext(&uStackY_134,(void *)*(undefined4 *)((ulonglong)lVar19 >> 0x20));
      iVar13 = iStackY_1fc;
      puVar15 = puStackY_208;
      if (!bVar4) break;
      pMStackY_fc = pMStackY_104;
      uStackY_f0 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStackY_17c,&uStackY_134);
      uStackY_11c = uStackY_178;
      uStackY_120 = uStackY_17c;
      pMStackY_fc = pMStackY_104;
      uStackY_f0 = 1;
      pvVar17 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                          (&uStackY_120,(void *)*puStackY_20c);
      if (pvVar17 == (void *)0x0) {
        pMStackY_f8 = pMStackY_104;
        uStackY_f0 = 2;
        func_0x00e899f0();
        pvVar17 = extraout_r1_01;
      }
      pMStackY_fc = pMStackY_104;
      uStackY_f0 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStackY_18c,pvVar17);
      uStackY_144 = lStackY_18c;
      uStackY_13c = uStackY_184;
      while( true ) {
        uStackY_f0 = 10;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_144,(void *)*puStackY_1e8);
        if (!bVar4) break;
        uStackY_f0 = 0xb;
        pMVar7 = (Mono_Xml_DTDObjectModel *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_144,(void *)*puStackY_1f0);
        if (pMVar7 == (Mono_Xml_DTDObjectModel *)0x0) {
          uStackY_f0 = 4;
          pMVar7 = (Mono_Xml_DTDObjectModel *)func_0x00e899f0();
        }
        if ((int)pMVar7->rootAutomata < 1) {
          uStackY_f0 = 6;
          pMStackY_1e4 = pMVar7;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pMVar7->emptyAutomata,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            uStackY_f0 = 7;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMStackY_1e4->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar4) {
              pUVar8 = (UnityEngine_AssetBundle *)pMStackY_1e4->emptyAutomata;
              if (pUVar8 == (UnityEngine_AssetBundle *)0x0) {
                uStackY_f0 = 8;
                pUVar8 = (UnityEngine_AssetBundle *)func_0x00e899f0();
              }
              uStackY_f0 = 9;
              UnityEngine.AssetBundle::Unload(pUVar8,true,(void *)0x0);
              pMStackY_1e4->emptyAutomata = (Mono_Xml_DTDEmptyAutomata *)0x0;
              *(undefined1 *)&pMStackY_1e4->anyAutomata = 0;
            }
          }
        }
      }
      pMStackY_1e4 = (Mono_Xml_DTDObjectModel *)0xa1;
      pMStackY_fc = (Mono_Xml_DTDObjectModel *)0xa1;
      uStackY_19c = (undefined4)uStackY_144;
      uStackY_198 = uStackY_144._4_4_;
      uStackY_194 = (undefined4)uStackY_13c;
      uStackY_190 = uStackY_13c._4_4_;
      uStackY_f0 = 0xc;
      iVar13 = func_0x00e91990(*puStackY_210);
      pMVar7 = pMStackY_1e4;
      if (iVar13 == 0) {
        pMStackY_f8 = pMStackY_1e4;
        uStackY_f0 = 0xd;
        func_0x00e899f0();
        pMVar7 = extraout_r1_00;
      }
      uStackY_f0 = 0xe;
      pMStackY_fc = pMVar7;
      func_0x00e97d9c(&uStackY_118,0,*puStackY_1f4);
      pMStackY_fc = pMStackY_1e4;
      uStackY_f0 = 0xf;
      (*(code *)*puStackY_114)(uStackY_118);
      uStackY_f0 = 0x11;
      iVar13 = iStackY_1fc;
      lVar19 = ZEXT48(puStackY_21c) << 0x20;
      if ((pMStackY_1e4 != (Mono_Xml_DTDObjectModel *)0xa1) &&
         (iVar13 = 0, lVar19 = CONCAT44(puStackY_21c,pMStackY_1e4), iStackY_1fc != 0)) {
        pMStackY_f8 = pMStackY_1e4;
        uStackY_f0 = 0x10;
        lVar19 = func_0x0014db34(iStackY_1fc);
        uStackY_f0 = extraout_r2;
        iVar13 = extraout_r3;
      }
    }
    uStackY_1b0 = CONCAT44(uStackY_130,uStackY_134);
    uStackY_1a8 = CONCAT44(uStackY_128,uStackY_12c);
    uStackY_1a0 = uStackY_124;
    uStackY_f0 = 0xffffffff;
    iVar9 = func_0x00e91990(*puStackY_208,&uStackY_1b0);
    if (iVar9 != 0) {
      uStackY_f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_110,0,*puStackY_1f4);
      uStackY_f0 = 0xffffffff;
      (*(code *)*puStackY_10c)(uStackY_110);
      uStackY_100 = 0;
      puStackY_208 = puVar15;
      iStackY_1fc = iVar13;
      if (pFStackY_108->m_prefabDependencys != (void *)0x0) {
        uStackY_f0 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStackY_1c4,pFStackY_108->m_prefabDependencys);
        uStackY_160 = uStackY_1c4;
        uStackY_15c = uStackY_1c0;
        uStackY_158 = uStackY_1bc;
        uStackY_154 = uStackY_1b8;
        uStackY_150 = uStackY_1b4;
        while( true ) {
          uStackY_f0 = 0x1a;
          bVar4 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStackY_160,(void *)*puStackY_1ec);
          iVar13 = iStackY_1fc;
          if (!bVar4) break;
          uStackY_f0 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStackY_1cc,&uStackY_160);
          uStackY_148 = uStackY_1c8;
          uStackY_14c = uStackY_1cc;
          uStackY_f0 = 0x13;
          pMVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                             (&uStackY_14c,(void *)*puStackY_200);
          if (pMVar6 == (Mono_Xml_DTDNode *)0x0) {
            uStackY_f0 = 0x14;
            pMVar6 = (Mono_Xml_DTDNode *)func_0x00e899f0();
          }
          pMVar7 = pMVar6->root;
          if (pMVar7 == (Mono_Xml_DTDObjectModel *)0x0) {
            uStackY_f0 = 0x15;
            func_0x00e899f0();
            pMVar7 = extraout_r1;
          }
          if ((int)pMVar7->rootAutomata < 1) {
            uStackY_f0 = 0x16;
            pMStackY_1e4 = pMVar7;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMVar7->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar4) {
              uStackY_f0 = 0x17;
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pMStackY_1e4->emptyAutomata,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar4) {
                pUVar8 = (UnityEngine_AssetBundle *)pMStackY_1e4->emptyAutomata;
                if (pUVar8 == (UnityEngine_AssetBundle *)0x0) {
                  uStackY_f0 = 0x18;
                  pUVar8 = (UnityEngine_AssetBundle *)func_0x00e899f0();
                }
                uStackY_f0 = 0x19;
                UnityEngine.AssetBundle::Unload(pUVar8,true,(void *)0x0);
                pMStackY_1e4->emptyAutomata = (Mono_Xml_DTDEmptyAutomata *)0x0;
                *(undefined1 *)&pMStackY_1e4->anyAutomata = 0;
              }
            }
          }
        }
        uStackY_1e0 = uStackY_160;
        uStackY_1dc = uStackY_15c;
        uStackY_1d8 = uStackY_158;
        uStackY_1d4 = uStackY_154;
        uStackY_1d0 = uStackY_150;
        uStackY_f0 = 0xffffffff;
        iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar9 != 0) {
          uStackY_f0 = 0xffffffff;
          func_0x00e97d9c(&uStackY_110,0,*puStackY_1f4);
          uStackY_f0 = 0xffffffff;
          (*(code *)*puStackY_10c)(uStackY_110);
          pFVar18 = (FrGameObject *)__Unwind_SjLj_Unregister(auStackY_f4);
          return pFVar18;
        }
        uStackY_f0 = 0xffffffff;
        func_0x00e899f0();
        uStackY_f0 = 0xffffffff;
        func_0x0014db34(iVar13);
        if (cRam0141d6e0 == '\0') {
          uVar10 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar10;
          uVar10 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar10;
          cRam0141d6e0 = '\x01';
        }
        __this_00 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (__this_00,*(void **)PTR_DAT_0127de28);
        ((FrGameObject *)(extraout_r2_00 * 0x8000))->m_gameObject = __this_00;
        return (FrGameObject *)(extraout_r2_00 * 0x8000);
      }
    }
  }
  uStackY_f0 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// FrAssetBundleConfig_o* FrAssetBundleManager__GetConfig (FrAssetBundleManager_o* __this, System_String_o* path, const MethodInfo* method);
// RVA 0x14b81c

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FrAssetBundleConfig *
FrAssetBundleManager::GetConfig(FrAssetBundleManager *__this,System_String *path,void *method)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  GlobalDependency *pGVar5;
  Mono_Xml_DTDNode *pMVar6;
  Mono_Xml_DTDObjectModel *pMVar7;
  UnityEngine_AssetBundle *pUVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  System_String *pSVar12;
  System_String *pSVar13;
  FrAssetBundleConfig *pFVar14;
  PrefabDependencys *pd;
  FrAssetBundleConfig *extraout_r0;
  FrAssetBundleConfig *extraout_r0_00;
  FrAssetBundleConfig *pFVar15;
  undefined4 *puVar16;
  Mono_Xml_DTDObjectModel *extraout_r1;
  Mono_Xml_DTDObjectModel *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  FrAssetBundleConfig *__this_00;
  FrAssetBundleConfig *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *method_01;
  void *extraout_r2_01;
  void *pvVar17;
  int extraout_r3;
  void *method_02;
  System_String *str2;
  longlong lVar18;
  undefined8 uVar19;
  undefined1 auStackY_210 [20];
  undefined *puStackY_1fc;
  undefined *puStackY_1f8;
  undefined *puStackY_1f4;
  undefined4 *puStackY_1f0;
  undefined4 *puStackY_1ec;
  undefined4 *puStackY_1e8;
  undefined *puStackY_1e4;
  undefined4 *puStackY_1e0;
  int iStackY_1dc;
  undefined *puStackY_1d8;
  undefined4 *puStackY_1d4;
  undefined4 *puStackY_1d0;
  undefined4 *puStackY_1cc;
  undefined4 *puStackY_1c8;
  Mono_Xml_DTDObjectModel *pMStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 uStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 uStackY_1b4;
  undefined4 uStackY_1b0;
  undefined4 uStackY_1ac;
  undefined4 uStackY_1a8;
  undefined4 uStackY_1a4;
  undefined4 uStackY_1a0;
  undefined4 uStackY_19c;
  undefined4 uStackY_198;
  undefined4 uStackY_194;
  undefined8 uStackY_190;
  undefined8 uStackY_188;
  undefined4 uStackY_180;
  undefined4 uStackY_17c;
  undefined4 uStackY_178;
  undefined4 uStackY_174;
  undefined4 uStackY_170;
  longlong lStackY_16c;
  undefined8 uStackY_164;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  undefined4 uStackY_154;
  uint uStackY_150;
  undefined4 uStackY_14c;
  undefined4 uStackY_148;
  undefined4 uStackY_144;
  undefined4 uStackY_140;
  uint uStackY_13c;
  undefined4 uStackY_138;
  undefined4 uStackY_134;
  undefined4 uStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  undefined8 uStackY_124;
  undefined8 uStackY_11c;
  undefined4 uStackY_114;
  uint uStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined4 uStackY_104;
  undefined4 uStackY_100;
  undefined4 uStackY_fc;
  undefined4 uStackY_f8;
  undefined4 *puStackY_f4;
  undefined4 uStackY_f0;
  undefined4 *puStackY_ec;
  FrAssetBundleConfig *pFStackY_e8;
  Mono_Xml_DTDObjectModel *pMStackY_e4;
  undefined4 uStackY_e0;
  Mono_Xml_DTDObjectModel *pMStackY_dc;
  Mono_Xml_DTDObjectModel *pMStackY_d8;
  undefined1 auStackY_d4 [4];
  undefined4 uStackY_d0;
  undefined *puStackY_bc;
  undefined *puStackY_b8;
  int ***pppiStackY_b4;
  undefined *puStackY_b0;
  undefined1 *puStackY_ac;
  int **ppiStackY_48;
  undefined4 uStackY_44;
  undefined4 uStackY_40;
  undefined4 *puStackY_3c;
  FrAssetBundleManager *pFStackY_38;
  System_String *pSStackY_34;
  System_String *pSStackY_30;
  int *piStackY_2c;
  undefined4 uStackY_28;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  str2 = (System_String *)0x141d6f0;
  if (cRam0141d6f0 == '\0') {
    uVar10 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x287);
    *(undefined4 *)PTR_DAT_0127dff0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x288);
    cRam0141d6f0 = '\x01';
    *(undefined4 *)PTR_DAT_0127dff4 = uVar10;
  }
  pSVar12 = (System_String *)0x0;
  if (path != (System_String *)0x0) {
    iVar11 = System.String::LastIndexOf(path,0x2f,(void *)0x0);
    pSVar12 = System.String::Substring(path,0,iVar11 + 1,(void *)0x0);
    puVar2 = PTR_DAT_0127de94;
    iVar11 = *(int *)PTR_DAT_0127de94;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    str2 = *(System_String **)(*(int *)(iVar11 + 0x50) + 8);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar12 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127dff0,pSVar12,str2,(void *)0x0);
    pSVar13 = System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127dff4,pSVar12,(void *)0x0);
    UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
    if (__this->AssetbundleConfigs != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x14);
      pFVar14 = (FrAssetBundleConfig *)(*(code *)*puStack_1c)(uStack_20,pSVar12);
      return pFVar14;
    }
  }
  uVar19 = func_0x00e899f0();
  pSVar13 = (System_String *)((ulonglong)uVar19 >> 0x20);
  uStackY_28 = 0x14f95d;
  pFStackY_38 = __this;
  pSStackY_34 = pSVar12;
  pSStackY_30 = str2;
  piStackY_2c = (int *)((int)register0x00000054 + -8);
  pFVar14 = GetConfig((FrAssetBundleManager *)uVar19,pSVar13,method_01);
  pvVar17 = extraout_r2_01;
  if (pFVar14 != (FrAssetBundleConfig *)0x0) {
    pvVar17 = pFVar14->m_prefabDependencys;
  }
  if (pFVar14 != (FrAssetBundleConfig *)0x0 && pvVar17 != (void *)0x0) {
    func_0x00e97d5c(&uStackY_40,0x14);
    pd = (PrefabDependencys *)(*(code *)*puStackY_3c)(uStackY_40,pSVar13);
    FrAssetBundleConfig::UpdatRrefCount(pFVar14,pd,false,method_02);
    pFVar15 = extraout_r0;
    if (method_01 == (void *)0x1) {
      FrAssetBundleConfig::UnloadRes(pFVar14,method_00);
      pFVar15 = extraout_r0_00;
    }
    return pFVar15;
  }
  func_0x00e899f0();
  uStackY_44 = 0x14f9a5;
  pFVar14 = __this_00;
  ppiStackY_48 = &piStackY_2c;
  if (__this_00 == (FrAssetBundleConfig *)0x0) {
    func_0x00e899f0();
    pFVar14 = extraout_r1_02;
  }
  FrAssetBundleConfig::ClearRrefCount(__this_00,pFVar14);
  cVar3 = cRam0141d6dc;
  puStackY_ac = auStackY_210;
  puStackY_bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_b8 = &UNK_01259fc0;
  puStackY_b0 = &UNK_0014f325;
  pFStackY_e8 = __this_00;
  pppiStackY_b4 = &ppiStackY_48;
  __Unwind_SjLj_Register(auStackY_d4);
  if (cVar3 == '\0') {
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar10;
    uStackY_d0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar10;
    cRam0141d6dc = '\x01';
  }
  uStackY_13c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_fc = 0;
  uStackY_124 = (ulonglong)uStackY_13c << 0x20;
  uStackY_11c = CONCAT44(uStackY_134,uStackY_138);
  puVar16 = &uStackY_140;
  uStackY_114 = 0;
  uStackY_128 = 0;
  uStackY_140 = 0;
  uStackY_100 = 0;
  uStackY_104 = 0;
  uStackY_12c = 0;
  uStackY_130 = 0;
  pGVar5 = pFStackY_e8->m_globalDependency;
  if (pGVar5 != (GlobalDependency *)0x0) {
    puVar16 = pGVar5->m_dependency;
  }
  uStackY_110 = uStackY_13c;
  uStackY_10c = uStackY_138;
  uStackY_108 = uStackY_134;
  if (pGVar5 != (GlobalDependency *)0x0 && puVar16 != (undefined4 *)0x0) {
    uStackY_d0 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStackY_154,puVar16);
    uStackY_d0 = 0x11;
    uStackY_114 = uStackY_154;
    uStackY_110 = uStackY_150;
    uStackY_10c = uStackY_14c;
    uStackY_108 = uStackY_148;
    uStackY_104 = uStackY_144;
    puStackY_1fc = PTR_DAT_0127de48;
    puStackY_1e4 = PTR_DAT_0127de5c;
    puStackY_1ec = (undefined4 *)PTR_DAT_0127ded8;
    puStackY_1f8 = PTR_DAT_0127dee8;
    puStackY_1c8 = (undefined4 *)PTR_DAT_0127de44;
    puStackY_1d0 = (undefined4 *)PTR_DAT_0127de60;
    puStackY_1e8 = (undefined4 *)PTR_DAT_0127de80;
    puStackY_1d4 = (undefined4 *)PTR_DAT_0127c314;
    puStackY_1f4 = PTR_DAT_0127de10;
    puStackY_1cc = (undefined4 *)PTR_DAT_0127de4c;
    puStackY_1d8 = PTR_DAT_0127de64;
    puStackY_1e0 = (undefined4 *)PTR_DAT_0127dedc;
    puStackY_1f0 = (undefined4 *)PTR_DAT_0127de84;
    iVar11 = 0;
    lVar18 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (pMStackY_e4 = (Mono_Xml_DTDObjectModel *)lVar18, iStackY_1dc = iVar11,
          pMStackY_dc = pMStackY_e4,
          bVar4 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStackY_114,(void *)*(undefined4 *)((ulonglong)lVar18 >> 0x20)),
          iVar11 = iStackY_1dc, puVar16 = puStackY_1e8, bVar4) {
      pMStackY_dc = pMStackY_e4;
      uStackY_d0 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStackY_15c,&uStackY_114);
      uStackY_fc = uStackY_158;
      uStackY_100 = uStackY_15c;
      pMStackY_dc = pMStackY_e4;
      uStackY_d0 = 1;
      pvVar17 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                          (&uStackY_100,(void *)*puStackY_1ec);
      if (pvVar17 == (void *)0x0) {
        pMStackY_d8 = pMStackY_e4;
        uStackY_d0 = 2;
        func_0x00e899f0();
        pvVar17 = extraout_r1_01;
      }
      pMStackY_dc = pMStackY_e4;
      uStackY_d0 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStackY_16c,pvVar17);
      uStackY_124 = lStackY_16c;
      uStackY_11c = uStackY_164;
      while( true ) {
        uStackY_d0 = 10;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_124,(void *)*puStackY_1c8);
        if (!bVar4) break;
        uStackY_d0 = 0xb;
        pMVar7 = (Mono_Xml_DTDObjectModel *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_124,(void *)*puStackY_1d0);
        if (pMVar7 == (Mono_Xml_DTDObjectModel *)0x0) {
          uStackY_d0 = 4;
          pMVar7 = (Mono_Xml_DTDObjectModel *)func_0x00e899f0();
        }
        if ((int)pMVar7->rootAutomata < 1) {
          uStackY_d0 = 6;
          pMStackY_1c4 = pMVar7;
          bVar4 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pMVar7->emptyAutomata,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar4) {
            uStackY_d0 = 7;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMStackY_1c4->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar4) {
              pUVar8 = (UnityEngine_AssetBundle *)pMStackY_1c4->emptyAutomata;
              if (pUVar8 == (UnityEngine_AssetBundle *)0x0) {
                uStackY_d0 = 8;
                pUVar8 = (UnityEngine_AssetBundle *)func_0x00e899f0();
              }
              uStackY_d0 = 9;
              UnityEngine.AssetBundle::Unload(pUVar8,true,(void *)0x0);
              pMStackY_1c4->emptyAutomata = (Mono_Xml_DTDEmptyAutomata *)0x0;
              *(undefined1 *)&pMStackY_1c4->anyAutomata = 0;
            }
          }
        }
      }
      pMStackY_1c4 = (Mono_Xml_DTDObjectModel *)0xa1;
      pMStackY_dc = (Mono_Xml_DTDObjectModel *)0xa1;
      uStackY_17c = (undefined4)uStackY_124;
      uStackY_178 = uStackY_124._4_4_;
      uStackY_174 = (undefined4)uStackY_11c;
      uStackY_170 = uStackY_11c._4_4_;
      uStackY_d0 = 0xc;
      iVar11 = func_0x00e91990(*puStackY_1f0);
      pMVar7 = pMStackY_1c4;
      if (iVar11 == 0) {
        pMStackY_d8 = pMStackY_1c4;
        uStackY_d0 = 0xd;
        func_0x00e899f0();
        pMVar7 = extraout_r1_00;
      }
      uStackY_d0 = 0xe;
      pMStackY_dc = pMVar7;
      func_0x00e97d9c(&uStackY_f8,0,*puStackY_1d4);
      pMStackY_dc = pMStackY_1c4;
      uStackY_d0 = 0xf;
      (*(code *)*puStackY_f4)(uStackY_f8);
      uStackY_d0 = 0x11;
      iVar11 = iStackY_1dc;
      lVar18 = ZEXT48(puStackY_1fc) << 0x20;
      if ((pMStackY_1c4 != (Mono_Xml_DTDObjectModel *)0xa1) &&
         (iVar11 = 0, lVar18 = CONCAT44(puStackY_1fc,pMStackY_1c4), iStackY_1dc != 0)) {
        pMStackY_d8 = pMStackY_1c4;
        uStackY_d0 = 0x10;
        lVar18 = func_0x0014db34(iStackY_1dc);
        uStackY_d0 = extraout_r2;
        iVar11 = extraout_r3;
      }
    }
    uStackY_190 = CONCAT44(uStackY_110,uStackY_114);
    uStackY_188 = CONCAT44(uStackY_108,uStackY_10c);
    uStackY_180 = uStackY_104;
    uStackY_d0 = 0xffffffff;
    iVar9 = func_0x00e91990(*puStackY_1e8,&uStackY_190);
    if (iVar9 != 0) {
      uStackY_d0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_f0,0,*puStackY_1d4);
      uStackY_d0 = 0xffffffff;
      (*(code *)*puStackY_ec)(uStackY_f0);
      uStackY_e0 = 0;
      puStackY_1e8 = puVar16;
      iStackY_1dc = iVar11;
      if (pFStackY_e8->m_prefabDependencys != (void *)0x0) {
        uStackY_d0 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStackY_1a4,pFStackY_e8->m_prefabDependencys);
        uStackY_140 = uStackY_1a4;
        uStackY_13c = uStackY_1a0;
        uStackY_138 = uStackY_19c;
        uStackY_134 = uStackY_198;
        uStackY_130 = uStackY_194;
        while( true ) {
          uStackY_d0 = 0x1a;
          bVar4 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStackY_140,(void *)*puStackY_1cc);
          iVar11 = iStackY_1dc;
          if (!bVar4) break;
          uStackY_d0 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStackY_1ac,&uStackY_140);
          uStackY_128 = uStackY_1a8;
          uStackY_12c = uStackY_1ac;
          uStackY_d0 = 0x13;
          pMVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                             (&uStackY_12c,(void *)*puStackY_1e0);
          if (pMVar6 == (Mono_Xml_DTDNode *)0x0) {
            uStackY_d0 = 0x14;
            pMVar6 = (Mono_Xml_DTDNode *)func_0x00e899f0();
          }
          pMVar7 = pMVar6->root;
          if (pMVar7 == (Mono_Xml_DTDObjectModel *)0x0) {
            uStackY_d0 = 0x15;
            func_0x00e899f0();
            pMVar7 = extraout_r1;
          }
          if ((int)pMVar7->rootAutomata < 1) {
            uStackY_d0 = 0x16;
            pMStackY_1c4 = pMVar7;
            bVar4 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMVar7->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar4) {
              uStackY_d0 = 0x17;
              bVar4 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pMStackY_1c4->emptyAutomata,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar4) {
                pUVar8 = (UnityEngine_AssetBundle *)pMStackY_1c4->emptyAutomata;
                if (pUVar8 == (UnityEngine_AssetBundle *)0x0) {
                  uStackY_d0 = 0x18;
                  pUVar8 = (UnityEngine_AssetBundle *)func_0x00e899f0();
                }
                uStackY_d0 = 0x19;
                UnityEngine.AssetBundle::Unload(pUVar8,true,(void *)0x0);
                pMStackY_1c4->emptyAutomata = (Mono_Xml_DTDEmptyAutomata *)0x0;
                *(undefined1 *)&pMStackY_1c4->anyAutomata = 0;
              }
            }
          }
        }
        uStackY_1c0 = uStackY_140;
        uStackY_1bc = uStackY_13c;
        uStackY_1b8 = uStackY_138;
        uStackY_1b4 = uStackY_134;
        uStackY_1b0 = uStackY_130;
        uStackY_d0 = 0xffffffff;
        iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar9 != 0) {
          uStackY_d0 = 0xffffffff;
          func_0x00e97d9c(&uStackY_f0,0,*puStackY_1d4);
          uStackY_d0 = 0xffffffff;
          (*(code *)*puStackY_ec)(uStackY_f0);
          pFVar14 = (FrAssetBundleConfig *)__Unwind_SjLj_Unregister(auStackY_d4);
          return pFVar14;
        }
        uStackY_d0 = 0xffffffff;
        func_0x00e899f0();
        uStackY_d0 = 0xffffffff;
        func_0x0014db34(iVar11);
        if (cRam0141d6e0 == '\0') {
          uVar10 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar10;
          uVar10 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar10;
          cRam0141d6e0 = '\x01';
        }
        pGVar5 = (GlobalDependency *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (pGVar5,*(void **)PTR_DAT_0127de28);
        ((FrAssetBundleConfig *)(extraout_r2_00 * 0x8000))->m_globalDependency = pGVar5;
        return (FrAssetBundleConfig *)(extraout_r2_00 * 0x8000);
      }
    }
  }
  uStackY_d0 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// void FrAssetBundleManager__UnloadAssetBundle (FrAssetBundleManager_o* __this, System_String_o* path, bool immediately, const MethodInfo* method);
// RVA 0x14b95c

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::UnloadAssetBundle
               (FrAssetBundleManager *__this,System_String *path,bool immediately,void *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  GlobalDependency *pGVar5;
  Mono_Xml_DTDNode *pMVar6;
  int iVar7;
  Mono_Xml_DTDObjectModel *pMVar8;
  UnityEngine_AssetBundle *pUVar9;
  int iVar10;
  FrAssetBundleConfig *pFVar11;
  PrefabDependencys *pd;
  undefined4 *puVar12;
  Mono_Xml_DTDObjectModel *extraout_r1;
  Mono_Xml_DTDObjectModel *extraout_r1_00;
  void *extraout_r1_01;
  void *method_00;
  FrAssetBundleConfig *__this_00;
  FrAssetBundleConfig *extraout_r1_02;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *extraout_r2_01;
  void *pvVar13;
  int extraout_r3;
  void *method_01;
  longlong lVar14;
  undefined1 auStack_1f0 [20];
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  undefined *puStack_1d4;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 *puStack_1c8;
  undefined *puStack_1c4;
  undefined4 *puStack_1c0;
  int iStack_1bc;
  undefined *puStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 *puStack_1a8;
  Mono_Xml_DTDObjectModel *pMStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  longlong lStack_14c;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  uint uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  FrAssetBundleConfig *pFStack_c8;
  Mono_Xml_DTDObjectModel *pMStack_c4;
  undefined4 uStack_c0;
  Mono_Xml_DTDObjectModel *pMStack_bc;
  Mono_Xml_DTDObjectModel *pMStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  pFVar11 = GetConfig(__this,path,(void *)(uint)immediately);
  pvVar13 = extraout_r2_01;
  if (pFVar11 != (FrAssetBundleConfig *)0x0) {
    pvVar13 = pFVar11->m_prefabDependencys;
  }
  if (pFVar11 != (FrAssetBundleConfig *)0x0 && pvVar13 != (void *)0x0) {
    func_0x00e97d5c(&iStack_1c,0x14);
    pd = (PrefabDependencys *)(*(code *)*puStack_18)(iStack_1c,path);
    FrAssetBundleConfig::UpdatRrefCount(pFVar11,pd,false,method_01);
    if ((void *)(uint)immediately == (void *)0x1) {
      FrAssetBundleConfig::UnloadRes(pFVar11,method_00);
    }
    return;
  }
  func_0x00e899f0();
  uStack_20 = 0x14f9a5;
  pFVar11 = __this_00;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  if (__this_00 == (FrAssetBundleConfig *)0x0) {
    func_0x00e899f0();
    pFVar11 = extraout_r1_02;
  }
  FrAssetBundleConfig::ClearRrefCount(__this_00,pFVar11);
  cVar2 = cRam0141d6dc;
  puStack_8c = auStack_1f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01259fc0;
  puStack_90 = &UNK_0014f325;
  pFStack_c8 = __this_00;
  ppiStack_94 = &piStack_24;
  __Unwind_SjLj_Register(auStack_b4);
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x242);
    *(undefined4 *)PTR_DAT_0127de84 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x243);
    *(undefined4 *)PTR_DAT_0127de80 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x244);
    *(undefined4 *)PTR_DAT_0127de88 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000157);
    *(undefined4 *)PTR_DAT_0127de0c = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000158);
    *(undefined4 *)PTR_DAT_0127de5c = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000159);
    *(undefined4 *)PTR_DAT_0127ded8 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015a);
    *(undefined4 *)PTR_DAT_0127dee8 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015b);
    *(undefined4 *)PTR_DAT_0127de60 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015c);
    *(undefined4 *)PTR_DAT_0127de44 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015d);
    *(undefined4 *)PTR_DAT_0127de48 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015e);
    *(undefined4 *)PTR_DAT_0127de10 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000015f);
    *(undefined4 *)PTR_DAT_0127de64 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000160);
    *(undefined4 *)PTR_DAT_0127dedc = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000161);
    *(undefined4 *)PTR_DAT_0127de4c = uVar4;
    cRam0141d6dc = '\x01';
  }
  uStack_11c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  uStack_104 = (ulonglong)uStack_11c << 0x20;
  uStack_fc = CONCAT44(uStack_114,uStack_118);
  puVar12 = &uStack_120;
  uStack_f4 = 0;
  uStack_108 = 0;
  uStack_120 = 0;
  uStack_e0 = 0;
  uStack_e4 = 0;
  uStack_10c = 0;
  uStack_110 = 0;
  pGVar5 = pFStack_c8->m_globalDependency;
  if (pGVar5 != (GlobalDependency *)0x0) {
    puVar12 = pGVar5->m_dependency;
  }
  uStack_f0 = uStack_11c;
  uStack_ec = uStack_118;
  uStack_e8 = uStack_114;
  if (pGVar5 != (GlobalDependency *)0x0 && puVar12 != (undefined4 *)0x0) {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.Dictionary<PrefabDependencyType,_object>::GetEnumerator
              (&uStack_134,puVar12);
    uStack_b0 = 0x11;
    uStack_f4 = uStack_134;
    uStack_f0 = uStack_130;
    uStack_ec = uStack_12c;
    uStack_e8 = uStack_128;
    uStack_e4 = uStack_124;
    puStack_1dc = PTR_DAT_0127de48;
    puStack_1c4 = PTR_DAT_0127de5c;
    puStack_1cc = (undefined4 *)PTR_DAT_0127ded8;
    puStack_1d8 = PTR_DAT_0127dee8;
    puStack_1a8 = (undefined4 *)PTR_DAT_0127de44;
    puStack_1b0 = (undefined4 *)PTR_DAT_0127de60;
    puStack_1c8 = (undefined4 *)PTR_DAT_0127de80;
    puStack_1b4 = (undefined4 *)PTR_DAT_0127c314;
    puStack_1d4 = PTR_DAT_0127de10;
    puStack_1ac = (undefined4 *)PTR_DAT_0127de4c;
    puStack_1b8 = PTR_DAT_0127de64;
    puStack_1c0 = (undefined4 *)PTR_DAT_0127dedc;
    puStack_1d0 = (undefined4 *)PTR_DAT_0127de84;
    iVar7 = 0;
    lVar14 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while (pMStack_c4 = (Mono_Xml_DTDObjectModel *)lVar14, iStack_1bc = iVar7,
          pMStack_bc = pMStack_c4,
          bVar3 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
                  MoveNext(&uStack_f4,(void *)*(undefined4 *)((ulonglong)lVar14 >> 0x20)),
          iVar7 = iStack_1bc, puVar12 = puStack_1c8, bVar3) {
      pMStack_bc = pMStack_c4;
      uStack_b0 = 0x12;
      System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::get_Current
                (&uStack_13c,&uStack_f4);
      uStack_dc = uStack_138;
      uStack_e0 = uStack_13c;
      pMStack_bc = pMStack_c4;
      uStack_b0 = 1;
      pvVar13 = System.Collections.Generic.KeyValuePair<PrefabDependencyType,_object>::get_Value
                          (&uStack_e0,(void *)*puStack_1cc);
      if (pvVar13 == (void *)0x0) {
        pMStack_b8 = pMStack_c4;
        uStack_b0 = 2;
        func_0x00e899f0();
        pvVar13 = extraout_r1_01;
      }
      pMStack_bc = pMStack_c4;
      uStack_b0 = 3;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&lStack_14c,pvVar13);
      uStack_104 = lStack_14c;
      uStack_fc = uStack_144;
      while( true ) {
        uStack_b0 = 10;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_104,(void *)*puStack_1a8);
        if (!bVar3) break;
        uStack_b0 = 0xb;
        pMVar8 = (Mono_Xml_DTDObjectModel *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_104,(void *)*puStack_1b0);
        if (pMVar8 == (Mono_Xml_DTDObjectModel *)0x0) {
          uStack_b0 = 4;
          pMVar8 = (Mono_Xml_DTDObjectModel *)func_0x00e899f0();
        }
        if ((int)pMVar8->rootAutomata < 1) {
          uStack_b0 = 6;
          pMStack_1a4 = pMVar8;
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pMVar8->emptyAutomata,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar3) {
            uStack_b0 = 7;
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMStack_1a4->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              pUVar9 = (UnityEngine_AssetBundle *)pMStack_1a4->emptyAutomata;
              if (pUVar9 == (UnityEngine_AssetBundle *)0x0) {
                uStack_b0 = 8;
                pUVar9 = (UnityEngine_AssetBundle *)func_0x00e899f0();
              }
              uStack_b0 = 9;
              UnityEngine.AssetBundle::Unload(pUVar9,true,(void *)0x0);
              pMStack_1a4->emptyAutomata = (Mono_Xml_DTDEmptyAutomata *)0x0;
              *(undefined1 *)&pMStack_1a4->anyAutomata = 0;
            }
          }
        }
      }
      pMStack_1a4 = (Mono_Xml_DTDObjectModel *)0xa1;
      pMStack_bc = (Mono_Xml_DTDObjectModel *)0xa1;
      uStack_15c = (undefined4)uStack_104;
      uStack_158 = uStack_104._4_4_;
      uStack_154 = (undefined4)uStack_fc;
      uStack_150 = uStack_fc._4_4_;
      uStack_b0 = 0xc;
      iVar7 = func_0x00e91990(*puStack_1d0);
      pMVar8 = pMStack_1a4;
      if (iVar7 == 0) {
        pMStack_b8 = pMStack_1a4;
        uStack_b0 = 0xd;
        func_0x00e899f0();
        pMVar8 = extraout_r1_00;
      }
      uStack_b0 = 0xe;
      pMStack_bc = pMVar8;
      func_0x00e97d9c(&uStack_d8,0,*puStack_1b4);
      pMStack_bc = pMStack_1a4;
      uStack_b0 = 0xf;
      (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 0x11;
      iVar7 = iStack_1bc;
      lVar14 = ZEXT48(puStack_1dc) << 0x20;
      if ((pMStack_1a4 != (Mono_Xml_DTDObjectModel *)0xa1) &&
         (iVar7 = 0, lVar14 = CONCAT44(puStack_1dc,pMStack_1a4), iStack_1bc != 0)) {
        pMStack_b8 = pMStack_1a4;
        uStack_b0 = 0x10;
        lVar14 = func_0x0014db34(iStack_1bc);
        uStack_b0 = extraout_r2;
        iVar7 = extraout_r3;
      }
    }
    uStack_170 = CONCAT44(uStack_f0,uStack_f4);
    uStack_168 = CONCAT44(uStack_e8,uStack_ec);
    uStack_160 = uStack_e4;
    uStack_b0 = 0xffffffff;
    iVar10 = func_0x00e91990(*puStack_1c8,&uStack_170);
    if (iVar10 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*puStack_1b4);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0;
      puStack_1c8 = puVar12;
      iStack_1bc = iVar7;
      if (pFStack_c8->m_prefabDependencys != (void *)0x0) {
        uStack_b0 = 0xffffffff;
        System.Collections.Generic.Dictionary<string,_string>::GetEnumerator
                  (&uStack_184,pFStack_c8->m_prefabDependencys);
        uStack_120 = uStack_184;
        uStack_11c = uStack_180;
        uStack_118 = uStack_17c;
        uStack_114 = uStack_178;
        uStack_110 = uStack_174;
        while( true ) {
          uStack_b0 = 0x1a;
          bVar3 = System.Collections.Generic.Dictionary.Enumerator<string,_string>::MoveNext
                            (&uStack_120,(void *)*puStack_1ac);
          iVar7 = iStack_1bc;
          if (!bVar3) break;
          uStack_b0 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_18c,&uStack_120);
          uStack_108 = uStack_188;
          uStack_10c = uStack_18c;
          uStack_b0 = 0x13;
          pMVar6 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                             (&uStack_10c,(void *)*puStack_1c0);
          if (pMVar6 == (Mono_Xml_DTDNode *)0x0) {
            uStack_b0 = 0x14;
            pMVar6 = (Mono_Xml_DTDNode *)func_0x00e899f0();
          }
          pMVar8 = pMVar6->root;
          if (pMVar8 == (Mono_Xml_DTDObjectModel *)0x0) {
            uStack_b0 = 0x15;
            func_0x00e899f0();
            pMVar8 = extraout_r1;
          }
          if ((int)pMVar8->rootAutomata < 1) {
            uStack_b0 = 0x16;
            pMStack_1a4 = pMVar8;
            bVar3 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,(UnityEngine_Object *)pMVar8->emptyAutomata,
                               (UnityEngine_Object *)0x0,(void *)0x0);
            if (bVar3) {
              uStack_b0 = 0x17;
              bVar3 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pMStack_1a4->emptyAutomata,
                                 (UnityEngine_Object *)0x0,(void *)0x0);
              if (bVar3) {
                pUVar9 = (UnityEngine_AssetBundle *)pMStack_1a4->emptyAutomata;
                if (pUVar9 == (UnityEngine_AssetBundle *)0x0) {
                  uStack_b0 = 0x18;
                  pUVar9 = (UnityEngine_AssetBundle *)func_0x00e899f0();
                }
                uStack_b0 = 0x19;
                UnityEngine.AssetBundle::Unload(pUVar9,true,(void *)0x0);
                pMStack_1a4->emptyAutomata = (Mono_Xml_DTDEmptyAutomata *)0x0;
                *(undefined1 *)&pMStack_1a4->anyAutomata = 0;
              }
            }
          }
        }
        uStack_1a0 = uStack_120;
        uStack_19c = uStack_11c;
        uStack_198 = uStack_118;
        uStack_194 = uStack_114;
        uStack_190 = uStack_110;
        uStack_b0 = 0xffffffff;
        iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127de88);
        if (iVar10 != 0) {
          uStack_b0 = 0xffffffff;
          func_0x00e97d9c(&uStack_d0,0,*puStack_1b4);
          uStack_b0 = 0xffffffff;
          (*(code *)*puStack_cc)(uStack_d0);
          __Unwind_SjLj_Unregister(auStack_b4);
          return;
        }
        uStack_b0 = 0xffffffff;
        func_0x00e899f0();
        uStack_b0 = 0xffffffff;
        func_0x0014db34(iVar7);
        if (cRam0141d6e0 == '\0') {
          uVar4 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar4;
          uVar4 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar4;
          cRam0141d6e0 = '\x01';
        }
        pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127de38);
        System.Collections.Generic.Dictionary<string,_Action<object,_object>>::_ctor
                  (pvVar13,*(void **)PTR_DAT_0127de28);
        *(void **)(extraout_r2_00 * 0x8000 + 8) = pvVar13;
        return;
      }
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xfe,0x14f592);
  (*pcVar1)();
}



// void FrAssetBundleManager__UnloadAllAssetBundle (FrAssetBundleManager_o* __this, FrAssetBundleConfig_o* config, const MethodInfo* method);
// RVA 0x14b9a4

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::UnloadAllAssetBundle
               (FrAssetBundleManager *__this,FrAssetBundleConfig *config,void *method)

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
  FrAssetBundleConfig *extraout_r1_02;
  FrAssetBundleConfig *method_00;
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
  
  method_00 = config;
  if (config == (FrAssetBundleConfig *)0x0) {
    func_0x00e899f0(__this);
    method_00 = extraout_r1_02;
  }
  FrAssetBundleConfig::ClearRrefCount(config,method_00);
  cVar2 = cRam0141d6dc;
  puStack_6c = auStack_1d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01259fc0;
  puStack_70 = &UNK_0014f325;
  pFStack_a8 = config;
  puStack_74 = auStack_68 + 0x60;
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



// UnityEngine_AssetBundle_o* FrAssetBundleManager__GetAssetbundle (FrAssetBundleManager_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x14b9c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AssetBundle *
FrAssetBundleManager::GetAssetbundle(FrAssetBundleManager *__this,System_String *key,void *method)

{
  FrAssetBundleConfig *pFVar1;
  int iVar2;
  int iVar3;
  UnityEngine_AssetBundle *pUVar4;
  void *extraout_r2;
  void *pvVar5;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pFVar1 = GetConfig(__this,key,method);
  pvVar5 = extraout_r2;
  if (pFVar1 != (FrAssetBundleConfig *)0x0) {
    pvVar5 = pFVar1->m_prefabDependencys;
  }
  if (pFVar1 != (FrAssetBundleConfig *)0x0 && pvVar5 != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x14);
    iVar2 = (*(code *)*puStack_10)(uStack_14,key);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      return *(UnityEngine_AssetBundle **)(iVar3 + 0x10);
    }
  }
  pUVar4 = (UnityEngine_AssetBundle *)func_0x00e899f0();
  return pUVar4;
}



