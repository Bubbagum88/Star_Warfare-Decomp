// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox__ClearActiveItem (UIComboBox_o* __this, const MethodInfo* method);
// RVA 0x2742b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::ClearActiveItem(UIComboBox *__this,void *method)

{
  Res2DManager *pRVar1;
  uint uVar2;
  UnitUI *ui;
  int iVar3;
  int iVar4;
  UIComboBox_UIItemIcon *pUVar5;
  void *extraout_r2;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  UIComboBox *unaff_r6;
  UIComboBox *pUVar9;
  UIComboBox *pUVar10;
  UIImage *__this_00;
  float extraout_s0;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect clip_rect;
  void *apvStack_38 [3];
  int iStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r6 = __this->m_resource;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r6 != (UIComboBox *)0x0) {
    pvVar7 = pRVar1->vUI;
    if (unaff_r6->m_Id == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pvVar7 != (void *)0x0) {
      uVar2 = (uint)*(byte *)&(unaff_r6->m_Rect).m_XMin;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = (uint)*(byte *)&(unaff_r6->m_Rect).m_XMin;
      }
      if (__this->m_itemList != (void *)0x0) {
        iVar8 = 0;
        ui = *(UnitUI **)((int)pvVar7 + uVar2 * 4 + 0x10);
        do {
          func_0x00e97d5c(&fStack_28,0x14);
          iVar3 = (*(code *)*puStack_24)(fStack_28);
          if (iVar3 <= iVar8) {
            return;
          }
          if (__this->m_itemList == (void *)0x0) break;
          func_0x00e97d5c(&fStack_28,0x1f);
          iVar3 = (*(code *)*puStack_24)(fStack_28,iVar8);
          if (iVar3 == 0) break;
          if (*(char *)(iVar3 + 0x6c) != '\0') {
            if (__this->m_itemList == (void *)0x0) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            pvVar7 = (void *)(*(code *)*puStack_24)(fStack_28,iVar8);
            if ((pvVar7 == (void *)0x0) ||
               (UIControl::get_Rect((UIControl *)apvStack_38,pvVar7), iVar3 = iStack_2c,
               pvVar7 = apvStack_38[0], __this->m_itemList == (void *)0x0)) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            iVar4 = (*(code *)*puStack_24)(fStack_28,iVar8);
            pUVar9 = __this;
            if (iVar4 != 0) {
              pUVar9 = __this->m_resource;
              unaff_r6 = __this;
            }
            __this = unaff_r6;
            if (iVar4 == 0 || pUVar9 == (UIComboBox *)0x0) break;
            __this_00 = *(UIImage **)(iVar4 + 0x3c);
            pUVar10 = pUVar9;
            if ((uint)pUVar9->m_Id < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              pUVar10 = __this->m_resource;
              if (pUVar10 == (UIComboBox *)0x0) break;
            }
            if ((uint)pUVar10->m_Id < 4) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((__this_00 == (UIImage *)0x0) ||
               (UIImage::SetTexture(__this_00,ui,(uint)*(byte *)((int)&(pUVar9->m_Rect).m_XMin + 1),
                                    (uint)*(byte *)((int)&(pUVar10->m_Rect).m_XMin + 3),(void *)0x0)
               , __this->m_itemList == (void *)0x0)) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            iVar4 = (*(code *)*puStack_24)(fStack_28,iVar8);
            pvVar6 = extraout_r2;
            if (iVar4 != 0) {
              *(undefined1 *)(iVar4 + 0x6c) = 0;
              pvVar6 = __this->m_itemList;
            }
            if (iVar4 == 0 || pvVar6 == (void *)0x0) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            pUVar5 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_24)(fStack_28,iVar8);
            value.m_YMin = (float)extraout_var._0_4_;
            value.m_Width = (float)extraout_var._4_4_;
            value.m_Height = (float)extraout_var._8_4_;
            value.m_XMin = extraout_s0;
            if ((pUVar5 == (UIComboBox_UIItemIcon *)0x0) ||
               (UIComboBox.UIItemIcon::set_Rect(pUVar5,value,pvVar7),
               __this->m_itemList == (void *)0x0)) break;
            func_0x00e97d5c(&fStack_28,0x1f);
            pUVar5 = (UIComboBox_UIItemIcon *)
                     (*(code *)*puStack_24)(fStack_28,iVar8,puStack_24,(code *)*puStack_24,iVar3);
            clip_rect.m_YMin = (float)extraout_var_00._0_4_;
            clip_rect.m_Width = (float)extraout_var_00._4_4_;
            clip_rect.m_Height = (float)extraout_var_00._8_4_;
            clip_rect.m_XMin = extraout_s0_00;
            if (pUVar5 == (UIComboBox_UIItemIcon *)0x0) break;
            unaff_r6 = (UIComboBox *)(__this->m_showRect).m_Height;
            UIComboBox.UIItemIcon::SetClip(pUVar5,clip_rect,(void *)(__this->m_showRect).m_XMin);
          }
          iVar8 = iVar8 + 1;
        } while (__this->m_itemList != (void *)0x0);
      }
    }
  }
  func_0x00e899f0();
  return;
}
