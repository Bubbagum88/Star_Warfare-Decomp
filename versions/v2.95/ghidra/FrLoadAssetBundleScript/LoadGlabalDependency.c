// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
