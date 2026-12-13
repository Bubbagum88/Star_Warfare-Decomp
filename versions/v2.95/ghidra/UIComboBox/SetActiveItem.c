// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIComboBox__SetActiveItem (UIComboBox_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x274494

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIComboBox::SetActiveItem(UIComboBox *__this,int index,void *method)

{
  Res2DManager *pRVar1;
  uint uVar2;
  int iVar3;
  UIComboBox_UIItemIcon *pUVar4;
  void *extraout_r2;
  void *unaff_r5;
  void *pvVar5;
  UnitUI *ui;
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
    unaff_r5 = __this->m_resource;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    pvVar5 = pRVar1->vUI;
    if (*(int *)((int)unaff_r5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (pvVar5 != (void *)0x0) {
      uVar2 = (uint)*(byte *)((int)unaff_r5 + 0x10);
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = (uint)*(byte *)((int)unaff_r5 + 0x10);
      }
      if (__this->m_itemList != (void *)0x0) {
        ui = *(UnitUI **)((int)pvVar5 + uVar2 * 4 + 0x10);
        func_0x00e97d5c(&fStack_28,0x1f);
        pvVar5 = (void *)(*(code *)*puStack_24)(fStack_28,index);
        if ((pvVar5 != (void *)0x0) &&
           (UIControl::get_Rect((UIControl *)apvStack_38,pvVar5), __this->m_itemList != (void *)0x0)
           ) {
          func_0x00e97d5c(&fStack_28,0x1f);
          iVar3 = (*(code *)*puStack_24)(fStack_28,index);
          if (iVar3 != 0) {
            unaff_r5 = __this->m_resource;
          }
          if (iVar3 != 0 && unaff_r5 != (void *)0x0) {
            __this_00 = *(UIImage **)(iVar3 + 0x3c);
            pvVar5 = unaff_r5;
            if (*(uint *)((int)unaff_r5 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar5 = __this->m_resource;
              if (pvVar5 == (void *)0x0) goto LAB_002785fa;
            }
            if (*(uint *)((int)pvVar5 + 0xc) < 5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((__this_00 != (UIImage *)0x0) &&
               (UIImage::SetTexture(__this_00,ui,(uint)*(byte *)((int)unaff_r5 + 0x11),
                                    (uint)*(byte *)((int)pvVar5 + 0x14),(void *)0x0),
               __this->m_itemList != (void *)0x0)) {
              func_0x00e97d5c(&fStack_28,0x1f);
              iVar3 = (*(code *)*puStack_24)(fStack_28,index);
              pvVar5 = extraout_r2;
              if (iVar3 != 0) {
                *(undefined1 *)(iVar3 + 0x6c) = 1;
                pvVar5 = __this->m_itemList;
              }
              if (iVar3 != 0 && pvVar5 != (void *)0x0) {
                func_0x00e97d5c(&fStack_28,0x1f);
                pUVar4 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_24)(fStack_28,index);
                value.m_YMin = (float)extraout_var._0_4_;
                value.m_Width = (float)extraout_var._4_4_;
                value.m_Height = (float)extraout_var._8_4_;
                value.m_XMin = extraout_s0;
                if ((pUVar4 != (UIComboBox_UIItemIcon *)0x0) &&
                   (UIComboBox.UIItemIcon::set_Rect(pUVar4,value,apvStack_38[0]),
                   __this->m_itemList != (void *)0x0)) {
                  func_0x00e97d5c(&fStack_28,0x1f);
                  pUVar4 = (UIComboBox_UIItemIcon *)
                           (*(code *)*puStack_24)
                                     (fStack_28,index,puStack_24,(code *)*puStack_24,iStack_2c);
                  clip_rect.m_YMin = (float)extraout_var_00._0_4_;
                  clip_rect.m_Width = (float)extraout_var_00._4_4_;
                  clip_rect.m_Height = (float)extraout_var_00._8_4_;
                  clip_rect.m_XMin = extraout_s0_00;
                  if (pUVar4 != (UIComboBox_UIItemIcon *)0x0) {
                    UIComboBox.UIItemIcon::SetClip
                              (pUVar4,clip_rect,(void *)(__this->m_showRect).m_XMin);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_002785fa:
  func_0x00e899f0();
  return;
}
