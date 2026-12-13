// UIFontInfo - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIFontInfo___ctor (UIFontInfo_o* __this, System_String_o* name, UnityEngine_Material_o* material, UnityEngine_TextAsset_o* conf, const MethodInfo* method);
// RVA 0x4c06a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIFontInfo::_ctor(UIFontInfo *__this,System_String *name,UnityEngine_Material *material,
                      UnityEngine_TextAsset *conf,void *method)

{
  bool bVar1;
  Configure *__this_00;
  System_String *pSVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 uVar7;
  uint uVar8;
  int i;
  uint in_fpscr;
  float fVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam00e72faa == '\0') {
    func_0x00b9583c(0x2cc5);
    cRam00e72faa = '\x01';
  }
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  System.Object::_ctor(__this,(void *)0x0);
  __this->m_Material = material;
  __this->m_Conf = conf;
  __this_00 = (Configure *)func_0x00bcd2dc(_DAT_00e65c60);
  Configure::_ctor(__this_00,(void *)0x0);
  if (conf == (UnityEngine_TextAsset *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = UnityEngine.TextAsset::get_text(conf,(void *)0x0);
  if (__this_00 == (Configure *)0x0) {
    func_0x00bbf674();
    bVar1 = Configure::Load((Configure *)0x0,pSVar2,(void *)0x0);
    func_0x00bbf674(bVar1);
  }
  else {
    Configure::Load(__this_00,pSVar2,(void *)0x0);
  }
  pSVar2 = Configure::GetSingle(__this_00,name,_DAT_00e72050,(void *)0x0);
  iVar3 = System.Int32::Parse((void *)0x0,pSVar2,(void *)0x0);
  fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  __this->m_Height = fVar9;
  uVar5 = _DAT_00e65720;
  func_0x00b89484(_DAT_00e65720);
  pvVar4 = (void *)func_0x00bd28a4(uVar5,0x200);
  iVar3 = 0x10;
  uVar8 = 0;
  __this->m_UVRect = pvVar4;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_4c = 0;
    uStack_50 = 0;
    func_0x00ae90c0(&uStack_50,0,0,0,0,0);
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    puVar6 = (undefined4 *)((int)pvVar4 + iVar3);
    *puVar6 = uStack_50;
    puVar6[1] = uStack_4c;
    puVar6[2] = uStack_48;
    puVar6[3] = uStack_44;
    uVar5 = _DAT_00e63cb8;
    if (uVar8 == 0x1ff) break;
    uVar8 = uVar8 + 1;
    pvVar4 = __this->m_UVRect;
    iVar3 = iVar3 + 0x10;
  }
  func_0x00b89484(_DAT_00e63cb8);
  pvVar4 = (void *)func_0x00bd28a4(uVar5,0x200);
  iVar3 = 0x10;
  uVar8 = 0;
  __this->m_Width = pvVar4;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    uVar8 = uVar8 + 1;
    *(undefined4 *)((int)pvVar4 + iVar3) = 0;
    if (uVar8 == 0x200) break;
    iVar3 = iVar3 + 4;
    pvVar4 = __this->m_Width;
  }
  if (__this_00 == (Configure *)0x0) {
    func_0x00bbf674();
  }
  iVar3 = Configure::CountArray2(__this_00,name,_DAT_00e6d9d8,(void *)0x0);
  if (0 < iVar3) {
    i = 0;
    do {
      if (__this_00 == (Configure *)0x0) {
        func_0x00bbf674();
      }
      pSVar2 = Configure::GetArray2(__this_00,name,_DAT_00e6d9d8,i,0,(void *)0x0);
      uVar8 = System.Int32::Parse((void *)0x0,pSVar2,(void *)0x0);
      func_0x00ae90c0(&uStack_40,0,0,0,0,0);
      if (__this_00 == (Configure *)0x0) {
        func_0x00bbf674();
        pSVar2 = Configure::GetArray2((Configure *)0x0,name,_DAT_00e6d9d8,i,2,(void *)0x0);
        System.Single::Parse((void *)0x0,pSVar2,(void *)0x0);
        func_0x00ae9128(&uStack_40,extraout_r0_00,0);
        func_0x00bbf674();
      }
      else {
        pSVar2 = Configure::GetArray2(__this_00,name,_DAT_00e6d9d8,i,2,(void *)0x0);
        System.Single::Parse((void *)0x0,pSVar2,(void *)0x0);
        func_0x00ae9128(&uStack_40,extraout_r0,0);
      }
      pSVar2 = Configure::GetArray2(__this_00,name,_DAT_00e6d9d8,i,3,(void *)0x0);
      System.Single::Parse((void *)0x0,pSVar2,(void *)0x0);
      func_0x00ae9148(&uStack_40,extraout_r0_01,0);
      if (__this_00 == (Configure *)0x0) {
        func_0x00bbf674();
        pSVar2 = Configure::GetArray2((Configure *)0x0,name,_DAT_00e6d9d8,i,4,(void *)0x0);
        System.Single::Parse((void *)0x0,pSVar2,(void *)0x0);
        func_0x00ae92a8(&uStack_40,extraout_r0_03,0);
        func_0x00bbf674();
      }
      else {
        pSVar2 = Configure::GetArray2(__this_00,name,_DAT_00e6d9d8,i,4,(void *)0x0);
        System.Single::Parse((void *)0x0,pSVar2,(void *)0x0);
        func_0x00ae92a8(&uStack_40,extraout_r0_02,0);
      }
      pSVar2 = Configure::GetArray2(__this_00,name,_DAT_00e6d9d8,i,5,(void *)0x0);
      System.Single::Parse((void *)0x0,pSVar2,(void *)0x0);
      func_0x00ae92c8(&uStack_40,extraout_r0_04,0);
      pvVar4 = __this->m_Width;
      uVar5 = func_0x00ae9298(&uStack_40,0);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
        uVar7 = func_0x00bc04b4();
        func_0x00bbf534(uVar7,0);
      }
      *(undefined4 *)((int)pvVar4 + uVar8 * 4 + 0x10) = uVar5;
      pvVar4 = __this->m_UVRect;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      uStack_50 = uStack_40;
      uStack_4c = uStack_3c;
      uStack_48 = uStack_38;
      uStack_44 = uStack_34;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar8) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      i = i + 1;
      *(undefined4 *)((int)pvVar4 + uVar8 * 0x10 + 0x10) = uStack_50;
      *(undefined4 *)((int)pvVar4 + uVar8 * 0x10 + 0x14) = uStack_4c;
      *(undefined4 *)((int)pvVar4 + uVar8 * 0x10 + 0x18) = uStack_48;
      *(undefined4 *)((int)pvVar4 + uVar8 * 0x10 + 0x1c) = uStack_44;
    } while (iVar3 != i);
  }
  return;
}
