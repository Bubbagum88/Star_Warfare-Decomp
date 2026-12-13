// FrGameObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrGameObject__Unload (FrGameObject_o* __this, bool immediately, const MethodInfo* method);
// RVA 0x149e9c

/* WARNING: Removing unreachable block (ram,0x0014f236) */
/* WARNING: Removing unreachable block (ram,0x0014f624) */
/* WARNING: Removing unreachable block (ram,0x0014f604) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrGameObject::Unload(FrGameObject *__this,bool immediately,void *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  FrAssetBundleManager *__this_00;
  undefined4 uVar6;
  GlobalDependency *pGVar7;
  Mono_Xml_DTDNode *pMVar8;
  void *pvVar9;
  Mono_Xml_DTDObjectModel *pMVar10;
  UnityEngine_AssetBundle *pUVar11;
  int iVar12;
  PrefabDependencys *pd;
  PrefabDependency *pPVar13;
  undefined4 *puVar14;
  Mono_Xml_DTDObjectModel *extraout_r1;
  Mono_Xml_DTDObjectModel *extraout_r1_00;
  void *extraout_r1_01;
  undefined4 extraout_r2;
  int extraout_r2_00;
  void *method_00;
  int extraout_r3;
  ulonglong uVar15;
  longlong lVar16;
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
  
  if (cRam0141d6bc == '\0') {
    uVar4 = func_0x00e8e7f8(0x238);
    *(undefined4 *)PTR_DAT_0127de94 = uVar4;
    cRam0141d6bc = '\x01';
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this->m_gameObject,(void *)0x0);
  iVar5 = *(int *)PTR_DAT_0127de94;
  uVar15 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (uVar15 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
    uVar15 = func_0x00e97f1c();
  }
  __this_00 = FrAssetBundleManager::GetInstance((void *)uVar15,(void *)(uVar15 >> 0x20));
  if (__this_00 == (FrAssetBundleManager *)0x0) {
    __this_00 = (FrAssetBundleManager *)func_0x00e899f0();
  }
  pd = __this->m_pd;
  pPVar13 = (PrefabDependency *)0x0;
  if (pd != (PrefabDependencys *)0x0) {
    pPVar13 = pd->m_prefab;
  }
  if ((pd == (PrefabDependencys *)0x0 || pPVar13 == (PrefabDependency *)0x0) ||
     (pFStack_a8 = FrAssetBundleManager::GetConfig
                             (__this_00,pPVar13->m_name,(void *)(uint)immediately),
     pFStack_a8 == (FrAssetBundleConfig *)0x0)) {
    uVar4 = func_0x00e899f0();
    if (cRam0141d6c0 == '\x01') {
      uVar6 = *(undefined4 *)PTR_DAT_0127df8c;
    }
    else {
      uVar6 = func_0x00e8e7f8(0x239);
      *(undefined4 *)PTR_DAT_0127df8c = uVar6;
      cRam0141d6c0 = '\x01';
    }
    pvVar9 = (void *)func_0x00e919f4(uVar6);
    System.Object::_ctor(pvVar9,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      *(undefined4 *)((int)pvVar9 + 0x10) = uVar4;
      return;
    }
    iVar5 = func_0x00e899f0();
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
    *(undefined4 *)(iVar5 + 8) = **(undefined4 **)(iVar12 + 0x50);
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
  puVar14 = &uStack_100;
  uStack_d4 = 0;
  uStack_e8 = 0;
  uStack_100 = 0;
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  pGVar7 = pFStack_a8->m_globalDependency;
  if (pGVar7 != (GlobalDependency *)0x0) {
    puVar14 = pGVar7->m_dependency;
  }
  uStack_d0 = uStack_fc;
  uStack_cc = uStack_f8;
  uStack_c8 = uStack_f4;
  if (pGVar7 != (GlobalDependency *)0x0 && puVar14 != (undefined4 *)0x0) {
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
    iVar5 = 0;
    lVar16 = ZEXT48(PTR_DAT_0127de48) << 0x20;
    while( true ) {
      pMStack_a4 = (Mono_Xml_DTDObjectModel *)lVar16;
      iStack_19c = iVar5;
      pMStack_9c = pMStack_a4;
      bVar3 = System.Collections.Generic.Dictionary.Enumerator<PrefabDependencyType,_object>::
              MoveNext(&uStack_d4,(void *)*(undefined4 *)((ulonglong)lVar16 >> 0x20));
      iVar5 = iStack_19c;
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
      iVar5 = func_0x00e91990(*puStack_1b0);
      pMVar10 = pMStack_184;
      if (iVar5 == 0) {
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
      iVar5 = iStack_19c;
      lVar16 = ZEXT48(puStack_1bc) << 0x20;
      if ((pMStack_184 != (Mono_Xml_DTDObjectModel *)0xa1) &&
         (iVar5 = 0, lVar16 = CONCAT44(puStack_1bc,pMStack_184), iStack_19c != 0)) {
        pMStack_98 = pMStack_184;
        uStack_90 = 0x10;
        lVar16 = func_0x0014db34(iStack_19c);
        uStack_90 = extraout_r2;
        iVar5 = extraout_r3;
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
      iStack_19c = iVar5;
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
          iVar5 = iStack_19c;
          if (!bVar3) break;
          uStack_90 = 0x1b;
          System.Collections.Generic.Dictionary.Enumerator<string,_string>::get_Current
                    (&uStack_16c,&uStack_100);
          uStack_e8 = uStack_168;
          uStack_ec = uStack_16c;
          uStack_90 = 0x13;
          pMVar8 = System.Collections.Generic.KeyValuePair<string,_DTDNode>::get_Value
                             (&uStack_ec,(void *)*puStack_1a0);
          if (pMVar8 == (Mono_Xml_DTDNode *)0x0) {
            uStack_90 = 0x14;
            pMVar8 = (Mono_Xml_DTDNode *)func_0x00e899f0();
          }
          pMVar10 = pMVar8->root;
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
        func_0x0014db34(iVar5);
        if (cRam0141d6e0 == '\0') {
          uVar4 = func_0x00e8e7f8(0x248);
          *(undefined4 *)PTR_DAT_0127de38 = uVar4;
          uVar4 = func_0x00e8e864(0x8000016a);
          *(undefined4 *)PTR_DAT_0127de28 = uVar4;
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
