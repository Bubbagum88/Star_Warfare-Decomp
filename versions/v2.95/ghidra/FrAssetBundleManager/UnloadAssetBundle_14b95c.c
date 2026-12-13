// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
