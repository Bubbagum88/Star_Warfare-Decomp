// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI__SetPackageTexture (MakePackageUI_o* __this, int32_t index, int32_t val, const MethodInfo* method);
// RVA 0x286cc8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::SetPackageTexture(MakePackageUI *__this,int index,int val,void *method)

{
  bool bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  void *pvVar6;
  UIDragGrid *pUVar7;
  UIImage *pUVar8;
  void *pvVar9;
  int iVar10;
  UnitUI *ui;
  UnityEngine_Vector2 size;
  undefined1 extraout_var [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar12 [16];
  UnityEngine_Rect value;
  undefined1 extraout_var_01 [12];
  UIImage aUStackY_1e64 [128];
  void *pvStackY_38;
  undefined4 uStackY_34;
  void *in_stack_ffffffd8;
  
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar2->vUI;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0x15) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar10 = val + -1;
  if (-1 < iVar10) {
    ui = *(UnitUI **)((int)pvVar6 + 0x60);
    pUVar7 = __this->gridPackage;
    if (pUVar7 == (UIDragGrid *)0x0) {
      func_0x00bbf674();
    }
    bVar1 = 0x50 < iVar10;
    if (bVar1) {
      iVar10 = val + -0x52;
    }
    UIDragGrid::SetGridTexture(pUVar7,index,ui,(uint)bVar1,iVar10,(void *)0x0);
    pUVar7 = __this->gridPackage;
    if (pUVar7 == (UIDragGrid *)0x0) {
      func_0x00bbf674();
    }
    if (cRam00e72f49 == '\0') {
      func_0x00b9583c(0x2c6b,index,0x3f400000,0);
      cRam00e72f49 = '\x01';
    }
    pvVar6 = pUVar7->m_dragIcons;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar6,index,_DAT_00e68fb4);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = pUVar7->m_dragIcons;
    pUVar8 = *(UIImage **)((int)pvVar6 + 0xc);
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar9,index,_DAT_00e68fb4);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    fVar4 = (float)func_0x00ae9298((int)pvVar6 + 0x1c,0);
    pvVar6 = pUVar7->m_dragIcons;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar6,index,_DAT_00e68fb4);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    fVar5 = (float)func_0x00ae92b8((int)pvVar6 + 0x1c,0);
    uStackY_34 = 0;
    pvStackY_38 = (void *)0x0;
    auVar11._0_4_ = func_0x00ae916c(&pvStackY_38,fVar4 * 0.75,fVar5 * 0.75,0);
    auVar11._4_12_ = extraout_var;
    size = auVar11._0_8_;
    if (pUVar8 == (UIImage *)0x0) {
      auVar12._0_4_ = func_0x00bbf674();
      auVar12._4_12_ = extraout_var_00;
      size = auVar12._0_8_;
    }
    UIImage::SetSize(pUVar8,size,pvStackY_38);
    return;
  }
  pUVar7 = __this->gridPackage;
  if (pUVar7 == (UIDragGrid *)0x0) {
    func_0x00bbf674();
  }
  if (cRam00e72f4a == '\0') {
    func_0x00b9583c(0x2c65,index,0);
    cRam00e72f4a = '\x01';
  }
  pvVar6 = pUVar7->m_dragIcons;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,index,_DAT_00e68fb4);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar10 = *(int *)((int)pvVar6 + 0xc);
  if (iVar10 == 0) {
    func_0x00bbf674();
  }
  *(undefined1 *)(iVar10 + 0x20) = 0;
  pvVar6 = pUVar7->m_dragIcons;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,index,_DAT_00e68fb4);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = *(UIImage **)((int)pvVar6 + 0xc);
  if (pUVar8 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::Free(pUVar8,(void *)0x0);
  pvVar6 = pUVar7->m_dragIcons;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar6,index,_DAT_00e68fb4);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pUVar7->m_dragIcons;
  pUVar8 = *(UIImage **)((int)pvVar6 + 0xc);
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar9,index,_DAT_00e68fb4);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = *(void **)((int)pvVar6 + 0x14);
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  value = UIImage::get_Rect(aUStackY_1e64 + 0x81,pvVar6);
  if (pUVar8 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var_01._0_4_;
    value.m_Width = (float)extraout_var_01._4_4_;
    value.m_Height = (float)extraout_var_01._8_4_;
  }
  UIImage::set_Rect(pUVar8,value,in_stack_ffffffd8);
  return;
}
