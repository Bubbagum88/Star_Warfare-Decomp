// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__UpdatePrice (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1796ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::UpdatePrice(IAPUI *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  int iVar3;
  UISliderIAP_UIIAPIcon *__this_00;
  System_String *pSVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  UnitUI *ui;
  void *pvVar8;
  UnitUI *ui_00;
  UINumericButton *__this_01;
  UIImage *method_00;
  void **ppvVar9;
  uint index;
  UnityEngine_Rect UVar10;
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
  UnityEngine_Rect rct;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect rct_00;
  undefined1 extraout_var_11 [12];
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  UnitUI UStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  UnitUI UStack_60;
  Anim *pAStack_48;
  Frame *pFStack_44;
  
  if (cRam00e630a2 == '\0') {
    func_0x00b9583c(0x1542);
    cRam00e630a2 = '\x01';
  }
  pFStack_44 = (Frame *)0x0;
  pAStack_48 = (Anim *)0x0;
  UStack_60.sDibInfo = (void *)0x0;
  UStack_60.vModule = (void *)0x0;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pRVar1->vUI;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 0x16) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  ui_00 = *(UnitUI **)((int)pvVar8 + 100);
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pRVar1->vUI;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 0x12) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  if (__this->swapIAPList != (void *)0x0) {
    ui = *(UnitUI **)((int)pvVar8 + 0x54);
    iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                      (__this->swapIAPList,_DAT_00e68e7c);
    if (0 < iVar3) {
      index = 0;
      while( true ) {
        pvVar8 = __this->swapIAPList;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar8,0,_DAT_00e68e78);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = *(void **)((int)pvVar8 + 0x3c);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                          (pvVar8,_DAT_00e68e90);
        if (iVar3 <= (int)index) break;
        pvVar8 = __this->swapIAPList;
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar8,0,_DAT_00e68e78);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar8 = *(void **)((int)pvVar8 + 0x3c);
        if (pvVar8 == (void *)0x0) {
          func_0x00bbf674();
        }
        __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                              (pvVar8,index,_DAT_00e68e8c);
        if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
          UISliderIAP.UIIAPIcon::ResetBackground
                    ((UISliderIAP_UIIAPIcon *)0x0,ui_00,index + 2,(void *)0x0);
          func_0x00bbf674();
        }
        else {
          UISliderIAP.UIIAPIcon::ResetBackground(__this_00,ui_00,index + 2,(void *)0x0);
        }
        UISliderIAP.UIIAPIcon::ResetBuyBtn(__this_00,ui_00,0,9,8,(void *)0x0);
        if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar3 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
        if (iVar3 == 0) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x14);
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar3 + 0xc) <= index) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          UStack_60.klass = *(void **)(iVar3 + index * 4 + 0x10);
          pvVar8 = (void *)func_0x00bcd24c(_DAT_00e637f0,&UStack_60);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
