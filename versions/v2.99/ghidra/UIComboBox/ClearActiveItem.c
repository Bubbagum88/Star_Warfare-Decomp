// UIComboBox - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIComboBox__ClearActiveItem (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x4997c4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::ClearActiveItem(UIComboBox *__this,void *method)

{
  byte bVar1;
  byte bVar2;
  Res2DManager *pRVar3;
  undefined4 uVar4;
  UnitUI *ui;
  int iVar5;
  UIComboBox_UIItemIcon *pUVar6;
  void *pvVar7;
  void *pvVar8;
  UIImage *__this_00;
  void *pvVar9;
  int index;
  UnityEngine_Rect in_q0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 extraout_var_22 [12];
  
  if (cRam00e72efe == '\0') {
    in_q0.m_XMin = (float)func_0x00b9583c(0x2c16);
    in_q0.m_YMin = (float)extraout_var._0_4_;
    in_q0.m_Width = (float)extraout_var._4_4_;
    in_q0.m_Height = (float)extraout_var._8_4_;
    cRam00e72efe = '\x01';
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 == (Res2DManager *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_00._0_4_;
    in_q0.m_Width = (float)extraout_var_00._4_4_;
    in_q0.m_Height = (float)extraout_var_00._8_4_;
  }
  pvVar8 = __this->m_resource;
  pvVar7 = pRVar3->vUI;
  if (pvVar8 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_01._0_4_;
    in_q0.m_Width = (float)extraout_var_01._4_4_;
    in_q0.m_Height = (float)extraout_var_01._8_4_;
  }
  if (*(int *)((int)pvVar8 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar4,0);
    in_q0.m_YMin = (float)extraout_var_02._0_4_;
    in_q0.m_Width = (float)extraout_var_02._4_4_;
    in_q0.m_Height = (float)extraout_var_02._8_4_;
  }
  bVar1 = *(byte *)((int)pvVar8 + 0x10);
  if (pvVar7 == (void *)0x0) {
    in_q0.m_XMin = (float)func_0x00bbf674();
    in_q0.m_YMin = (float)extraout_var_03._0_4_;
    in_q0.m_Width = (float)extraout_var_03._4_4_;
    in_q0.m_Height = (float)extraout_var_03._8_4_;
  }
  if (*(uint *)((int)pvVar7 + 0xc) <= (uint)bVar1) {
    uVar4 = func_0x00bc04b4();
    in_q0.m_XMin = (float)func_0x00bbf534(uVar4,0);
    in_q0.m_YMin = (float)extraout_var_04._0_4_;
    in_q0.m_Width = (float)extraout_var_04._4_4_;
    in_q0.m_Height = (float)extraout_var_04._8_4_;
  }
  index = 0;
  ui = *(UnitUI **)((int)pvVar7 + (uint)bVar1 * 4 + 0x10);
  while( true ) {
    pvVar7 = __this->m_itemList;
    if (pvVar7 == (void *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_05._0_4_;
      in_q0.m_Width = (float)extraout_var_05._4_4_;
      in_q0.m_Height = (float)extraout_var_05._8_4_;
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e69520);
    if (iVar5 <= index) break;
    pvVar7 = __this->m_itemList;
    if (pvVar7 == (void *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_06._0_4_;
      in_q0.m_Width = (float)extraout_var_06._4_4_;
      in_q0.m_Height = (float)extraout_var_06._8_4_;
    }
    pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (pvVar7,index,_DAT_00e69508);
    if (pvVar7 == (void *)0x0) {
      in_q0.m_XMin = (float)func_0x00bbf674();
      in_q0.m_YMin = (float)extraout_var_07._0_4_;
      in_q0.m_Width = (float)extraout_var_07._4_4_;
      in_q0.m_Height = (float)extraout_var_07._8_4_;
    }
    if (*(char *)((int)pvVar7 + 0x6c) != '\0') {
      pvVar7 = __this->m_itemList;
      if (pvVar7 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_08._0_4_;
        in_q0.m_Width = (float)extraout_var_08._4_4_;
        in_q0.m_Height = (float)extraout_var_08._8_4_;
      }
      pvVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,index,_DAT_00e69508);
      if (pvVar7 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_09._0_4_;
        in_q0.m_Width = (float)extraout_var_09._4_4_;
        in_q0.m_Height = (float)extraout_var_09._8_4_;
      }
      pvVar7 = *(void **)((int)pvVar7 + 0x10);
      pvVar8 = __this->m_itemList;
      if (pvVar8 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_10._0_4_;
        in_q0.m_Width = (float)extraout_var_10._4_4_;
        in_q0.m_Height = (float)extraout_var_10._8_4_;
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,index,_DAT_00e69508);
      if (pvVar8 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_11._0_4_;
        in_q0.m_Width = (float)extraout_var_11._4_4_;
        in_q0.m_Height = (float)extraout_var_11._8_4_;
      }
      pvVar9 = __this->m_resource;
      __this_00 = *(UIImage **)((int)pvVar8 + 0x3c);
      if (pvVar9 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_12._0_4_;
        in_q0.m_Width = (float)extraout_var_12._4_4_;
        in_q0.m_Height = (float)extraout_var_12._8_4_;
      }
      if (*(uint *)((int)pvVar9 + 0xc) < 2) {
        uVar4 = func_0x00bc04b4();
        in_q0.m_XMin = (float)func_0x00bbf534(uVar4,0);
        in_q0.m_YMin = (float)extraout_var_13._0_4_;
        in_q0.m_Width = (float)extraout_var_13._4_4_;
        in_q0.m_Height = (float)extraout_var_13._8_4_;
      }
      pvVar8 = __this->m_resource;
      bVar1 = *(byte *)((int)pvVar9 + 0x11);
      if (pvVar8 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_14._0_4_;
        in_q0.m_Width = (float)extraout_var_14._4_4_;
        in_q0.m_Height = (float)extraout_var_14._8_4_;
      }
      if (*(uint *)((int)pvVar8 + 0xc) < 4) {
        uVar4 = func_0x00bc04b4();
        in_q0.m_XMin = (float)func_0x00bbf534(uVar4,0);
        in_q0.m_YMin = (float)extraout_var_15._0_4_;
        in_q0.m_Width = (float)extraout_var_15._4_4_;
        in_q0.m_Height = (float)extraout_var_15._8_4_;
      }
      bVar2 = *(byte *)((int)pvVar8 + 0x13);
      if (__this_00 == (UIImage *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_16._0_4_;
        in_q0.m_Width = (float)extraout_var_16._4_4_;
        in_q0.m_Height = (float)extraout_var_16._8_4_;
      }
      UIImage::SetTexture(__this_00,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
      pvVar8 = __this->m_itemList;
      if (pvVar8 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_17._0_4_;
        in_q0.m_Width = (float)extraout_var_17._4_4_;
        in_q0.m_Height = (float)extraout_var_17._8_4_;
      }
      pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,index,_DAT_00e69508);
      if (pvVar8 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_18._0_4_;
        in_q0.m_Width = (float)extraout_var_18._4_4_;
        in_q0.m_Height = (float)extraout_var_18._8_4_;
      }
      *(undefined1 *)((int)pvVar8 + 0x6c) = 0;
      pvVar8 = __this->m_itemList;
      if (pvVar8 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_19._0_4_;
        in_q0.m_Width = (float)extraout_var_19._4_4_;
        in_q0.m_Height = (float)extraout_var_19._8_4_;
      }
      pUVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar8,index,_DAT_00e69508);
      if (pUVar6 == (UIComboBox_UIItemIcon *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_20._0_4_;
        in_q0.m_Width = (float)extraout_var_20._4_4_;
        in_q0.m_Height = (float)extraout_var_20._8_4_;
      }
      UIComboBox.UIItemIcon::set_Rect(pUVar6,in_q0,pvVar7);
      pvVar7 = __this->m_itemList;
      if (pvVar7 == (void *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_21._0_4_;
        in_q0.m_Width = (float)extraout_var_21._4_4_;
        in_q0.m_Height = (float)extraout_var_21._8_4_;
      }
      pUVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar7,index,_DAT_00e69508);
      pvVar7 = (void *)(__this->m_showRect).m_XMin;
      if (pUVar6 == (UIComboBox_UIItemIcon *)0x0) {
        in_q0.m_XMin = (float)func_0x00bbf674();
        in_q0.m_YMin = (float)extraout_var_22._0_4_;
        in_q0.m_Width = (float)extraout_var_22._4_4_;
        in_q0.m_Height = (float)extraout_var_22._8_4_;
      }
      UIComboBox.UIItemIcon::SetClip(pUVar6,in_q0,pvVar7);
    }
    index = index + 1;
  }
  return;
}
