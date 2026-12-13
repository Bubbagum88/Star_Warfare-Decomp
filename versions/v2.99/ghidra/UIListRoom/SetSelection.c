// UIListRoom - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIListRoom__SetSelection (UIListRoom_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x40c798

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetSelection(UIListRoom *__this,int index,void *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  UIImage *pUVar5;
  void *pvVar6;
  UIImage *method_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [20];
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [20];
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  float fStack_64;
  void *pvStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  float fStack_44;
  void *pvStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  if (cRam00e72d92 == '\0') {
    func_0x00b9583c(0x2d3c);
    cRam00e72d92 = '\x01';
  }
  fStack_34 = 0.0;
  fStack_38 = 0.0;
  fStack_3c = 0.0;
  fStack_44 = 0.0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  fStack_54 = 0.0;
  fStack_58 = 0.0;
  fStack_5c = 0.0;
  fStack_64 = 0.0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  if (index == -1) {
    __this->m_selectIndex = -1;
    pUVar5 = __this->m_selectionImg;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,false,(void *)0x0);
  }
  else {
    __this->m_selectIndex = index & 0xff;
    pUVar5 = __this->m_selectionImg;
    if (pUVar5 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::set_Visible((UIControl *)pUVar5,true,(void *)0x0);
    pvVar6 = __this->m_roomLst;
    pUVar5 = __this->m_selectionImg;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar6,index,_DAT_00e69014);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = *(void **)((int)pvVar6 + 0x3c);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)(auStack_90 + 0x10),pvVar6);
    pvStack_40 = (void *)auStack_90._16_4_;
    fStack_3c = fStack_7c;
    fStack_38 = fStack_78;
    fStack_34 = fStack_74;
    fVar1 = (float)func_0x00ae9118(&pvStack_40,0);
    pvVar6 = __this->m_roomLst;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar6,index,_DAT_00e69014);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = *(void **)((int)pvVar6 + 0x3c);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)auStack_90,pvVar6);
    pvStack_50 = (void *)auStack_90._0_4_;
    pvStack_4c = (void *)auStack_90._4_4_;
    pvStack_48 = (void *)auStack_90._8_4_;
    fStack_44 = (float)auStack_90._12_4_;
    uVar2 = func_0x00ae9138(&pvStack_50,0);
    method_00 = __this->m_selectionImg;
    if (method_00 == (UIImage *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)(auStack_b0 + 0x10),method_00);
    pvStack_60 = (void *)auStack_b0._16_4_;
    fStack_5c = fStack_9c;
    fStack_58 = fStack_98;
    fStack_54 = fStack_94;
    uVar3 = func_0x00ae9298(&pvStack_60,0);
    pvVar6 = __this->m_roomLst;
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar6,index,_DAT_00e69014);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar6 = *(void **)((int)pvVar6 + 0x3c);
    if (pvVar6 == (void *)0x0) {
      func_0x00bbf674();
    }
    UIControl::get_Rect((UIControl *)auStack_b0,pvVar6);
    pvStack_70 = (void *)auStack_b0._0_4_;
    pvStack_6c = (void *)auStack_b0._4_4_;
    pvStack_68 = (void *)auStack_b0._8_4_;
    fStack_64 = (float)auStack_b0._12_4_;
    uVar4 = func_0x00ae92b8(&pvStack_70,0);
    uStack_b4 = 0;
    uStack_b8 = 0;
    uStack_bc = 0;
    pvStack_c0 = (void *)0x0;
    value.m_XMin = (float)func_0x00ae90c0(&pvStack_c0,fVar1 + -10.0,uVar2,uVar3,uVar4,0);
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
    if (pUVar5 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var_00._0_4_;
      value.m_Width = (float)extraout_var_00._4_4_;
      value.m_Height = (float)extraout_var_00._8_4_;
    }
    UIImage::set_Rect(pUVar5,value,pvStack_c0);
  }
  return;
}
