// FrAssetBundleManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