LAB_00189ca8:
          pSVar4 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pvVar8,(void *)0x0);
          if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::SetBuyBtnText(__this_00,ui,1,pSVar4,(void *)0x0);
        }
        else {
          if (((*(byte *)(_DAT_00e64fe8 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fe8 + 0x60) == 0))
          {
            func_0x00ba83b8();
            iVar3 = *(int *)(*(int *)(_DAT_00e64fe8 + 0x50) + 0x34);
          }
          if (iVar3 == 1) {
            if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x18);
            if (iVar3 == 0) {
              func_0x00bbf674();
            }
            if (*(uint *)(iVar3 + 0xc) <= index) {
              uVar2 = func_0x00bc04b4();
              func_0x00bbf534(uVar2,0);
            }
            UStack_60.klass = *(void **)(iVar3 + index * 4 + 0x10);
            pvVar8 = (void *)func_0x00bcd24c(_DAT_00e637f0,&UStack_60);
            if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            goto LAB_00189ca8;
          }
        }
        if (ui_00 == (UnitUI *)0x0) {
          func_0x00bbf674();
        }
        UVar10 = UnitUI::GetModulePositionRect(&UStack_60,(int)ui_00,0,0,(void *)0x7);
        UStack_60.vModule = UStack_60.klass;
        UStack_60.sDibInfo = UStack_60.monitor;
        pAStack_48 = UStack_60.vAnim;
        pFStack_44 = UStack_60.vFrame;
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          UVar10.m_XMin = (float)func_0x00ba83b8();
          UVar10.m_YMin = (float)extraout_var._0_4_;
          UVar10.m_Width = (float)extraout_var._4_4_;
          UVar10.m_Height = (float)extraout_var._8_4_;
        }
        iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
        if (iVar3 == 0) {
          UVar10.m_XMin = (float)func_0x00bbf674();
          UVar10.m_YMin = (float)extraout_var_00._0_4_;
          UVar10.m_Width = (float)extraout_var_00._4_4_;
          UVar10.m_Height = (float)extraout_var_00._8_4_;
        }
        if (*(uint *)(iVar3 + 0xc) <= index) {
          uVar2 = func_0x00bc04b4();
          UVar10.m_XMin = (float)func_0x00bbf534(uVar2,0);
          UVar10.m_YMin = (float)extraout_var_01._0_4_;
          UVar10.m_Width = (float)extraout_var_01._4_4_;
          UVar10.m_Height = (float)extraout_var_01._8_4_;
        }
        if (0 < *(int *)(iVar3 + index * 4 + 0x10)) {
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            UVar10.m_XMin = (float)func_0x00ba83b8();
            UVar10.m_YMin = (float)extraout_var_02._0_4_;
            UVar10.m_Width = (float)extraout_var_02._4_4_;
            UVar10.m_Height = (float)extraout_var_02._8_4_;
          }
          iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x10);
          if (iVar3 == 0) {
            UVar10.m_XMin = (float)func_0x00bbf674();
            UVar10.m_YMin = (float)extraout_var_03._0_4_;
            UVar10.m_Width = (float)extraout_var_03._4_4_;
            UVar10.m_Height = (float)extraout_var_03._8_4_;
          }
          if (*(uint *)(iVar3 + 0xc) <= index) {
            uVar2 = func_0x00bc04b4();
            UVar10.m_XMin = (float)func_0x00bbf534(uVar2,0);
            UVar10.m_YMin = (float)extraout_var_04._0_4_;
            UVar10.m_Width = (float)extraout_var_04._4_4_;
            UVar10.m_Height = (float)extraout_var_04._8_4_;
          }
          iVar3 = *(int *)(iVar3 + index * 4 + 0x10);
          if (((*(byte *)(_DAT_00e63674 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63674 + 0x60) == 0))
          {
            UVar10.m_XMin = (float)func_0x00ba83b8();
            UVar10.m_YMin = (float)extraout_var_05._0_4_;
            UVar10.m_Width = (float)extraout_var_05._4_4_;
            UVar10.m_Height = (float)extraout_var_05._8_4_;
          }
          pSVar4 = System.Convert::ToString((void *)0x0,iVar3,(void *)0x0);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            UVar10.m_XMin = (float)func_0x00ba83b8();
            UVar10.m_YMin = (float)extraout_var_06._0_4_;
            UVar10.m_Width = (float)extraout_var_06._4_4_;
            UVar10.m_Height = (float)extraout_var_06._8_4_;
          }
          pSVar4 = System.String::Concat((void *)0x0,_DAT_00e6c7ec,pSVar4,(void *)0x0);
          pvVar8 = UStack_60.vModule;
          if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
            UVar10.m_XMin = (float)func_0x00bbf674();
            UVar10.m_YMin = (float)extraout_var_07._0_4_;
            UVar10.m_Width = (float)extraout_var_07._4_4_;
            UVar10.m_Height = (float)extraout_var_07._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetMithril(__this_00,ui,1,pSVar4,UVar10,pvVar8);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= index) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pSVar4 = *(System_String **)(iVar3 + index * 4 + 0x10);
        if (pSVar4 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
        if ((index == 0) || (0 < iVar3)) {
          if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
            func_0x00bbf674();
          }
          UISliderIAP.UIIAPIcon::ResetDecorate(__this_00,ui_00,1,index,(void *)0x0);
        }
        if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
        if (iVar3 == 0) {
          func_0x00bbf674();
        }
        if (*(uint *)(iVar3 + 0xc) <= index) {
          uVar2 = func_0x00bc04b4();
          func_0x00bbf534(uVar2,0);
        }
        pSVar4 = *(System_String **)(iVar3 + index * 4 + 0x10);
        if (pSVar4 == (System_String *)0x0) {
          func_0x00bbf674();
        }
        iVar3 = System.String::get_Length(pSVar4,(void *)0x0);
        if (0 < iVar3) {
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          UnitUI::GetModulePositionRect(&UStack_60,(int)ui_00,0,0,(void *)0x6);
          UStack_60.vModule = UStack_60.klass;
          UStack_60.sDibInfo = UStack_60.monitor;
          pAStack_48 = UStack_60.vAnim;
          pFStack_44 = UStack_60.vFrame;
          if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x1c);
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar3 + 0xc) <= index) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          pSVar4 = *(System_String **)(iVar3 + index * 4 + 0x10);
          if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          pSVar4 = System.String::Concat((void *)0x0,_DAT_00e6c7f0,pSVar4,(void *)0x0);
          ppvVar9 = &UStack_60.vModule;
          uVar2 = func_0x00ae9118(ppvVar9,0);
          fVar5 = (float)func_0x00ae9138(ppvVar9,0);
          uVar6 = func_0x00ae9298(ppvVar9,0);
          uVar7 = func_0x00ae92b8(ppvVar9,0);
          uStack_64 = 0;
          uStack_68 = 0;
          UStack_80.sDibInfo = (void *)0x0;
          UStack_80.vModule = (void *)0x0;
          rct.m_XMin = (float)func_0x00ae90c0(&UStack_80.vModule,uVar2,fVar5 + -20.0,uVar6,uVar7,0);
          rct.m_YMin = (float)extraout_var_08._0_4_;
          rct.m_Width = (float)extraout_var_08._4_4_;
          rct.m_Height = (float)extraout_var_08._8_4_;
          if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct.m_XMin = (float)func_0x00bbf674();
            rct.m_YMin = (float)extraout_var_09._0_4_;
            rct.m_Width = (float)extraout_var_09._4_4_;
            rct.m_Height = (float)extraout_var_09._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetOriginal(__this_00,ui,2,pSVar4,rct,UStack_80.vModule);
          if (ui_00 == (UnitUI *)0x0) {
            func_0x00bbf674();
          }
          UnitUI::GetModulePositionRect(&UStack_80,(int)ui_00,0,0,(void *)0x5);
          UStack_60.vModule = UStack_80.klass;
          UStack_60.sDibInfo = UStack_80.monitor;
          pAStack_48 = UStack_80.vAnim;
          pFStack_44 = UStack_80.vFrame;
          iVar3 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x20);
          if (iVar3 == 0) {
            func_0x00bbf674();
          }
          if (*(uint *)(iVar3 + 0xc) <= index) {
            uVar2 = func_0x00bc04b4();
            func_0x00bbf534(uVar2,0);
          }
          pSVar4 = System.String::Concat
                             ((void *)0x0,_DAT_00e6c7f0,
                              *(System_String **)(iVar3 + index * 4 + 0x10),(void *)0x0);
          uVar2 = func_0x00ae9118(ppvVar9,0);
          fVar5 = (float)func_0x00ae9138(ppvVar9,0);
          uVar6 = func_0x00ae9298(ppvVar9,0);
          uVar7 = func_0x00ae92b8(ppvVar9,0);
          uStack_84 = 0;
          uStack_88 = 0;
          uStack_8c = 0;
          pvStack_90 = (void *)0x0;
          rct_00.m_XMin = (float)func_0x00ae90c0(&pvStack_90,uVar2,fVar5 + -20.0,uVar6,uVar7,0);
          rct_00.m_YMin = (float)extraout_var_10._0_4_;
          rct_00.m_Width = (float)extraout_var_10._4_4_;
          rct_00.m_Height = (float)extraout_var_10._8_4_;
          if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
            rct_00.m_XMin = (float)func_0x00bbf674();
            rct_00.m_YMin = (float)extraout_var_11._0_4_;
            rct_00.m_Width = (float)extraout_var_11._4_4_;
            rct_00.m_Height = (float)extraout_var_11._8_4_;
          }
          UISliderIAP.UIIAPIcon::SetSaving(__this_00,ui,3,pSVar4,rct_00,pvStack_90);
        }
        if (__this_00 == (UISliderIAP_UIIAPIcon *)0x0) {
          func_0x00bbf674();
        }
        __this_01 = __this_00->m_buyBtn;
        if (__this_01 == (UINumericButton *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Id((UIControl *)__this_01,index,(void *)0x0);
        UIControl::set_Id((UIControl *)__this_00,index,(void *)0x0);
        UIControl::set_Enable((UIControl *)__this_00,true,(void *)0x0);
        method_00 = __this_00->m_background;
        if (method_00 == (UIImage *)0x0) {
          func_0x00bbf674();
        }
        UVar10 = UIImage::get_Rect((UIImage *)&UStack_60,method_00);
        UISliderIAP.UIIAPIcon::set_Rect(__this_00,UVar10,UStack_60.klass);
        index = index + 1;
      }
      if (((*(byte *)(_DAT_00e651fc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e651fc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      *(undefined1 *)(*(int *)(_DAT_00e651fc + 0x50) + 0x1c) = 0;
    }
  }
  return;
}
