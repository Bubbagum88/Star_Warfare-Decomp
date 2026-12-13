// FrLoadAssetBundleScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
