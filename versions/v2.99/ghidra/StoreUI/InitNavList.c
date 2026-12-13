// StoreUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StoreUI__InitNavList (StoreUI_o* __this, const MethodInfo* method);
// RVA 0x139004

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreUI::InitNavList(StoreUI *__this,void *method)

{
  byte bVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  void *__this_00;
  int iVar6;
  UnityEngine_Renderer *pUVar7;
  float extraout_r0;
  float fVar8;
  UIImage *pUVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float extraout_r0_00;
  UnityEngine_Renderer *item;
  UIControl *control;
  void *pvVar12;
  UserState *pUVar13;
  int iVar14;
  UIStateManager *pUVar15;
  UIManager *pUVar16;
  UnitUI *ui;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect value_00;
  UnityEngine_Rect value_01;
  undefined1 extraout_var_03 [12];
  undefined1 auStack_90 [20];
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  Anim *pAStack_68;
  Frame *pFStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (cRam00e62fb6 == '\0') {
    func_0x00b9583c(0x27ca);
    cRam00e62fb6 = '\x01';
  }
  uStack_54 = 0;
  uStack_58 = 0;
  pvStack_5c = (void *)0x0;
  pFStack_64 = (Frame *)0x0;
  pAStack_68 = (Anim *)0x0;
  pvStack_6c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = pRVar2->vUI;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) < 0xb) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  ui = *(UnitUI **)((int)pvVar12 + 0x38);
  pvVar12 = __this->avatarNavListImg;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<WhoKillsWho>::Clear(pvVar12,_DAT_00e68a90);
  pUVar13 = __this->userState;
  if (pUVar13 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = UserState::GetArmor(pUVar13,(void *)0x0);
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)(auStack_90 + 0x10),(int)ui,0,0,(void *)0x16);
  pvStack_60 = (void *)auStack_90._16_4_;
  pvStack_5c = pvStack_7c;
  uStack_58 = uStack_78;
  uStack_54 = uStack_74;
  if (ui == (UnitUI *)0x0) {
    func_0x00bbf674();
  }
  UnitUI::GetModulePositionRect((UnitUI *)auStack_90,(int)ui,0,0,(void *)0x2);
  pvStack_70 = (void *)auStack_90._0_4_;
  pvStack_6c = (void *)auStack_90._4_4_;
  pAStack_68 = (Anim *)auStack_90._8_4_;
  pFStack_64 = (Frame *)auStack_90._12_4_;
  pvVar4 = (void *)func_0x00bcd2dc(_DAT_00e651c0);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar4,_DAT_00e68a88);
  __this->avatarNavListImg = pvVar4;
  iVar14 = 0;
  while( true ) {
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e68aac);
    if (iVar5 <= iVar14) break;
    pvVar4 = (void *)func_0x00bcd2dc(_DAT_00e65200);
    System.Collections.Generic.List<Renderer>::_ctor(pvVar4,_DAT_00e68a94);
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar12,iVar14,_DAT_00e68a98);
    iVar5 = 0;
    while( true ) {
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_00,_DAT_00e68aa4);
      if (iVar6 <= iVar5) break;
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (__this_00,iVar5,_DAT_00e68a9c);
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      System.Collections.Generic.List<Renderer>::Add(pvVar4,pUVar7,_DAT_00e68aa0);
      iVar5 = iVar5 + 1;
    }
    pUVar7 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65130);
    System.Collections.Generic.List<Renderer>::_ctor(pUVar7,_DAT_00e68a40);
    func_0x00ae9298(&pvStack_70,0);
    fVar8 = extraout_s1;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
      fVar8 = extraout_s1_00;
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68aa4);
    fVar17 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      fVar17 = (float)func_0x00ba83b8();
      fVar8 = extraout_s1_01;
    }
    UnityEngine.Mathf::Min((void *)0x0,fVar17,fVar8,(void *)0x41f00000);
    fVar8 = (float)func_0x00ae9118(&pvStack_60,0);
    fVar17 = (float)func_0x00ae9298(&pvStack_60,0);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68aa4);
    iVar6 = -1;
    fVar18 = (float)VectorSignedToFloat(iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3);
    fVar8 = (fVar8 + fVar17 * 0.5) - extraout_r0 * fVar18 * 0.5;
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e68aa4);
      iVar6 = iVar6 + 1;
      if (iVar5 <= iVar6) break;
      pUVar9 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
      UIImage::_ctor(pUVar9,(void *)0x0);
      if (pUVar9 == (UIImage *)0x0) {
        func_0x00bbf674();
        UIImage::AddObject((UIImage *)0x0,ui,0,0x16,(void *)0x0);
        fVar17 = (float)func_0x00ae9298(&pvStack_60,0);
        uVar3 = func_0x00ae9138(&pvStack_60,0);
        uVar10 = func_0x00ae9298(&pvStack_60,0);
        uVar11 = func_0x00ae92b8(&pvStack_60,0);
        uStack_74 = 0;
        uStack_78 = 0;
        pvStack_7c = (void *)0x0;
        auStack_90._16_4_ = (void *)0x0;
        func_0x00ae90c0(auStack_90 + 0x10,fVar8 + fVar17 * -0.5,uVar3,uVar10,uVar11,0);
        value.m_XMin = (float)func_0x00bbf674();
        value.m_YMin = (float)extraout_var_00._0_4_;
        value.m_Width = (float)extraout_var_00._4_4_;
        value.m_Height = (float)extraout_var_00._8_4_;
      }
      else {
        UIImage::AddObject(pUVar9,ui,0,0x16,(void *)0x0);
        fVar17 = (float)func_0x00ae9298(&pvStack_60,0);
        uVar3 = func_0x00ae9138(&pvStack_60,0);
        uVar10 = func_0x00ae9298(&pvStack_60,0);
        uVar11 = func_0x00ae92b8(&pvStack_60,0);
        uStack_74 = 0;
        uStack_78 = 0;
        pvStack_7c = (void *)0x0;
        auStack_90._16_4_ = (void *)0x0;
        value.m_XMin = (float)func_0x00ae90c0(auStack_90 + 0x10,fVar8 + fVar17 * -0.5,uVar3,uVar10,
                                              uVar11,0);
        value.m_YMin = (float)extraout_var._0_4_;
        value.m_Width = (float)extraout_var._4_4_;
        value.m_Height = (float)extraout_var._8_4_;
      }
      UIImage::set_Rect(pUVar9,value,(void *)auStack_90._16_4_);
      if (pUVar7 == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      fVar8 = extraout_r0 + fVar8;
      System.Collections.Generic.List<Renderer>::Add
                (pUVar7,(UnityEngine_Renderer *)pUVar9,_DAT_00e68a48);
    }
    pvVar4 = __this->avatarNavListImg;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(pvVar4,pUVar7,_DAT_00e68aa8);
    iVar14 = iVar14 + 1;
  }
  pUVar7 = (UnityEngine_Renderer *)func_0x00bcd2dc(_DAT_00e65130);
  System.Collections.Generic.List<Renderer>::_ctor(pUVar7,_DAT_00e68a40);
  pUVar13 = __this->userState;
  if (pUVar13 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = UserState::GetWeapons(pUVar13,(void *)0x0);
  func_0x00ae9298(&pvStack_70,0);
  fVar8 = extraout_s1_02;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
    fVar8 = extraout_s1_03;
  }
  iVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e689e8);
  fVar17 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    fVar17 = (float)func_0x00ba83b8();
    fVar8 = extraout_s1_04;
  }
  iVar14 = 0;
  UnityEngine.Mathf::Min((void *)0x0,fVar17,fVar8,(void *)0x41f00000);
  pvVar4 = (void *)func_0x00bcd2dc(_DAT_00e65204);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar4,_DAT_00e68ab0);
  while( true ) {
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e689e8);
    if (iVar5 <= iVar14) break;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    item = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                     (pvVar12,iVar14,_DAT_00e689ec);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    System.Collections.Generic.List<Renderer>::Add(pvVar4,item,_DAT_00e68ab4);
    iVar14 = iVar14 + 1;
  }
  fVar8 = (float)func_0x00ae9118(&pvStack_60,0);
  fVar17 = (float)func_0x00ae9298(&pvStack_60,0);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e689e8);
  iVar5 = -1;
  fVar18 = (float)VectorSignedToFloat(iVar14 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = (fVar8 + fVar17 * 0.5) - extraout_r0_00 * fVar18 * 0.5;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar14 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar4,_DAT_00e689e8);
    iVar5 = iVar5 + 1;
    if (iVar14 <= iVar5) break;
    pUVar9 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
    UIImage::_ctor(pUVar9,(void *)0x0);
    if (pUVar9 == (UIImage *)0x0) {
      func_0x00bbf674();
      UIImage::AddObject((UIImage *)0x0,ui,0,0x16,(void *)0x0);
      fVar17 = (float)func_0x00ae9298(&pvStack_60,0);
      uVar3 = func_0x00ae9138(&pvStack_60,0);
      uVar10 = func_0x00ae9298(&pvStack_60,0);
      uVar11 = func_0x00ae92b8(&pvStack_60,0);
      uStack_74 = 0;
      uStack_78 = 0;
      pvStack_7c = (void *)0x0;
      auStack_90._16_4_ = (void *)0x0;
      func_0x00ae90c0(auStack_90 + 0x10,fVar8 + fVar17 * -0.5,uVar3,uVar10,uVar11,0);
      value_00.m_XMin = (float)func_0x00bbf674();
      value_00.m_YMin = (float)extraout_var_02._0_4_;
      value_00.m_Width = (float)extraout_var_02._4_4_;
      value_00.m_Height = (float)extraout_var_02._8_4_;
    }
    else {
      UIImage::AddObject(pUVar9,ui,0,0x16,(void *)0x0);
      fVar17 = (float)func_0x00ae9298(&pvStack_60,0);
      uVar3 = func_0x00ae9138(&pvStack_60,0);
      uVar10 = func_0x00ae9298(&pvStack_60,0);
      uVar11 = func_0x00ae92b8(&pvStack_60,0);
      uStack_74 = 0;
      uStack_78 = 0;
      pvStack_7c = (void *)0x0;
      auStack_90._16_4_ = (void *)0x0;
      value_00.m_XMin =
           (float)func_0x00ae90c0(auStack_90 + 0x10,fVar8 + fVar17 * -0.5,uVar3,uVar10,uVar11,0);
      value_00.m_YMin = (float)extraout_var_01._0_4_;
      value_00.m_Width = (float)extraout_var_01._4_4_;
      value_00.m_Height = (float)extraout_var_01._8_4_;
    }
    UIImage::set_Rect(pUVar9,value_00,(void *)auStack_90._16_4_);
    if (pUVar7 == (UnityEngine_Renderer *)0x0) {
      func_0x00bbf674();
    }
    fVar8 = extraout_r0_00 + fVar8;
    System.Collections.Generic.List<Renderer>::Add
              (pUVar7,(UnityEngine_Renderer *)pUVar9,_DAT_00e68a48);
  }
  pvVar12 = __this->avatarNavListImg;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<Renderer>::Add(pvVar12,pUVar7,_DAT_00e68aa8);
  iVar14 = 0;
  while( true ) {
    pvVar12 = __this->avatarNavListImg;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e68abc);
    iVar6 = 0;
    if (iVar5 <= iVar14) break;
    while( true ) {
      pvVar12 = __this->avatarNavListImg;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar12,iVar14,_DAT_00e68ab8);
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar5 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar12,_DAT_00e68a58)
      ;
      if (iVar5 <= iVar6) break;
      pUVar15 = __this->stateMgr;
      if (pUVar15 == (UIStateManager *)0x0) {
        func_0x00bbf674();
      }
      pvVar12 = __this->avatarNavListImg;
      pUVar16 = pUVar15->m_UIManager;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar12,iVar14,_DAT_00e68ab8);
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      control = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (pvVar12,iVar6,_DAT_00e68a54);
      if (pUVar16 == (UIManager *)0x0) {
        func_0x00bbf674();
      }
      UIManager::Add(pUVar16,control,(void *)0x0);
      iVar6 = iVar6 + 1;
    }
    iVar14 = iVar14 + 1;
  }
  pUVar9 = (UIImage *)func_0x00bcd2dc(_DAT_00e64fe0);
  UIImage::_ctor(pUVar9,(void *)0x0);
  __this->selectAvatarNavImg = pUVar9;
  if (pUVar9 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIImage::AddObject(pUVar9,ui,0,0x17,(void *)0x0);
  pvVar12 = __this->avatarNavListImg;
  bVar1 = __this->curTag;
  pUVar9 = __this->selectAvatarNavImg;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                      (pvVar12,(uint)bVar1,_DAT_00e68ab8);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  pvVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item(pvVar12,0,_DAT_00e68a54);
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UIImage::get_Rect((UIImage *)(auStack_90 + 0x10),pvVar12);
  if (pUVar9 == (UIImage *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_03._0_4_;
    value_01.m_Width = (float)extraout_var_03._4_4_;
    value_01.m_Height = (float)extraout_var_03._8_4_;
  }
  UIImage::set_Rect(pUVar9,value_01,(void *)auStack_90._16_4_);
  pUVar15 = __this->stateMgr;
  if (pUVar15 == (UIStateManager *)0x0) {
    func_0x00bbf674();
  }
  pUVar16 = pUVar15->m_UIPopupManager;
  pUVar9 = __this->selectAvatarNavImg;
  if (pUVar16 == (UIManager *)0x0) {
    func_0x00bbf674();
  }
  UIManager::Add(pUVar16,(UIControl *)pUVar9,(void *)0x0);
  return;
}
