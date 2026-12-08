// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadConfig (FrLoadAssetBundleScript_o* __this, System_String_o* path, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x14d86c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrLoadAssetBundleScript::LoadConfig
                 (FrLoadAssetBundleScript *__this,System_String *path,FrAssetBundleConfig *abConfig,
                 void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141d71c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df78;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x24f);
    *(undefined4 *)PTR_DAT_0127df78 = uVar1;
    cRam0141d71c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)func_0x00e899f0();
    *(undefined4 *)((int)pvVar2 + 0x30) = 0xffffffff;
    return pvVar2;
  }
  *(System_String **)((int)pvVar2 + 8) = path;
  *(FrAssetBundleConfig **)((int)pvVar2 + 0x24) = abConfig;
  *(System_String **)((int)pvVar2 + 0x38) = path;
  *(FrAssetBundleConfig **)((int)pvVar2 + 0x3c) = abConfig;
  *(FrLoadAssetBundleScript **)((int)pvVar2 + 0x40) = __this;
  return pvVar2;
}



// void FrLoadAssetBundleScript__LoadGlobalDependencys (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x14dfcc

/* WARNING: Removing unreachable block (ram,0x00152514) */
/* WARNING: Removing unreachable block (ram,0x0015288c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadGlobalDependencys
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,
               FrAssetBundleConfig *abConfig,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_Xml_XmlNode *subNode_00;
  System_String *pSVar6;
  uint uVar7;
  GlobalDependency *pGVar8;
  void *pvVar9;
  void *__this_00;
  FrAssetBundleConfig *pFVar10;
  System_Xml_XmlAttributeCollection *__this_01;
  System_Xml_XmlAttribute *pSVar11;
  int extraout_r1;
  int extraout_r1_00;
  System_Xml_XmlNode *extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  void *extraout_r3;
  void *extraout_r3_00;
  undefined4 unaff_r8;
  undefined8 uVar12;
  undefined1 auStackY_220 [4];
  PrefabDependency *pPStackY_21c;
  int iStackY_218;
  FrLoadAssetBundleScript *pFStackY_214;
  undefined4 *puStackY_210;
  System_Xml_XmlNode *pSStackY_20c;
  undefined4 *puStackY_208;
  undefined4 *puStackY_204;
  undefined4 *puStackY_200;
  PrefabDependencys *pPStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 *puStackY_1f4;
  undefined4 uStackY_1f0;
  undefined4 *puStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 *puStackY_1e4;
  undefined4 uStackY_1e0;
  undefined4 *puStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 *puStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 *puStackY_1cc;
  int iStackY_1c8;
  undefined1 auStackY_1c4 [4];
  uint uStackY_1c0;
  undefined *puStackY_1ac;
  undefined *puStackY_1a8;
  undefined1 **ppuStackY_1a4;
  undefined *puStackY_1a0;
  undefined1 *puStackY_19c;
  undefined1 *puStackY_138;
  undefined4 uStackY_134;
  void *in_stack_fffffed0;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  int *piStack_ec;
  undefined4 *puStack_e8;
  uint uStack_e4;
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
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int iStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141d720;
  iStack_6c = (int)register0x00000054 + -0x130;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a170;
  puStack_70 = &UNK_0015248d;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x142);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x23a);
    *(undefined4 *)PTR_DAT_0127df3c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x23b);
    *(undefined4 *)PTR_DAT_0127df10 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000016f);
    *(undefined4 *)PTR_DAT_0127def0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x1b5);
    *(undefined4 *)PTR_DAT_0127d970 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x299);
    *(undefined4 *)PTR_DAT_0127e038 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x29a);
    *(undefined4 *)PTR_DAT_0127e03c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x29b);
    cRam0141d720 = '\x01';
    *(undefined4 *)PTR_DAT_0127e040 = uVar4;
  }
  if (subNode == (System_Xml_XmlNode *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_90 = 0xffffffff;
    uRam0141d72a = func_0x0014db34(unaff_r8);
    uStackY_134 = 0x15255f;
    ppuStackY_1a4 = &puStackY_138;
    puStackY_19c = auStackY_220;
    uVar7 = (uint)bRam0141d728;
    puStackY_1ac = PTR____gxx_personality_sj0_0127c070;
    puStackY_1a8 = &UNK_0125a1c8;
    puStackY_1a0 = &UNK_00152813;
    puStackY_138 = auStack_68 + 0x60;
    __Unwind_SjLj_Register(auStackY_1c4);
    if (uVar7 == 0) {
      uVar7 = 0xffffffff;
      uStackY_1c0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar4;
      uStackY_1c0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x142);
      *(undefined4 *)PTR_DAT_0127d8f0 = uVar4;
      uStackY_1c0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x23f);
      *(undefined4 *)PTR_DAT_0127df44 = uVar4;
      uStackY_1c0 = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      uStackY_1c0 = 0xffffffff;
      uVar4 = func_0x00e8f1d0(0x29c);
      *(undefined4 *)PTR_DAT_0127e044 = uVar4;
      bRam0141d728 = 1;
    }
    if (extraout_r1 == 0) {
      uStackY_1c0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_1c0 = 0xffffffff;
      __Unwind_SjLj_Resume();
      uStackY_1c0 = 0xffffffff;
      func_0x0014db34(0xae400000);
      *(undefined4 *)(extraout_r2_01 * 0x10 + 0x30) = 0xffffffff;
      return;
    }
    uStackY_1c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_1d0,0x22,extraout_r1);
    uStackY_1c0 = 0xffffffff;
    iStackY_1c8 = (*(code *)*puStackY_1cc)(uStackY_1d0);
    if (iStackY_1c8 == 0) {
      uStackY_1c0 = 0x16;
      uVar12 = func_0x00e899f0();
    }
    else {
      uVar7 = 0x17;
      iStackY_218 = -0x51c00000;
      uVar12 = CONCAT44(PTR_DAT_0127c754,&uStackY_1d8);
      puStackY_200 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_204 = (undefined4 *)PTR_DAT_0127d8f0;
      puStackY_208 = (undefined4 *)PTR_DAT_0127df44;
      puStackY_210 = (undefined4 *)PTR_DAT_0127e044;
      pFStackY_214 = (FrLoadAssetBundleScript *)(extraout_r2_00 << 4);
    }
    while( true ) {
      uStackY_1c0 = uVar7;
      func_0x00e97d9c((int)uVar12,1,*(undefined4 *)((ulonglong)uVar12 >> 0x20),iStackY_1c8);
      uStackY_1c0 = 0x18;
      iVar5 = (*(code *)*puStackY_1d4)(uStackY_1d8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar5 == 0) break;
      uStackY_1c0 = 1;
      func_0x00e97d9c(&uStackY_1f8,0,*puStackY_200,iStackY_1c8);
      uStackY_1c0 = 2;
      uVar4 = (*(code *)*puStackY_1f4)(uStackY_1f8);
      uStackY_1c0 = 3;
      pSStackY_20c = (System_Xml_XmlNode *)func_0x00151728(uVar4,*puStackY_204);
      uStackY_1c0 = 4;
      uVar12 = func_0x00e919f4(*puStackY_208);
      pPStackY_1fc = (PrefabDependencys *)uVar12;
      uStackY_1c0 = 5;
      PrefabDependencys::_ctor(pPStackY_1fc,(void *)((ulonglong)uVar12 >> 0x20));
      if (pPStackY_1fc == (PrefabDependencys *)0x0) {
        uStackY_1c0 = 6;
        func_0x00e899f0();
      }
      if (pSStackY_20c == (System_Xml_XmlNode *)0x0) {
        uStackY_1c0 = 7;
        func_0x00e899f0();
      }
      pPStackY_21c = pPStackY_1fc->m_prefab;
      uStackY_1c0 = 8;
      func_0x00e97d5c(&uStackY_1f0,6);
      uStackY_1c0 = 9;
      __this_01 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStackY_1ec)(uStackY_1f0);
      if (__this_01 == (System_Xml_XmlAttributeCollection *)0x0) {
        uStackY_1c0 = 10;
        __this_01 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
      }
      uStackY_1c0 = 0xb;
      pSVar11 = System.Xml.XmlAttributeCollection::get_ItemOf
                          (__this_01,(System_String *)*puStackY_210,(void *)0x0);
      if (pSVar11 == (System_Xml_XmlAttribute *)0x0) {
        uStackY_1c0 = 0xc;
        func_0x00e899f0();
      }
      uStackY_1c0 = 0xd;
      func_0x00e97d5c(&uStackY_1e8,0x19);
      uStackY_1c0 = 0xe;
      uVar4 = (*(code *)*puStackY_1e4)(uStackY_1e8);
      uVar12 = CONCAT44(pPStackY_21c,uVar4);
      pvVar9 = extraout_r3;
      if (pPStackY_21c == (PrefabDependency *)0x0) {
        uStackY_1c0 = 0xf;
        uVar12 = func_0x00e899f0();
        pvVar9 = extraout_r3_00;
      }
      *(int *)((int)((ulonglong)uVar12 >> 0x20) + 8) = (int)uVar12;
      uStackY_1c0 = 0x10;
      LoadPrefabDependency(pFStackY_214,pSStackY_20c,pPStackY_1fc,pvVar9);
      iVar5 = iStackY_218;
      if (iStackY_218 == 0) {
        uStackY_1c0 = 0x11;
        func_0x00e899f0();
        iVar5 = extraout_r1_00;
      }
      uVar12 = CONCAT44(iVar5,pPStackY_1fc->m_prefab);
      if (pPStackY_1fc->m_prefab == (PrefabDependency *)0x0) {
        uStackY_1c0 = 0x12;
        uVar12 = func_0x00e899f0();
      }
      iVar5 = (int)uVar12;
      if (*(int *)((int)((ulonglong)uVar12 >> 0x20) + 0xc) == 0) {
        uStackY_1c0 = 0x13;
        iVar5 = func_0x00e899f0();
      }
      pSStackY_20c = *(System_Xml_XmlNode **)(iVar5 + 8);
      uStackY_1c0 = 0x14;
      func_0x00e97d5c(&uStackY_1e0,0x12);
      uStackY_1c0 = 0x15;
      (*(code *)*puStackY_1dc)(uStackY_1e0,pSStackY_20c,pPStackY_1fc);
      uVar7 = 0x17;
      uVar12 = CONCAT44(puStackY_200,&uStackY_1d8);
    }
    uStackY_1c0 = 0xffffffff;
    iVar5 = func_0x00e91ac4(iStackY_1c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar5 != 0) {
      uStackY_1c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_1d0,0,*(undefined4 *)puVar1);
      uStackY_1c0 = 0xffffffff;
      (*(code *)*puStackY_1cc)(uStackY_1d0);
    }
    __Unwind_SjLj_Unregister(auStackY_1c4);
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x22,subNode);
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
    iVar5 = (*(code *)*puStack_a4)(uStack_a8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar5 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_e0,0,*puStack_e8,iStack_98);
    uStack_90 = 2;
    uVar4 = (*(code *)*puStack_dc)(uStack_e0);
    uStack_90 = 3;
    subNode_00 = (System_Xml_XmlNode *)func_0x00151728(uVar4,*puStack_f4);
    if (subNode_00 == (System_Xml_XmlNode *)0x0) {
      uStack_90 = 4;
      func_0x00e899f0();
      subNode_00 = extraout_r2;
    }
    uStack_90 = 5;
    func_0x00e97d5c(&uStack_d8,0x10);
    uStack_90 = 6;
    pSVar6 = (System_String *)(*(code *)*puStack_d4)(uStack_d8);
    if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
      uStack_90 = 7;
      func_0x00e97f1c();
    }
    uStack_90 = 8;
    bVar3 = System.String::op_Equality((void *)0x0,pSVar6,(System_String *)*puStack_f8,(void *)0x0);
    if (bVar3) {
      uVar7 = 3;
    }
    else {
      uStack_90 = 9;
      func_0x00e97d5c(&uStack_d0,0x10,subNode_00);
      uStack_90 = 10;
      pSVar6 = (System_String *)(*(code *)*puStack_cc)(uStack_d0);
      if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
        uStack_90 = 0xb;
        func_0x00e97f1c();
      }
      uStack_90 = 0xc;
      bVar3 = System.String::op_Equality
                        ((void *)0x0,pSVar6,(System_String *)*puStack_104,(void *)0x0);
      if (bVar3) {
        uVar7 = 2;
      }
      else {
        uStack_90 = 0xd;
        func_0x00e97d5c(&uStack_c8,0x10,subNode_00);
        uStack_90 = 0xe;
        pSVar6 = (System_String *)(*(code *)*puStack_c4)(uStack_c8);
        if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
          uStack_90 = 0xf;
          func_0x00e97f1c();
        }
        uStack_90 = 0x10;
        bVar3 = System.String::op_Equality
                          ((void *)0x0,pSVar6,(System_String *)*puStack_10c,(void *)0x0);
        uVar7 = (uint)bVar3;
      }
    }
    uStack_90 = 0x11;
    uStack_e4 = uVar7;
    iVar5 = func_0x00e91990(*puStack_fc,&uStack_e4);
    if (iVar5 == 0) {
      uStack_90 = 0x12;
      func_0x00e899f0();
    }
    uStack_90 = 0x13;
    func_0x00e97d5c(&uStack_c0,3);
    uStack_90 = 0x14;
    pSVar6 = (System_String *)(*(code *)*puStack_bc)(uStack_c0);
    if (((*(byte *)(*piStack_ec + 0xad) & 1) != 0) && (*(int *)(*piStack_ec + 0x60) == 0)) {
      uStack_90 = 0x15;
      func_0x00e97f1c();
    }
    uStack_90 = 0x16;
    pSVar6 = System.String::Concat((void *)0x0,(System_String *)*puStack_100,pSVar6,(void *)0x0);
    uStack_90 = 0x17;
    UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
    if (uVar7 != 0) {
      pFVar10 = abConfig;
      if (abConfig == (FrAssetBundleConfig *)0x0) {
        uStack_90 = 0x18;
        pFVar10 = (FrAssetBundleConfig *)func_0x00e899f0();
      }
      pGVar8 = pFVar10->m_globalDependency;
      if (pGVar8 == (GlobalDependency *)0x0) {
        uStack_90 = 0x19;
        pGVar8 = (GlobalDependency *)func_0x00e899f0();
      }
      if (pGVar8->m_dependency == (void *)0x0) {
        uStack_90 = 0x1a;
        func_0x00e899f0();
      }
      uStack_90 = 0x1b;
      func_0x00e97d5c(&uStack_b8,0x12);
      uStack_90 = 0x1c;
      (*(code *)*puStack_b4)(uStack_b8,uVar7,0);
      pGVar8 = abConfig->m_globalDependency;
      if (pGVar8 == (GlobalDependency *)0x0) {
        uStack_90 = 0x1d;
        pGVar8 = (GlobalDependency *)func_0x00e899f0();
      }
      pvVar9 = pGVar8->m_dependency;
      uStack_90 = 0x1e;
      __this_00 = (void *)func_0x00e919f4(*puStack_108);
      uStack_90 = 0x1f;
      System.Collections.Generic.List<Cookie>::_ctor(__this_00,(void *)*puStack_110);
      if (pvVar9 == (void *)0x0) {
        uStack_90 = 0x20;
        func_0x00e899f0();
      }
      uStack_90 = 0x21;
      func_0x00e97d5c(&uStack_b0,0x15);
      uStack_90 = 0x22;
      (*(code *)*puStack_ac)(uStack_b0,uVar7,__this_00);
      uStack_90 = 0x23;
      LoadGlabalDependency
                ((FrLoadAssetBundleScript *)0x23,subNode_00,uVar7,abConfig,in_stack_fffffed0);
    }
  }
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar5 != 0) {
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
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadPrefabDependencys
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,
               FrAssetBundleConfig *abConfig,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_Xml_XmlAttributeCollection *__this_00;
  System_Xml_XmlAttribute *pSVar4;
  FrAssetBundleConfig *pFVar5;
  FrAssetBundleConfig *extraout_r1;
  int extraout_r2;
  void *extraout_r3;
  void *method_00;
  void *extraout_r3_00;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [4];
  PrefabDependency *pPStack_ec;
  FrAssetBundleConfig *pFStack_e8;
  FrLoadAssetBundleScript *pFStack_e4;
  undefined4 *puStack_e0;
  System_Xml_XmlNode *pSStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  undefined4 *puStack_d0;
  PrefabDependencys *pPStack_cc;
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
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  uVar6 = (uint)bRam0141d728;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a1c8;
  puStack_70 = &UNK_00152813;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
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
  if (subNode == (System_Xml_XmlNode *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    uStack_90 = 0xffffffff;
    func_0x0014db34(abConfig);
    *(undefined4 *)(extraout_r2 * 0x10 + 0x30) = 0xffffffff;
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x22,subNode);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
  if (iStack_98 == 0) {
    uStack_90 = 0x16;
    uVar7 = func_0x00e899f0();
  }
  else {
    uVar6 = 0x17;
    uVar7 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
    puStack_d0 = (undefined4 *)PTR_DAT_0127c754;
    puStack_d4 = (undefined4 *)PTR_DAT_0127d8f0;
    puStack_d8 = (undefined4 *)PTR_DAT_0127df44;
    puStack_e0 = (undefined4 *)PTR_DAT_0127e044;
    pFStack_e8 = abConfig;
    pFStack_e4 = __this;
  }
  while( true ) {
    uStack_90 = uVar6;
    func_0x00e97d9c((int)uVar7,1,*(undefined4 *)((ulonglong)uVar7 >> 0x20),iStack_98);
    uStack_90 = 0x18;
    iVar3 = (*(code *)*puStack_a4)(uStack_a8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar3 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_c8,0,*puStack_d0,iStack_98);
    uStack_90 = 2;
    uVar2 = (*(code *)*puStack_c4)(uStack_c8);
    uStack_90 = 3;
    pSStack_dc = (System_Xml_XmlNode *)func_0x00151728(uVar2,*puStack_d4);
    uStack_90 = 4;
    uVar7 = func_0x00e919f4(*puStack_d8);
    pPStack_cc = (PrefabDependencys *)uVar7;
    uStack_90 = 5;
    PrefabDependencys::_ctor(pPStack_cc,(void *)((ulonglong)uVar7 >> 0x20));
    if (pPStack_cc == (PrefabDependencys *)0x0) {
      uStack_90 = 6;
      func_0x00e899f0();
    }
    if (pSStack_dc == (System_Xml_XmlNode *)0x0) {
      uStack_90 = 7;
      func_0x00e899f0();
    }
    pPStack_ec = pPStack_cc->m_prefab;
    uStack_90 = 8;
    func_0x00e97d5c(&uStack_c0,6);
    uStack_90 = 9;
    __this_00 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStack_bc)(uStack_c0);
    if (__this_00 == (System_Xml_XmlAttributeCollection *)0x0) {
      uStack_90 = 10;
      __this_00 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
    }
    uStack_90 = 0xb;
    pSVar4 = System.Xml.XmlAttributeCollection::get_ItemOf
                       (__this_00,(System_String *)*puStack_e0,(void *)0x0);
    if (pSVar4 == (System_Xml_XmlAttribute *)0x0) {
      uStack_90 = 0xc;
      func_0x00e899f0();
    }
    uStack_90 = 0xd;
    func_0x00e97d5c(&uStack_b8,0x19);
    uStack_90 = 0xe;
    uVar2 = (*(code *)*puStack_b4)(uStack_b8);
    uVar7 = CONCAT44(pPStack_ec,uVar2);
    method_00 = extraout_r3;
    if (pPStack_ec == (PrefabDependency *)0x0) {
      uStack_90 = 0xf;
      uVar7 = func_0x00e899f0();
      method_00 = extraout_r3_00;
    }
    *(int *)((int)((ulonglong)uVar7 >> 0x20) + 8) = (int)uVar7;
    uStack_90 = 0x10;
    LoadPrefabDependency(pFStack_e4,pSStack_dc,pPStack_cc,method_00);
    pFVar5 = pFStack_e8;
    if (pFStack_e8 == (FrAssetBundleConfig *)0x0) {
      uStack_90 = 0x11;
      func_0x00e899f0();
      pFVar5 = extraout_r1;
    }
    uVar7 = CONCAT44(pFVar5,pPStack_cc->m_prefab);
    if (pPStack_cc->m_prefab == (PrefabDependency *)0x0) {
      uStack_90 = 0x12;
      uVar7 = func_0x00e899f0();
    }
    iVar3 = (int)uVar7;
    if (*(int *)((int)((ulonglong)uVar7 >> 0x20) + 0xc) == 0) {
      uStack_90 = 0x13;
      iVar3 = func_0x00e899f0();
    }
    pSStack_dc = *(System_Xml_XmlNode **)(iVar3 + 8);
    uStack_90 = 0x14;
    func_0x00e97d5c(&uStack_b0,0x12);
    uStack_90 = 0x15;
    (*(code *)*puStack_ac)(uStack_b0,pSStack_dc,pPStack_cc);
    uVar6 = 0x17;
    uVar7 = CONCAT44(puStack_d0,&uStack_a8);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::_ctor(FrLoadAssetBundleScript *__this,void *method)

{
  __this->m_loading = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void FrLoadAssetBundleScript__Awake (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Awake(FrLoadAssetBundleScript *__this,void *method)

{
  if (pcRam01424a78 == (code *)0x0) {
    pcRam01424a78 =
         (code *)func_0x00e8c184("UnityEngine.Object::DontDestroyOnLoad(UnityEngine.Object)",0,0);
  }
                    /* WARNING: Could not recover jumptable at 0x0051c2c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a78)(__this);
  return;
}



// void FrLoadAssetBundleScript__Start (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Start(FrLoadAssetBundleScript *__this,void *method)

{
  void *pvVar1;
  void *method_00;
  
  if (cRam0141d710 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127e034;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x298);
    *(void **)PTR_DAT_0127e034 = pvVar1;
    cRam0141d710 = '\x01';
  }
  UnityEngine.Debug::Log((void *)0x0,pvVar1,(void *)0x0);
  pvVar1 = LoadGlobalConfig(__this,method_00);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(__this,pvVar1);
  return;
}



// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadGlobalConfig (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14e9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrLoadAssetBundleScript::LoadGlobalConfig(FrLoadAssetBundleScript *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  FrLoadAssetBundleScript *__this_00;
  undefined8 uVar3;
  
  if (cRam0141d718 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127df7c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x24e);
    *(undefined4 *)PTR_DAT_0127df7c = uVar1;
    method = (void *)0x1;
    cRam0141d718 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(pvVar2,(void *)0x0);
  if (pvVar2 != (void *)0x0) {
    *(FrLoadAssetBundleScript **)((int)pvVar2 + 0x38) = __this;
    return pvVar2;
  }
  uVar3 = func_0x00e899f0();
  __this_00 = (FrLoadAssetBundleScript *)uVar3;
  if (__this_00->m_loading == false) {
    return (void *)0x0;
  }
  pvVar2 = LoadRes(__this_00,(void *)((ulonglong)uVar3 >> 0x20));
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar2 = (void *)(*pcRam01424a00)(__this_00,pvVar2);
  return pvVar2;
}



// void FrLoadAssetBundleScript__Update (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14ea0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::Update(FrLoadAssetBundleScript *__this,void *method)

{
  void *pvVar1;
  
  if (__this->m_loading == false) {
    return;
  }
  pvVar1 = LoadRes(__this,method);
  if (pcRam01424a00 == (code *)0x0) {
    pcRam01424a00 =
         (code *)func_0x00e8c184(
                                "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                );
  }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam01424a00)(__this,pvVar1);
  return;
}



// System_Collections_IEnumerator_o* FrLoadAssetBundleScript__LoadRes (FrLoadAssetBundleScript_o* __this, const MethodInfo* method);
// RVA 0x14ea30

/* WARNING: Removing unreachable block (ram,0x00152db4) */
/* WARNING: Removing unreachable block (ram,0x00153264) */
/* WARNING: Removing unreachable block (ram,0x00153588) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrLoadAssetBundleScript::LoadRes(FrLoadAssetBundleScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  bool bVar11;
  undefined4 uVar12;
  void *pvVar13;
  int iVar14;
  System_Xml_XmlAttributeCollection *pSVar15;
  System_Xml_XmlAttribute *pSVar16;
  System_Xml_XmlNode *subNode;
  System_String *pSVar17;
  void *__this_00;
  int extraout_r1;
  int iVar18;
  undefined4 extraout_r2;
  PrefabDependency *pPVar19;
  PrefabDependency *extraout_r2_00;
  PrefabDependencys *extraout_r2_01;
  System_Xml_XmlNode *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar20;
  undefined8 uVar21;
  undefined1 auStackY_300 [8];
  int iStackY_2f8;
  undefined4 uStackY_2f4;
  int iStackY_2f0;
  undefined4 *puStackY_2ec;
  undefined4 *puStackY_2e8;
  undefined4 *puStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 uStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 *puStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 *puStackY_2ac;
  int iStackY_2a8;
  undefined1 auStackY_2a4 [4];
  uint uStackY_2a0;
  undefined *puStackY_28c;
  undefined *puStackY_288;
  int ***pppiStackY_284;
  undefined *puStackY_280;
  undefined1 *puStackY_27c;
  int ***pppiStackY_218;
  undefined4 uStackY_214;
  void *in_stack_fffffdf0;
  uint uStack_204;
  PrefabDependencys *pPStack_1e0;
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
  undefined *puStack_178;
  int ***pppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int **ppiStack_108;
  undefined4 uStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  PrefabDependency *pPStack_f0;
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
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141d714 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127df80;
  }
  else {
    uVar12 = func_0x00e8e7f8(0x24d);
    *(undefined4 *)PTR_DAT_0127df80 = uVar12;
    method = (void *)0x1;
    cRam0141d714 = '\x01';
  }
  pvVar13 = (void *)func_0x00e919f4(uVar12,method);
  System.Object::_ctor(pvVar13,(void *)0x0);
  if (pvVar13 != (void *)0x0) {
    *(FrLoadAssetBundleScript **)((int)pvVar13 + 0x9c) = __this;
    return pvVar13;
  }
  func_0x00e899f0();
  iStack_14 = 0x152a8d;
  puStack_7c = (undefined1 *)&iStack_100;
  uVar20 = (uint)bRam0141d724;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_0125a204;
  puStack_80 = &UNK_00152d39;
  ppiStack_84 = &piStack_18;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_a4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar12;
    uStack_a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x23c);
    *(undefined4 *)PTR_DAT_0127df40 = uVar12;
    uStack_a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_a0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x291);
    *(undefined4 *)PTR_DAT_0127e018 = uVar12;
    bRam0141d724 = 1;
  }
  if (extraout_r1 != 0) {
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x22,extraout_r1);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_ac)(uStack_b0);
    if (iStack_a8 == 0) {
      uStack_a0 = 0x17;
      uVar21 = func_0x00e899f0();
    }
    else {
      uVar20 = 0x18;
      uVar21 = CONCAT44(PTR_DAT_0127c754,&uStack_b8);
      puStack_e4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_e8 = (undefined4 *)PTR_DAT_0127d8f0;
      puStack_ec = (undefined4 *)PTR_DAT_0127df40;
      puStack_f4 = (undefined4 *)PTR_DAT_0127e018;
      uStack_fc = extraout_r2;
      iStack_f8 = extraout_r3;
    }
    while( true ) {
      uStack_a0 = uVar20;
      func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStack_a8);
      uStack_a0 = 0x19;
      iVar14 = (*(code *)*puStack_b4)(uStack_b8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_e0,0,*puStack_e4,iStack_a8);
      uStack_a0 = 2;
      uVar12 = (*(code *)*puStack_dc)(uStack_e0);
      uStack_a0 = 3;
      iStack_100 = func_0x00151728(uVar12,*puStack_e8);
      uStack_a0 = 4;
      uVar21 = func_0x00e919f4(*puStack_ec);
      pPStack_f0 = (PrefabDependency *)uVar21;
      uStack_a0 = 5;
      PrefabDependency::_ctor(pPStack_f0,(void *)((ulonglong)uVar21 >> 0x20));
      if (iStack_100 == 0) {
        uStack_a0 = 6;
        func_0x00e899f0();
      }
      uStack_a0 = 7;
      func_0x00e97d5c(&uStack_d8,6);
      uStack_a0 = 8;
      pSVar15 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStack_d4)(uStack_d8);
      if (pSVar15 == (System_Xml_XmlAttributeCollection *)0x0) {
        uStack_a0 = 9;
        pSVar15 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
      }
      uStack_a0 = 10;
      pSVar16 = System.Xml.XmlAttributeCollection::get_ItemOf
                          (pSVar15,(System_String *)*puStack_f4,(void *)0x0);
      if (pSVar16 == (System_Xml_XmlAttribute *)0x0) {
        uStack_a0 = 0xb;
        func_0x00e899f0();
      }
      uStack_a0 = 0xc;
      func_0x00e97d5c(&uStack_d0,0x19);
      uStack_a0 = 0xd;
      pvVar13 = (void *)(*(code *)*puStack_cc)(uStack_d0);
      pPVar19 = pPStack_f0;
      if (pPStack_f0 == (PrefabDependency *)0x0) {
        uStack_a0 = 0xe;
        pvVar13 = (void *)func_0x00e899f0();
        pPVar19 = extraout_r2_00;
      }
      pPVar19->m_name = pvVar13;
      pPVar19->m_refCount = 0;
      iVar14 = iStack_f8;
      if (iStack_f8 == 0) {
        uStack_a0 = 0xf;
        iVar14 = func_0x00e899f0();
      }
      iVar14 = *(int *)(iVar14 + 8);
      if (iVar14 == 0) {
        uStack_a0 = 0x10;
        iVar14 = func_0x00e899f0();
      }
      if (*(int *)(iVar14 + 0xc) == 0) {
        uStack_a0 = 0x11;
        func_0x00e899f0();
      }
      uStack_a0 = 0x12;
      func_0x00e97d5c(&uStack_c8,0x14);
      uStack_a0 = 0x13;
      iVar14 = (*(code *)*puStack_c4)(uStack_c8,uStack_fc);
      if (iVar14 == 0) {
        uStack_a0 = 0x14;
        func_0x00e899f0();
      }
      uStack_a0 = 0x15;
      func_0x00e97d5c(&uStack_c0,0x16);
      uStack_a0 = 0x16;
      (*(code *)*puStack_bc)(uStack_c0,pPStack_f0);
      uVar20 = 0x18;
      uVar21 = CONCAT44(puStack_e4,&uStack_b8);
    }
    uStack_a0 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar1);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
    }
    pvVar13 = (void *)__Unwind_SjLj_Unregister(auStack_a4);
    return pvVar13;
  }
  uStack_a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_a0 = 0xffffffff;
  uVar21 = func_0x0014db34(extraout_r3);
  iVar18 = (int)((ulonglong)uVar21 >> 0x20);
  *(char *)((int)uVar21 + 0x1d) = (char)uVar21;
  cVar10 = cRam0141d72c;
  uStack_104 = 0x152dff;
  puStack_16c = auStack_194 + -0x7c;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_0125a244;
  puStack_170 = &UNK_001531e5;
  pppiStack_174 = &ppiStack_108;
  ppiStack_108 = &piStack_18;
  __Unwind_SjLj_Register(auStack_194);
  iVar14 = extraout_r3;
  if (cVar10 == '\0') {
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x142);
    iVar14 = 1;
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar12;
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar12;
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar12;
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x1b5);
    *(undefined4 *)PTR_DAT_0127d970 = uVar12;
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x299);
    *(undefined4 *)PTR_DAT_0127e038 = uVar12;
    uStack_190 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x29a);
    cRam0141d72c = '\x01';
    *(undefined4 *)PTR_DAT_0127e03c = uVar12;
  }
  if (iVar18 != 0) {
    uStack_190 = 0xffffffff;
    func_0x00e97d5c(&uStack_1a0,0x22,iVar18);
    uStack_190 = 0xffffffff;
    iStack_198 = (*(code *)*puStack_19c)(uStack_1a0);
    puVar9 = PTR_DAT_0127e03c;
    puVar8 = PTR_DAT_0127e038;
    puVar7 = PTR_DAT_0127dbc0;
    puVar6 = PTR_DAT_0127dbac;
    puVar5 = PTR_DAT_0127d970;
    puVar4 = PTR_DAT_0127d8f0;
    puVar3 = PTR_DAT_0127c754;
    puVar1 = PTR_DAT_0127c380;
    pPStack_1e0 = extraout_r2_01;
    while( true ) {
      if (iStack_198 == 0) {
        uStack_190 = 0x1b;
        func_0x00e899f0();
      }
      uStack_190 = 0x1c;
      func_0x00e97d9c(&uStack_1a8,1,*(undefined4 *)puVar3,iStack_198);
      uStack_190 = 0x1d;
      iVar14 = (*(code *)*puStack_1a4)(uStack_1a8);
      puVar2 = PTR_DAT_0127c314;
      if (iVar14 == 0) break;
      uStack_190 = 1;
      func_0x00e97d9c(&uStack_1d8,0,*(undefined4 *)puVar3,iStack_198);
      uStack_190 = 2;
      uVar12 = (*(code *)*puStack_1d4)(uStack_1d8);
      uStack_190 = 3;
      subNode = (System_Xml_XmlNode *)func_0x00151728(uVar12,*(undefined4 *)puVar4);
      if (subNode == (System_Xml_XmlNode *)0x0) {
        uStack_190 = 4;
        func_0x00e899f0();
        subNode = extraout_r2_02;
      }
      uStack_190 = 5;
      func_0x00e97d5c(&uStack_1d0,0x10);
      uStack_190 = 6;
      pSVar17 = (System_String *)(*(code *)*puStack_1cc)(uStack_1d0);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        uStack_190 = 7;
        func_0x00e97f1c();
      }
      uStack_190 = 8;
      bVar11 = System.String::op_Equality((void *)0x0,pSVar17,*(System_String **)puVar5,(void *)0x0)
      ;
      if (bVar11) {
        uStack_204 = 3;
      }
      else {
        uStack_190 = 9;
        func_0x00e97d5c(&uStack_1c8,0x10,subNode);
        uStack_190 = 10;
        pSVar17 = (System_String *)(*(code *)*puStack_1c4)(uStack_1c8);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          uStack_190 = 0xb;
          func_0x00e97f1c();
        }
        uStack_190 = 0xc;
        bVar11 = System.String::op_Equality
                           ((void *)0x0,pSVar17,*(System_String **)puVar8,(void *)0x0);
        if (bVar11) {
          uStack_204 = 2;
        }
        else {
          uStack_190 = 0xd;
          func_0x00e97d5c(&uStack_1c0,0x10,subNode);
          uStack_190 = 0xe;
          pSVar17 = (System_String *)(*(code *)*puStack_1bc)(uStack_1c0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            uStack_190 = 0xf;
            func_0x00e97f1c();
          }
          uStack_190 = 0x10;
          bVar11 = System.String::op_Equality
                             ((void *)0x0,pSVar17,*(System_String **)puVar9,(void *)0x0);
          uStack_204 = (uint)bVar11;
        }
      }
      if (pPStack_1e0 == (PrefabDependencys *)0x0) {
        uStack_190 = 0x11;
        pPStack_1e0 = (PrefabDependencys *)func_0x00e899f0();
      }
      if (pPStack_1e0->m_dependency == (void *)0x0) {
        uStack_190 = 0x12;
        pPStack_1e0 = (PrefabDependencys *)func_0x00e899f0();
      }
      uStack_190 = 0x13;
      func_0x00e97d5c(&uStack_1b8,0x12);
      uStack_190 = 0x14;
      (*(code *)*puStack_1b4)(uStack_1b8,uStack_204,0);
      pvVar13 = pPStack_1e0->m_dependency;
      uStack_190 = 0x15;
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar7);
      uStack_190 = 0x16;
      System.Collections.Generic.List<short>::_ctor(__this_00,*(void **)puVar6);
      if (pvVar13 == (void *)0x0) {
        uStack_190 = 0x17;
        func_0x00e899f0();
      }
      uStack_190 = 0x18;
      func_0x00e97d5c(&uStack_1b0,0x15);
      uStack_190 = 0x19;
      (*(code *)*puStack_1ac)(uStack_1b0,uStack_204,__this_00);
      uStack_190 = 0x1a;
      LoadPrefabDependency
                ((FrLoadAssetBundleScript *)0x1a,subNode,pPStack_1e0,uStack_204,in_stack_fffffdf0);
    }
    uStack_190 = 0xffffffff;
    iVar14 = func_0x00e91ac4(iStack_198,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar14 != 0) {
      uStack_190 = 0xffffffff;
      func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)puVar2);
      uStack_190 = 0xffffffff;
      (*(code *)*puStack_19c)(uStack_1a0);
    }
    pvVar13 = (void *)__Unwind_SjLj_Unregister(auStack_194);
    return pvVar13;
  }
  uStack_190 = 0xffffffff;
  func_0x00e899f0();
  uStack_190 = 0xffffffff;
  func_0x0014db34(iVar14);
  uStack_190 = 0xffffffff;
  uVar21 = __Unwind_SjLj_Resume();
  iVar14 = (int)((ulonglong)uVar21 >> 0x20);
  *(char *)((int)uVar21 + 0x10) = (char)extraout_r2_03;
  uStackY_214 = 0x1532af;
  pppiStackY_284 = (int ***)&pppiStackY_218;
  puStackY_27c = auStackY_300;
  uVar20 = (uint)bRam0141d730;
  puStackY_28c = PTR____gxx_personality_sj0_0127c070;
  puStackY_288 = &UNK_0125a28c;
  puStackY_280 = &UNK_00153511;
  pppiStackY_218 = &ppiStack_108;
  __Unwind_SjLj_Register(auStackY_2a4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_2a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_2a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar12;
    uStackY_2a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_2a0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x29d);
    *(undefined4 *)PTR_DAT_0127e048 = uVar12;
    bRam0141d730 = 1;
  }
  if (iVar14 == 0) {
    uStackY_2a0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_2a0 = 0xffffffff;
    func_0x0014db34(extraout_r3_00);
    uStackY_2a0 = 0xffffffff;
    __Unwind_SjLj_Resume();
    return (void *)(extraout_r2_04 << 4);
  }
  uStackY_2a0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_2b0,0x22,iVar14);
  uStackY_2a0 = 0xffffffff;
  iStackY_2a8 = (*(code *)*puStackY_2ac)(uStackY_2b0);
  if (iStackY_2a8 == 0) {
    uStackY_2a0 = 0x14;
    uVar21 = func_0x00e899f0();
  }
  else {
    uVar20 = 0x15;
    uVar21 = CONCAT44(PTR_DAT_0127c754,&uStackY_2b8);
    puStackY_2e4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_2e8 = (undefined4 *)PTR_DAT_0127d8f0;
    puStackY_2ec = (undefined4 *)PTR_DAT_0127e048;
    uStackY_2f4 = extraout_r3_00;
    iStackY_2f0 = extraout_r2_03;
  }
  while( true ) {
    uStackY_2a0 = uVar20;
    func_0x00e97d9c((int)uVar21,1,*(undefined4 *)((ulonglong)uVar21 >> 0x20),iStackY_2a8);
    uStackY_2a0 = 0x16;
    iVar14 = (*(code *)*puStackY_2b4)(uStackY_2b8);
    puVar1 = PTR_DAT_0127c314;
    if (iVar14 == 0) break;
    uStackY_2a0 = 1;
    func_0x00e97d9c(&uStackY_2e0,0,*puStackY_2e4,iStackY_2a8);
    uStackY_2a0 = 2;
    uVar12 = (*(code *)*puStackY_2dc)(uStackY_2e0);
    uStackY_2a0 = 3;
    iVar14 = func_0x00151728(uVar12,*puStackY_2e8);
    if (iVar14 == 0) {
      uStackY_2a0 = 4;
      func_0x00e899f0();
    }
    uStackY_2a0 = 5;
    func_0x00e97d5c(&uStackY_2d8,6);
    uStackY_2a0 = 6;
    pSVar15 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStackY_2d4)(uStackY_2d8);
    if (pSVar15 == (System_Xml_XmlAttributeCollection *)0x0) {
      uStackY_2a0 = 7;
      pSVar15 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
    }
    uStackY_2a0 = 8;
    pSVar16 = System.Xml.XmlAttributeCollection::get_ItemOf
                        (pSVar15,(System_String *)*puStackY_2ec,(void *)0x0);
    if (pSVar16 == (System_Xml_XmlAttribute *)0x0) {
      uStackY_2a0 = 9;
      func_0x00e899f0();
    }
    uStackY_2a0 = 10;
    func_0x00e97d5c(&uStackY_2d0,0x19);
    uStackY_2a0 = 0xb;
    pSVar17 = (System_String *)(*(code *)*puStackY_2cc)(uStackY_2d0);
    uStackY_2a0 = 0xc;
    iStackY_2f8 = System.Int32::Parse((void *)0x0,pSVar17,(void *)0x0);
    iVar14 = iStackY_2f0;
    if (iStackY_2f0 == 0) {
      uStackY_2a0 = 0xd;
      iVar14 = func_0x00e899f0();
    }
    if (*(int *)(iVar14 + 0xc) == 0) {
      uStackY_2a0 = 0xe;
      func_0x00e899f0();
    }
    uStackY_2a0 = 0xf;
    func_0x00e97d5c(&uStackY_2c8,0x14);
    uStackY_2a0 = 0x10;
    iVar14 = (*(code *)*puStackY_2c4)(uStackY_2c8,uStackY_2f4);
    if (iVar14 == 0) {
      uStackY_2a0 = 0x11;
      func_0x00e899f0();
    }
    uStackY_2a0 = 0x12;
    func_0x00e97d5c(&uStackY_2c0,0x16);
    uStackY_2a0 = 0x13;
    (*(code *)*puStackY_2bc)(uStackY_2c0,(int)(short)iStackY_2f8);
    uVar20 = 0x15;
    uVar21 = CONCAT44(puStackY_2e4,&uStackY_2b8);
  }
  uStackY_2a0 = 0xffffffff;
  iVar14 = func_0x00e91ac4(iStackY_2a8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar14 != 0) {
    uStackY_2a0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_2b0,0,*(undefined4 *)puVar1);
    uStackY_2a0 = 0xffffffff;
    (*(code *)*puStackY_2ac)(uStackY_2b0);
  }
  pvVar13 = (void *)__Unwind_SjLj_Unregister(auStackY_2a4);
  return pvVar13;
}



// void FrLoadAssetBundleScript__LoadGlabalDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, int32_t type, FrAssetBundleConfig_o* abConfig, const MethodInfo* method);
// RVA 0x14ea8c

/* WARNING: Removing unreachable block (ram,0x00152db4) */
/* WARNING: Removing unreachable block (ram,0x00153264) */
/* WARNING: Removing unreachable block (ram,0x00153588) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadGlabalDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,int type,
               FrAssetBundleConfig *abConfig,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  bool bVar11;
  undefined4 uVar12;
  int iVar13;
  System_Xml_XmlAttributeCollection *pSVar14;
  System_Xml_XmlAttribute *pSVar15;
  void *pvVar16;
  GlobalDependency *pGVar17;
  FrAssetBundleConfig *pFVar18;
  System_Xml_XmlNode *subNode_00;
  System_String *pSVar19;
  void *__this_00;
  PrefabDependency *pPVar20;
  PrefabDependency *extraout_r2;
  PrefabDependencys *extraout_r2_00;
  System_Xml_XmlNode *extraout_r2_01;
  int extraout_r2_02;
  undefined4 extraout_r3;
  uint uVar21;
  undefined8 uVar22;
  undefined1 auStackY_2f0 [8];
  int iStackY_2e8;
  undefined4 uStackY_2e4;
  int iStackY_2e0;
  undefined4 *puStackY_2dc;
  undefined4 *puStackY_2d8;
  undefined4 *puStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 *puStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 *puStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 *puStackY_2bc;
  undefined4 uStackY_2b8;
  undefined4 *puStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 *puStackY_2ac;
  undefined4 uStackY_2a8;
  undefined4 *puStackY_2a4;
  undefined4 uStackY_2a0;
  undefined4 *puStackY_29c;
  int iStackY_298;
  undefined1 auStackY_294 [4];
  uint uStackY_290;
  undefined *puStackY_27c;
  undefined *puStackY_278;
  undefined1 ***pppuStackY_274;
  undefined *puStackY_270;
  undefined1 *puStackY_26c;
  undefined1 **ppuStackY_208;
  undefined4 uStackY_204;
  void *in_stack_fffffe00;
  uint uStack_1f4;
  PrefabDependencys *pPStack_1d0;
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
  undefined *puStack_168;
  undefined1 **ppuStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  int iStack_ec;
  FrAssetBundleConfig *pFStack_e8;
  undefined4 *puStack_e4;
  PrefabDependency *pPStack_e0;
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
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  piStack_6c = &iStack_f0;
  uVar21 = (uint)bRam0141d724;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a204;
  puStack_70 = &UNK_00152d39;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x23c);
    *(undefined4 *)PTR_DAT_0127df40 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x291);
    *(undefined4 *)PTR_DAT_0127e018 = uVar12;
    bRam0141d724 = 1;
  }
  if (subNode != (System_Xml_XmlNode *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x22,subNode);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 0x17;
      uVar22 = func_0x00e899f0();
    }
    else {
      uVar21 = 0x18;
      uVar22 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
      puStack_d4 = (undefined4 *)PTR_DAT_0127c754;
      puStack_d8 = (undefined4 *)PTR_DAT_0127d8f0;
      puStack_dc = (undefined4 *)PTR_DAT_0127df40;
      puStack_e4 = (undefined4 *)PTR_DAT_0127e018;
      iStack_ec = type;
      pFStack_e8 = abConfig;
    }
    while( true ) {
      uStack_90 = uVar21;
      func_0x00e97d9c((int)uVar22,1,*(undefined4 *)((ulonglong)uVar22 >> 0x20),iStack_98);
      uStack_90 = 0x19;
      iVar13 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_d0,0,*puStack_d4,iStack_98);
      uStack_90 = 2;
      uVar12 = (*(code *)*puStack_cc)(uStack_d0);
      uStack_90 = 3;
      iStack_f0 = func_0x00151728(uVar12,*puStack_d8);
      uStack_90 = 4;
      uVar22 = func_0x00e919f4(*puStack_dc);
      pPStack_e0 = (PrefabDependency *)uVar22;
      uStack_90 = 5;
      PrefabDependency::_ctor(pPStack_e0,(void *)((ulonglong)uVar22 >> 0x20));
      if (iStack_f0 == 0) {
        uStack_90 = 6;
        func_0x00e899f0();
      }
      uStack_90 = 7;
      func_0x00e97d5c(&uStack_c8,6);
      uStack_90 = 8;
      pSVar14 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStack_c4)(uStack_c8);
      if (pSVar14 == (System_Xml_XmlAttributeCollection *)0x0) {
        uStack_90 = 9;
        pSVar14 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
      }
      uStack_90 = 10;
      pSVar15 = System.Xml.XmlAttributeCollection::get_ItemOf
                          (pSVar14,(System_String *)*puStack_e4,(void *)0x0);
      if (pSVar15 == (System_Xml_XmlAttribute *)0x0) {
        uStack_90 = 0xb;
        func_0x00e899f0();
      }
      uStack_90 = 0xc;
      func_0x00e97d5c(&uStack_c0,0x19);
      uStack_90 = 0xd;
      pvVar16 = (void *)(*(code *)*puStack_bc)(uStack_c0);
      pPVar20 = pPStack_e0;
      if (pPStack_e0 == (PrefabDependency *)0x0) {
        uStack_90 = 0xe;
        pvVar16 = (void *)func_0x00e899f0();
        pPVar20 = extraout_r2;
      }
      pPVar20->m_name = pvVar16;
      pPVar20->m_refCount = 0;
      pFVar18 = pFStack_e8;
      if (pFStack_e8 == (FrAssetBundleConfig *)0x0) {
        uStack_90 = 0xf;
        pFVar18 = (FrAssetBundleConfig *)func_0x00e899f0();
      }
      pGVar17 = pFVar18->m_globalDependency;
      if (pGVar17 == (GlobalDependency *)0x0) {
        uStack_90 = 0x10;
        pGVar17 = (GlobalDependency *)func_0x00e899f0();
      }
      if (pGVar17->m_dependency == (void *)0x0) {
        uStack_90 = 0x11;
        func_0x00e899f0();
      }
      uStack_90 = 0x12;
      func_0x00e97d5c(&uStack_b8,0x14);
      uStack_90 = 0x13;
      iVar13 = (*(code *)*puStack_b4)(uStack_b8,iStack_ec);
      if (iVar13 == 0) {
        uStack_90 = 0x14;
        func_0x00e899f0();
      }
      uStack_90 = 0x15;
      func_0x00e97d5c(&uStack_b0,0x16);
      uStack_90 = 0x16;
      (*(code *)*puStack_ac)(uStack_b0,pPStack_e0);
      uVar21 = 0x18;
      uVar22 = CONCAT44(puStack_d4,&uStack_a8);
    }
    uStack_90 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_90 = 0xffffffff;
  uVar22 = func_0x0014db34(abConfig);
  iVar13 = (int)((ulonglong)uVar22 >> 0x20);
  *(char *)((int)uVar22 + 0x1d) = (char)uVar22;
  cVar10 = cRam0141d72c;
  uStack_f4 = 0x152dff;
  puStack_15c = auStack_184 + -0x7c;
  puStack_16c = PTR____gxx_personality_sj0_0127c070;
  puStack_168 = &UNK_0125a244;
  puStack_160 = &UNK_001531e5;
  ppuStack_164 = &puStack_f8;
  puStack_f8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_184);
  if (cVar10 == '\0') {
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x142);
    abConfig = (FrAssetBundleConfig *)0x1;
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar12;
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar12;
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar12;
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x1b5);
    *(undefined4 *)PTR_DAT_0127d970 = uVar12;
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x299);
    *(undefined4 *)PTR_DAT_0127e038 = uVar12;
    uStack_180 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x29a);
    cRam0141d72c = '\x01';
    *(undefined4 *)PTR_DAT_0127e03c = uVar12;
  }
  if (iVar13 == 0) {
    uStack_180 = 0xffffffff;
    func_0x00e899f0();
    uStack_180 = 0xffffffff;
    func_0x0014db34(abConfig);
    uStack_180 = 0xffffffff;
    uVar22 = __Unwind_SjLj_Resume();
    iVar13 = (int)((ulonglong)uVar22 >> 0x20);
    *(char *)((int)uVar22 + 0x10) = (char)extraout_r2_02;
    uStackY_204 = 0x1532af;
    pppuStackY_274 = &ppuStackY_208;
    puStackY_26c = auStackY_2f0;
    uVar21 = (uint)bRam0141d730;
    puStackY_27c = PTR____gxx_personality_sj0_0127c070;
    puStackY_278 = &UNK_0125a28c;
    puStackY_270 = &UNK_00153511;
    ppuStackY_208 = &puStack_f8;
    __Unwind_SjLj_Register(auStackY_294);
    if (uVar21 == 0) {
      uVar21 = 0xffffffff;
      uStackY_290 = 0xffffffff;
      uVar12 = func_0x00e8e7f8(0x65);
      *(undefined4 *)PTR_DAT_0127c754 = uVar12;
      uStackY_290 = 0xffffffff;
      uVar12 = func_0x00e8e7f8(0x142);
      *(undefined4 *)PTR_DAT_0127d8f0 = uVar12;
      uStackY_290 = 0xffffffff;
      uVar12 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar12;
      uStackY_290 = 0xffffffff;
      uVar12 = func_0x00e8f1d0(0x29d);
      *(undefined4 *)PTR_DAT_0127e048 = uVar12;
      bRam0141d730 = 1;
    }
    if (iVar13 == 0) {
      uStackY_290 = 0xffffffff;
      func_0x00e899f0();
      uStackY_290 = 0xffffffff;
      func_0x0014db34(extraout_r3);
      uStackY_290 = 0xffffffff;
      __Unwind_SjLj_Resume();
      return;
    }
    uStackY_290 = 0xffffffff;
    func_0x00e97d5c(&uStackY_2a0,0x22,iVar13);
    uStackY_290 = 0xffffffff;
    iStackY_298 = (*(code *)*puStackY_29c)(uStackY_2a0);
    if (iStackY_298 == 0) {
      uStackY_290 = 0x14;
      uVar22 = func_0x00e899f0();
    }
    else {
      uVar21 = 0x15;
      uVar22 = CONCAT44(PTR_DAT_0127c754,&uStackY_2a8);
      puStackY_2d4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_2d8 = (undefined4 *)PTR_DAT_0127d8f0;
      puStackY_2dc = (undefined4 *)PTR_DAT_0127e048;
      uStackY_2e4 = extraout_r3;
      iStackY_2e0 = extraout_r2_02;
    }
    while( true ) {
      uStackY_290 = uVar21;
      func_0x00e97d9c((int)uVar22,1,*(undefined4 *)((ulonglong)uVar22 >> 0x20),iStackY_298);
      uStackY_290 = 0x16;
      iVar13 = (*(code *)*puStackY_2a4)(uStackY_2a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStackY_290 = 1;
      func_0x00e97d9c(&uStackY_2d0,0,*puStackY_2d4,iStackY_298);
      uStackY_290 = 2;
      uVar12 = (*(code *)*puStackY_2cc)(uStackY_2d0);
      uStackY_290 = 3;
      iVar13 = func_0x00151728(uVar12,*puStackY_2d8);
      if (iVar13 == 0) {
        uStackY_290 = 4;
        func_0x00e899f0();
      }
      uStackY_290 = 5;
      func_0x00e97d5c(&uStackY_2c8,6);
      uStackY_290 = 6;
      pSVar14 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStackY_2c4)(uStackY_2c8);
      if (pSVar14 == (System_Xml_XmlAttributeCollection *)0x0) {
        uStackY_290 = 7;
        pSVar14 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
      }
      uStackY_290 = 8;
      pSVar15 = System.Xml.XmlAttributeCollection::get_ItemOf
                          (pSVar14,(System_String *)*puStackY_2dc,(void *)0x0);
      if (pSVar15 == (System_Xml_XmlAttribute *)0x0) {
        uStackY_290 = 9;
        func_0x00e899f0();
      }
      uStackY_290 = 10;
      func_0x00e97d5c(&uStackY_2c0,0x19);
      uStackY_290 = 0xb;
      pSVar19 = (System_String *)(*(code *)*puStackY_2bc)(uStackY_2c0);
      uStackY_290 = 0xc;
      iStackY_2e8 = System.Int32::Parse((void *)0x0,pSVar19,(void *)0x0);
      iVar13 = iStackY_2e0;
      if (iStackY_2e0 == 0) {
        uStackY_290 = 0xd;
        iVar13 = func_0x00e899f0();
      }
      if (*(int *)(iVar13 + 0xc) == 0) {
        uStackY_290 = 0xe;
        func_0x00e899f0();
      }
      uStackY_290 = 0xf;
      func_0x00e97d5c(&uStackY_2b8,0x14);
      uStackY_290 = 0x10;
      iVar13 = (*(code *)*puStackY_2b4)(uStackY_2b8,uStackY_2e4);
      if (iVar13 == 0) {
        uStackY_290 = 0x11;
        func_0x00e899f0();
      }
      uStackY_290 = 0x12;
      func_0x00e97d5c(&uStackY_2b0,0x16);
      uStackY_290 = 0x13;
      (*(code *)*puStackY_2ac)(uStackY_2b0,(int)(short)iStackY_2e8);
      uVar21 = 0x15;
      uVar22 = CONCAT44(puStackY_2d4,&uStackY_2a8);
    }
    uStackY_290 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStackY_298,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStackY_290 = 0xffffffff;
      func_0x00e97d9c(&uStackY_2a0,0,*(undefined4 *)puVar1);
      uStackY_290 = 0xffffffff;
      (*(code *)*puStackY_29c)(uStackY_2a0);
    }
    __Unwind_SjLj_Unregister(auStackY_294);
    return;
  }
  uStack_180 = 0xffffffff;
  func_0x00e97d5c(&uStack_190,0x22,iVar13);
  uStack_180 = 0xffffffff;
  iStack_188 = (*(code *)*puStack_18c)(uStack_190);
  puVar9 = PTR_DAT_0127e03c;
  puVar8 = PTR_DAT_0127e038;
  puVar7 = PTR_DAT_0127dbc0;
  puVar6 = PTR_DAT_0127dbac;
  puVar5 = PTR_DAT_0127d970;
  puVar4 = PTR_DAT_0127d8f0;
  puVar3 = PTR_DAT_0127c754;
  puVar1 = PTR_DAT_0127c380;
  pPStack_1d0 = extraout_r2_00;
  while( true ) {
    if (iStack_188 == 0) {
      uStack_180 = 0x1b;
      func_0x00e899f0();
    }
    uStack_180 = 0x1c;
    func_0x00e97d9c(&uStack_198,1,*(undefined4 *)puVar3,iStack_188);
    uStack_180 = 0x1d;
    iVar13 = (*(code *)*puStack_194)(uStack_198);
    puVar2 = PTR_DAT_0127c314;
    if (iVar13 == 0) break;
    uStack_180 = 1;
    func_0x00e97d9c(&uStack_1c8,0,*(undefined4 *)puVar3,iStack_188);
    uStack_180 = 2;
    uVar12 = (*(code *)*puStack_1c4)(uStack_1c8);
    uStack_180 = 3;
    subNode_00 = (System_Xml_XmlNode *)func_0x00151728(uVar12,*(undefined4 *)puVar4);
    if (subNode_00 == (System_Xml_XmlNode *)0x0) {
      uStack_180 = 4;
      func_0x00e899f0();
      subNode_00 = extraout_r2_01;
    }
    uStack_180 = 5;
    func_0x00e97d5c(&uStack_1c0,0x10);
    uStack_180 = 6;
    pSVar19 = (System_String *)(*(code *)*puStack_1bc)(uStack_1c0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      uStack_180 = 7;
      func_0x00e97f1c();
    }
    uStack_180 = 8;
    bVar11 = System.String::op_Equality((void *)0x0,pSVar19,*(System_String **)puVar5,(void *)0x0);
    if (bVar11) {
      uStack_1f4 = 3;
    }
    else {
      uStack_180 = 9;
      func_0x00e97d5c(&uStack_1b8,0x10,subNode_00);
      uStack_180 = 10;
      pSVar19 = (System_String *)(*(code *)*puStack_1b4)(uStack_1b8);
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        uStack_180 = 0xb;
        func_0x00e97f1c();
      }
      uStack_180 = 0xc;
      bVar11 = System.String::op_Equality((void *)0x0,pSVar19,*(System_String **)puVar8,(void *)0x0)
      ;
      if (bVar11) {
        uStack_1f4 = 2;
      }
      else {
        uStack_180 = 0xd;
        func_0x00e97d5c(&uStack_1b0,0x10,subNode_00);
        uStack_180 = 0xe;
        pSVar19 = (System_String *)(*(code *)*puStack_1ac)(uStack_1b0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          uStack_180 = 0xf;
          func_0x00e97f1c();
        }
        uStack_180 = 0x10;
        bVar11 = System.String::op_Equality
                           ((void *)0x0,pSVar19,*(System_String **)puVar9,(void *)0x0);
        uStack_1f4 = (uint)bVar11;
      }
    }
    if (pPStack_1d0 == (PrefabDependencys *)0x0) {
      uStack_180 = 0x11;
      pPStack_1d0 = (PrefabDependencys *)func_0x00e899f0();
    }
    if (pPStack_1d0->m_dependency == (void *)0x0) {
      uStack_180 = 0x12;
      pPStack_1d0 = (PrefabDependencys *)func_0x00e899f0();
    }
    uStack_180 = 0x13;
    func_0x00e97d5c(&uStack_1a8,0x12);
    uStack_180 = 0x14;
    (*(code *)*puStack_1a4)(uStack_1a8,uStack_1f4,0);
    pvVar16 = pPStack_1d0->m_dependency;
    uStack_180 = 0x15;
    __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar7);
    uStack_180 = 0x16;
    System.Collections.Generic.List<short>::_ctor(__this_00,*(void **)puVar6);
    if (pvVar16 == (void *)0x0) {
      uStack_180 = 0x17;
      func_0x00e899f0();
    }
    uStack_180 = 0x18;
    func_0x00e97d5c(&uStack_1a0,0x15);
    uStack_180 = 0x19;
    (*(code *)*puStack_19c)(uStack_1a0,uStack_1f4,__this_00);
    uStack_180 = 0x1a;
    LoadPrefabDependency
              ((FrLoadAssetBundleScript *)0x1a,subNode_00,pPStack_1d0,uStack_1f4,in_stack_fffffe00);
  }
  uStack_180 = 0xffffffff;
  iVar13 = func_0x00e91ac4(iStack_188,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar13 != 0) {
    uStack_180 = 0xffffffff;
    func_0x00e97d9c(&uStack_190,0,*(undefined4 *)puVar2);
    uStack_180 = 0xffffffff;
    (*(code *)*puStack_18c)(uStack_190);
  }
  __Unwind_SjLj_Unregister(auStack_184);
  return;
}



// void FrLoadAssetBundleScript__LoadPrefabDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, PrefabDependencys_o* pd, const MethodInfo* method);
// RVA 0x14ee08

/* WARNING: Removing unreachable block (ram,0x00153264) */
/* WARNING: Removing unreachable block (ram,0x00153588) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadPrefabDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,PrefabDependencys *pd,
               void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  char cVar10;
  bool bVar11;
  undefined4 uVar12;
  int iVar13;
  System_Xml_XmlNode *subNode_00;
  System_String *pSVar14;
  void *pvVar15;
  void *__this_00;
  System_Xml_XmlAttributeCollection *__this_01;
  System_Xml_XmlAttribute *pSVar16;
  System_Xml_XmlNode *extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  uint uVar17;
  undefined4 unaff_r8;
  undefined8 uVar18;
  undefined1 auStackY_200 [8];
  int iStackY_1f8;
  undefined4 uStackY_1f4;
  int iStackY_1f0;
  undefined4 *puStackY_1ec;
  undefined4 *puStackY_1e8;
  undefined4 *puStackY_1e4;
  undefined4 uStackY_1e0;
  undefined4 *puStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 *puStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 *puStackY_1cc;
  undefined4 uStackY_1c8;
  undefined4 *puStackY_1c4;
  undefined4 uStackY_1c0;
  undefined4 *puStackY_1bc;
  undefined4 uStackY_1b8;
  undefined4 *puStackY_1b4;
  undefined4 uStackY_1b0;
  undefined4 *puStackY_1ac;
  int iStackY_1a8;
  undefined1 auStackY_1a4 [4];
  uint uStackY_1a0;
  undefined *puStackY_18c;
  undefined *puStackY_188;
  undefined1 **ppuStackY_184;
  undefined *puStackY_180;
  undefined1 *puStackY_17c;
  undefined1 *puStackY_118;
  undefined4 uStackY_114;
  void *in_stack_fffffef0;
  uint uStack_104;
  PrefabDependencys *pPStack_e0;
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
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar10 = cRam0141d72c;
  puStack_6c = auStack_94 + -0x7c;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a244;
  puStack_70 = &UNK_001531e5;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar10 == '\0') {
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x142);
    unaff_r8 = 1;
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x216);
    *(undefined4 *)PTR_DAT_0127dbc0 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8e864(0x80000149);
    *(undefined4 *)PTR_DAT_0127dbac = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x1b5);
    *(undefined4 *)PTR_DAT_0127d970 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x299);
    *(undefined4 *)PTR_DAT_0127e038 = uVar12;
    uStack_90 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x29a);
    cRam0141d72c = '\x01';
    *(undefined4 *)PTR_DAT_0127e03c = uVar12;
  }
  if (subNode != (System_Xml_XmlNode *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x22,subNode);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    puVar9 = PTR_DAT_0127e03c;
    puVar8 = PTR_DAT_0127e038;
    puVar7 = PTR_DAT_0127dbc0;
    puVar6 = PTR_DAT_0127dbac;
    puVar5 = PTR_DAT_0127d970;
    puVar4 = PTR_DAT_0127d8f0;
    puVar3 = PTR_DAT_0127c754;
    puVar2 = PTR_DAT_0127c380;
    pPStack_e0 = pd;
    while( true ) {
      if (iStack_98 == 0) {
        uStack_90 = 0x1b;
        func_0x00e899f0();
      }
      uStack_90 = 0x1c;
      func_0x00e97d9c(&uStack_a8,1,*(undefined4 *)puVar3,iStack_98);
      uStack_90 = 0x1d;
      iVar13 = (*(code *)*puStack_a4)(uStack_a8);
      puVar1 = PTR_DAT_0127c314;
      if (iVar13 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_d8,0,*(undefined4 *)puVar3,iStack_98);
      uStack_90 = 2;
      uVar12 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_90 = 3;
      subNode_00 = (System_Xml_XmlNode *)func_0x00151728(uVar12,*(undefined4 *)puVar4);
      if (subNode_00 == (System_Xml_XmlNode *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        subNode_00 = extraout_r2;
      }
      uStack_90 = 5;
      func_0x00e97d5c(&uStack_d0,0x10);
      uStack_90 = 6;
      pSVar14 = (System_String *)(*(code *)*puStack_cc)(uStack_d0);
      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
        uStack_90 = 7;
        func_0x00e97f1c();
      }
      uStack_90 = 8;
      bVar11 = System.String::op_Equality((void *)0x0,pSVar14,*(System_String **)puVar5,(void *)0x0)
      ;
      if (bVar11) {
        uStack_104 = 3;
      }
      else {
        uStack_90 = 9;
        func_0x00e97d5c(&uStack_c8,0x10,subNode_00);
        uStack_90 = 10;
        pSVar14 = (System_String *)(*(code *)*puStack_c4)(uStack_c8);
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          uStack_90 = 0xb;
          func_0x00e97f1c();
        }
        uStack_90 = 0xc;
        bVar11 = System.String::op_Equality
                           ((void *)0x0,pSVar14,*(System_String **)puVar8,(void *)0x0);
        if (bVar11) {
          uStack_104 = 2;
        }
        else {
          uStack_90 = 0xd;
          func_0x00e97d5c(&uStack_c0,0x10,subNode_00);
          uStack_90 = 0xe;
          pSVar14 = (System_String *)(*(code *)*puStack_bc)(uStack_c0);
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            uStack_90 = 0xf;
            func_0x00e97f1c();
          }
          uStack_90 = 0x10;
          bVar11 = System.String::op_Equality
                             ((void *)0x0,pSVar14,*(System_String **)puVar9,(void *)0x0);
          uStack_104 = (uint)bVar11;
        }
      }
      if (pPStack_e0 == (PrefabDependencys *)0x0) {
        uStack_90 = 0x11;
        pPStack_e0 = (PrefabDependencys *)func_0x00e899f0();
      }
      if (pPStack_e0->m_dependency == (void *)0x0) {
        uStack_90 = 0x12;
        pPStack_e0 = (PrefabDependencys *)func_0x00e899f0();
      }
      uStack_90 = 0x13;
      func_0x00e97d5c(&uStack_b8,0x12);
      uStack_90 = 0x14;
      (*(code *)*puStack_b4)(uStack_b8,uStack_104,0);
      pvVar15 = pPStack_e0->m_dependency;
      uStack_90 = 0x15;
      __this_00 = (void *)func_0x00e919f4(*(undefined4 *)puVar7);
      uStack_90 = 0x16;
      System.Collections.Generic.List<short>::_ctor(__this_00,*(void **)puVar6);
      if (pvVar15 == (void *)0x0) {
        uStack_90 = 0x17;
        func_0x00e899f0();
      }
      uStack_90 = 0x18;
      func_0x00e97d5c(&uStack_b0,0x15);
      uStack_90 = 0x19;
      (*(code *)*puStack_ac)(uStack_b0,uStack_104,__this_00);
      uStack_90 = 0x1a;
      LoadPrefabDependency
                ((FrLoadAssetBundleScript *)0x1a,subNode_00,pPStack_e0,uStack_104,in_stack_fffffef0)
      ;
    }
    uStack_90 = 0xffffffff;
    iVar13 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar13 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar1);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x0014db34(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar18 = __Unwind_SjLj_Resume();
  iVar13 = (int)((ulonglong)uVar18 >> 0x20);
  *(char *)((int)uVar18 + 0x10) = (char)extraout_r2_00;
  uStackY_114 = 0x1532af;
  ppuStackY_184 = &puStackY_118;
  puStackY_17c = auStackY_200;
  uVar17 = (uint)bRam0141d730;
  puStackY_18c = PTR____gxx_personality_sj0_0127c070;
  puStackY_188 = &UNK_0125a28c;
  puStackY_180 = &UNK_00153511;
  puStackY_118 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStackY_1a4);
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    uStackY_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar12;
    uStackY_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(0x142);
    *(undefined4 *)PTR_DAT_0127d8f0 = uVar12;
    uStackY_1a0 = 0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    uStackY_1a0 = 0xffffffff;
    uVar12 = func_0x00e8f1d0(0x29d);
    *(undefined4 *)PTR_DAT_0127e048 = uVar12;
    bRam0141d730 = 1;
  }
  if (iVar13 == 0) {
    uStackY_1a0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_1a0 = 0xffffffff;
    func_0x0014db34(extraout_r3);
    uStackY_1a0 = 0xffffffff;
    __Unwind_SjLj_Resume();
    return;
  }
  uStackY_1a0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_1b0,0x22,iVar13);
  uStackY_1a0 = 0xffffffff;
  iStackY_1a8 = (*(code *)*puStackY_1ac)(uStackY_1b0);
  if (iStackY_1a8 == 0) {
    uStackY_1a0 = 0x14;
    uVar18 = func_0x00e899f0();
  }
  else {
    uVar17 = 0x15;
    uVar18 = CONCAT44(PTR_DAT_0127c754,&uStackY_1b8);
    puStackY_1e4 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_1e8 = (undefined4 *)PTR_DAT_0127d8f0;
    puStackY_1ec = (undefined4 *)PTR_DAT_0127e048;
    uStackY_1f4 = extraout_r3;
    iStackY_1f0 = extraout_r2_00;
  }
  while( true ) {
    uStackY_1a0 = uVar17;
    func_0x00e97d9c((int)uVar18,1,*(undefined4 *)((ulonglong)uVar18 >> 0x20),iStackY_1a8);
    uStackY_1a0 = 0x16;
    iVar13 = (*(code *)*puStackY_1b4)(uStackY_1b8);
    puVar2 = PTR_DAT_0127c314;
    if (iVar13 == 0) break;
    uStackY_1a0 = 1;
    func_0x00e97d9c(&uStackY_1e0,0,*puStackY_1e4,iStackY_1a8);
    uStackY_1a0 = 2;
    uVar12 = (*(code *)*puStackY_1dc)(uStackY_1e0);
    uStackY_1a0 = 3;
    iVar13 = func_0x00151728(uVar12,*puStackY_1e8);
    if (iVar13 == 0) {
      uStackY_1a0 = 4;
      func_0x00e899f0();
    }
    uStackY_1a0 = 5;
    func_0x00e97d5c(&uStackY_1d8,6);
    uStackY_1a0 = 6;
    __this_01 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStackY_1d4)(uStackY_1d8);
    if (__this_01 == (System_Xml_XmlAttributeCollection *)0x0) {
      uStackY_1a0 = 7;
      __this_01 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
    }
    uStackY_1a0 = 8;
    pSVar16 = System.Xml.XmlAttributeCollection::get_ItemOf
                        (__this_01,(System_String *)*puStackY_1ec,(void *)0x0);
    if (pSVar16 == (System_Xml_XmlAttribute *)0x0) {
      uStackY_1a0 = 9;
      func_0x00e899f0();
    }
    uStackY_1a0 = 10;
    func_0x00e97d5c(&uStackY_1d0,0x19);
    uStackY_1a0 = 0xb;
    pSVar14 = (System_String *)(*(code *)*puStackY_1cc)(uStackY_1d0);
    uStackY_1a0 = 0xc;
    iStackY_1f8 = System.Int32::Parse((void *)0x0,pSVar14,(void *)0x0);
    iVar13 = iStackY_1f0;
    if (iStackY_1f0 == 0) {
      uStackY_1a0 = 0xd;
      iVar13 = func_0x00e899f0();
    }
    if (*(int *)(iVar13 + 0xc) == 0) {
      uStackY_1a0 = 0xe;
      func_0x00e899f0();
    }
    uStackY_1a0 = 0xf;
    func_0x00e97d5c(&uStackY_1c8,0x14);
    uStackY_1a0 = 0x10;
    iVar13 = (*(code *)*puStackY_1c4)(uStackY_1c8,uStackY_1f4);
    if (iVar13 == 0) {
      uStackY_1a0 = 0x11;
      func_0x00e899f0();
    }
    uStackY_1a0 = 0x12;
    func_0x00e97d5c(&uStackY_1c0,0x16);
    uStackY_1a0 = 0x13;
    (*(code *)*puStackY_1bc)(uStackY_1c0,(int)(short)iStackY_1f8);
    uVar17 = 0x15;
    uVar18 = CONCAT44(puStackY_1e4,&uStackY_1b8);
  }
  uStackY_1a0 = 0xffffffff;
  iVar13 = func_0x00e91ac4(iStackY_1a8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar13 != 0) {
    uStackY_1a0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_1b0,0,*(undefined4 *)puVar2);
    uStackY_1a0 = 0xffffffff;
    (*(code *)*puStackY_1ac)(uStackY_1b0);
  }
  __Unwind_SjLj_Unregister(auStackY_1a4);
  return;
}



// void FrLoadAssetBundleScript__LoadPrefabDependency (FrLoadAssetBundleScript_o* __this, System_Xml_XmlNode_o* subNode, PrefabDependencys_o* pd, int32_t type, const MethodInfo* method);
// RVA 0x14f2b8

/* WARNING: Removing unreachable block (ram,0x00153588) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrLoadAssetBundleScript::LoadPrefabDependency
               (FrLoadAssetBundleScript *__this,System_Xml_XmlNode *subNode,PrefabDependencys *pd,
               int type,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  System_Xml_XmlAttributeCollection *__this_00;
  System_Xml_XmlAttribute *pSVar4;
  System_String *s;
  PrefabDependencys *pPVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_f0 [8];
  int iStack_e8;
  int iStack_e4;
  PrefabDependencys *pPStack_e0;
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
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  uVar6 = (uint)bRam0141d730;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125a28c;
  puStack_70 = &UNK_00153511;
  __Unwind_SjLj_Register(auStack_94);
  if (uVar6 == 0) {
    uVar6 = 0xffffffff;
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
  if (subNode == (System_Xml_XmlNode *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x0014db34(type);
    uStack_90 = 0xffffffff;
    __Unwind_SjLj_Resume();
    return;
  }
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a0,0x22,subNode);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
  if (iStack_98 == 0) {
    uStack_90 = 0x14;
    uVar7 = func_0x00e899f0();
  }
  else {
    uVar6 = 0x15;
    uVar7 = CONCAT44(PTR_DAT_0127c754,&uStack_a8);
    puStack_d4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_d8 = (undefined4 *)PTR_DAT_0127d8f0;
    puStack_dc = (undefined4 *)PTR_DAT_0127e048;
    iStack_e4 = type;
    pPStack_e0 = pd;
  }
  while( true ) {
    uStack_90 = uVar6;
    func_0x00e97d9c((int)uVar7,1,*(undefined4 *)((ulonglong)uVar7 >> 0x20),iStack_98);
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
    __this_00 = (System_Xml_XmlAttributeCollection *)(*(code *)*puStack_c4)(uStack_c8);
    if (__this_00 == (System_Xml_XmlAttributeCollection *)0x0) {
      uStack_90 = 7;
      __this_00 = (System_Xml_XmlAttributeCollection *)func_0x00e899f0();
    }
    uStack_90 = 8;
    pSVar4 = System.Xml.XmlAttributeCollection::get_ItemOf
                       (__this_00,(System_String *)*puStack_dc,(void *)0x0);
    if (pSVar4 == (System_Xml_XmlAttribute *)0x0) {
      uStack_90 = 9;
      func_0x00e899f0();
    }
    uStack_90 = 10;
    func_0x00e97d5c(&uStack_c0,0x19);
    uStack_90 = 0xb;
    s = (System_String *)(*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 0xc;
    iStack_e8 = System.Int32::Parse((void *)0x0,s,(void *)0x0);
    pPVar5 = pPStack_e0;
    if (pPStack_e0 == (PrefabDependencys *)0x0) {
      uStack_90 = 0xd;
      pPVar5 = (PrefabDependencys *)func_0x00e899f0();
    }
    if (pPVar5->m_dependency == (void *)0x0) {
      uStack_90 = 0xe;
      func_0x00e899f0();
    }
    uStack_90 = 0xf;
    func_0x00e97d5c(&uStack_b8,0x14);
    uStack_90 = 0x10;
    iVar3 = (*(code *)*puStack_b4)(uStack_b8,iStack_e4);
    if (iVar3 == 0) {
      uStack_90 = 0x11;
      func_0x00e899f0();
    }
    uStack_90 = 0x12;
    func_0x00e97d5c(&uStack_b0,0x16);
    uStack_90 = 0x13;
    (*(code *)*puStack_ac)(uStack_b0,(int)(short)iStack_e8);
    uVar6 = 0x15;
    uVar7 = CONCAT44(puStack_d4,&uStack_a8);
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



