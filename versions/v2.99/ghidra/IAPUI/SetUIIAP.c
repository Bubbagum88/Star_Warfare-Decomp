// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPUI__SetUIIAP (IAPUI_o* __this, uint8_t tag, const MethodInfo* method);
// RVA 0x178e74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::SetUIIAP(IAPUI *__this,byte tag,void *method)

{
  int iVar1;
  int iVar2;
  UIControl *pUVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint index;
  int index_00;
  void *pvVar11;
  uint uVar12;
  void *__this_00;
  UISliderIAP *pUVar13;
  UIImage *pUVar14;
  uint in_fpscr;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect clip;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Rect rct;
  undefined1 auStack_b0 [20];
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_90 [32];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  Anim *pAStack_48;
  Frame *pFStack_44;
  
  index = (uint)tag;
  if (cRam00e630a3 == '\0') {
    func_0x00b9583c(0x1540);
    cRam00e630a3 = '\x01';
  }
  uVar12 = 0;
  pFStack_44 = (Frame *)0x0;
  pAStack_48 = (Anim *)0x0;
  pvStack_4c = (void *)0x0;
  uStack_54 = 0;
  iStack_58 = 0;
  pvStack_5c = (void *)0x0;
  fStack_64 = 0.0;
  fStack_68 = 0.0;
  fStack_6c = 0.0;
  auStack_90._28_4_ = 0.0;
  auStack_90._24_4_ = 0.0;
  auStack_90._20_4_ = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  fStack_70 = 0.0;
  auStack_90._16_4_ = (void *)0x0;
  __this->curTag = tag;
  while( true ) {
    pvVar11 = __this->pageNavImg;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e68abc);
    if (iVar1 <= (int)uVar12) break;
    iVar1 = 0;
    while( true ) {
      pvVar11 = __this->pageNavImg;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar11,uVar12,_DAT_00e68ab8);
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e68a58)
      ;
      if (iVar2 <= iVar1) break;
      pvVar11 = __this->pageNavImg;
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar11,uVar12,_DAT_00e68ab8);
      if (pvVar11 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (pvVar11,iVar1,_DAT_00e68a54);
      if (pUVar3 == (UIControl *)0x0) {
        func_0x00bbf674();
      }
      UIControl::set_Visible(pUVar3,false,(void *)0x0);
      if (index == uVar12) {
        pvVar11 = __this->pageNavImg;
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                            (pvVar11,index,_DAT_00e68ab8);
        if (pvVar11 == (void *)0x0) {
          func_0x00bbf674();
        }
        pUVar3 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                           (pvVar11,iVar1,_DAT_00e68a54);
        if (pUVar3 == (UIControl *)0x0) {
          func_0x00bbf674();
        }
        UIControl::set_Visible(pUVar3,true,(void *)0x0);
      }
      iVar1 = iVar1 + 1;
    }
    uVar12 = uVar12 + 1;
  }
  uVar12 = 0;
  while( true ) {
    pvVar11 = __this->selectPageImg;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar11 + 0xc) <= (int)uVar12) break;
    pvVar11 = __this->pageNavImg;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,index,_DAT_00e68ab8);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e68a58);
    func_0x00112ae4(uVar12,iVar1);
    pvVar11 = __this->selectPageImg;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar11 + 0xc) <= uVar12) {
      uVar4 = func_0x00bc04b4();
      func_0x00bbf534(uVar4,0);
    }
    __this_00 = __this->pageNavImg;
    pUVar14 = *(UIImage **)((int)pvVar11 + uVar12 * 4 + 0x10);
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (__this_00,index,_DAT_00e68ab8);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,index_00,_DAT_00e68a54);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    value = UIImage::get_Rect((UIImage *)auStack_90,pvVar11);
    if (pUVar14 == (UIImage *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UIImage::set_Rect(pUVar14,value,(void *)auStack_90._0_4_);
    uVar12 = uVar12 + 1;
  }
  pUVar13 = __this->swapIAP;
  if (pUVar13 == (UISliderIAP *)0x0) {
    func_0x00bbf674();
  }
  UISliderIAP::Clear(pUVar13,(void *)0x0);
  pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar5 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar11 = pRVar5->vUI;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar11 + 0xc) < 0x16) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar1 = *(int *)((int)pvVar11 + 100);
  iVar2 = 0;
  while( true ) {
    pvVar11 = __this->swapIAPList;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,index,_DAT_00e68e78);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = *(void **)((int)pvVar11 + 0x3c);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e68e90);
    if (iVar6 <= iVar2) break;
    pvVar11 = __this->swapIAPList;
    pUVar13 = __this->swapIAP;
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,index,_DAT_00e68e78);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = *(void **)((int)pvVar11 + 0x3c);
    if (pvVar11 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar11 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                        (pvVar11,iVar2,_DAT_00e68e8c);
    if (pUVar13 == (UISliderIAP *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar13->klass + 0x13c))
              (pUVar13,pvVar11,*(undefined4 *)((int)pUVar13->klass + 0x140));
    iVar2 = iVar2 + 1;
  }
  if (iVar1 == 0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_90,iVar1,0,0,(void *)0x2);
  pvStack_50 = (void *)auStack_90._0_4_;
  pvStack_4c = (void *)auStack_90._4_4_;
  pAStack_48 = (Anim *)auStack_90._8_4_;
  pFStack_44 = (Frame *)auStack_90._12_4_;
  pUVar14 = __this->IAPImg;
  if (pUVar14 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)(auStack_b0 + 0x10),pUVar14);
  fStack_70 = (float)auStack_b0._16_4_;
  fStack_6c = fStack_9c;
  fStack_68 = fStack_98;
  fStack_64 = fStack_94;
  fVar7 = (float)func_0x00ae9138(&fStack_70,0);
  pUVar14 = __this->IAPImg;
  if (pUVar14 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::get_Rect((UIImage *)auStack_b0,pUVar14);
  auStack_90._16_4_ = auStack_b0._0_4_;
  auStack_90._20_4_ = auStack_b0._4_4_;
  auStack_90._24_4_ = auStack_b0._8_4_;
  auStack_90._28_4_ = auStack_b0._12_4_;
  fVar8 = (float)func_0x00ae92b8(auStack_90 + 0x10,0);
  fVar9 = (float)func_0x00ae92b8(&pvStack_50,0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar4 = *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar10 = (float)func_0x00ae92b8(&pvStack_50,0);
  clip.m_XMin = (float)func_0x00ae90c0(&pvStack_60,0,(fVar7 + fVar8 * 0.5) - (fVar9 * 0.5 + 30.0),
                                       uVar4,fVar10 + 60.0,0);
  pvVar11 = pvStack_60;
  clip.m_YMin = (float)extraout_var_00._0_4_;
  clip.m_Width = (float)extraout_var_00._4_4_;
  clip.m_Height = (float)extraout_var_00._8_4_;
  pUVar13 = __this->swapIAP;
  if (pUVar13 == (UISliderIAP *)0x0) {
    clip.m_XMin = (float)func_0x00bbf674();
    clip.m_YMin = (float)extraout_var_01._0_4_;
    clip.m_Width = (float)extraout_var_01._4_4_;
    clip.m_Height = (float)extraout_var_01._8_4_;
  }
  UISliderIAP::SetClipRect(pUVar13,clip,pvVar11);
  fVar9 = (float)func_0x00ae9298(&pvStack_50,0);
  pUVar13 = __this->swapIAP;
  fVar7 = extraout_s1;
  fVar8 = extraout_s2;
  uVar4 = extraout_s3;
  if (pUVar13 == (UISliderIAP *)0x0) {
    func_0x00bbf674();
    fVar7 = extraout_s1_00;
    fVar8 = extraout_s2_00;
    uVar4 = extraout_s3_00;
  }
  pvVar11 = pUVar13->m_IAPIcons;
  if (pvVar11 == (void *)0x0) {
    func_0x00bbf674();
    fVar7 = extraout_s1_01;
    fVar8 = extraout_s2_01;
    uVar4 = extraout_s3_01;
  }
  iVar1 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar11,_DAT_00e68e90);
  fVar10 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  rct.m_YMin = (float)extraout_s4;
  rct.m_XMin = (float)uVar4;
  rct.m_Height = (float)extraout_s6;
  rct.m_Width = (float)extraout_s5;
  UISliderIAP::SetScroller(pUVar13,(fVar9 + 10.0) * fVar10,fVar7,fVar8,rct,(void *)0x0);
  pUVar13 = __this->swapIAP;
  if (pUVar13 == (UISliderIAP *)0x0) {
    func_0x00bbf674();
  }
  UISliderIAP::SetSelection(pUVar13,0,(void *)0x0);
  return;
}
