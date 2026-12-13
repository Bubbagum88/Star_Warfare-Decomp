// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
