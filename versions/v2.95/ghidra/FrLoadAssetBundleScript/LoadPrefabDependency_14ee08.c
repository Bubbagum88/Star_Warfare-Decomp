// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
