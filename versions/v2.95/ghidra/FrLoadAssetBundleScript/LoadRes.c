// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
