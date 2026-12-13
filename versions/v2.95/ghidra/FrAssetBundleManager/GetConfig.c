// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
