// NetStatisticsUIForFFA - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForFFA___ctor (NetStatisticsUIForFFA_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x24e074

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::_ctor
               (NetStatisticsUIForFFA *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141eb78 == '\0') {
    uVar1 = func_0x00e8e7f8(0x447);
    *(undefined4 *)PTR_DAT_0127f4b0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000249);
    *(undefined4 *)PTR_DAT_0127f458 = uVar1;
    cRam0141eb78 = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4b0);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127f458);
  __this->playerScore = pvVar2;
  if (((*(byte *)(*(int *)PTR_DAT_0127f4d0 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127f4d0 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar1;
    cRam0141ea9c = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127df04);
  __this->players = pvVar2;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void NetStatisticsUIForFFA___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x24e12c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  System_Array *array;
  
  if (cRam0141eb7c == '\0') {
    uVar3 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar3;
    uVar3 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar3;
    iVar4 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127f538 = *(int *)(iVar4 + 0x30) + 0x21c;
    cRam0141eb7c = '\x01';
  }
  puVar2 = PTR_DAT_0127ee80;
  puVar1 = PTR_DAT_0127c75c;
  **(undefined4 **)(*(int *)PTR_DAT_0127ee80 + 0x50) = 0xf;
  uVar3 = *(undefined4 *)puVar1;
  func_0x00e87108(uVar3);
  array = (System_Array *)func_0x00e860a0(uVar3,8);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f538,(void *)0x0);
  *(System_Array **)(*(int *)(*(int *)puVar2 + 0x50) + 4) = array;
  return;
}



// void NetStatisticsUIForFFA__Init (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x24e1d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Init(NetStatisticsUIBase *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  Res2DManager *pRVar11;
  void *pvVar12;
  UIImage *pUVar13;
  NavigationBarUI *__this_00;
  UIClickButton *pUVar14;
  MessageBoxUI *__this_01;
  int iVar15;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar16;
  void *unaff_r5;
  UnitUI *pUVar17;
  UnityEngine_Rect UVar18;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Color UVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_03;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_04;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar28;
  float fVar29;
  Anim *pAVar30;
  Frame *pFVar31;
  undefined8 unaff_d10;
  float fVar32;
  undefined8 uVar33;
  Frame *pFVar34;
  undefined1 auStack_148 [32];
  void *pvStack_128;
  float fStack_124;
  void *apvStack_120 [4];
  void *pvStack_110;
  float fStack_10c;
  Anim *pAStack_108;
  Frame *pFStack_104;
  void *pvStack_100;
  undefined4 uStack_fc;
  void *apvStack_f8 [4];
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [40];
  UnitUI UStack_a0;
  void *apvStack_88 [4];
  longlong lStack_78;
  Anim *pAStack_70;
  Frame *pFStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  NetStatisticsUIBase *pNStack_18;
  void **ppvStack_14;
  void *pvStack_10;
  
  __this->state = 0;
  pUVar6 = __this->stateMgr;
  pUVar7 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar7,true,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar7 = (UIManager *)0x0;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIManager;
    }
    if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar7,__this,(void *)0x0);
      pUVar6 = __this->stateMgr;
      pUVar7 = (UIManager *)0x0;
      if (pUVar6 != (UIStateManager *)0x0) {
        pUVar7 = pUVar6->m_UIPopupManager;
      }
      if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
        pUVar7->m_UIHandler = __this;
        return;
      }
    }
  }
  iVar8 = func_0x00e899f0();
  pvStack_10 = (void *)0x2422f5;
  iVar9 = *(int *)(iVar8 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar9 != 0) {
    pUVar7 = *(UIManager **)(iVar9 + 0x24);
  }
  pNStack_18 = __this;
  ppvStack_14 = apvStack_88 + 0x20;
  if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar9 = *(int *)(iVar8 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar9 != 0) {
      pUVar7 = *(UIManager **)(iVar9 + 0x28);
    }
    if ((iVar9 != 0 && pUVar7 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar7,(void *)0x0), *(int *)(iVar8 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_20,0x17);
      (*(code *)*puStack_1c)(uStack_20);
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar10;
    uVar10 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar10;
    uVar10 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar10;
    uVar10 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar10;
    cRam0141eaa4 = '\x01';
  }
  pvVar28 = (void *)0x0;
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar29 << 0x20;
  pFStack_6c = pFVar31;
  pAStack_70 = pAVar30;
  iVar9 = *(int *)(iVar8 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar9 != 0) {
    pUVar7 = *(UIManager **)(iVar9 + 0x24);
  }
  if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar9 = *(int *)(iVar8 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar9 != 0) {
      pUVar7 = *(UIManager **)(iVar9 + 0x28);
    }
    if (iVar9 != 0 && pUVar7 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar7,(void *)0x0);
      pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar11 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar11->vUI;
      }
      if (pRVar11 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
        if (*(uint *)((int)unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar17 = *(UnitUI **)((int)unaff_r5 + 0x4c);
        pRVar11 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar12 = (void *)0x0;
        if (pRVar11 != (Res2DManager *)0x0) {
          pvVar12 = pRVar11->vUI;
        }
        if (pRVar11 != (Res2DManager *)0x0 && pvVar12 != (void *)0x0) {
          if (*(uint *)((int)pvVar12 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar2 = PTR_DAT_0127d3a0;
          pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar13,(void *)0x0);
          *(UIImage **)(iVar8 + 0x20) = pUVar13;
          if (pUVar13 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar13,pUVar17,7,0,(void *)0x0);
            pUVar13 = *(UIImage **)(iVar8 + 0x20);
            if (pUVar13 != (UIImage *)0x0) {
              UVar18 = UIImage::GetObjectRect((UIImage *)apvStack_88,pUVar13);
              UIImage::set_Rect(pUVar13,UVar18,apvStack_88[0]);
              puVar1 = PTR_DAT_0127ccd8;
              pUVar13 = *(UIImage **)(iVar8 + 0x20);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar18.m_XMin = (float)func_0x00e97f1c();
                UVar18.m_YMin = (float)extraout_var._0_4_;
                UVar18.m_Width = (float)extraout_var._4_4_;
                UVar18.m_Height = (float)extraout_var._8_4_;
              }
              UStack_a0.sDibInfo = (void *)0x0;
              UStack_a0.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar18._0_8_,UVar18.m_Width,UVar18.m_Height,&UStack_a0.vModule);
              if (pUVar13 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar13,UVar18._0_8_,UStack_a0.vModule);
                pUVar6 = *(UIStateManager **)(iVar8 + 8);
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar6,(void *)0x0);
                *(NavigationBarUI **)(iVar8 + 0x14) = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((*(NavigationBarUI **)(iVar8 + 0x14) != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (*(NavigationBarUI **)(iVar8 + 0x14),
                                 *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                     *(int *)(iVar8 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_68,0xe);
                    (*(code *)*puStack_64)(uStack_68);
                    if (pUVar17 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_a0,(int)pUVar17,0,7,(void *)0x2);
                      lStack_78._0_4_ = UStack_a0.klass;
                      lStack_78._4_4_ = UStack_a0.monitor;
                      pAStack_70 = UStack_a0.vAnim;
                      pFStack_6c = UStack_a0.vFrame;
                      pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                      UIImage::_ctor(pUVar13,(void *)0x0);
                      *(UIImage **)(iVar8 + 0x1c) = pUVar13;
                      if (pUVar13 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar13,pUVar17,7,1,(void *)0x0);
                        pUVar13 = *(UIImage **)(iVar8 + 0x1c);
                        if (pUVar13 != (UIImage *)0x0) {
                          UVar18 = UIImage::GetObjectRect((UIImage *)(auStack_c8 + 0x18),pUVar13);
                          UIImage::set_Rect(pUVar13,UVar18,(void *)auStack_c8._24_4_);
                          pUVar13 = *(UIImage **)(iVar8 + 0x1c);
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar18,&lStack_78);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar19._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_78);
                          auVar19._4_12_ = extraout_var_01;
                          auStack_c8._20_4_ = (void *)0x0;
                          auStack_c8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar19._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_c8 + 0x10);
                          if (pUVar13 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar13,auVar19._0_8_,(void *)auStack_c8._16_4_);
                            pUVar13 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar2);
                            UIImage::_ctor(pUVar13,(void *)0x0);
                            *(UIImage **)(iVar8 + 0x18) = pUVar13;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar9 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar9 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar9 = *(int *)puVar4;
                            }
                            if (pUVar13 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar13,pUVar17,7,
                                                 *(byte *)(*(int *)(iVar9 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar9 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar13 = *(UIImage **)(iVar8 + 0x18);
                              if (pUVar13 != (UIImage *)0x0) {
                                UVar18 = UIImage::GetObjectRect((UIImage *)auStack_c8,pUVar13);
                                UIImage::set_Rect(pUVar13,UVar18,(void *)auStack_c8._0_4_);
                                puVar3 = PTR_DAT_0127d890;
                                pUVar14 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar14,(void *)0x0);
                                *(UIClickButton **)(iVar8 + 0x24) = pUVar14;
                                if (pUVar14 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar14,0,pUVar17,7,
                                             (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                             (void *)0x0);
                                  if (*(UIButtonBase **)(iVar8 + 0x24) != (UIButtonBase *)0x0) {
                                    UIButtonBase::AddObject
                                              (*(UIButtonBase **)(iVar8 + 0x24),1,pUVar17,7,
                                               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar14 = *(UIClickButton **)(iVar8 + 0x24);
                                    if (pUVar14 != (UIClickButton *)0x0) {
                                      UVar18 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_e8 + 0x10),
                                                          (int)pUVar14,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar14,UVar18,(void *)auStack_e8._16_4_);
                                      pUVar14 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(pUVar14,(void *)0x0);
                                      *(UIClickButton **)(iVar8 + 0x28) = pUVar14;
                                      if (pUVar14 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar14,0,pUVar17,7,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (*(UIButtonBase **)(iVar8 + 0x28) != (UIButtonBase *)0x0)
                                        {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar8 + 0x28),1,pUVar17,7,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0xc),(void *)0x0);
                                          if (*(UIButtonBase **)(iVar8 + 0x28) !=
                                              (UIButtonBase *)0x0) {
                                            UIButtonBase::AddObject
                                                      (*(UIButtonBase **)(iVar8 + 0x28),2,pUVar17,7,
                                                       *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                 0x10),(void *)0x0);
                                            pUVar14 = *(UIClickButton **)(iVar8 + 0x28);
                                            if (pUVar14 != (UIClickButton *)0x0) {
                                              UVar18 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_e8,
                                                                  (int)pUVar14,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar14,UVar18,(void *)auStack_e8._0_4_);
                                              if (*(UIControl **)(iVar8 + 0x28) != (UIControl *)0x0)
                                              {
                                                UIControl::set_Enable
                                                          (*(UIControl **)(iVar8 + 0x28),false,
                                                           (void *)0x0);
                                                pUVar6 = *(UIStateManager **)(iVar8 + 8);
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar6,(void *)0x0);
                                                *(MessageBoxUI **)(iVar8 + 0x30) = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   *(int *)(iVar8 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_68,0xd);
                                                  uVar33 = (*(code *)*puStack_64)(uStack_68);
                                                  bVar5 = UIConstant::Is16By9((void *)uVar33,
                                                                              (void *)((ulonglong)
                                                                                       uVar33 >>
                                                                                      0x20));
                                                  pRVar11 = Res2DManager::GetInstance
                                                                      ((void *)0x0,(void *)0x0);
                                                  if (pRVar11 != (Res2DManager *)0x0) {
                                                    pUVar6 = pRVar11->vUI;
                                                  }
                                                  if (pRVar11 != (Res2DManager *)0x0 &&
                                                      pUVar6 != (UIStateManager *)0x0) {
                                                    pvVar12 = (pUVar6->m_UnityRuntimeReferenceData).
                                                              cachedPtr;
                                                    if (bVar5) {
                                                      if (pvVar12 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar17 = (UnitUI *)
                                                                pUVar6[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar9 = UnityEngine.Screen::get_height
                                                                        ((void *)0x0,(void *)0x0);
                                                      iVar15 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar15 = *(int *)puVar1;
                                                      }
                                                      uVar10 = *(undefined4 *)
                                                                (*(int *)(iVar15 + 0x50) + 8);
                                                      fVar32 = *(float *)(*(int *)(iVar15 + 0x50) +
                                                                         0xc);
                                                      iVar15 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar13 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar2);
                                                      auVar20._12_4_ = 0;
                                                      auVar20._0_12_ = extraout_var_02;
                                                      auVar20 = auVar20 << 0x20;
                                                      UIImage::_ctor(pUVar13,(void *)0x0);
                                                      *(UIImage **)(iVar8 + 0x40) = pUVar13;
                                                      uVar33 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0
                                                                         ,0x20);
                                                      auVar21._8_8_ = auVar20._8_8_;
                                                      auVar21._0_8_ =
                                                           FloatVectorMult(uVar33,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar10),2,0x20);
                                                  uVar33 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,
                                                                     0x20);
                                                  auVar22._4_12_ = auVar21._4_12_;
                                                  auVar22._0_4_ = (float)auVar21._0_8_ / fVar32;
                                                  uVar33 = FloatVectorSub(auVar22._0_8_,uVar33,2,
                                                                          0x20);
                                                  uVar33 = FloatVectorAbsolute(uVar33,4);
                                                  uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                                                  iVar9 = (int)uVar33 / 2;
                                                  uVar33 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,
                                                                     0x20);
                                                  if (pUVar13 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar13,pUVar17,0,(void *)0x0
                                                                      );
                                                    pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                    UVar23 = UnityEngine.Color::get_black
                                                                       (apvStack_f8,(void *)0x0);
                                                    if (pUVar13 != (UIImage *)0x0) {
                                                      uVar33 = FloatVectorMult(uVar33,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar13,UVar23,apvStack_f8[0]);
                                                  pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                  uStack_fc = 0;
                                                  pvStack_100 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar23._0_8_,UVar23.b,UVar23.a,
                                                             &pvStack_100);
                                                  if (pUVar13 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar13,UVar23._0_8_,
                                                                     pvStack_100);
                                                    pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                    auVar24._0_8_ = UVar23._0_8_;
                                                    auVar24._8_8_ =
                                                         FloatVectorMult(uVar33,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar25._4_12_ = auVar24._4_12_;
                                                    auVar25._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar25._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar24._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar24._8_8_ >>
                                                                     0x20);
                                                    pvStack_110 = pvVar28;
                                                    fStack_10c = fVar29;
                                                    pAStack_108 = pAVar30;
                                                    pFStack_104 = pFVar31;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_110);
                                                    if (pUVar13 != (UIImage *)0x0) {
                                                      uVar10 = 0;
                                                      pFVar34 = pFStack_104;
                                                      UIImage::set_Rect(pUVar13,__this_03,
                                                                        pvStack_110);
                                                      iVar15 = *(int *)(iVar8 + 8);
                                                      iVar9 = extraout_r2;
                                                      if (iVar15 != 0) {
                                                        iVar9 = *(int *)(iVar15 + 0x28);
                                                      }
                                                      if (iVar15 != 0 && iVar9 != 0) {
                                                        uVar16 = *(undefined4 *)(iVar8 + 0x40);
                                                        func_0x00e97d5c(&uStack_68,6);
                                                        (*(code *)*puStack_64)
                                                                  (uStack_68,uVar16,puStack_64,
                                                                   (code *)*puStack_64,pFVar34,
                                                                   uVar10);
                                                        pUVar13 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar2);
                                                        UIImage::_ctor(pUVar13,(void *)0x0);
                                                        *(UIImage **)(iVar8 + 0x40) = pUVar13;
                                                        if (pUVar13 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar13,pUVar17,0,
                                                                             (void *)0x0);
                                                          pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                          UVar23 = UnityEngine.Color::get_black
                                                                             (apvStack_120,
                                                                              (void *)0x0);
                                                          if (pUVar13 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar13,UVar23,
                                                                              apvStack_120[0]);
                                                            pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                            fStack_124 = 0.0;
                                                            pvStack_128 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar23._0_8_,UVar23.b,
                                                                       UVar23.a,&pvStack_128);
                                                            if (pUVar13 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar13,UVar23._0_8_,
                                                                               pvStack_128);
                                                              pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                              uVar33 = FloatVectorMult(uVar33,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar26._4_12_ = UVar23._4_12_;
                                                  auVar26._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 8);
                                                  auVar27._12_4_ = UVar23.a;
                                                  auVar27._0_8_ = auVar26._0_8_;
                                                  auVar27._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar33,auVar27._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar27._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_148._16_4_ = pvVar28;
                                                  auStack_148._20_4_ = fVar29;
                                                  auStack_148._24_4_ = pAVar30;
                                                  auStack_148._28_4_ = pFVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_148 + 0x10);
                                                  if (pUVar13 != (UIImage *)0x0) {
                                                    uVar10 = 0;
                                                    pFVar31 = (Frame *)auStack_148._28_4_;
                                                    UIImage::set_Rect(pUVar13,__this_04,
                                                                      (void *)auStack_148._16_4_);
                                                    iVar15 = *(int *)(iVar8 + 8);
                                                    iVar9 = extraout_r2_00;
                                                    if (iVar15 != 0) {
                                                      iVar9 = *(int *)(iVar15 + 0x28);
                                                    }
                                                    if (iVar15 != 0 && iVar9 != 0) {
                                                      uVar16 = *(undefined4 *)(iVar8 + 0x40);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)
                                                                (uStack_68,uVar16,puStack_64,
                                                                 (code *)*puStack_64,pFVar31,uVar10)
                                                      ;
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
                                                  }
                                                  }
                                                  else {
                                                    if (pvVar12 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar17 = (UnitUI *)pUVar6[2].nPhaseNext;
                                                    if (pUVar17 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar13 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar2)
                                                    ;
                                                    UIImage::_ctor(pUVar13,(void *)0x0);
                                                    *(UIImage **)(iVar8 + 0x40) = pUVar13;
                                                    if (pUVar13 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar13,pUVar17,0,
                                                                         (void *)0x0);
                                                      pUVar13 = *(UIImage **)(iVar8 + 0x40);
                                                      if (pUVar13 != (UIImage *)0x0) {
                                                        UVar18 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_148,
                                                                            pUVar13);
                                                        UIImage::set_Rect(pUVar13,UVar18,
                                                                          (void *)auStack_148._0_4_)
                                                        ;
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
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
  iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar8 != 0x470) &&
     (iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar8 != 0x536)) {
    UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  }
  return;
}



// void NetStatisticsUIForFFA__Close (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x24e1dc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Close(NetStatisticsUIForFFA *__this,void *method)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  char cVar3;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  byte bVar9;
  bool bVar10;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar11;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar12;
  Res2DManager *pRVar13;
  UnitUI *ui;
  Frame *pFVar14;
  int iVar15;
  System_String *pSVar16;
  GameApp *pGVar17;
  GameWorld *pGVar18;
  UnityEngine_GameObject *pUVar19;
  Player *extraout_r0_02;
  Player *pPVar20;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  Player *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  Player *extraout_r0_10;
  PlayerVSStatistics *pPVar21;
  void *pvVar22;
  Player *extraout_r0_11;
  undefined4 extraout_r0_12;
  Player *extraout_r0_13;
  Player *extraout_r0_14;
  undefined4 extraout_r0_15;
  Player *extraout_r0_16;
  Player *extraout_r0_17;
  undefined4 extraout_r0_18;
  Player *extraout_r0_19;
  NetStatisticsUIForFFA *pNVar23;
  Player *extraout_r0_20;
  undefined4 extraout_r0_21;
  Player *extraout_r0_22;
  Player *extraout_r0_23;
  undefined4 extraout_r0_24;
  Player *extraout_r0_25;
  UnityEngine_GUILayoutEntry *pUVar24;
  UIStateManager *pUVar25;
  UnityEngine_Transform *pUVar26;
  Player *pPVar27;
  UserState *pUVar28;
  undefined4 extraout_r0_26;
  Player *extraout_r0_27;
  LocalPlayer *pLVar29;
  Lobby *pLVar30;
  NetworkManager *pNVar31;
  undefined **ppuVar32;
  AudioManager *__this_02;
  undefined *extraout_r1;
  undefined *puVar33;
  void *method_01;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  InputController *method_02;
  Player *__this_03;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_04;
  void *extraout_r1_02;
  UserState *control;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_06;
  void *method_07;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_11;
  void *method_12;
  UIManager *extraout_r2_10;
  UIManager *pUVar34;
  UIManager *extraout_r2_11;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  Player *pPVar35;
  void *pvVar36;
  UIImage *pUVar37;
  MessageBoxUI *pMVar38;
  UINumeric *__this_05;
  Player *pPVar39;
  Player *pPVar40;
  code *pcVar41;
  char *pcVar42;
  int iVar43;
  Player *unaff_r6;
  Player *pPVar44;
  int *piVar45;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_GameObject *unaff_r11;
  Player **ppPVar46;
  bool bVar47;
  Player **ppPVar48;
  uint in_fpscr;
  uint uVar49;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar50;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar51;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_13;
  float extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_32;
  float left;
  float left_00;
  float extraout_s4;
  float extraout_s4_00;
  float fVar52;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float top;
  float top_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar53;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float width;
  float width_00;
  float extraout_s6;
  float extraout_s6_00;
  float b;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float height;
  float height_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  undefined1 auVar54 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar55;
  System_TimeSpan __this_33;
  System_TimeSpan __this_34;
  System_TimeSpan __this_35;
  undefined8 uVar56;
  System_TimeSpan __this_36;
  System_TimeSpan __this_37;
  undefined1 auStackY_6d0 [128];
  undefined4 uStack_624;
  undefined4 *puStack_620;
  undefined1 auStack_614 [4];
  undefined4 uStack_610;
  undefined *puStack_5fc;
  undefined *puStack_5f8;
  Timer *******pppppppTStack_5f4;
  undefined *puStack_5f0;
  undefined1 *puStack_5ec;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  undefined8 uStack_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  Timer ******ppppppTStack_580;
  undefined4 uStack_57c;
  System_DateTime SStack_564;
  float fStack_558;
  System_TimeSpan SStack_554;
  System_DateTime SStack_54c;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined4 uStack_538;
  undefined4 *puStack_534;
  Player *pPStack_530;
  Player *pPStack_52c;
  Player *pPStack_528;
  Player *pPStack_524;
  Player *pPStack_520;
  Player *pPStack_51c;
  Timer *****pppppTStack_518;
  code *pcStack_514;
  UnityEngine_GameObject *pUStack_4e0;
  Timer *pTStack_4dc;
  System_DateTime SStack_4d8;
  UnityEngine_GameObject *pUStack_4cc;
  Timer *pTStack_4c8;
  UnityEngine_Transform *pUStack_4c4;
  UnityEngine_Transform *pUStack_4c0;
  Player *pPStack_4bc;
  Player *pPStack_4b8;
  UnityEngine_Transform *pUStack_4b4;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *pNStack_4b0;
  Player *pPStack_4ac;
  Player *pPStack_4a8;
  Timer ****ppppTStack_4a4;
  code *pcStack_4a0;
  UnityEngine_GameObject *pUStack_49c;
  undefined4 *puStack_498;
  Player *pPStack_494;
  char *pcStack_490;
  Timer ***pppTStack_48c;
  Timer *pTStack_488;
  Player *pPStack_484;
  Player *pPStack_480;
  Player *pPStack_47c;
  Timer **ppTStack_478;
  int iStack_474;
  float fStack_470;
  undefined4 *puStack_46c;
  undefined8 uStack_468;
  Player *pPStack_460;
  Player *pPStack_45c;
  UnityEngine_GameObject *pUStack_458;
  Player *pPStack_454;
  Player *pPStack_450;
  Player *pPStack_44c;
  Timer *pTStack_448;
  undefined4 uStack_444;
  uint uStack_398;
  undefined1 auStack_384 [16];
  System_DateTime SStack_374;
  Weapon *apWStack_368 [4];
  undefined1 auStack_358 [32];
  UnityEngine_CharacterController *apUStack_338 [4];
  undefined1 auStack_328 [32];
  UnityEngine_CharacterController *apUStack_308 [4];
  undefined1 auStack_2f8 [32];
  UnityEngine_Vector3 UStack_2d8;
  undefined1 auStack_2c8 [32];
  Timer *apTStack_2a8 [4];
  undefined1 auStack_298 [32];
  Timer *apTStack_278 [4];
  undefined1 auStack_268 [64];
  undefined1 auStack_228 [28];
  Player *pPStack_20c;
  undefined1 auStack_208 [32];
  undefined1 auStack_1e8 [32];
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [24];
  undefined8 uStack_190;
  UnityEngine_Rect UStack_188;
  undefined1 auStack_178 [40];
  undefined8 uStack_150;
  UnityEngine_Rect UStack_148;
  undefined1 auStack_138 [40];
  undefined8 uStack_110;
  UnityEngine_Rect UStack_108;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 auStack_d8 [2];
  UnityEngine_CharacterController *pUStack_c8;
  undefined4 *puStack_c4;
  UnityEngine_GameObject UStack_c0;
  Player *pPStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  Timer *pTStack_94;
  PlayerSkill *pPStack_90;
  undefined1 *puStack_8c;
  void *pvStack_1c;
  UnityEngine_GameObject *pUStack_18;
  void *pvStack_14;
  undefined4 uStack_10;
  
  NetStatisticsUIBase::Close((NetStatisticsUIBase *)__this,method);
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&pvStack_14,0x17);
    (*(code *)*uStack_10)(pvStack_14);
    if (__this->playerScore != (void *)0x0) {
      func_0x00e97d5c(&pvStack_14,0x17);
      (*(code *)*uStack_10)(pvStack_14);
      return;
    }
  }
  UStack_c0.m_UnityRuntimeReferenceData.instanceID = func_0x00e899f0();
  pUStack_18 = (UnityEngine_GameObject *)(Create + 1);
  puStack_8c = (undefined1 *)((int)register0x00000054 + -0x440);
  pPVar39 = (Player *)(uint)bRam0141eb80;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125b9b8;
  pPStack_90 = (PlayerSkill *)&UNK_00253b71;
  pTStack_94 = (Timer *)&pvStack_1c;
  pvStack_1c = (void *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(&UStack_c0.m_UnityRuntimeReferenceData.cachedPtr);
  puVar33 = extraout_r1_01;
  if (pPVar39 == (Player *)0x0) {
    pPVar39 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x446);
    *(undefined4 *)PTR_DAT_0127f5a4 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(0x448);
    *(undefined4 *)PTR_DAT_0127f378 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000024a);
    *(undefined4 *)PTR_DAT_0127f400 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000024b);
    *(undefined4 *)PTR_DAT_0127f328 = uVar12;
    pPStack_b0 = (Player *)0xffffffff;
    uVar12 = func_0x00e8e864(0x8000024c);
    puVar33 = PTR_DAT_0127f2d8;
    *(undefined4 *)PTR_DAT_0127f2d8 = uVar12;
    bRam0141eb80 = 1;
  }
  auVar54 = (undefined1  [16])0x0;
  pPVar35 = (Player *)0xffffffff;
  auStack_d8[0]._0_4_ = (void *)0x0;
  auStack_d8[0]._4_4_ = (void *)0x0;
  auStack_d8[1]._0_4_ = (UnityEngine_GameObject *)0x0;
  auStack_d8[1]._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_e8._0_1_ = 0;
  uStack_e8._1_3_ = 0;
  uStack_e8._4_4_ = 0;
  uStack_e0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_e0._4_4_ = (void *)0x0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_f0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_f0._4_4_ = (UnityEngine_Transform *)0x0;
  UStack_108.m_XMin = 0.0;
  UStack_108.m_YMin = 0.0;
  UStack_108.m_Width = 0.0;
  UStack_108.m_Height = 0.0;
  auStack_138._32_4_ = (void *)0x0;
  auStack_138._36_4_ = (void *)0x0;
  uStack_110._0_4_ = (void *)0x0;
  uStack_110._4_4_ = 0;
  auStack_138._16_4_ = 0.0;
  auStack_138._20_4_ = 0.0;
  auStack_138._24_4_ = 0.0;
  auStack_138._28_4_ = 0.0;
  auStack_138._0_4_ = (void *)0x0;
  auStack_138._4_4_ = (void *)0x0;
  auStack_138._8_4_ = (void *)0x0;
  auStack_138._12_4_ = 0;
  UStack_148.m_XMin = 0.0;
  UStack_148.m_YMin = 0.0;
  UStack_148.m_Width = 0.0;
  UStack_148.m_Height = 0.0;
  auStack_178._32_4_ = (void *)0x0;
  auStack_178._36_4_ = (void *)0x0;
  uStack_150._0_4_ = (void *)0x0;
  uStack_150._4_4_ = 0;
  auStack_178._16_4_ = 0.0;
  auStack_178._20_4_ = 0.0;
  auStack_178._24_4_ = 0.0;
  auStack_178._28_4_ = 0.0;
  auStack_178._0_4_ = (void *)0x0;
  auStack_178._4_4_ = (void *)0x0;
  auStack_178._8_4_ = (void *)0x0;
  auStack_178._12_4_ = 0;
  UStack_188.m_XMin = 0.0;
  UStack_188.m_YMin = 0.0;
  UStack_188.m_Width = 0.0;
  UStack_188.m_Height = 0.0;
  auStack_1a8._16_4_ = (void *)0x0;
  auStack_1a8._20_4_ = (void *)0x0;
  uStack_190._0_4_ = (void *)0x0;
  uStack_190._4_4_ = 0;
  pPStack_b0 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create
            ((NetStatisticsUIBase *)UStack_c0.m_UnityRuntimeReferenceData.instanceID,puVar33);
  pPStack_b0 = (Player *)0xffffffff;
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar13 == (Res2DManager *)0x0) {
LAB_00253c8c:
    pPStack_b0 = pPVar35;
    func_0x00e899f0();
  }
  else {
    pvVar36 = pRVar13->vUI;
    pPVar35 = (Player *)0x0;
    pPVar40 = pPVar39;
    pPVar27 = unaff_r10;
    if (pvVar36 == (void *)0x0) goto LAB_00253c7c;
    if (*(uint *)((int)pvVar36 + 0xc) < 0x10) {
      pPVar39 = (Player *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r10 = *(Player **)((int)pvVar36 + 0x4c);
    pPVar35 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 == (Res2DManager *)0x0) goto LAB_00253c8c;
    pvVar36 = pRVar13->vUI;
    pPVar35 = (Player *)0x0;
    pPVar40 = pPVar39;
    pPVar27 = unaff_r10;
    if (pvVar36 == (void *)0x0) goto LAB_00253c7c;
    if (*(uint *)((int)pvVar36 + 0xc) < 0x1c) {
      pPVar39 = (Player *)0xffffffff;
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar36 + 0x7c);
    pPVar35 = (Player *)0xffffffff;
    pPStack_b0 = (Player *)0xffffffff;
    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar13 == (Res2DManager *)0x0) goto LAB_00253c8c;
    pvVar36 = pRVar13->vUI;
    pPVar35 = (Player *)0x0;
    pPVar40 = pPVar39;
    if (pvVar36 == (void *)0x0) goto LAB_00253c7c;
    if (*(int *)((int)pvVar36 + 0xc) == 0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pPVar40 = (Player *)0xffffffff;
    pPVar44 = *(Player **)((int)pvVar36 + 0x10);
    uVar12 = *(undefined4 *)PTR_DAT_0127ca38;
    pPStack_b0 = (Player *)0xffffffff;
    func_0x00e87108(uVar12);
    pPStack_b0 = (Player *)0xffffffff;
    pPVar35 = (Player *)func_0x00e860a0(uVar12,2);
    unaff_r6 = pPVar44;
    if (pPVar35 == (Player *)0x0) goto LAB_00253c86;
    pFVar14 = (Frame *)pPVar35->playerTransform;
    if (pFVar14 == (Frame *)0x0) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
      pFVar14 = (Frame *)pPVar35->playerTransform;
    }
    *(undefined1 *)&((UnityEngine_Rect *)&pPVar35->cc)->m_XMin = 0x15;
    if (pFVar14 < (Frame *)0x2) {
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_b0 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (Player *)PTR_DAT_0127d3a0;
    unaff_r6 = (Player *)0xffffffff;
    *(undefined1 *)((int)&((UnityEngine_Rect *)&pPVar35->cc)->m_XMin + 1) = 0x16;
    pPStack_b0 = (Player *)0xffffffff;
    pPVar39 = (Player *)func_0x00e919f4(unaff_r8->klass);
    pPStack_b0 = (Player *)0xffffffff;
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UIImage::_ctor((UIImage *)pPVar39,(void *)0x0);
    *(Player **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x54) = pPVar39;
    if (pPVar39 != (Player *)0x0) {
      pPStack_b0 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)pPVar39,(UnitUI *)unaff_r10,9,pPVar35,(void *)0x0);
      pUVar37 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x54);
      pPVar35 = (Player *)0x0;
      pPVar40 = pPVar39;
      if (pUVar37 == (UIImage *)0x0) {
LAB_00253c7c:
        pPStack_b0 = (Player *)0xffffffff;
        func_0x00e899f0();
      }
      else {
        pPVar40 = (Player *)0xffffffff;
        pPStack_b0 = (Player *)0xffffffff;
        unaff_r11 = (UnityEngine_GameObject *)0x0;
        UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1a8,pUVar37);
        pPStack_b0 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar37,UVar51,(void *)auStack_1a8._0_4_);
        pPStack_b0 = (Player *)0xffffffff;
        pUVar37 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
        pPStack_b0 = (Player *)0xffffffff;
        UIImage::_ctor(pUVar37,(void *)0x0);
        *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x44) = pUVar37;
        pPVar35 = (Player *)0x0;
        if (pUVar37 != (UIImage *)0x0) {
          pPStack_b0 = (Player *)0xffffffff;
          UIImage::AddObject(pUVar37,(UnitUI *)unaff_r10,9,0x1f,(void *)0x0);
          pUVar37 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x44);
          pPVar35 = (Player *)0x0;
          if (pUVar37 != (UIImage *)0x0) {
            pPVar40 = (Player *)0xffffffff;
            pPStack_b0 = (Player *)0xffffffff;
            unaff_r11 = (UnityEngine_GameObject *)0x0;
            UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_1c8 + 0x10),pUVar37);
            pPStack_b0 = (Player *)0xffffffff;
            UIImage::set_Rect(pUVar37,UVar51,(void *)auStack_1c8._16_4_);
            pPStack_b0 = (Player *)0xffffffff;
            pUVar37 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
            pPStack_b0 = (Player *)0xffffffff;
            UIImage::_ctor(pUVar37,(void *)0x0);
            *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x48) = pUVar37;
            pPVar35 = (Player *)0x0;
            if (pUVar37 == (UIImage *)0x0) goto LAB_00253c86;
            pPStack_b0 = (Player *)0xffffffff;
            UIImage::AddObject(pUVar37,(UnitUI *)unaff_r10,9,0x20,(void *)0x0);
            pUVar37 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x48);
            pPVar35 = (Player *)0x0;
            if (pUVar37 != (UIImage *)0x0) {
              pPVar40 = (Player *)0xffffffff;
              pPStack_b0 = (Player *)0xffffffff;
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1c8,pUVar37);
              pPStack_b0 = (Player *)0xffffffff;
              UIImage::set_Rect(pUVar37,UVar51,(void *)auStack_1c8._0_4_);
              pPStack_b0 = (Player *)0xffffffff;
              pUVar37 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
              pPStack_b0 = (Player *)0xffffffff;
              UIImage::_ctor(pUVar37,(void *)0x0);
              *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x4c) = pUVar37;
              pPVar35 = (Player *)0x0;
              if (pUVar37 == (UIImage *)0x0) goto LAB_00253c86;
              pPStack_b0 = (Player *)0xffffffff;
              UIImage::AddObject(pUVar37,(UnitUI *)unaff_r10,9,0x21,(void *)0x0);
              pUVar37 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x4c);
              pPVar35 = (Player *)0x0;
              if (pUVar37 != (UIImage *)0x0) {
                pPVar40 = (Player *)0xffffffff;
                pPStack_b0 = (Player *)0xffffffff;
                unaff_r11 = (UnityEngine_GameObject *)0x0;
                UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x10),pUVar37);
                pPStack_b0 = (Player *)0xffffffff;
                UIImage::set_Rect(pUVar37,UVar51,(void *)auStack_1e8._16_4_);
                pPStack_b0 = (Player *)0xffffffff;
                pUVar37 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                pPStack_b0 = (Player *)0xffffffff;
                UIImage::_ctor(pUVar37,(void *)0x0);
                *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x50) = pUVar37;
                pPVar35 = (Player *)0x0;
                if (pUVar37 == (UIImage *)0x0) goto LAB_00253c86;
                pPStack_b0 = (Player *)0xffffffff;
                UIImage::AddObject(pUVar37,(UnitUI *)unaff_r10,9,0x22,(void *)0x0);
                pUVar37 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x50);
                pPVar35 = (Player *)0x0;
                if (pUVar37 != (UIImage *)0x0) {
                  pPVar40 = (Player *)0xffffffff;
                  pPStack_b0 = (Player *)0xffffffff;
                  unaff_r11 = (UnityEngine_GameObject *)0x0;
                  UVar51 = UIImage::GetObjectRect((UIImage *)auStack_1e8,pUVar37);
                  pPStack_b0 = (Player *)0xffffffff;
                  UIImage::set_Rect(pUVar37,UVar51,(void *)auStack_1e8._0_4_);
                  pPStack_b0 = (Player *)0xffffffff;
                  pUVar37 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                  pPStack_b0 = (Player *)0xffffffff;
                  UIImage::_ctor(pUVar37,(void *)0x0);
                  *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x58) = pUVar37;
                  pPVar35 = (Player *)0x0;
                  if (pUVar37 == (UIImage *)0x0) goto LAB_00253c86;
                  pPStack_b0 = (Player *)0xffffffff;
                  UIImage::AddObject(pUVar37,(UnitUI *)unaff_r10,9,0x27,(void *)0x0);
                  pUVar37 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x58);
                  pPVar35 = (Player *)0x0;
                  if (pUVar37 != (UIImage *)0x0) {
                    pPVar40 = (Player *)0xffffffff;
                    pPStack_b0 = (Player *)0xffffffff;
                    unaff_r11 = (UnityEngine_GameObject *)0x0;
                    UVar51 = UIImage::GetObjectRect((UIImage *)(auStack_208 + 0x10),pUVar37);
                    pPStack_b0 = (Player *)0xffffffff;
                    UIImage::set_Rect(pUVar37,UVar51,(void *)auStack_208._16_4_);
                    pPStack_b0 = (Player *)0xffffffff;
                    pUVar37 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                    pPStack_b0 = (Player *)0xffffffff;
                    UIImage::_ctor(pUVar37,(void *)0x0);
                    *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x60) = pUVar37
                    ;
                    pPVar35 = (Player *)0x0;
                    if (pUVar37 == (UIImage *)0x0) goto LAB_00253c86;
                    pPStack_b0 = (Player *)0xffffffff;
                    UIImage::AddObject(pUVar37,(UnitUI *)unaff_r10,9,0x25,(void *)0x0);
                    pUVar37 = *(UIImage **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x60)
                    ;
                    pPVar35 = (Player *)0x0;
                    if (pUVar37 != (UIImage *)0x0) {
                      pPVar40 = (Player *)0xffffffff;
                      pPStack_b0 = (Player *)0xffffffff;
                      unaff_r11 = (UnityEngine_GameObject *)0x0;
                      UVar51 = UIImage::GetObjectRect((UIImage *)auStack_208,pUVar37);
                      pPStack_b0 = (Player *)0xffffffff;
                      UIImage::set_Rect(pUVar37,UVar51,(void *)auStack_208._0_4_);
                      pPStack_b0 = (Player *)0xffffffff;
                      pPVar35 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                      pPStack_b0 = (Player *)0xffffffff;
                      fVar52 = extraout_s0;
                      UINumeric::_ctor((UINumeric *)pPVar35,(void *)0x0);
                      *(Player **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100) = pPVar35
                      ;
                      if (pPVar35 == (Player *)0x0) goto LAB_00253c86;
                      pPStack_b0 = (Player *)0xffffffff;
                      UINumeric::set_AlignStyle((UINumeric *)pPVar35,0,(void *)0x0);
                      if (*(UINumeric **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100) !=
                          (UINumeric *)0x0) {
                        pPStack_b0 = (Player *)0xffffffff;
                        UINumeric::set_SpacingOffsetX
                                  (*(UINumeric **)
                                    (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100),fVar52,
                                   (void *)0x3f800000);
                        puVar33 = PTR_DAT_0127ee80;
                        iVar15 = *(int *)PTR_DAT_0127ee80;
                        pPVar35 = *(Player **)
                                   (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100);
                        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0))
                        {
                          pPStack_b0 = (Player *)0xffffffff;
                          func_0x00e97f1c();
                          iVar15 = *(int *)puVar33;
                        }
                        pPVar39 = (Player *)**(undefined4 **)(iVar15 + 0x50);
                        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                          pPStack_b0 = (Player *)0xffffffff;
                          func_0x00e97f1c();
                        }
                        unaff_r6 = (Player *)0xffffffff;
                        pPStack_b0 = (Player *)0xffffffff;
                        unaff_r8 = (Player *)0x0;
                        pSVar16 = System.Convert::ToString((void *)0x0,(int)pPVar39,(void *)0x0);
                        if (pPVar35 == (Player *)0x0) goto LAB_00253c92;
                        pPStack_b0 = (Player *)0xffffffff;
                        UINumeric::SetNumeric
                                  ((UINumeric *)pPVar35,(UnitUI *)pPVar44,0,pSVar16,(void *)0x0);
                        pPVar40 = pPVar39;
                        if (unaff_r10 != (Player *)0x0) {
                          pPVar35 = *(Player **)
                                     (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100);
                          pPVar40 = (Player *)0xffffffff;
                          unaff_r11 = (UnityEngine_GameObject *)0x0;
                          pPStack_b0 = (Player *)0xffffffff;
                          UVar51 = UnitUI::GetModulePositionRect
                                             ((UnitUI *)(auStack_228 + 0x10),(int)unaff_r10,0,9,
                                              (void *)0x26);
                          pPVar27 = (Player *)0x26;
                          if (pPVar35 == (Player *)0x0) goto LAB_00253c86;
                          pPStack_b0 = (Player *)0xffffffff;
                          UINumeric::set_Rect((UINumeric *)pPVar35,UVar51,(void *)auStack_228._16_4_
                                             );
                          pPVar27 = pPStack_20c;
                          if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x34) !=
                              (void *)0x0) {
                            pPStack_b0 = (Player *)0xffffffff;
                            func_0x00e97d5c(&UStack_c0,0x17);
                            pPStack_b0 = (Player *)0xffffffff;
                            (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                            pPStack_b0 = (Player *)0xffffffff;
                            Sort((NetStatisticsUIForFFA *)
                                 UStack_c0.m_UnityRuntimeReferenceData.instanceID,
                                 *(Player **)
                                  (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0xc),method_06
                                );
                            puVar6 = PTR_DAT_0127cb14;
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              pPStack_b0 = (Player *)0xffffffff;
                              func_0x00e97f1c();
                            }
                            pPStack_b0 = (Player *)0xffffffff;
                            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            pPVar35 = (Player *)0xffffffff;
                            pPVar27 = pPStack_20c;
                            if (pGVar17 != (GameApp *)0x0) {
                              pPVar35 = (Player *)0xffffffff;
                              pPStack_b0 = (Player *)0xffffffff;
                              pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
                              if (pGVar18 != (GameWorld *)0x0) {
                                pPStack_b0 = (Player *)0xffffffff;
                                pPVar35 = GameWorld::GetRemotePlayers(pGVar18,(void *)0x0);
                                pPVar27 = pPStack_20c;
                                if (pPVar35 == (Player *)0x0) goto LAB_00253c7c;
                                unaff_r11 = &UStack_c0;
                                unaff_r6 = (Player *)0x0;
                                while( true ) {
                                  pPStack_b0 = (Player *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x14,pPVar35);
                                  pPStack_b0 = (Player *)0xffffffff;
                                  iVar15 = (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                  if (iVar15 <= (int)unaff_r6) break;
                                  pPStack_b0 = (Player *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x1f,pPVar35);
                                  pPStack_b0 = (Player *)0xffffffff;
                                  pPVar39 = (Player *)
                                            (**(code **)UStack_c0.monitor)(UStack_c0.klass,unaff_r6)
                                  ;
                                  pPStack_b0 = (Player *)0xffffffff;
                                  Sort((NetStatisticsUIForFFA *)
                                       UStack_c0.m_UnityRuntimeReferenceData.instanceID,pPVar39,
                                       method_07);
                                  unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                                }
                              }
                              pPVar40 = (Player *)0xffffffff;
                              pPVar27 = pPStack_20c;
                              if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x34
                                            ) != (void *)0x0) {
                                pPVar40 = (Player *)0xffffffff;
                                pPStack_b0 = (Player *)0xffffffff;
                                func_0x00e97d5c(&UStack_c0,0x14);
                                pPStack_b0 = (Player *)0xffffffff;
                                pUVar19 = (UnityEngine_GameObject *)
                                          (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                pPVar27 = pPStack_20c;
                                unaff_r11 = pUVar19;
                                if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                              0x68) == (void *)0x0) goto LAB_00253c86;
                                pPStack_b0 = (Player *)0xffffffff;
                                func_0x00e97d5c(&UStack_c0,0x17);
                                pPStack_b0 = (Player *)0xffffffff;
                                (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                unaff_r8 = (Player *)0x0;
                                pPStack_b0 = (Player *)0xffffffff;
                                UVar51 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_228,(int)unaff_r10,0,9,
                                                    (void *)0x23);
                                auStack_d8[0]._0_4_ = (void *)auStack_228._0_4_;
                                auStack_d8[0]._4_4_ = (void *)auStack_228._4_4_;
                                auStack_d8[1]._0_4_ = (UnityEngine_GameObject *)auStack_228._8_4_;
                                auStack_d8[1]._4_4_ = (UnityEngine_Transform *)auStack_228._12_4_;
                                pPStack_b0 = (Player *)0xffffffff;
                                UnityEngine.Rect::get_height(UVar51,auStack_d8);
                                pPStack_b0 = (Player *)0xffffffff;
                                pPVar39 = (Player *)(auStack_268 + 0x30);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)pPVar39,(int)unaff_r10,0,9,(void *)0x17);
                                puVar8 = PTR_DAT_0127f5a4;
                                puVar7 = PTR_DAT_0127ccd8;
                                uStack_e8._0_1_ = auStack_268[0x30];
                                uStack_e8._1_3_ = auStack_268._49_3_;
                                uStack_e8._4_4_ = auStack_268._52_4_;
                                uStack_e0._0_4_ = (UnityEngine_GameObject *)auStack_268._56_4_;
                                uStack_e0._4_4_ = (void *)auStack_268._60_4_;
                                unaff_r6 = unaff_r10;
                                if (0 < (int)pUVar19) {
                                  unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02)
                                                             ,0xc0000000c0000000,2);
                                  unaff_d12 = 0;
                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                       0x42700000);
                                  uStack_398 = 0;
                                  pPVar35 = extraout_r0_02;
                                  do {
                                    unaff_r11 = (UnityEngine_GameObject *)0xffffffff;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    uVar56 = func_0x00e919f4(*(undefined4 *)puVar8);
                                    pPVar44 = (Player *)uVar56;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor
                                              ((NetStatisticsUIForFFA_UIPlayerScoreIcon *)pPVar44,
                                               (void *)((ulonglong)uVar56 >> 0x20));
                                    pPVar40 = (Player *)auStack_d8;
                                    unaff_r6 = pPVar44;
                                    pPVar27 = unaff_r10;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPVar35 = *(Player **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               0xc);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar20 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    UVar51.m_YMin = (float)extraout_var._0_4_;
                                    UVar51.m_Width = (float)extraout_var._4_4_;
                                    UVar51.m_Height = (float)extraout_var._8_4_;
                                    UVar51.m_XMin = extraout_s0_00;
                                    pPVar39 = pPVar20;
                                    if (pPVar44 != (Player *)0x0) {
                                      pPVar39 = pPVar44->defentScript;
                                    }
                                    if (pPVar44 == (Player *)0x0 || pPVar39 == (Player *)0x0)
                                    goto LAB_00253c7c;
                                    bVar47 = pPVar35 == pPVar20;
                                    if (bVar47) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UIImage::AddObject((UIImage *)pPVar39,(UnitUI *)unaff_r10,9,
                                                         0x24,(void *)0x0);
                                      *(byte *)(UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               0x79) = (byte)uStack_398;
                                    }
                                    else {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UIImage::AddObject((UIImage *)pPVar39,(UnitUI *)unaff_r10,9,
                                                         0x23,(void *)0x0);
                                    }
                                    unaff_r6 = pPVar44->defentScript;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_06.m_XMin =
                                         UnityEngine.Rect::get_x(UVar51,(Player *)auStack_d8);
                                    __this_06.m_YMin = (float)extraout_var_00._0_4_;
                                    __this_06.m_Width = (float)extraout_var_00._4_4_;
                                    __this_06.m_Height = (float)extraout_var_00._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_07.m_XMin =
                                         UnityEngine.Rect::get_y(__this_06,(Player *)auStack_d8);
                                    __this_07.m_YMin = (float)extraout_var_01._0_4_;
                                    __this_07.m_Width = (float)extraout_var_01._4_4_;
                                    __this_07.m_Height = (float)extraout_var_01._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,
                                                                        extraout_r0_04),unaff_d12,2,
                                                               0x20);
                                    __this_08.m_XMin =
                                         UnityEngine.Rect::get_width(__this_07,(Player *)auStack_d8)
                                    ;
                                    __this_08.m_YMin = (float)extraout_var_02._0_4_;
                                    __this_08.m_Width = (float)extraout_var_02._4_4_;
                                    __this_08.m_Height = (float)extraout_var_02._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_09.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_08,(Player *)auStack_d8);
                                    __this_09.m_YMin = (float)extraout_var_03._0_4_;
                                    __this_09.m_Width = (float)extraout_var_03._4_4_;
                                    __this_09.m_Height = (float)extraout_var_03._8_4_;
                                    auStack_268._32_8_ = auVar54._0_8_;
                                    auStack_268._40_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_09,left,top,width,height,auStack_268 + 0x20);
                                    pPVar35 = (Player *)auStack_d8;
                                    pPVar40 = extraout_r0_03;
                                    unaff_r8 = pPVar44;
                                    pPVar27 = extraout_r0_05;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_09,
                                                      (void *)auStack_268._32_4_);
                                    pPVar40 = (Player *)0x0;
                                    pPVar27 = extraout_r0_05;
                                    if ((UIImage *)pPVar44->mHead == (UIImage *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::AddObject((UIImage *)pPVar44->mHead,(UnitUI *)unaff_r10
                                                       ,9,uStack_398 + 0x17,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar44->mHead;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_10.m_XMin = UnityEngine.Rect::get_x(__this_09,&uStack_e8)
                                    ;
                                    __this_10.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_10.m_Width = (float)extraout_var_04._4_4_;
                                    __this_10.m_Height = (float)extraout_var_04._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_11.m_XMin =
                                         UnityEngine.Rect::get_y(__this_10,(Player *)auStack_d8);
                                    __this_11.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_11.m_Width = (float)extraout_var_05._4_4_;
                                    __this_11.m_Height = (float)extraout_var_05._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_06,
                                                                        extraout_r0_06),unaff_d12,2,
                                                               0x20);
                                    unaff_r11 = (UnityEngine_GameObject *)0xffffffff;
                                    __this_12.m_XMin =
                                         UnityEngine.Rect::get_width(__this_11,&uStack_e8);
                                    __this_12.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_12.m_Width = (float)extraout_var_06._4_4_;
                                    __this_12.m_Height = (float)extraout_var_06._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_13.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_12,(Player *)auStack_d8);
                                    __this_13.m_YMin = (float)extraout_var_07._0_4_;
                                    __this_13.m_Width = (float)extraout_var_07._4_4_;
                                    __this_13.m_Height = (float)extraout_var_07._8_4_;
                                    auStack_268._16_8_ = auVar54._0_8_;
                                    auStack_268._24_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_13,left_00,top_00,width_00,height_00,
                                               auStack_268 + 0x10);
                                    pPVar27 = extraout_r0_07;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_13,
                                                      (void *)auStack_268._16_4_);
                                    pPVar40 = pPVar44->defentOnebyOneScript;
                                    pPVar35 = (Player *)0x0;
                                    pPVar27 = extraout_r0_07;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar39 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPVar27 = extraout_r0_07;
                                    if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    bVar9 = Player::GetSeatID(pPVar39,(void *)0x0);
                                    pPVar27 = extraout_r0_07;
                                    if (pPVar40 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::AddObject((UIImage *)pPVar40,ui,1,(uint)bVar9,
                                                       (void *)0x0);
                                    unaff_r6 = pPVar44->defentOnebyOneScript;
                                    iVar15 = *(int *)puVar7;
                                    if (bVar47) {
                                      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar15 = *(int *)puVar7;
                                      }
                                      pPVar35 = *(Player **)(*(int *)(iVar15 + 0x50) + 0x254);
                                      pPVar27 = extraout_r0_07;
                                      if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_00253c7c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_c0,0x1f);
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar39 = (Player *)
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,uStack_398);
                                      __this_14.m_YMin = (float)extraout_var_08._0_4_;
                                      __this_14.m_Width = (float)extraout_var_08._4_4_;
                                      __this_14.m_Height = (float)extraout_var_08._8_4_;
                                      __this_14.m_XMin = extraout_s0_01;
                                      pPVar27 = extraout_r0_07;
                                      if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      bVar9 = Player::GetSeatID(pPVar39,(void *)0x0);
                                      pPVar40 = (Player *)(uint)bVar9;
                                      pPVar27 = extraout_r0_07;
                                      if (pPVar35 == (Player *)0x0) goto LAB_00253c7c;
                                      if ((Player *)pPVar35->playerTransform <= pPVar40) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        __this_14.m_XMin = (float)func_0x00e89944();
                                        __this_14.m_YMin = (float)extraout_var_09._0_4_;
                                        __this_14.m_Width = (float)extraout_var_09._4_4_;
                                        __this_14.m_Height = (float)extraout_var_09._8_4_;
                                      }
                                      pPVar27 = extraout_r0_07;
                                      if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                      method_02 = (InputController *)
                                                  ((UnityEngine_Rect *)&pPVar35->cc)[(int)pPVar40].
                                                  m_XMin;
                                    }
                                    else {
                                      if (((*(ushort *)(iVar15 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar15 = *(int *)puVar7;
                                      }
                                      pPVar35 = *(Player **)(*(int *)(iVar15 + 0x50) + 0x254);
                                      pPVar27 = extraout_r0_07;
                                      if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_00253c7c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_c0,0x1f);
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar39 = (Player *)
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,uStack_398);
                                      if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      bVar9 = Player::GetSeatID(pPVar39,(void *)0x0);
                                      pPVar40 = (Player *)(uint)bVar9;
                                      if (pPVar35 == (Player *)0x0) goto LAB_00253c7c;
                                      if ((Player *)pPVar35->playerTransform <= pPVar40) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),
                                                           (void *)((UnityEngine_Rect *)&pPVar35->cc
                                                                   )[(int)pPVar40].m_XMin);
                                      pPVar35 = *(Player **)
                                                 (*(int *)(*(int *)puVar7 + 0x50) + 0x254);
                                      if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_00253c7c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_c0,0x1f);
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar39 = (Player *)
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,uStack_398);
                                      if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      bVar9 = Player::GetSeatID(pPVar39,(void *)0x0);
                                      pPVar40 = (Player *)(uint)bVar9;
                                      if (pPVar35 == (Player *)0x0) goto LAB_00253c7c;
                                      if ((Player *)pPVar35->playerTransform <= pPVar40) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                                                           (void *)(&pPVar35->userID)
                                                                   [(int)pPVar40 * 4]);
                                      pPVar35 = *(Player **)
                                                 (*(int *)(*(int *)puVar7 + 0x50) + 0x254);
                                      if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_00253c7c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_c0,0x1f);
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar39 = (Player *)
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,uStack_398);
                                      __this_14.m_YMin = (float)extraout_var_10._0_4_;
                                      __this_14.m_Width = (float)extraout_var_10._4_4_;
                                      __this_14.m_Height = (float)extraout_var_10._8_4_;
                                      __this_14.m_XMin = extraout_s0_02;
                                      if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      bVar9 = Player::GetSeatID(pPVar39,(void *)0x0);
                                      pPVar40 = (Player *)(uint)bVar9;
                                      if (pPVar35 == (Player *)0x0) goto LAB_00253c7c;
                                      fVar52 = extraout_s4;
                                      fVar53 = extraout_s5;
                                      b = extraout_s6;
                                      a = extraout_s7;
                                      if ((Player *)pPVar35->playerTransform <= pPVar40) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        __this_14.m_XMin = (float)func_0x00e89944();
                                        __this_14.m_YMin = (float)extraout_var_11._0_4_;
                                        __this_14.m_Width = (float)extraout_var_11._4_4_;
                                        __this_14.m_Height = (float)extraout_var_11._8_4_;
                                        fVar52 = extraout_s4_00;
                                        fVar53 = extraout_s5_00;
                                        b = extraout_s6_00;
                                        a = extraout_s7_00;
                                      }
                                      pPVar40 = (Player *)auStack_268;
                                      pPVar27 = (Player *)0x0;
                                      auStack_268._0_8_ = auVar54._0_8_;
                                      auStack_268._8_8_ = auVar54._8_8_;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UnityEngine.Color::_ctor
                                                ((UnityEngine_Color)__this_14,fVar52,fVar53,b,a,
                                                 pPVar40);
                                      if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                      method_02 = (InputController *)auStack_268._0_4_;
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar27 = (Player *)0x0;
                                    UIImage::SetColor((UIImage *)unaff_r6,
                                                      (UnityEngine_Color)__this_14,method_02);
                                    unaff_r6 = pPVar44->defentOnebyOneScript;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_15.m_XMin = UnityEngine.Rect::get_x(__this_14,&uStack_e8)
                                    ;
                                    __this_15.m_YMin = (float)extraout_var_12._0_4_;
                                    __this_15.m_Width = (float)extraout_var_12._4_4_;
                                    __this_15.m_Height = (float)extraout_var_12._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_08,
                                                                        extraout_r0_08),unaff_d11,2)
                                    ;
                                    __this_16.m_XMin = UnityEngine.Rect::get_y(__this_15,auStack_d8)
                                    ;
                                    __this_16.m_YMin = (float)extraout_var_13._0_4_;
                                    __this_16.m_Width = (float)extraout_var_13._4_4_;
                                    __this_16.m_Height = (float)extraout_var_13._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_09,
                                                                        extraout_r0_09),unaff_d12,2,
                                                               0x20);
                                    __this_17.m_XMin =
                                         UnityEngine.Rect::get_height(__this_16,auStack_d8);
                                    __this_17.m_YMin = (float)extraout_var_14._0_4_;
                                    __this_17.m_Width = (float)extraout_var_14._4_4_;
                                    __this_17.m_Height = (float)extraout_var_14._8_4_;
                                    apTStack_278._0_8_ = auVar54._0_8_;
                                    apTStack_278._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_17,left_01,top_01,width_01,height_01,
                                               apTStack_278);
                                    pPVar35 = pPVar44;
                                    unaff_r8 = extraout_r0_10;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_17,apTStack_278[0])
                                    ;
                                    unaff_r8 = extraout_r0_10;
                                    if ((UINumeric *)pPVar44->showDefentTimer == (UINumeric *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar44->showDefentTimer,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar44->showDefentTimer;
                                    unaff_r8 = extraout_r0_10;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar39 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    unaff_r8 = extraout_r0_10;
                                    if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar21 = Player::get_VSStatistics(pPVar39,(void *)0x0);
                                    unaff_r8 = extraout_r0_10;
                                    if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar40 = (Player *)
                                              PlayerVSStatistics::get_Kills(pPVar21,(void *)0x0);
                                    pvVar22 = *(void **)puVar7;
                                    pvVar36 = extraout_r2_04;
                                    if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)pvVar22 + 0x60) == 0)) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pvVar22 = (void *)func_0x00e97f1c();
                                      pvVar36 = extraout_r2_05;
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar22,(int)pPVar40,pvVar36);
                                    unaff_r8 = extraout_r0_10;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,4,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar44->showDefentTimer;
                                    pPVar27 = pPVar44;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x44)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar35 = (Player *)(auStack_298 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar35,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x44));
                                    UStack_108.m_XMin = (float)auStack_298._16_4_;
                                    UStack_108.m_YMin = (float)auStack_298._20_4_;
                                    UStack_108.m_Width = (float)auStack_298._24_4_;
                                    UStack_108.m_Height = (float)auStack_298._28_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_18.m_XMin = UnityEngine.Rect::get_x(UVar51,&UStack_108);
                                    __this_18.m_YMin = (float)extraout_var_15._0_4_;
                                    __this_18.m_Width = (float)extraout_var_15._4_4_;
                                    __this_18.m_Height = (float)extraout_var_15._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_18,(Player *)auStack_d8);
                                    pPVar40 = extraout_r0_11;
                                    unaff_r6 = (Player *)auStack_d8;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x44)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_298,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x44));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_138._32_8_ = auStack_298._0_8_;
                                    uStack_110._0_4_ = (void *)auStack_298._8_4_;
                                    uStack_110._4_4_ = auStack_298._12_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_19.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_138 + 0x20);
                                    __this_19.m_YMin = (float)extraout_var_16._0_4_;
                                    __this_19.m_Width = (float)extraout_var_16._4_4_;
                                    __this_19.m_Height = (float)extraout_var_16._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_20.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_19,(Player *)auStack_d8);
                                    __this_20.m_YMin = (float)extraout_var_17._0_4_;
                                    __this_20.m_Width = (float)extraout_var_17._4_4_;
                                    __this_20.m_Height = (float)extraout_var_17._8_4_;
                                    apTStack_2a8._0_8_ = auVar54._0_8_;
                                    apTStack_2a8._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_20,left_02,top_02,width_02,height_02,
                                               apTStack_2a8);
                                    pPVar35 = extraout_r0_13;
                                    pPVar40 = extraout_r0_11;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_20,
                                                        apTStack_2a8[0]);
                                    pPVar35 = (Player *)0x0;
                                    pPVar40 = extraout_r0_11;
                                    if ((UINumeric *)pPVar44->playerSkill == (UINumeric *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar44->playerSkill,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar44->playerSkill;
                                    pPVar40 = extraout_r0_11;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar39 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPVar40 = extraout_r0_11;
                                    if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar21 = Player::get_VSStatistics(pPVar39,(void *)0x0);
                                    pPVar40 = extraout_r0_11;
                                    if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pvVar36 = (void *)PlayerVSStatistics::get_Death
                                                                (pPVar21,(void *)0x0);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_08);
                                    pPVar40 = extraout_r0_11;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,3,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar44->playerSkill;
                                    pPVar40 = extraout_r0_11;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x48)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar35 = (Player *)(auStack_2c8 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar35,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x48));
                                    auStack_138._16_8_ = auStack_2c8._16_8_;
                                    auStack_138._24_8_ = auStack_2c8._24_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_21.m_XMin =
                                         UnityEngine.Rect::get_x(UVar51,auStack_138 + 0x10);
                                    __this_21.m_YMin = (float)extraout_var_18._0_4_;
                                    __this_21.m_Width = (float)extraout_var_18._4_4_;
                                    __this_21.m_Height = (float)extraout_var_18._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_21,(Player *)auStack_d8);
                                    pPVar40 = extraout_r0_14;
                                    unaff_r6 = (Player *)auStack_d8;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x48)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_15,extraout_r0_15);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_2c8,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x48));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_138._0_8_ = auStack_2c8._0_8_;
                                    auStack_138._8_8_ = auStack_2c8._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_22.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_138);
                                    __this_22.m_YMin = (float)extraout_var_19._0_4_;
                                    __this_22.m_Width = (float)extraout_var_19._4_4_;
                                    __this_22.m_Height = (float)extraout_var_19._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_23.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_22,(Player *)auStack_d8);
                                    __this_23.m_YMin = (float)extraout_var_20._0_4_;
                                    __this_23.m_Width = (float)extraout_var_20._4_4_;
                                    __this_23.m_Height = (float)extraout_var_20._8_4_;
                                    UStack_2d8._0_8_ = auVar54._0_8_;
                                    register0x00000348 = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_23,left_03,top_03,width_03,height_03,
                                               &UStack_2d8);
                                    pPVar35 = extraout_r0_16;
                                    pPVar40 = extraout_r0_14;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_23,
                                                        (void *)UStack_2d8.x);
                                    pPVar35 = (Player *)0x0;
                                    pPVar40 = extraout_r0_14;
                                    if ((UINumeric *)pPVar44->speedBooth == (UINumeric *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar44->speedBooth,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar44->speedBooth;
                                    pPVar40 = extraout_r0_14;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar39 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPVar40 = extraout_r0_14;
                                    if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar21 = Player::get_VSStatistics(pPVar39,(void *)0x0);
                                    pPVar40 = extraout_r0_14;
                                    if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pvVar36 = (void *)PlayerVSStatistics::get_Assist
                                                                (pPVar21,(void *)0x0);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_09);
                                    pPVar40 = extraout_r0_14;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,4,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar44->speedBooth;
                                    pPVar40 = extraout_r0_14;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x4c)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar35 = (Player *)(auStack_2f8 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar35,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x4c));
                                    UStack_148.m_XMin = (float)auStack_2f8._16_4_;
                                    UStack_148.m_YMin = (float)auStack_2f8._20_4_;
                                    UStack_148.m_Width = (float)auStack_2f8._24_4_;
                                    UStack_148.m_Height = (float)auStack_2f8._28_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_24.m_XMin = UnityEngine.Rect::get_x(UVar51,&UStack_148);
                                    __this_24.m_YMin = (float)extraout_var_21._0_4_;
                                    __this_24.m_Width = (float)extraout_var_21._4_4_;
                                    __this_24.m_Height = (float)extraout_var_21._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_24,(Player *)auStack_d8);
                                    pPVar40 = extraout_r0_17;
                                    unaff_r6 = (Player *)auStack_d8;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x4c)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_18,extraout_r0_18);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_2f8,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x4c));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_178._32_8_ = auStack_2f8._0_8_;
                                    uStack_150._0_4_ = (void *)auStack_2f8._8_4_;
                                    uStack_150._4_4_ = auStack_2f8._12_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_25.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_178 + 0x20);
                                    __this_25.m_YMin = (float)extraout_var_22._0_4_;
                                    __this_25.m_Width = (float)extraout_var_22._4_4_;
                                    __this_25.m_Height = (float)extraout_var_22._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_26.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_25,(Player *)auStack_d8);
                                    __this_26.m_YMin = (float)extraout_var_23._0_4_;
                                    __this_26.m_Width = (float)extraout_var_23._4_4_;
                                    __this_26.m_Height = (float)extraout_var_23._8_4_;
                                    unaff_r6 = (Player *)0x0;
                                    apUStack_308._0_8_ = auVar54._0_8_;
                                    apUStack_308._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_26,left_04,top_04,width_04,height_04,
                                               apUStack_308);
                                    pPVar35 = extraout_r0_19;
                                    pPVar40 = extraout_r0_17;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_26,
                                                        apUStack_308[0]);
                                    pPVar35 = (Player *)0x0;
                                    pPVar40 = extraout_r0_17;
                                    unaff_r8 = pPVar44;
                                    if ((UINumeric *)pPVar44->mSpine == (UINumeric *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar44->mSpine,1,(void *)0x0);
                                    iVar15 = *(int *)puVar6;
                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    pPVar40 = extraout_r0_17;
                                    if (pGVar17 == (GameApp *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
                                    pPVar40 = extraout_r0_17;
                                    if (pGVar18 == (GameWorld *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    bVar10 = GameWorld::get_Exit(pGVar18,(void *)0x0);
                                    pPVar40 = (Player *)(uint)bVar10;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pNVar23 = (NetStatisticsUIForFFA *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    unaff_r6 = (Player *)
                                               GetTotalScore(pNVar23,(Player *)pNVar23,method_10);
                                    pvVar36 = extraout_r2_06;
                                    if (pPVar40 == (Player *)0x0) {
                                      iVar15 = *(int *)puVar33;
                                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar15 = *(int *)puVar33;
                                        pvVar36 = extraout_r2_07;
                                      }
                                      iVar15 = *(int *)(*(int *)(iVar15 + 0x50) + 4);
                                      pPVar35 = (Player *)0x0;
                                      if (iVar15 == 0) goto LAB_00253c7c;
                                      if (*(uint *)(iVar15 + 0xc) <= uStack_398) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_b0 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                        pvVar36 = extraout_r2_08;
                                      }
                                      unaff_r6 = (Player *)
                                                 ((int)&unaff_r6->klass +
                                                 *(int *)(iVar15 + uStack_398 * 4 + 0x10));
                                    }
                                    pPVar35 = (Player *)0x0;
                                    pPVar40 = (Player *)pPVar44->mSpine;
                                    pvVar22 = *(void **)puVar7;
                                    if (((*(byte *)((int)pvVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)pvVar22 + 0x60) == 0)) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pvVar22 = (void *)func_0x00e97f1c();
                                      pvVar36 = extraout_r2_09;
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar22,(int)unaff_r6,pvVar36);
                                    if (pPVar40 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)pPVar40,(UnitUI *)unaff_r10,3,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar44->mSpine;
                                    unaff_r6 = (Player *)auStack_d8;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x50)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar35 = (Player *)(auStack_328 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar35,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x50));
                                    auStack_178._16_8_ = auStack_328._16_8_;
                                    auStack_178._24_8_ = auStack_328._24_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_27.m_XMin =
                                         UnityEngine.Rect::get_x(UVar51,auStack_178 + 0x10);
                                    __this_27.m_YMin = (float)extraout_var_24._0_4_;
                                    __this_27.m_Width = (float)extraout_var_24._4_4_;
                                    __this_27.m_Height = (float)extraout_var_24._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_27,(Player *)auStack_d8);
                                    pPVar40 = extraout_r0_20;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x50)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_21,extraout_r0_21);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_328,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x50));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_178._0_8_ = auStack_328._0_8_;
                                    auStack_178._8_8_ = auStack_328._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_28.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_178);
                                    __this_28.m_YMin = (float)extraout_var_25._0_4_;
                                    __this_28.m_Width = (float)extraout_var_25._4_4_;
                                    __this_28.m_Height = (float)extraout_var_25._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_29.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_28,(Player *)auStack_d8);
                                    __this_29.m_YMin = (float)extraout_var_26._0_4_;
                                    __this_29.m_Width = (float)extraout_var_26._4_4_;
                                    __this_29.m_Height = (float)extraout_var_26._8_4_;
                                    apUStack_338._0_8_ = auVar54._0_8_;
                                    apUStack_338._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_29,left_05,top_05,width_05,height_05,
                                               apUStack_338);
                                    pPVar35 = extraout_r0_22;
                                    pPVar40 = extraout_r0_20;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_29,
                                                        apUStack_338[0]);
                                    pPVar35 = (Player *)0x0;
                                    pPVar40 = extraout_r0_20;
                                    if ((UINumeric *)pPVar44->mWeapon == (UINumeric *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar44->mWeapon,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar44->mWeapon;
                                    pPVar40 = extraout_r0_20;
                                    if (*(void **)(UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0x1f);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar39 = (Player *)
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,uStack_398);
                                    pPVar40 = extraout_r0_20;
                                    if (pPVar39 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pPVar21 = Player::get_VSStatistics(pPVar39,(void *)0x0);
                                    pPVar40 = extraout_r0_20;
                                    if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pvVar36 = (void *)PlayerVSStatistics::get_CashReward
                                                                (pPVar21,(void *)0x0);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    pSVar16 = UIConstant::FormatNum(pvVar36,(int)pvVar36,method_11);
                                    pPVar40 = extraout_r0_20;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,3,pSVar16,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar44->mWeapon;
                                    pPVar40 = extraout_r0_20;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x58)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar35 = (Player *)(auStack_358 + 0x10);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)pPVar35,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x58));
                                    UStack_188.m_XMin = (float)auStack_358._16_4_;
                                    UStack_188.m_YMin = (float)auStack_358._20_4_;
                                    UStack_188.m_Width = (float)auStack_358._24_4_;
                                    UStack_188.m_Height = (float)auStack_358._28_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_30.m_XMin = UnityEngine.Rect::get_x(UVar51,&UStack_188);
                                    __this_30.m_YMin = (float)extraout_var_27._0_4_;
                                    __this_30.m_Width = (float)extraout_var_27._4_4_;
                                    __this_30.m_Height = (float)extraout_var_27._8_4_;
                                    pPVar39 = (Player *)auStack_d8;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_30,pPVar39);
                                    pPVar40 = extraout_r0_23;
                                    unaff_r6 = pPVar39;
                                    if (*(UIImage **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x58)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_24,extraout_r0_24);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UVar51 = UIImage::get_Rect((UIImage *)auStack_358,
                                                               *(UIImage **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x58));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_1a8._16_8_ = auStack_358._0_8_;
                                    uStack_190._0_4_ = (void *)auStack_358._8_4_;
                                    uStack_190._4_4_ = auStack_358._12_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_31.m_XMin =
                                         UnityEngine.Rect::get_width(UVar51,auStack_1a8 + 0x10);
                                    __this_31.m_YMin = (float)extraout_var_28._0_4_;
                                    __this_31.m_Width = (float)extraout_var_28._4_4_;
                                    __this_31.m_Height = (float)extraout_var_28._8_4_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    __this_32.m_XMin =
                                         UnityEngine.Rect::get_height(__this_31,pPVar39);
                                    __this_32.m_YMin = (float)extraout_var_29._0_4_;
                                    __this_32.m_Width = (float)extraout_var_29._4_4_;
                                    __this_32.m_Height = (float)extraout_var_29._8_4_;
                                    unaff_r6 = (Player *)0x0;
                                    apWStack_368._0_8_ = auVar54._0_8_;
                                    apWStack_368._8_8_ = auVar54._8_8_;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_32,left_06,top_06,width_06,height_06,
                                               apWStack_368);
                                    pPVar35 = extraout_r0_25;
                                    pPVar40 = extraout_r0_23;
                                    pPVar27 = pPVar39;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_32,
                                                        apWStack_368[0]);
                                    if (!bVar47) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha
                                                ((NetStatisticsUIForFFA_UIPlayerScoreIcon *)pPVar44,
                                                 __this_32.m_XMin,(void *)0x3ecccccd);
                                    }
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIControl::set_Enable((UIControl *)pPVar44,false,(void *)0x0);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_c0,0xe,pPVar44);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                    pPStack_b0 = (Player *)0xffffffff;
                                    Add((NetStatisticsUIForFFA *)
                                        UStack_c0.m_UnityRuntimeReferenceData.instanceID,
                                        (NetStatisticsUIForFFA_UIPlayerScoreIcon *)pPVar44,method_12
                                       );
                                    unaff_d12 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                                    uStack_398 = uStack_398 + 1;
                                    pPVar35 = pPVar44;
                                  } while ((int)uStack_398 < (int)pUVar19);
                                }
                                iVar15 = *(int *)puVar6;
                                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar15 + 0x60) == 0)) {
                                  pPStack_b0 = (Player *)0xffffffff;
                                  func_0x00e97f1c();
                                }
                                pPVar35 = (Player *)0xffffffff;
                                pPStack_b0 = (Player *)0xffffffff;
                                pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar17 == (GameApp *)0x0) goto LAB_00253c8c;
                                pPStack_b0 = (Player *)0xffffffff;
                                pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
                                pPVar40 = pPVar39;
                                pPVar27 = unaff_r10;
                                if (pGVar18 != (GameWorld *)0x0) {
                                  pPStack_b0 = (Player *)0xffffffff;
                                  bVar47 = GameWorld::get_Exit(pGVar18,(void *)0x0);
                                  puVar33 = PTR_DAT_0127c1ec;
                                  if (bVar47) {
                                    pPVar35 = *(Player **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               0x10);
                                    if (*(Player **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0xc) !=
                                        (Player *)0x0) {
                                      pPVar40 = (Player *)0xffffffff;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      pPVar21 = Player::get_VSStatistics
                                                          (*(Player **)
                                                            (UStack_c0.m_UnityRuntimeReferenceData.
                                                             instanceID + 0xc),(void *)0x0);
                                      if (pPVar21 == (PlayerVSStatistics *)0x0) goto LAB_00253c86;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      iVar15 = PlayerVSStatistics::get_CashReward
                                                         (pPVar21,(void *)0x0);
                                      if (pPVar35 != (Player *)0x0) {
                                        pPVar40 = (Player *)0xffffffff;
                                        pPStack_b0 = (Player *)0xffffffff;
                                        UserState::AddCash((UserState *)pPVar35,iVar15,(void *)0x0);
                                        if (*(UIClickButton **)
                                             (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                             0x28) == (UIClickButton *)0x0) goto LAB_00253c86;
                                        pPStack_b0 = (Player *)0xffffffff;
                                        UIControl::set_Visible
                                                  ((UIControl *)
                                                   *(UIClickButton **)
                                                    (UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x28),true,(void *)0x0);
                                        if (*(UIImage **)
                                             (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                             0x60) != (UIImage *)0x0) {
                                          pPVar35 = (Player *)0xffffffff;
                                          pPStack_b0 = (Player *)0xffffffff;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UIImage **)
                                                      (UStack_c0.m_UnityRuntimeReferenceData.
                                                       instanceID + 0x60),false,(void *)0x0);
                                          pPVar39 = pPVar40;
                                          if (*(UINumeric **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               100) == (UINumeric *)0x0) goto LAB_00253c8c;
                                          pPStack_b0 = (Player *)0xffffffff;
                                          pPVar35 = (Player *)0x0;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UINumeric **)
                                                      (UStack_c0.m_UnityRuntimeReferenceData.
                                                       instanceID + 100),false,(void *)0x0);
                                          if (*(UIClickButton **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                               0x28) != (UIClickButton *)0x0) {
                                            pPStack_b0 = (Player *)0xffffffff;
                                            UIControl::set_Enable
                                                      ((UIControl *)
                                                       *(UIClickButton **)
                                                        (UStack_c0.m_UnityRuntimeReferenceData.
                                                         instanceID + 0x28),true,(void *)0x0);
                                            *(bool *)(UStack_c0.m_UnityRuntimeReferenceData.
                                                      instanceID + 0x78) = false;
                                            goto LAB_00253838;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    *(bool *)(UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                             0x78) = true;
                                    if (((*(byte *)(*(int *)puVar33 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar33 + 0x60) == 0)) {
                                      pPStack_b0 = (Player *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    pPVar35 = (Player *)0xffffffff;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    System.DateTime::get_Now(&SStack_374,(void *)0x0,(void *)0x0);
                                    ((System_DateTime *)
                                    (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x6c))->kind
                                         = SStack_374.kind;
                                    (((System_DateTime *)
                                     (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x6c))->
                                    ticks)._ticks = SStack_374.ticks._ticks;
                                    if (*(UIClickButton **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x28)
                                        == (UIClickButton *)0x0) goto LAB_00253c8c;
                                    pPStack_b0 = (Player *)0xffffffff;
                                    UIControl::set_Enable
                                              ((UIControl *)
                                               *(UIClickButton **)
                                                (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                                0x28),false,(void *)0x0);
                                    if (*(UIClickButton **)
                                         (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x28)
                                        != (UIClickButton *)0x0) {
                                      pPVar35 = (Player *)0xffffffff;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UIControl::set_Visible
                                                ((UIControl *)
                                                 *(UIClickButton **)
                                                  (UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x28),false,(void *)0x0);
                                      if (*(UIImage **)
                                           (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 0x60)
                                          == (UIImage *)0x0) goto LAB_00253c8c;
                                      pPStack_b0 = (Player *)0xffffffff;
                                      UIControl::set_Visible
                                                ((UIControl *)
                                                 *(UIImage **)
                                                  (UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x60),true,(void *)0x0);
                                      if (*(UINumeric **)
                                           (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 100)
                                          != (UINumeric *)0x0) {
                                        pPStack_b0 = (Player *)0xffffffff;
                                        UIControl::set_Visible
                                                  ((UIControl *)
                                                   *(UINumeric **)
                                                    (UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 100),true,(void *)0x0);
LAB_00253838:
                                        pPVar40 = pPVar39;
                                        if (*(UIClickButton **)
                                             (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                             0x24) != (UIClickButton *)0x0) {
                                          pPVar35 = (Player *)0xffffffff;
                                          pPStack_b0 = (Player *)0xffffffff;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UIClickButton **)
                                                      (UStack_c0.m_UnityRuntimeReferenceData.
                                                       instanceID + 0x24),false,(void *)0x0);
                                          if (*(UIStateManager **)
                                               (UStack_c0.m_UnityRuntimeReferenceData.instanceID + 8
                                               ) == (UIStateManager *)0x0) goto LAB_00253c8c;
                                          if ((*(UIStateManager **)
                                                (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                                8))->m_UIManager != (UIManager *)0x0) {
                                            pPVar40 = (Player *)0xffffffff;
                                            pPVar35 = *(Player **)
                                                       (UStack_c0.m_UnityRuntimeReferenceData.
                                                        instanceID + 0x20);
                                            pPStack_b0 = (Player *)0xffffffff;
                                            func_0x00e97d5c(&UStack_c0,6);
                                            pPStack_b0 = (Player *)0xffffffff;
                                            (**(code **)UStack_c0.monitor)(UStack_c0.klass,pPVar35);
                                            if (*(UIStateManager **)
                                                 (UStack_c0.m_UnityRuntimeReferenceData.instanceID +
                                                 8) == (UIStateManager *)0x0) goto LAB_00253c86;
                                            if ((*(UIStateManager **)
                                                  (UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                  + 8))->m_UIManager != (UIManager *)0x0) {
                                              pPVar40 = (Player *)0xffffffff;
                                              pPVar35 = *(Player **)
                                                         (UStack_c0.m_UnityRuntimeReferenceData.
                                                          instanceID + 0x14);
                                              pPStack_b0 = (Player *)0xffffffff;
                                              func_0x00e97d5c(&UStack_c0,6);
                                              pPStack_b0 = (Player *)0xffffffff;
                                              (**(code **)UStack_c0.monitor)
                                                        (UStack_c0.klass,pPVar35);
                                              if (*(UIStateManager **)
                                                   (UStack_c0.m_UnityRuntimeReferenceData.instanceID
                                                   + 8) == (UIStateManager *)0x0) goto LAB_00253c86;
                                              if ((*(UIStateManager **)
                                                    (UStack_c0.m_UnityRuntimeReferenceData.
                                                     instanceID + 8))->m_UIManager !=
                                                  (UIManager *)0x0) {
                                                pPVar40 = (Player *)0xffffffff;
                                                pPVar35 = *(Player **)
                                                           (UStack_c0.m_UnityRuntimeReferenceData.
                                                            instanceID + 0x18);
                                                pPStack_b0 = (Player *)0xffffffff;
                                                func_0x00e97d5c(&UStack_c0,6);
                                                pPStack_b0 = (Player *)0xffffffff;
                                                (**(code **)UStack_c0.monitor)
                                                          (UStack_c0.klass,pPVar35);
                                                if (*(UIStateManager **)
                                                     (UStack_c0.m_UnityRuntimeReferenceData.
                                                      instanceID + 8) == (UIStateManager *)0x0)
                                                goto LAB_00253c86;
                                                if ((*(UIStateManager **)
                                                      (UStack_c0.m_UnityRuntimeReferenceData.
                                                       instanceID + 8))->m_UIManager !=
                                                    (UIManager *)0x0) {
                                                  pPVar40 = (Player *)0xffffffff;
                                                  pPVar35 = *(Player **)
                                                             (UStack_c0.m_UnityRuntimeReferenceData.
                                                              instanceID + 0x1c);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  func_0x00e97d5c(&UStack_c0,6);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  (**(code **)UStack_c0.monitor)
                                                            (UStack_c0.klass,pPVar35);
                                                  if (*(UIStateManager **)
                                                       (UStack_c0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0)
                                                  goto LAB_00253c86;
                                                  if ((*(UIStateManager **)
                                                        (UStack_c0.m_UnityRuntimeReferenceData.
                                                         instanceID + 8))->m_UIManager !=
                                                      (UIManager *)0x0) {
                                                    pPVar40 = (Player *)0xffffffff;
                                                    pPVar35 = *(Player **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x28);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_c0,6);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    (**(code **)UStack_c0.monitor)
                                                              (UStack_c0.klass,pPVar35);
                                                    if (*(UIStateManager **)
                                                         (UStack_c0.m_UnityRuntimeReferenceData.
                                                          instanceID + 8) == (UIStateManager *)0x0)
                                                    goto LAB_00253c86;
                                                    if ((*(UIStateManager **)
                                                          (UStack_c0.m_UnityRuntimeReferenceData.
                                                           instanceID + 8))->m_UIManager !=
                                                        (UIManager *)0x0) {
                                                      pPVar40 = (Player *)0xffffffff;
                                                      pPVar35 = *(Player **)
                                                                 (UStack_c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 0x44);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_c0,6);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      (**(code **)UStack_c0.monitor)
                                                                (UStack_c0.klass,pPVar35);
                                                      if (*(UIStateManager **)
                                                           (UStack_c0.m_UnityRuntimeReferenceData.
                                                            instanceID + 8) == (UIStateManager *)0x0
                                                         ) goto LAB_00253c86;
                                                      if ((*(UIStateManager **)
                                                            (UStack_c0.m_UnityRuntimeReferenceData.
                                                             instanceID + 8))->m_UIManager !=
                                                          (UIManager *)0x0) {
                                                        pPVar40 = (Player *)0xffffffff;
                                                        pPVar35 = *(Player **)
                                                                   (UStack_c0.
                                                                    m_UnityRuntimeReferenceData.
                                                                    instanceID + 0x48);
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        func_0x00e97d5c(&UStack_c0,6);
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        (**(code **)UStack_c0.monitor)
                                                                  (UStack_c0.klass,pPVar35);
                                                        if (*(UIStateManager **)
                                                             (UStack_c0.m_UnityRuntimeReferenceData.
                                                              instanceID + 8) ==
                                                            (UIStateManager *)0x0)
                                                        goto LAB_00253c86;
                                                        if ((*(UIStateManager **)
                                                              (UStack_c0.m_UnityRuntimeReferenceData
                                                               .instanceID + 8))->m_UIManager !=
                                                            (UIManager *)0x0) {
                                                          pPVar40 = (Player *)0xffffffff;
                                                          pPVar35 = *(Player **)
                                                                     (UStack_c0.
                                                                      m_UnityRuntimeReferenceData.
                                                                      instanceID + 0x4c);
                                                          pPStack_b0 = (Player *)0xffffffff;
                                                          func_0x00e97d5c(&UStack_c0,6);
                                                          pPStack_b0 = (Player *)0xffffffff;
                                                          (**(code **)UStack_c0.monitor)
                                                                    (UStack_c0.klass,pPVar35);
                                                          if (*(UIStateManager **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 8) ==
                                                              (UIStateManager *)0x0)
                                                          goto LAB_00253c86;
                                                          if ((*(UIStateManager **)
                                                                (UStack_c0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 8))->m_UIManager !=
                                                              (UIManager *)0x0) {
                                                            pPVar40 = (Player *)0xffffffff;
                                                            pPVar35 = *(Player **)
                                                                       (UStack_c0.
                                                                        m_UnityRuntimeReferenceData.
                                                                        instanceID + 0x50);
                                                            pPStack_b0 = (Player *)0xffffffff;
                                                            func_0x00e97d5c(&UStack_c0,6);
                                                            pPStack_b0 = (Player *)0xffffffff;
                                                            (**(code **)UStack_c0.monitor)
                                                                      (UStack_c0.klass,pPVar35);
                                                            if (*(UIStateManager **)
                                                                 (UStack_c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 8) ==
                                                                (UIStateManager *)0x0)
                                                            goto LAB_00253c86;
                                                            if ((*(UIStateManager **)
                                                                  (UStack_c0.
                                                                   m_UnityRuntimeReferenceData.
                                                                   instanceID + 8))->m_UIManager !=
                                                                (UIManager *)0x0) {
                                                              pPVar40 = (Player *)0xffffffff;
                                                              pPVar35 = *(Player **)
                                                                         (UStack_c0.
                                                                                                                                                    
                                                  m_UnityRuntimeReferenceData.instanceID + 0x54);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  func_0x00e97d5c(&UStack_c0,6);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  (**(code **)UStack_c0.monitor)
                                                            (UStack_c0.klass,pPVar35);
                                                  if (*(UIStateManager **)
                                                       (UStack_c0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0)
                                                  goto LAB_00253c86;
                                                  if ((*(UIStateManager **)
                                                        (UStack_c0.m_UnityRuntimeReferenceData.
                                                         instanceID + 8))->m_UIManager !=
                                                      (UIManager *)0x0) {
                                                    pPVar40 = (Player *)0xffffffff;
                                                    pPVar35 = *(Player **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x58);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_c0,6);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    (**(code **)UStack_c0.monitor)
                                                              (UStack_c0.klass,pPVar35);
                                                    if (*(UIStateManager **)
                                                         (UStack_c0.m_UnityRuntimeReferenceData.
                                                          instanceID + 8) == (UIStateManager *)0x0)
                                                    goto LAB_00253c86;
                                                    if ((*(UIStateManager **)
                                                          (UStack_c0.m_UnityRuntimeReferenceData.
                                                           instanceID + 8))->m_UIManager !=
                                                        (UIManager *)0x0) {
                                                      pPVar40 = (Player *)0xffffffff;
                                                      pPVar35 = *(Player **)
                                                                 (UStack_c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 0x60);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_c0,6);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      (**(code **)UStack_c0.monitor)
                                                                (UStack_c0.klass,pPVar35);
                                                      if (*(UIStateManager **)
                                                           (UStack_c0.m_UnityRuntimeReferenceData.
                                                            instanceID + 8) == (UIStateManager *)0x0
                                                         ) goto LAB_00253c86;
                                                      if ((*(UIStateManager **)
                                                            (UStack_c0.m_UnityRuntimeReferenceData.
                                                             instanceID + 8))->m_UIManager !=
                                                          (UIManager *)0x0) {
                                                        pPVar40 = (Player *)0xffffffff;
                                                        pPVar35 = *(Player **)
                                                                   (UStack_c0.
                                                                    m_UnityRuntimeReferenceData.
                                                                    instanceID + 100);
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        func_0x00e97d5c(&UStack_c0,6);
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        (**(code **)UStack_c0.monitor)
                                                                  (UStack_c0.klass,pPVar35);
                                                        if (*(void **)(UStack_c0.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID + 0x68) ==
                                                            (void *)0x0) goto LAB_00253c86;
                                                        pPVar35 = (Player *)auStack_384;
                                                        pPStack_b0 = (Player *)0xffffffff;
                                                        System.Collections.Generic.List<Cookie>::
                                                        GetEnumerator(pPVar35,*(void **)(UStack_c0.
                                                                                                                                                                                  
                                                  m_UnityRuntimeReferenceData.instanceID + 0x68));
                                                  puVar6 = PTR_DAT_0127f328;
                                                  puVar33 = PTR_DAT_0127f2d8;
                                                  uStack_f8._0_4_ = (void *)auStack_384._0_4_;
                                                  uStack_f8._4_4_ = (void *)auStack_384._4_4_;
                                                  uStack_f0._0_4_ =
                                                       (UnityEngine_GameObject *)auStack_384._8_4_;
                                                  uStack_f0._4_4_ =
                                                       (UnityEngine_Transform *)auStack_384._12_4_;
                                                  while( true ) {
                                                    pPStack_b0 = (Player *)0x5;
                                                    bVar47 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::MoveNext(&uStack_f8,*(void **)puVar33);
                                                  if (!bVar47) break;
                                                  pPStack_b0 = (Player *)0x6;
                                                  pUVar24 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::get_Current(&uStack_f8,*(void **)puVar6);
                                                  uVar56 = CONCAT44(*(UIStateManager **)
                                                                     (UStack_c0.
                                                                      m_UnityRuntimeReferenceData.
                                                                      instanceID + 8),pUVar24);
                                                  if (*(UIStateManager **)
                                                       (UStack_c0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0) {
                                                    pPStack_b0 = (Player *)0x1;
                                                    uVar56 = func_0x00e899f0();
                                                  }
                                                  if (*(int *)((int)((ulonglong)uVar56 >> 0x20) +
                                                              0x24) == 0) {
                                                    pPStack_b0 = (Player *)0x2;
                                                    func_0x00e899f0();
                                                  }
                                                  pPStack_b0 = (Player *)0x3;
                                                  func_0x00e97d5c(&pUStack_c8,6);
                                                  pPStack_b0 = (Player *)0x4;
                                                  (*(code *)*puStack_c4)(pUStack_c8,(int)uVar56);
                                                  }
                                                  unaff_r8 = (Player *)0x0;
                                                  pPVar39 = (Player *)0x1;
                                                  unaff_r6 = (Player *)0xffffffff;
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  iVar15 = func_0x00e91990(*(undefined4 *)
                                                                            PTR_DAT_0127f378);
                                                  if (iVar15 == 0) goto LAB_00253c92;
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  func_0x00e97d9c(&UStack_c0,0,
                                                                  *(undefined4 *)PTR_DAT_0127c314);
                                                  pPStack_b0 = (Player *)0xffffffff;
                                                  (**(code **)UStack_c0.monitor)(UStack_c0.klass);
                                                  pPVar35 = (Player *)0x1;
                                                  pUVar25 = *(UIStateManager **)
                                                             (UStack_c0.m_UnityRuntimeReferenceData.
                                                              instanceID + 8);
                                                  pUVar34 = extraout_r2_10;
                                                  if (pUVar25 != (UIStateManager *)0x0) {
                                                    pUVar34 = pUVar25->m_UIPopupManager;
                                                  }
                                                  pPVar40 = pPVar39;
                                                  if (pUVar25 != (UIStateManager *)0x0 &&
                                                      pUVar34 != (UIManager *)0x0) {
                                                    pMVar38 = *(MessageBoxUI **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x30);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_c0,6);
                                                    pPStack_b0 = (Player *)0xffffffff;
                                                    (**(code **)UStack_c0.monitor)
                                                              (UStack_c0.klass,pMVar38);
                                                    pPVar35 = *(Player **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x40);
                                                    if (pPVar35 == (Player *)0x0) {
LAB_00253c58:
                                                      __Unwind_SjLj_Unregister
                                                                (&UStack_c0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  cachedPtr);
                                                      return;
                                                    }
                                                    pUVar25 = *(UIStateManager **)
                                                               (UStack_c0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 8);
                                                    pUVar34 = extraout_r2_11;
                                                    if (pUVar25 != (UIStateManager *)0x0) {
                                                      pUVar34 = pUVar25->m_UIPopupManager;
                                                    }
                                                    pPVar40 = (Player *)0xffffffff;
                                                    if (pUVar25 != (UIStateManager *)0x0 &&
                                                        pUVar34 != (UIManager *)0x0) {
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_c0,6);
                                                      pPStack_b0 = (Player *)0xffffffff;
                                                      (**(code **)UStack_c0.monitor)
                                                                (UStack_c0.klass,pPVar35);
                                                      goto LAB_00253c58;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_00253c7c;
        }
      }
LAB_00253c86:
      unaff_r10 = pPVar27;
      pPStack_b0 = pPVar40;
      func_0x00e899f0();
      pPVar39 = pPVar40;
      goto LAB_00253c8c;
    }
  }
LAB_00253c92:
  pPStack_b0 = unaff_r6;
  func_0x00e899f0();
  pPStack_b0 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_b0 = (Player *)0xffffffff;
  uVar56 = __Unwind_SjLj_Resume();
  pPVar40 = (Player *)((ulonglong)uVar56 >> 0x20);
  pUVar26 = (UnityEngine_Transform *)uVar56;
  uStack_444 = (Timer *)0x253caf;
  uStack_468 = auVar54._0_8_;
  pPStack_460 = unaff_r8;
  pPStack_45c = unaff_r10;
  pUStack_458 = unaff_r11;
  pPStack_454 = pPVar35;
  pPStack_450 = pPVar39;
  pPStack_44c = unaff_r6;
  pTStack_448 = (Timer *)&pvStack_1c;
  if (pUVar26[3].monitor != (void *)0x0) {
    func_0x00e97d5c(&fStack_470,0x14);
    pNVar23 = (NetStatisticsUIForFFA *)(*(code *)*puStack_46c)(fStack_470);
    if (pNVar23 == (NetStatisticsUIForFFA *)0x0) {
      if (pUVar26[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&fStack_470,0x16);
        (*(code *)*puStack_46c)(fStack_470,pPVar40);
        return;
      }
    }
    else {
      iVar15 = GetTotalScore(pNVar23,pPVar40,method_13);
      auVar54._4_4_ = iVar15;
      auVar54._0_4_ = iVar15;
      if (pUVar26[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&fStack_470,0x14);
        unaff_r6 = (Player *)(*(code *)*puStack_46c)(fStack_470);
        if (pUVar26[3].monitor != (void *)0x0) {
          func_0x00e97d5c(&fStack_470,0x1f);
          pNVar23 = (NetStatisticsUIForFFA *)(*(code *)*puStack_46c)(fStack_470,0);
          iVar15 = GetTotalScore(pNVar23,(Player *)pNVar23,method_14);
          if (pUVar26[3].monitor != (void *)0x0) {
            auVar54._0_8_ = FixedToFP(auVar54._0_8_,0,0,0,0x20);
            uVar50 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)auVar54._0_8_ < (float)uVar50) << 0x1f;
            uVar49 = uVar1 | (uint)(NAN((float)auVar54._0_8_) || NAN((float)uVar50)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar49 >> 0x1c) & 1)) {
              func_0x00e97d5c(&fStack_470,0x1d);
              (*(code *)*puStack_46c)(fStack_470,0,pPVar40);
              return;
            }
            unaff_r10 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&fStack_470,0x1f);
            pNVar23 = (NetStatisticsUIForFFA *)(*(code *)*puStack_46c)(fStack_470,unaff_r10);
            iVar15 = GetTotalScore(pNVar23,(Player *)pNVar23,method_15);
            uVar50 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            uVar1 = uVar49 & 0xfffffff | (uint)(auVar54._0_4_ == (float)uVar50) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar50 <= auVar54._0_4_) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (pUVar26[3].monitor != (void *)0x0) {
                func_0x00e97d5c(&fStack_470,0x1d);
                pcVar41 = (code *)*puStack_46c;
                goto LAB_00253e2c;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar39 = (Player *)0x0;
                pPVar35 = unaff_r10;
                do {
                  if (pUVar26[3].monitor == (void *)0x0) goto LAB_00253e3e;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&fStack_470,0x1f);
                  pNVar23 = (NetStatisticsUIForFFA *)(*(code *)*puStack_46c)(fStack_470,unaff_r6);
                  iVar15 = GetTotalScore(pNVar23,(Player *)pNVar23,method_16);
                  uVar50 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar54._0_4_ == (float)uVar50) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar50 <= auVar54._0_4_) {
                    pPVar35 = unaff_r6;
                  }
                  else {
                    pPVar39 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar39->klass + (int)pPVar35);
                  unaff_r6 = pPVar39;
                } while (1 < (int)pPVar35 - (int)pPVar39);
              }
              if (pUVar26[3].monitor != (void *)0x0) {
                func_0x00e97d5c(&fStack_470,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar41 = (code *)*puStack_46c;
LAB_00253e2c:
                (*pcVar41)(fStack_470,unaff_r6,pPVar40);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00253e3e:
  func_0x00e899f0();
  iStack_474 = 0x253e43;
  pcVar42 = &cRam0141eb98;
  pPStack_484 = pPVar35;
  pPStack_480 = pPVar39;
  pPStack_47c = unaff_r6;
  ppTStack_478 = &pTStack_448;
  if (cRam0141eb98 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb98 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar17 != (GameApp *)0x0) &&
     (pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0), pGVar18 != (GameWorld *)0x0)) {
    bVar47 = GameWorld::get_Exit(pGVar18,(void *)0x0);
    unaff_r6 = (Player *)(uint)bVar47;
    if ((__this_03 != (Player *)0x0) &&
       (pPVar21 = Player::get_VSStatistics(__this_03,(void *)0x0),
       pPVar21 != (PlayerVSStatistics *)0x0)) {
      pcVar42 = (char *)PlayerVSStatistics::get_Score(pPVar21,(void *)0x0);
      if (unaff_r6 != (Player *)0x0) {
        return;
      }
      pPVar21 = Player::get_VSStatistics(__this_03,(void *)0x0);
      if (pPVar21 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar21,(void *)0x0);
        return;
      }
    }
  }
  uVar50 = func_0x00e899f0();
  __this_04 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
  pPVar39 = (Player *)uVar50;
  pTStack_488 = (Timer *)(Add + 1);
  pPStack_494 = __this_03;
  pcStack_490 = pcVar42;
  pppTStack_48c = &ppTStack_478;
  if ((__this_04 != (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(__this_04,__this_04),
     pPVar39->powerTimer != (void *)0x0)) {
    func_0x00e97d5c(&pUStack_49c,0x16);
    (*(code *)*puStack_498)(pUStack_49c,__this_04);
    return;
  }
  pPVar27 = (Player *)func_0x00e899f0();
  pcStack_4a0 = Update + 1;
  pPVar35 = (Player *)&cRam0141eb84;
  pPStack_4b8 = unaff_r10;
  pPStack_4a8 = unaff_r6;
  ppppTStack_4a4 = &pppTStack_48c;
  if (cRam0141eb84 == '\0') {
    pPStack_4bc = pPVar40;
    pUStack_4b4 = pUVar26;
    pNStack_4b0 = __this_04;
    pPStack_4ac = pPVar39;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar12;
    uVar12 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
    uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb84 = '\x01';
  }
  pNStack_4b0 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
  pPStack_4ac = (Player *)uVar50;
  pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
  pUStack_4b4 = (UnityEngine_Transform *)uVar56;
  pTStack_4c8 = (Timer *)0x0;
  pUStack_4cc = (UnityEngine_GameObject *)0x0;
  cVar3 = *(char *)&pPVar27->speed;
  pPVar44 = pPVar27;
  if (cVar3 == '\x02') {
    if ((char)pPVar27->bonusCash != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
        uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
      }
      pNStack_4b0 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
      pPStack_4ac = (Player *)uVar50;
      pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
      pUStack_4b4 = (UnityEngine_Transform *)uVar56;
      pPVar35 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_4d8,(void *)0x0,(void *)0x0);
      unaff_r6 = (Player *)pPVar27->monsterCash;
      pPVar40 = (Player *)((int)register0x00000054 + -0x50c);
      d1.kind = SStack_4d8.kind;
      d1.ticks._ticks = SStack_4d8.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_4e0,(void *)0x0,d1,
                 *(System_DateTime *)&pPVar27->powerCDTimer,(void *)0x0);
      pTStack_4c8 = pTStack_4dc;
      pUStack_4cc = pUStack_4e0;
      pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar13 != (Res2DManager *)0x0) {
        pPVar35 = pRVar13->vUI;
      }
      pPVar39 = (Player *)SStack_4d8.kind;
      if (pRVar13 == (Res2DManager *)0x0 || pPVar35 == (Player *)0x0) goto LAB_002543b4;
      pvVar36 = extraout_r2_12;
      if (pPVar35->playerTransform == (UnityEngine_Transform *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar36 = extraout_r2_13;
      }
      pPVar40 = (Player *)pPVar35->cc;
      if (pPVar40 != (Player *)0x0) {
        __this_36._ticks._4_4_ = 0;
        __this_36._ticks._0_4_ = &pUStack_4cc;
        System.TimeSpan::get_TotalSeconds(__this_36,pvVar36);
        puVar33 = PTR_DAT_0127ee80;
        iVar15 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar15 = *(int *)puVar33;
        }
        unaff_r6 = (Player *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_36._ticks._4_4_,extraout_r0_26)
                              ,**(int **)(iVar15 + 0x50),(void *)0x0);
        __this_05 = pPVar27->powerObj;
        iVar15 = **(int **)(*(int *)puVar33 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pPVar39 = (Player *)0x0;
        pSVar16 = System.Convert::ToString((void *)0x0,iVar15 - (int)unaff_r6,(void *)0x0);
        pPVar35 = (Player *)0x0;
        if (__this_05 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_05,(UnitUI *)pPVar40,0,pSVar16,(void *)0x0);
        pvVar36 = extraout_r2_14;
      }
      __this_37._ticks._4_4_ = 0;
      __this_37._ticks._0_4_ = &pUStack_4cc;
      System.TimeSpan::get_TotalSeconds(__this_37,pvVar36);
      unaff_r6 = (Player *)PTR_DAT_0127ee80;
      iVar15 = *(int *)PTR_DAT_0127ee80;
      pvVar36 = (void *)(uint)*(byte *)(iVar15 + 0xad);
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
         (pvVar36 = *(void **)(iVar15 + 0x60), pvVar36 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)unaff_r6;
        pvVar36 = extraout_r1_02;
      }
      uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
      uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
      dVar55 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar15 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pPVar35 = extraout_r0_27;
      pPVar39 = __this_37._ticks._4_4_;
      if (dVar55 <= (double)CONCAT44(__this_37._ticks._4_4_,extraout_r0_27)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar15 + 0x50),pvVar36);
        uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
        uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
        *(undefined1 *)&pPVar27->bonusCash = 0;
      }
    }
    pNStack_4b0 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
    pPStack_4ac = (Player *)uVar50;
    pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
    pUStack_4b4 = (UnityEngine_Transform *)uVar56;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
      uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
    }
    pNStack_4b0 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
    pPStack_4ac = (Player *)uVar50;
    pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
    pUStack_4b4 = (UnityEngine_Transform *)uVar56;
    pvVar36 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar36 != (void *)0x0) {
      pPVar44 = (Player *)((int)pvVar36 + 0x2c);
      unaff_r10 = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar36 + 0xc) <= (int)unaff_r10) {
          return;
        }
        if (*(Player **)((int)pvVar36 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pPVar27->playerObj == (UnityEngine_GameObject *)0x0) break;
        auVar5 = *(undefined1 (*) [12])((int)&pPVar44[-1].<AngleV>k__BackingField + 1);
        pauVar2 = (undefined1 (*) [16])((int)&pPVar44[-1].<Team>k__BackingField + 1);
        pPVar40 = *(Player **)*pauVar2;
        unaff_r6 = *(Player **)((int)&pPVar44[-1].<LastAttackTimeShared>k__BackingField + 1);
        pPVar39 = *(Player **)((int)&pPVar44[-1].<SlowEffect>k__BackingField + 1);
        pPVar35 = *(Player **)((int)&pPVar44[-1].<VSStatistics>k__BackingField + 1);
        auVar4 = *pauVar2;
        pvVar22 = pPVar44->klass;
        bVar47 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,pPVar27->playerObj[2].monitor,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar47) {
          pUVar19 = pPVar27->playerObj;
          pUVar34 = (UIManager *)0x0;
          if (pUVar19 != (UnityEngine_GameObject *)0x0) {
            pUVar34 = pUVar19[2].monitor;
          }
          if (pUVar19 == (UnityEngine_GameObject *)0x0 || pUVar34 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar22;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(pUVar34,touch,(void *)0x0);
        }
        pPVar44 = (Player *)&pPVar44->weaponList;
        unaff_r10 = (Player *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar3 == '\x01') {
    func_0x00e97d5c(&pUStack_4c4,10,pPVar27);
    (*pUStack_4c0->klass)(pUStack_4c4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar17 != (GameApp *)0x0) {
      pUVar28 = GameApp::GetUserState(pGVar17,(void *)0x0);
      if (pUVar28 != (UserState *)0x0) {
        pPVar35 = UserState::GetBattleStates(pUVar28,(void *)0x0);
        if (pPVar35 != (Player *)0x0) {
          if (pPVar35->playerTransform < (UnityEngine_Transform *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (Player *)
                      func_0x00239d48(*(undefined4 *)&pPVar35->seatID,
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 != (GameApp *)0x0) {
            pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
            if (pGVar18 != (GameWorld *)0x0) {
              bVar47 = GameWorld::get_Exit(pGVar18,(void *)0x0);
              pPVar35 = (Player *)(uint)bVar47;
              if ((Player *)pPVar27->playerTransform != (Player *)0x0) {
                pPVar21 = Player::get_VSStatistics((Player *)pPVar27->playerTransform,(void *)0x0);
                if (pPVar21 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (Player *)PlayerVSStatistics::get_Score(pPVar21,(void *)0x0);
                  if (pPVar35 == (Player *)0x1) {
                    if (unaff_r10 != (Player *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore((FFAState *)unaff_r10,(int)unaff_r6,(void *)0x0);
                      *(undefined1 *)&pPVar27->mArms = 0;
                      *(undefined1 *)&pPVar27->speed = 2;
                      return;
                    }
                  }
                  else if ((Player *)pPVar27->playerTransform != (Player *)0x0) {
                    pPVar21 = Player::get_VSStatistics
                                        ((Player *)pPVar27->playerTransform,(void *)0x0);
                    if (pPVar21 != (PlayerVSStatistics *)0x0) {
                      pPVar40 = (Player *)PlayerVSStatistics::get_Bonus(pPVar21,(void *)0x0);
                      puVar33 = PTR_DAT_0127ee80;
                      iVar15 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar15 = *(int *)puVar33;
                      }
                      pPVar35 = *(Player **)(*(int *)(iVar15 + 0x50) + 4);
                      if (pPVar35 != (Player *)0x0) {
                        pPVar39 = (Player *)(uint)*(byte *)((int)&pPVar27->bonusCash + 1);
                        if ((Player *)pPVar35->playerTransform <= pPVar39) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (Player *)0x0) {
                          unaff_r6 = (Player *)
                                     ((int)&pPVar40->klass + (int)unaff_r6 +
                                     (int)(&pPVar35->klass)[(int)&pPVar39->monitor]);
                          goto LAB_00254398;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar3 != '\0') {
      return;
    }
    *(undefined1 *)&pPVar27->bonusCash = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar50 = CONCAT44(pNStack_4b0,pPStack_4ac);
      uVar56 = CONCAT44(pPStack_4bc,pUStack_4b4);
    }
    pNStack_4b0 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar50 >> 0x20);
    pPStack_4ac = (Player *)uVar50;
    pPStack_4bc = (Player *)((ulonglong)uVar56 >> 0x20);
    pUStack_4b4 = (UnityEngine_Transform *)uVar56;
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar35 = pPVar27;
    if (pGVar17 != (GameApp *)0x0) {
      pGVar18 = GameApp::GetGameWorld(pGVar17,(void *)0x0);
      if (pGVar18 != (GameWorld *)0x0) {
        pLVar29 = GameWorld::GetPlayer(pGVar18,(void *)0x0);
        pPVar27->playerTransform = (UnityEngine_Transform *)pLVar29;
        pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar17 != (GameApp *)0x0) {
          pUVar28 = GameApp::GetUserState(pGVar17,(void *)0x0);
          pPVar27->cc = (UnityEngine_CharacterController *)pUVar28;
          *(undefined1 *)&pPVar27->speed = 1;
          return;
        }
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  pcStack_514 = RestartGame + 1;
  ppPVar46 = &pPStack_51c;
  pPVar27 = (Player *)&cRam0141eb8c;
  pPStack_51c = pPVar35;
  pppppTStack_518 = &ppppTStack_4a4;
  if (cRam0141eb8c == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar30 != (Lobby *)0x0) {
    bVar47 = Lobby::get_IsMasterPlayer(pLVar30,(void *)0x0);
    if (!bVar47) {
      return;
    }
    pPVar27 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pPVar27,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar17 != (GameApp *)0x0) &&
       (pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0), pNVar31 != (NetworkManager *)0x0)
       ) {
      pvVar36 = (void *)0x0;
      pPStack_520 = pPStack_51c;
      __this_00 = pNVar31->sendPacketCache;
      pPStack_51c = pPVar39;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar36 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pPVar27,pvVar36);
      pPStack_524 = pPStack_520;
      pPStack_520 = pPStack_51c;
      pPStack_51c = unaff_r6;
      pPStack_530 = pPVar40;
      pPStack_52c = unaff_r10;
      pPStack_528 = pPVar44;
      if (cRam0141dd30 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        uVar12 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar12;
      }
      puVar33 = PTR_DAT_0127e81c;
      uStack_53c = 0;
      uStack_540 = 0;
      pNVar31->packetNum = pNVar31->packetNum + 1;
      iVar43 = pNVar31->byteNum;
      iVar15 = func_0x001a2a3c(pPVar27,*(undefined4 *)puVar33);
      if (iVar15 != 0) {
        uVar12 = func_0x001a2a3c(pPVar27,*(undefined4 *)puVar33);
        func_0x00e97d5c(&uStack_538,4,uVar12);
        iVar15 = (*(code *)*puStack_534)(uStack_538);
        if (iVar15 != 0) {
          if (*(uint *)(iVar15 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar33 = PTR_DAT_0127c1ec;
          pNVar31->byteNum = iVar43 + (uint)*(byte *)(iVar15 + 0x11) + 2;
          iVar15 = *(int *)puVar33;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_54c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_54c.kind;
          d1_00.ticks._ticks = SStack_54c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_554,(void *)0x0,d1_00,pNVar31->lastTime,(void *)0x0);
          uStack_53c = SStack_554._ticks._4_4_;
          uStack_540 = (undefined4)SStack_554._ticks;
          __this_33._ticks._4_4_ = 0;
          __this_33._ticks._0_4_ = &uStack_540;
          System.TimeSpan::get_TotalSeconds(__this_33,method_03);
          puVar6 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_33._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar15 = pNVar31->packetNum;
          __this_34._ticks._4_4_ = 0;
          __this_34._ticks._0_4_ = &uStack_540;
          System.TimeSpan::get_TotalSeconds(__this_34,method_04);
          if (pGVar17 != (GameApp *)0x0) {
            uVar56 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
            pGVar17->AverageSendPacket =
                 (float)uVar56 / (float)(double)CONCAT44(__this_34._ticks._4_4_,extraout_r0_00);
            pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar15 = pNVar31->byteNum;
            __this_35._ticks._4_4_ = 0;
            __this_35._ticks._0_4_ = &uStack_540;
            System.TimeSpan::get_TotalSeconds(__this_35,method_05);
            if (pGVar17 != (GameApp *)0x0) {
              uVar56 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
              pGVar17->AverageSendByte =
                   (float)uVar56 / (float)(double)CONCAT44(__this_35._ticks._4_4_,extraout_r0_01);
              pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar17 != (GameApp *)0x0) {
                if (50.0 < pGVar17->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar17 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_558 = pGVar17->AverageSendPacket;
                  pvVar36 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_558);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar16 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar36,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar16,(void *)0x0);
                }
                pNVar31->packetNum = 0;
                pNVar31->byteNum = 0;
                iVar15 = *(int *)puVar33;
                if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_564,(void *)0x0,(void *)0x0);
                (pNVar31->lastTime).kind = SStack_564.kind;
                (pNVar31->lastTime).ticks._ticks = SStack_564.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar15 = -(int)extraout_r1;
      uStack_57c = 0x1a2943;
      puVar33 = extraout_r1;
      ppppppTStack_580 = &pppppTStack_518;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar33 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar15 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar15 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
          bVar47 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar15 + 0x38),puVar33);
          cVar3 = bVar47;
          if (!bVar47) {
            cVar3 = *(char *)(iVar15 + 0x40);
          }
          if (bVar47 || cVar3 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar15 + 0x38) != (SendPacketCache *)0x0) {
            pvVar36 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar15 + 0x38),method_01);
            pvVar36 = (void *)func_0x001a2a3c(pvVar36,*(undefined4 *)PTR_DAT_0127e81c);
            cVar3 = cRam0141dd74;
            pvVar22 = *(void **)(iVar15 + 0x18);
            if (pvVar22 != (void *)0x0) {
              pppppppTStack_5f4 = &ppppppTStack_580;
              uStack_5e0 = auVar54._0_8_;
              uStack_5d8 = auVar54._8_8_;
              puStack_5ec = auStackY_6d0 + 0x80;
              puStack_5fc = PTR____gxx_personality_sj0_0127c070;
              puStack_5f8 = &UNK_0125aa84;
              puStack_5f0 = &UNK_001a2d6d;
              uStack_5d0 = unaff_d10;
              uStack_5c8 = unaff_d11;
              uStack_5c0 = unaff_d12;
              uStack_5b8 = unaff_d13;
              uStack_5b0 = unaff_d14;
              __Unwind_SjLj_Register(auStack_614);
              if (cVar3 == '\0') {
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_610 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar36 == (void *)0x0) {
                uStack_610 = 1;
                func_0x00e899f0();
              }
              uStack_610 = 2;
              func_0x00e97d5c(&uStack_624,4,pvVar36);
              uStack_610 = 3;
              iVar15 = (*(code *)*puStack_620)(uStack_624);
              iVar43 = *(int *)((int)pvVar22 + 0x30);
              if (iVar43 == 0) {
                uStack_610 = 4;
                iVar43 = func_0x00e899f0();
                iVar15 = extraout_r2_00;
              }
              if (iVar15 == 0) {
                uStack_610 = 5;
                iVar43 = func_0x00e899f0();
                iVar15 = extraout_r2_01;
              }
              iVar11 = *(int *)(iVar43 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_610 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_610 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar22,method_00,(void *)0x0);
              iVar43 = *(int *)((int)pvVar22 + 0x30);
              if (iVar43 == 0) {
                uStack_610 = 8;
                func_0x00e899f0();
                iVar15 = extraout_r1_00;
                iVar43 = extraout_r2_02;
              }
              uVar56 = CONCAT44(iVar15,iVar11);
              if (iVar11 == 0) {
                uStack_610 = 9;
                uVar56 = func_0x00e899f0();
                iVar43 = extraout_r2_03;
              }
              pvVar22 = (void *)((ulonglong)uVar56 >> 0x20);
              uStack_610 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar56,pvVar22,0,*(int *)((int)pvVar22 + 0xc),
                         0,__this_01,*(void **)(iVar43 + 0xc),(void *)0x0);
              uStack_610 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar36,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_614);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pPVar35 = (Player *)func_0x00e899f0();
  pPStack_520 = (Player *)(Exit + 1);
  pPStack_524 = (Player *)&pppppTStack_518;
  pPStack_52c = pPVar27;
  pPStack_528 = pPVar39;
  if (cRam0141eb88 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar17 == (GameApp *)0x0) {
    pGVar17 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar17,(void *)0x0);
  pPVar39 = pPStack_52c;
  pPVar27 = pPStack_528;
  pPVar44 = pPStack_524;
  pPVar20 = pPStack_520;
  do {
    ppPVar46[-1] = pPVar20;
    ppPVar46[-2] = pPVar44;
    ppPVar46[-3] = unaff_r6;
    ppPVar46[-4] = pPVar27;
    ppPVar46[-5] = pPVar39;
    pPVar39 = (Player *)&cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar12;
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141eb90 = '\x01';
    }
    puVar33 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar27 = pPVar35;
    if (pGVar17 != (GameApp *)0x0) {
      pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
      if (pNVar31 == (NetworkManager *)0x0) {
        if ((UIStateManager *)pPVar35->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar46 + -7,7);
          (*ppPVar46[-6]->klass)(ppPVar46[-7]);
LAB_002546ae:
          ppuVar32 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar32,(void *)0x0);
          return;
        }
      }
      else {
        bVar47 = NetworkManager::IsConnected(pNVar31,(void *)0x0);
        pPVar39 = (Player *)(uint)bVar47;
        if ((UIStateManager *)pPVar35->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar46 + -7,7);
          (*ppPVar46[-6]->klass)(ppPVar46[-7]);
          if (pPVar39 != (Player *)0x1) goto LAB_002546ae;
          pPVar27 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pPVar27,(void *)0x0);
          iVar15 = *(int *)puVar33;
          if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar17 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar17 != (GameApp *)0x0) {
            pNVar31 = GameApp::GetNetworkManager(pGVar17,(void *)0x0);
            if (pNVar31 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar31,pPVar27,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar30 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar30,false,(void *)0x0);
                pLVar30 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar30 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar30,-1,(void *)0x0);
                  ppuVar32 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    pPVar35 = (Player *)func_0x00e899f0();
    ppPVar46[-8] = (Player *)(HandleEvent + 1);
    ppPVar46[-9] = (Player *)(ppPVar46 + -2);
    ppPVar46[-10] = (Player *)puVar33;
    ppPVar46[-0xb] = pPVar39;
    ppPVar46[-0xc] = pPVar27;
    ppPVar46[-0xd] = pPVar40;
    pvVar36 = extraout_r3;
    fVar52 = extraout_s0_03;
    fVar53 = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb94 = '\x01';
      pvVar36 = extraout_r3_00;
      fVar52 = extraout_s0_04;
      fVar53 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pPVar35,(UIControl *)control,command,fVar52,fVar53,pvVar36);
    if (control == pPVar35->userState) {
LAB_00254758:
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar45 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        uVar56 = func_0x00e899f0();
        pvVar36 = (void *)uVar56;
        ppPVar46[-0x10] = (Player *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppPVar46[-0x11] = (Player *)(ppPVar46 + -9);
        ppPVar46[-0x12] = (Player *)piVar45;
        ppPVar48 = ppPVar46 + -0x13;
        *ppPVar48 = (Player *)0x0;
        ppPVar46[-0x14] = (Player *)&cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar15 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar15 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar15;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppPVar46[-0x10] = ppPVar46[-0x10];
        ppPVar46[-0x11] = ppPVar46[-0x11];
        ppPVar46[-0x12] = ppPVar46[-0x12];
        *ppPVar48 = *ppPVar48;
        ppPVar46[-0x14] = ppPVar46[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar12 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar12;
          uVar12 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar12;
          cRam0141ea9c = '\x01';
        }
        pvVar22 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar22,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar36 + 0x34) = pvVar22;
        System.Object::_ctor(pvVar36,(void *)0x0);
        *(int *)((int)pvVar36 + 8) = (int)((ulonglong)uVar56 >> 0x20);
        *(undefined1 *)((int)pvVar36 + 0x2c) = 0;
        return;
      }
    }
    else {
      if (control != (UserState *)pPVar35->userID) {
        return;
      }
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar45 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_02,(System_String *)**(undefined4 **)(*piVar45 + 0x50),(void *)0x0);
    pPVar40 = ppPVar46[-0xd];
    pPVar39 = ppPVar46[-0xc];
    pPVar27 = ppPVar46[-0xb];
    unaff_r6 = ppPVar46[-10];
    pPVar44 = ppPVar46[-9];
    pPVar20 = ppPVar46[-8];
    ppPVar46 = ppPVar46 + -7;
  } while( true );
}



// void NetStatisticsUIForFFA__Create (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x24e218

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Create(NetStatisticsUIForFFA *__this,void *method)

{
  uint uVar1;
  Timer *pTVar2;
  undefined1 (*pauVar3) [16];
  char cVar4;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar5 [16];
  undefined1 auVar6 [12];
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  byte bVar10;
  bool bVar11;
  SendPacketCache *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  int iVar12;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar13;
  Res2DManager *pRVar14;
  UnitUI *ui;
  Frame *pFVar15;
  int iVar16;
  System_String *pSVar17;
  GameApp *pGVar18;
  GameWorld *pGVar19;
  UnityEngine_GameObject *pUVar20;
  Player *extraout_r0_02;
  Player *pPVar21;
  Player *extraout_r0_03;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  Player *extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  Player *extraout_r0_10;
  PlayerVSStatistics *pPVar22;
  void *pvVar23;
  Player *extraout_r0_11;
  undefined4 extraout_r0_12;
  Player *extraout_r0_13;
  Player *extraout_r0_14;
  undefined4 extraout_r0_15;
  Player *extraout_r0_16;
  Player *extraout_r0_17;
  undefined4 extraout_r0_18;
  Player *extraout_r0_19;
  UINumeric *pUVar24;
  NetStatisticsUIForFFA *pNVar25;
  Player *extraout_r0_20;
  undefined4 extraout_r0_21;
  Player *extraout_r0_22;
  Player *extraout_r0_23;
  undefined4 extraout_r0_24;
  Player *extraout_r0_25;
  UnityEngine_GUILayoutEntry *pUVar26;
  UIStateManager *pUVar27;
  UnityEngine_Transform *pUVar28;
  Player *pPVar29;
  UserState *pUVar30;
  undefined4 extraout_r0_26;
  Player *extraout_r0_27;
  LocalPlayer *pLVar31;
  Lobby *pLVar32;
  NetworkManager *pNVar33;
  undefined **ppuVar34;
  AudioManager *__this_02;
  undefined *extraout_r1;
  undefined *puVar35;
  void *method_01;
  int extraout_r1_00;
  undefined *extraout_r1_01;
  InputController *method_02;
  Player *__this_03;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_04;
  void *extraout_r1_02;
  UserState *control;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_06;
  void *method_07;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *method_11;
  void *method_12;
  UIManager *extraout_r2_10;
  UIManager *pUVar36;
  UIManager *extraout_r2_11;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  Player *pPVar37;
  void *pvVar38;
  UIImage *pUVar39;
  MessageBoxUI *pMVar40;
  Player *pPVar41;
  Player *pPVar42;
  code *pcVar43;
  char *pcVar44;
  int iVar45;
  Player *unaff_r6;
  Player *pPVar46;
  int *piVar47;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_GameObject *unaff_r11;
  Player **ppPVar48;
  bool bVar49;
  Player **ppPVar50;
  uint in_fpscr;
  uint uVar51;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined8 uVar52;
  float extraout_s1;
  float extraout_s1_00;
  UnityEngine_Rect UVar53;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_12;
  float extraout_s0_02;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_16;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_17;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_19 [12];
  UnityEngine_Rect __this_21;
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_22;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_26;
  undefined1 extraout_var_25 [12];
  UnityEngine_Rect __this_27;
  undefined1 extraout_var_26 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_27 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_28 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_31;
  float left;
  float left_00;
  float extraout_s4;
  float extraout_s4_00;
  float fVar54;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float left_06;
  float top;
  float top_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar55;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float width;
  float width_00;
  float extraout_s6;
  float extraout_s6_00;
  float b;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float height;
  float height_00;
  float extraout_s7;
  float extraout_s7_00;
  float a;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  undefined1 auVar56 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  double dVar57;
  System_TimeSpan __this_32;
  System_TimeSpan __this_33;
  System_TimeSpan __this_34;
  undefined8 uVar58;
  System_TimeSpan __this_35;
  System_TimeSpan __this_36;
  undefined1 auStackY_6b0 [128];
  undefined4 uStack_604;
  undefined4 *puStack_600;
  undefined1 auStack_5f4 [4];
  undefined4 uStack_5f0;
  undefined *puStack_5dc;
  undefined *puStack_5d8;
  Timer *******pppppppTStack_5d4;
  undefined *puStack_5d0;
  undefined1 *puStack_5cc;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  Timer ******ppppppTStack_560;
  undefined4 uStack_55c;
  System_DateTime SStack_544;
  float fStack_538;
  System_TimeSpan SStack_534;
  System_DateTime SStack_52c;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 *puStack_514;
  Player *pPStack_510;
  Player *pPStack_50c;
  Player *pPStack_508;
  Player *pPStack_504;
  Player *pPStack_500;
  Player *pPStack_4fc;
  Timer *****pppppTStack_4f8;
  code *pcStack_4f4;
  UnityEngine_GameObject *pUStack_4c0;
  Timer *pTStack_4bc;
  System_DateTime SStack_4b8;
  UnityEngine_GameObject *pUStack_4ac;
  Timer *pTStack_4a8;
  UnityEngine_Transform *pUStack_4a4;
  UnityEngine_Transform *pUStack_4a0;
  Player *pPStack_49c;
  Player *pPStack_498;
  UnityEngine_Transform *pUStack_494;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *pNStack_490;
  Player *pPStack_48c;
  Player *pPStack_488;
  Timer ****ppppTStack_484;
  code *pcStack_480;
  UnityEngine_GameObject *pUStack_47c;
  undefined4 *puStack_478;
  Player *pPStack_474;
  char *pcStack_470;
  Timer ***pppTStack_46c;
  Timer *pTStack_468;
  Player *pPStack_464;
  Player *pPStack_460;
  Player *pPStack_45c;
  Timer **ppTStack_458;
  int iStack_454;
  float fStack_450;
  undefined4 *puStack_44c;
  undefined8 uStack_448;
  Player *pPStack_440;
  Player *pPStack_43c;
  UnityEngine_GameObject *pUStack_438;
  Player *pPStack_434;
  Player *pPStack_430;
  Player *pPStack_42c;
  Timer *pTStack_428;
  undefined4 uStack_424;
  uint uStack_378;
  undefined1 auStack_364 [16];
  System_DateTime SStack_354;
  Weapon *apWStack_348 [4];
  undefined1 auStack_338 [32];
  UnityEngine_CharacterController *apUStack_318 [4];
  undefined1 auStack_308 [32];
  UnityEngine_CharacterController *apUStack_2e8 [4];
  undefined1 auStack_2d8 [32];
  UnityEngine_Vector3 UStack_2b8;
  undefined1 auStack_2a8 [32];
  Timer *apTStack_288 [4];
  undefined1 auStack_278 [32];
  Timer *apTStack_258 [4];
  undefined1 auStack_248 [64];
  undefined1 auStack_208 [28];
  Player *pPStack_1ec;
  undefined1 auStack_1e8 [32];
  undefined1 auStack_1c8 [32];
  undefined1 auStack_1a8 [32];
  undefined1 auStack_188 [24];
  undefined8 uStack_170;
  UnityEngine_Rect UStack_168;
  undefined1 auStack_158 [40];
  undefined8 uStack_130;
  UnityEngine_Rect UStack_128;
  undefined1 auStack_118 [40];
  undefined8 uStack_f0;
  UnityEngine_Rect UStack_e8;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 auStack_b8 [2];
  UnityEngine_CharacterController *pUStack_a8;
  undefined4 *puStack_a4;
  UnityEngine_GameObject UStack_a0;
  Player *pPStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  Timer *pTStack_74;
  PlayerSkill *pPStack_70;
  Timer TStack_6c;
  
  pTVar2 = (Timer *)((int)register0x00000054 + -8);
  TStack_6c.klass = (void *)((int)register0x00000054 + -0x420);
  pPVar41 = (Player *)(uint)bRam0141eb80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b9b8;
  pPStack_70 = (PlayerSkill *)&UNK_00253b71;
  UStack_a0.m_UnityRuntimeReferenceData.instanceID = (int)__this;
  pTStack_74 = pTVar2;
  __Unwind_SjLj_Register(&UStack_a0.m_UnityRuntimeReferenceData.cachedPtr);
  puVar35 = extraout_r1_01;
  if (pPVar41 == (Player *)0x0) {
    pPVar41 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x446);
    *(undefined4 *)PTR_DAT_0127f5a4 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x448);
    *(undefined4 *)PTR_DAT_0127f378 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000024a);
    *(undefined4 *)PTR_DAT_0127f400 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000024b);
    *(undefined4 *)PTR_DAT_0127f328 = uVar13;
    pPStack_90 = (Player *)0xffffffff;
    uVar13 = func_0x00e8e864(0x8000024c);
    puVar35 = PTR_DAT_0127f2d8;
    *(undefined4 *)PTR_DAT_0127f2d8 = uVar13;
    bRam0141eb80 = 1;
  }
  auVar56 = (undefined1  [16])0x0;
  pPVar37 = (Player *)0xffffffff;
  auStack_b8[0]._0_4_ = (void *)0x0;
  auStack_b8[0]._4_4_ = (void *)0x0;
  auStack_b8[1]._0_4_ = (UnityEngine_GameObject *)0x0;
  auStack_b8[1]._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_c8._0_1_ = 0;
  uStack_c8._1_3_ = 0;
  uStack_c8._4_4_ = 0;
  uStack_c0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_c0._4_4_ = (void *)0x0;
  uStack_d8._0_4_ = (void *)0x0;
  uStack_d8._4_4_ = (void *)0x0;
  uStack_d0._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_d0._4_4_ = (UnityEngine_Transform *)0x0;
  UStack_e8.m_XMin = 0.0;
  UStack_e8.m_YMin = 0.0;
  UStack_e8.m_Width = 0.0;
  UStack_e8.m_Height = 0.0;
  auStack_118._32_4_ = (void *)0x0;
  auStack_118._36_4_ = (void *)0x0;
  uStack_f0._0_4_ = (void *)0x0;
  uStack_f0._4_4_ = 0;
  auStack_118._16_4_ = 0.0;
  auStack_118._20_4_ = 0.0;
  auStack_118._24_4_ = 0.0;
  auStack_118._28_4_ = 0.0;
  auStack_118._0_4_ = (void *)0x0;
  auStack_118._4_4_ = (void *)0x0;
  auStack_118._8_4_ = (void *)0x0;
  auStack_118._12_4_ = 0;
  UStack_128.m_XMin = 0.0;
  UStack_128.m_YMin = 0.0;
  UStack_128.m_Width = 0.0;
  UStack_128.m_Height = 0.0;
  auStack_158._32_4_ = (void *)0x0;
  auStack_158._36_4_ = (void *)0x0;
  uStack_130._0_4_ = (void *)0x0;
  uStack_130._4_4_ = 0;
  auStack_158._16_4_ = 0.0;
  auStack_158._20_4_ = 0.0;
  auStack_158._24_4_ = 0.0;
  auStack_158._28_4_ = 0.0;
  auStack_158._0_4_ = (void *)0x0;
  auStack_158._4_4_ = (void *)0x0;
  auStack_158._8_4_ = (void *)0x0;
  auStack_158._12_4_ = 0;
  UStack_168.m_XMin = 0.0;
  UStack_168.m_YMin = 0.0;
  UStack_168.m_Width = 0.0;
  UStack_168.m_Height = 0.0;
  auStack_188._16_4_ = (void *)0x0;
  auStack_188._20_4_ = (void *)0x0;
  uStack_170._0_4_ = (void *)0x0;
  uStack_170._4_4_ = 0;
  pPStack_90 = (Player *)0xffffffff;
  NetStatisticsUIBase::Create
            ((NetStatisticsUIBase *)UStack_a0.m_UnityRuntimeReferenceData.instanceID,puVar35);
  pPStack_90 = (Player *)0xffffffff;
  pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar14 == (Res2DManager *)0x0) {
LAB_00253c8c:
    pPStack_90 = pPVar37;
    func_0x00e899f0();
  }
  else {
    pvVar38 = pRVar14->vUI;
    pPVar37 = (Player *)0x0;
    pPVar42 = pPVar41;
    pPVar29 = unaff_r10;
    if (pvVar38 == (void *)0x0) goto LAB_00253c7c;
    if (*(uint *)((int)pvVar38 + 0xc) < 0x10) {
      pPVar41 = (Player *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r10 = *(Player **)((int)pvVar38 + 0x4c);
    pPVar37 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 == (Res2DManager *)0x0) goto LAB_00253c8c;
    pvVar38 = pRVar14->vUI;
    pPVar37 = (Player *)0x0;
    pPVar42 = pPVar41;
    pPVar29 = unaff_r10;
    if (pvVar38 == (void *)0x0) goto LAB_00253c7c;
    if (*(uint *)((int)pvVar38 + 0xc) < 0x1c) {
      pPVar41 = (Player *)0xffffffff;
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar38 + 0x7c);
    pPVar37 = (Player *)0xffffffff;
    pPStack_90 = (Player *)0xffffffff;
    pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar14 == (Res2DManager *)0x0) goto LAB_00253c8c;
    pvVar38 = pRVar14->vUI;
    pPVar37 = (Player *)0x0;
    pPVar42 = pPVar41;
    if (pvVar38 == (void *)0x0) goto LAB_00253c7c;
    if (*(int *)((int)pvVar38 + 0xc) == 0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pPVar42 = (Player *)0xffffffff;
    pPVar46 = *(Player **)((int)pvVar38 + 0x10);
    uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
    pPStack_90 = (Player *)0xffffffff;
    func_0x00e87108(uVar13);
    pPStack_90 = (Player *)0xffffffff;
    pPVar37 = (Player *)func_0x00e860a0(uVar13,2);
    unaff_r6 = pPVar46;
    if (pPVar37 == (Player *)0x0) goto LAB_00253c86;
    pFVar15 = (Frame *)pPVar37->playerTransform;
    if (pFVar15 == (Frame *)0x0) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
      pFVar15 = (Frame *)pPVar37->playerTransform;
    }
    *(undefined1 *)&((UnityEngine_Rect *)&pPVar37->cc)->m_XMin = 0x15;
    if (pFVar15 < (Frame *)0x2) {
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_90 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    unaff_r8 = (Player *)PTR_DAT_0127d3a0;
    unaff_r6 = (Player *)0xffffffff;
    *(undefined1 *)((int)&((UnityEngine_Rect *)&pPVar37->cc)->m_XMin + 1) = 0x16;
    pPStack_90 = (Player *)0xffffffff;
    pPVar41 = (Player *)func_0x00e919f4(unaff_r8->klass);
    pPStack_90 = (Player *)0xffffffff;
    unaff_r11 = (UnityEngine_GameObject *)0x0;
    UIImage::_ctor((UIImage *)pPVar41,(void *)0x0);
    *(Player **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x54) = pPVar41;
    if (pPVar41 != (Player *)0x0) {
      pPStack_90 = (Player *)0xffffffff;
      UIImage::AddObject((UIImage *)pPVar41,(UnitUI *)unaff_r10,9,pPVar37,(void *)0x0);
      pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x54);
      pPVar37 = (Player *)0x0;
      pPVar42 = pPVar41;
      if (pUVar39 == (UIImage *)0x0) {
LAB_00253c7c:
        pPStack_90 = (Player *)0xffffffff;
        func_0x00e899f0();
      }
      else {
        pPVar42 = (Player *)0xffffffff;
        pPStack_90 = (Player *)0xffffffff;
        unaff_r11 = (UnityEngine_GameObject *)0x0;
        UVar53 = UIImage::GetObjectRect((UIImage *)auStack_188,pUVar39);
        pPStack_90 = (Player *)0xffffffff;
        UIImage::set_Rect(pUVar39,UVar53,(void *)auStack_188._0_4_);
        pPStack_90 = (Player *)0xffffffff;
        pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
        pPStack_90 = (Player *)0xffffffff;
        UIImage::_ctor(pUVar39,(void *)0x0);
        *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x44) = pUVar39;
        pPVar37 = (Player *)0x0;
        if (pUVar39 != (UIImage *)0x0) {
          pPStack_90 = (Player *)0xffffffff;
          UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,9,0x1f,(void *)0x0);
          pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x44);
          pPVar37 = (Player *)0x0;
          if (pUVar39 != (UIImage *)0x0) {
            pPVar42 = (Player *)0xffffffff;
            pPStack_90 = (Player *)0xffffffff;
            unaff_r11 = (UnityEngine_GameObject *)0x0;
            UVar53 = UIImage::GetObjectRect((UIImage *)(auStack_1a8 + 0x10),pUVar39);
            pPStack_90 = (Player *)0xffffffff;
            UIImage::set_Rect(pUVar39,UVar53,(void *)auStack_1a8._16_4_);
            pPStack_90 = (Player *)0xffffffff;
            pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
            pPStack_90 = (Player *)0xffffffff;
            UIImage::_ctor(pUVar39,(void *)0x0);
            *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x48) = pUVar39;
            pPVar37 = (Player *)0x0;
            if (pUVar39 == (UIImage *)0x0) goto LAB_00253c86;
            pPStack_90 = (Player *)0xffffffff;
            UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,9,0x20,(void *)0x0);
            pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x48);
            pPVar37 = (Player *)0x0;
            if (pUVar39 != (UIImage *)0x0) {
              pPVar42 = (Player *)0xffffffff;
              pPStack_90 = (Player *)0xffffffff;
              unaff_r11 = (UnityEngine_GameObject *)0x0;
              UVar53 = UIImage::GetObjectRect((UIImage *)auStack_1a8,pUVar39);
              pPStack_90 = (Player *)0xffffffff;
              UIImage::set_Rect(pUVar39,UVar53,(void *)auStack_1a8._0_4_);
              pPStack_90 = (Player *)0xffffffff;
              pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
              pPStack_90 = (Player *)0xffffffff;
              UIImage::_ctor(pUVar39,(void *)0x0);
              *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x4c) = pUVar39;
              pPVar37 = (Player *)0x0;
              if (pUVar39 == (UIImage *)0x0) goto LAB_00253c86;
              pPStack_90 = (Player *)0xffffffff;
              UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,9,0x21,(void *)0x0);
              pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x4c);
              pPVar37 = (Player *)0x0;
              if (pUVar39 != (UIImage *)0x0) {
                pPVar42 = (Player *)0xffffffff;
                pPStack_90 = (Player *)0xffffffff;
                unaff_r11 = (UnityEngine_GameObject *)0x0;
                UVar53 = UIImage::GetObjectRect((UIImage *)(auStack_1c8 + 0x10),pUVar39);
                pPStack_90 = (Player *)0xffffffff;
                UIImage::set_Rect(pUVar39,UVar53,(void *)auStack_1c8._16_4_);
                pPStack_90 = (Player *)0xffffffff;
                pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                pPStack_90 = (Player *)0xffffffff;
                UIImage::_ctor(pUVar39,(void *)0x0);
                *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x50) = pUVar39;
                pPVar37 = (Player *)0x0;
                if (pUVar39 == (UIImage *)0x0) goto LAB_00253c86;
                pPStack_90 = (Player *)0xffffffff;
                UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,9,0x22,(void *)0x0);
                pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x50);
                pPVar37 = (Player *)0x0;
                if (pUVar39 != (UIImage *)0x0) {
                  pPVar42 = (Player *)0xffffffff;
                  pPStack_90 = (Player *)0xffffffff;
                  unaff_r11 = (UnityEngine_GameObject *)0x0;
                  UVar53 = UIImage::GetObjectRect((UIImage *)auStack_1c8,pUVar39);
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::set_Rect(pUVar39,UVar53,(void *)auStack_1c8._0_4_);
                  pPStack_90 = (Player *)0xffffffff;
                  pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::_ctor(pUVar39,(void *)0x0);
                  *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x58) = pUVar39;
                  pPVar37 = (Player *)0x0;
                  if (pUVar39 == (UIImage *)0x0) goto LAB_00253c86;
                  pPStack_90 = (Player *)0xffffffff;
                  UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,9,0x27,(void *)0x0);
                  pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x58);
                  pPVar37 = (Player *)0x0;
                  if (pUVar39 != (UIImage *)0x0) {
                    pPVar42 = (Player *)0xffffffff;
                    pPStack_90 = (Player *)0xffffffff;
                    unaff_r11 = (UnityEngine_GameObject *)0x0;
                    UVar53 = UIImage::GetObjectRect((UIImage *)(auStack_1e8 + 0x10),pUVar39);
                    pPStack_90 = (Player *)0xffffffff;
                    UIImage::set_Rect(pUVar39,UVar53,(void *)auStack_1e8._16_4_);
                    pPStack_90 = (Player *)0xffffffff;
                    pUVar39 = (UIImage *)func_0x00e919f4(unaff_r8->klass);
                    pPStack_90 = (Player *)0xffffffff;
                    UIImage::_ctor(pUVar39,(void *)0x0);
                    *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x60) = pUVar39
                    ;
                    pPVar37 = (Player *)0x0;
                    if (pUVar39 == (UIImage *)0x0) goto LAB_00253c86;
                    pPStack_90 = (Player *)0xffffffff;
                    UIImage::AddObject(pUVar39,(UnitUI *)unaff_r10,9,0x25,(void *)0x0);
                    pUVar39 = *(UIImage **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x60)
                    ;
                    pPVar37 = (Player *)0x0;
                    if (pUVar39 != (UIImage *)0x0) {
                      pPVar42 = (Player *)0xffffffff;
                      pPStack_90 = (Player *)0xffffffff;
                      unaff_r11 = (UnityEngine_GameObject *)0x0;
                      UVar53 = UIImage::GetObjectRect((UIImage *)auStack_1e8,pUVar39);
                      pPStack_90 = (Player *)0xffffffff;
                      UIImage::set_Rect(pUVar39,UVar53,(void *)auStack_1e8._0_4_);
                      pPStack_90 = (Player *)0xffffffff;
                      pPVar37 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
                      pPStack_90 = (Player *)0xffffffff;
                      fVar54 = extraout_s0;
                      UINumeric::_ctor((UINumeric *)pPVar37,(void *)0x0);
                      *(Player **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100) = pPVar37
                      ;
                      if (pPVar37 == (Player *)0x0) goto LAB_00253c86;
                      pPStack_90 = (Player *)0xffffffff;
                      UINumeric::set_AlignStyle((UINumeric *)pPVar37,0,(void *)0x0);
                      if (*(UINumeric **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100) !=
                          (UINumeric *)0x0) {
                        pPStack_90 = (Player *)0xffffffff;
                        UINumeric::set_SpacingOffsetX
                                  (*(UINumeric **)
                                    (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100),fVar54,
                                   (void *)0x3f800000);
                        puVar35 = PTR_DAT_0127ee80;
                        iVar16 = *(int *)PTR_DAT_0127ee80;
                        pPVar37 = *(Player **)
                                   (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100);
                        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0))
                        {
                          pPStack_90 = (Player *)0xffffffff;
                          func_0x00e97f1c();
                          iVar16 = *(int *)puVar35;
                        }
                        pPVar41 = (Player *)**(undefined4 **)(iVar16 + 0x50);
                        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
                          pPStack_90 = (Player *)0xffffffff;
                          func_0x00e97f1c();
                        }
                        unaff_r6 = (Player *)0xffffffff;
                        pPStack_90 = (Player *)0xffffffff;
                        unaff_r8 = (Player *)0x0;
                        pSVar17 = System.Convert::ToString((void *)0x0,(int)pPVar41,(void *)0x0);
                        if (pPVar37 == (Player *)0x0) goto LAB_00253c92;
                        pPStack_90 = (Player *)0xffffffff;
                        UINumeric::SetNumeric
                                  ((UINumeric *)pPVar37,(UnitUI *)pPVar46,0,pSVar17,(void *)0x0);
                        pPVar42 = pPVar41;
                        if (unaff_r10 != (Player *)0x0) {
                          pPVar37 = *(Player **)
                                     (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100);
                          pPVar42 = (Player *)0xffffffff;
                          unaff_r11 = (UnityEngine_GameObject *)0x0;
                          pPStack_90 = (Player *)0xffffffff;
                          UVar53 = UnitUI::GetModulePositionRect
                                             ((UnitUI *)(auStack_208 + 0x10),(int)unaff_r10,0,9,
                                              (void *)0x26);
                          pPVar29 = (Player *)0x26;
                          if (pPVar37 == (Player *)0x0) goto LAB_00253c86;
                          pPStack_90 = (Player *)0xffffffff;
                          UINumeric::set_Rect((UINumeric *)pPVar37,UVar53,(void *)auStack_208._16_4_
                                             );
                          pPVar29 = pPStack_1ec;
                          if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x34) !=
                              (void *)0x0) {
                            pPStack_90 = (Player *)0xffffffff;
                            func_0x00e97d5c(&UStack_a0,0x17);
                            pPStack_90 = (Player *)0xffffffff;
                            (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                            pPStack_90 = (Player *)0xffffffff;
                            Sort((NetStatisticsUIForFFA *)
                                 UStack_a0.m_UnityRuntimeReferenceData.instanceID,
                                 *(Player **)
                                  (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0xc),method_06
                                );
                            puVar7 = PTR_DAT_0127cb14;
                            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                              pPStack_90 = (Player *)0xffffffff;
                              func_0x00e97f1c();
                            }
                            pPStack_90 = (Player *)0xffffffff;
                            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            pPVar37 = (Player *)0xffffffff;
                            pPVar29 = pPStack_1ec;
                            if (pGVar18 != (GameApp *)0x0) {
                              pPVar37 = (Player *)0xffffffff;
                              pPStack_90 = (Player *)0xffffffff;
                              pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
                              if (pGVar19 != (GameWorld *)0x0) {
                                pPStack_90 = (Player *)0xffffffff;
                                pPVar37 = GameWorld::GetRemotePlayers(pGVar19,(void *)0x0);
                                pPVar29 = pPStack_1ec;
                                if (pPVar37 == (Player *)0x0) goto LAB_00253c7c;
                                unaff_r11 = &UStack_a0;
                                unaff_r6 = (Player *)0x0;
                                while( true ) {
                                  pPStack_90 = (Player *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x14,pPVar37);
                                  pPStack_90 = (Player *)0xffffffff;
                                  iVar16 = (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                  if (iVar16 <= (int)unaff_r6) break;
                                  pPStack_90 = (Player *)0xffffffff;
                                  func_0x00e97d5c(unaff_r11,0x1f,pPVar37);
                                  pPStack_90 = (Player *)0xffffffff;
                                  pPVar41 = (Player *)
                                            (**(code **)UStack_a0.monitor)(UStack_a0.klass,unaff_r6)
                                  ;
                                  pPStack_90 = (Player *)0xffffffff;
                                  Sort((NetStatisticsUIForFFA *)
                                       UStack_a0.m_UnityRuntimeReferenceData.instanceID,pPVar41,
                                       method_07);
                                  unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                                }
                              }
                              pPVar42 = (Player *)0xffffffff;
                              pPVar29 = pPStack_1ec;
                              if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x34
                                            ) != (void *)0x0) {
                                pPVar42 = (Player *)0xffffffff;
                                pPStack_90 = (Player *)0xffffffff;
                                func_0x00e97d5c(&UStack_a0,0x14);
                                pPStack_90 = (Player *)0xffffffff;
                                pUVar20 = (UnityEngine_GameObject *)
                                          (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                pPVar29 = pPStack_1ec;
                                unaff_r11 = pUVar20;
                                if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                              0x68) == (void *)0x0) goto LAB_00253c86;
                                pPStack_90 = (Player *)0xffffffff;
                                func_0x00e97d5c(&UStack_a0,0x17);
                                pPStack_90 = (Player *)0xffffffff;
                                (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                unaff_r8 = (Player *)0x0;
                                pPStack_90 = (Player *)0xffffffff;
                                UVar53 = UnitUI::GetModulePositionRect
                                                   ((UnitUI *)auStack_208,(int)unaff_r10,0,9,
                                                    (void *)0x23);
                                auStack_b8[0]._0_4_ = (void *)auStack_208._0_4_;
                                auStack_b8[0]._4_4_ = (void *)auStack_208._4_4_;
                                auStack_b8[1]._0_4_ = (UnityEngine_GameObject *)auStack_208._8_4_;
                                auStack_b8[1]._4_4_ = (UnityEngine_Transform *)auStack_208._12_4_;
                                pPStack_90 = (Player *)0xffffffff;
                                UnityEngine.Rect::get_height(UVar53,auStack_b8);
                                pPStack_90 = (Player *)0xffffffff;
                                pPVar41 = (Player *)(auStack_248 + 0x30);
                                UnitUI::GetModulePositionRect
                                          ((UnitUI *)pPVar41,(int)unaff_r10,0,9,(void *)0x17);
                                puVar9 = PTR_DAT_0127f5a4;
                                puVar8 = PTR_DAT_0127ccd8;
                                uStack_c8._0_1_ = auStack_248[0x30];
                                uStack_c8._1_3_ = auStack_248._49_3_;
                                uStack_c8._4_4_ = auStack_248._52_4_;
                                uStack_c0._0_4_ = (UnityEngine_GameObject *)auStack_248._56_4_;
                                uStack_c0._4_4_ = (void *)auStack_248._60_4_;
                                unaff_r6 = unaff_r10;
                                if (0 < (int)pUVar20) {
                                  unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02)
                                                             ,0xc0000000c0000000,2);
                                  unaff_d12 = 0;
                                  unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),
                                                       0x42700000);
                                  uStack_378 = 0;
                                  pPVar37 = extraout_r0_02;
                                  do {
                                    unaff_r11 = (UnityEngine_GameObject *)0xffffffff;
                                    pPStack_90 = (Player *)0xffffffff;
                                    uVar58 = func_0x00e919f4(*(undefined4 *)puVar9);
                                    pPVar46 = (Player *)uVar58;
                                    pPStack_90 = (Player *)0xffffffff;
                                    NetStatisticsUIForFFA.UIPlayerScoreIcon::_ctor
                                              ((NetStatisticsUIForFFA_UIPlayerScoreIcon *)pPVar46,
                                               (void *)((ulonglong)uVar58 >> 0x20));
                                    pPVar42 = (Player *)auStack_b8;
                                    unaff_r6 = pPVar46;
                                    pPVar29 = unaff_r10;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPVar37 = *(Player **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               0xc);
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar21 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    UVar53.m_YMin = (float)extraout_var._0_4_;
                                    UVar53.m_Width = (float)extraout_var._4_4_;
                                    UVar53.m_Height = (float)extraout_var._8_4_;
                                    UVar53.m_XMin = extraout_s0_00;
                                    pPVar41 = pPVar21;
                                    if (pPVar46 != (Player *)0x0) {
                                      pPVar41 = pPVar46->defentScript;
                                    }
                                    if (pPVar46 == (Player *)0x0 || pPVar41 == (Player *)0x0)
                                    goto LAB_00253c7c;
                                    bVar49 = pPVar37 == pPVar21;
                                    if (bVar49) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      UIImage::AddObject((UIImage *)pPVar41,(UnitUI *)unaff_r10,9,
                                                         0x24,(void *)0x0);
                                      *(byte *)(UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               0x79) = (byte)uStack_378;
                                    }
                                    else {
                                      pPStack_90 = (Player *)0xffffffff;
                                      UIImage::AddObject((UIImage *)pPVar41,(UnitUI *)unaff_r10,9,
                                                         0x23,(void *)0x0);
                                    }
                                    unaff_r6 = pPVar46->defentScript;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_05.m_XMin =
                                         UnityEngine.Rect::get_x(UVar53,(Player *)auStack_b8);
                                    __this_05.m_YMin = (float)extraout_var_00._0_4_;
                                    __this_05.m_Width = (float)extraout_var_00._4_4_;
                                    __this_05.m_Height = (float)extraout_var_00._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_06.m_XMin =
                                         UnityEngine.Rect::get_y(__this_05,(Player *)auStack_b8);
                                    __this_06.m_YMin = (float)extraout_var_01._0_4_;
                                    __this_06.m_Width = (float)extraout_var_01._4_4_;
                                    __this_06.m_Height = (float)extraout_var_01._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_04,
                                                                        extraout_r0_04),unaff_d12,2,
                                                               0x20);
                                    __this_07.m_XMin =
                                         UnityEngine.Rect::get_width(__this_06,(Player *)auStack_b8)
                                    ;
                                    __this_07.m_YMin = (float)extraout_var_02._0_4_;
                                    __this_07.m_Width = (float)extraout_var_02._4_4_;
                                    __this_07.m_Height = (float)extraout_var_02._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_08.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_07,(Player *)auStack_b8);
                                    __this_08.m_YMin = (float)extraout_var_03._0_4_;
                                    __this_08.m_Width = (float)extraout_var_03._4_4_;
                                    __this_08.m_Height = (float)extraout_var_03._8_4_;
                                    auStack_248._32_8_ = auVar56._0_8_;
                                    auStack_248._40_8_ = auVar56._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_08,left,top,width,height,auStack_248 + 0x20);
                                    pPVar37 = (Player *)auStack_b8;
                                    pPVar42 = extraout_r0_03;
                                    unaff_r8 = pPVar46;
                                    pPVar29 = extraout_r0_05;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_08,
                                                      (void *)auStack_248._32_4_);
                                    pPVar42 = (Player *)0x0;
                                    pPVar29 = extraout_r0_05;
                                    if ((UIImage *)pPVar46->mHead == (UIImage *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::AddObject((UIImage *)pPVar46->mHead,(UnitUI *)unaff_r10
                                                       ,9,uStack_378 + 0x17,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->mHead;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_09.m_XMin = UnityEngine.Rect::get_x(__this_08,&uStack_c8)
                                    ;
                                    __this_09.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_09.m_Width = (float)extraout_var_04._4_4_;
                                    __this_09.m_Height = (float)extraout_var_04._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_10.m_XMin =
                                         UnityEngine.Rect::get_y(__this_09,(Player *)auStack_b8);
                                    __this_10.m_YMin = (float)extraout_var_05._0_4_;
                                    __this_10.m_Width = (float)extraout_var_05._4_4_;
                                    __this_10.m_Height = (float)extraout_var_05._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorSub(CONCAT44(extraout_r0_06,
                                                                        extraout_r0_06),unaff_d12,2,
                                                               0x20);
                                    unaff_r11 = (UnityEngine_GameObject *)0xffffffff;
                                    __this_11.m_XMin =
                                         UnityEngine.Rect::get_width(__this_10,&uStack_c8);
                                    __this_11.m_YMin = (float)extraout_var_06._0_4_;
                                    __this_11.m_Width = (float)extraout_var_06._4_4_;
                                    __this_11.m_Height = (float)extraout_var_06._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_12.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_11,(Player *)auStack_b8);
                                    __this_12.m_YMin = (float)extraout_var_07._0_4_;
                                    __this_12.m_Width = (float)extraout_var_07._4_4_;
                                    __this_12.m_Height = (float)extraout_var_07._8_4_;
                                    auStack_248._16_8_ = auVar56._0_8_;
                                    auStack_248._24_8_ = auVar56._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_12,left_00,top_00,width_00,height_00,
                                               auStack_248 + 0x10);
                                    pPVar29 = extraout_r0_07;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_12,
                                                      (void *)auStack_248._16_4_);
                                    pPVar42 = pPVar46->defentOnebyOneScript;
                                    pPVar37 = (Player *)0x0;
                                    pPVar29 = extraout_r0_07;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPVar29 = extraout_r0_07;
                                    if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                    pPVar29 = extraout_r0_07;
                                    if (pPVar42 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::AddObject((UIImage *)pPVar42,ui,1,(uint)bVar10,
                                                       (void *)0x0);
                                    unaff_r6 = pPVar46->defentOnebyOneScript;
                                    iVar16 = *(int *)puVar8;
                                    if (bVar49) {
                                      if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar16 = *(int *)puVar8;
                                      }
                                      pPVar37 = *(Player **)(*(int *)(iVar16 + 0x50) + 0x254);
                                      pPVar29 = extraout_r0_07;
                                      if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_00253c7c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_a0,0x1f);
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar41 = (Player *)
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,uStack_378);
                                      __this_13.m_YMin = (float)extraout_var_08._0_4_;
                                      __this_13.m_Width = (float)extraout_var_08._4_4_;
                                      __this_13.m_Height = (float)extraout_var_08._8_4_;
                                      __this_13.m_XMin = extraout_s0_01;
                                      pPVar29 = extraout_r0_07;
                                      if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                      pPVar42 = (Player *)(uint)bVar10;
                                      pPVar29 = extraout_r0_07;
                                      if (pPVar37 == (Player *)0x0) goto LAB_00253c7c;
                                      if ((Player *)pPVar37->playerTransform <= pPVar42) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        __this_13.m_XMin = (float)func_0x00e89944();
                                        __this_13.m_YMin = (float)extraout_var_09._0_4_;
                                        __this_13.m_Width = (float)extraout_var_09._4_4_;
                                        __this_13.m_Height = (float)extraout_var_09._8_4_;
                                      }
                                      pPVar29 = extraout_r0_07;
                                      if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                      method_02 = (InputController *)
                                                  ((UnityEngine_Rect *)&pPVar37->cc)[(int)pPVar42].
                                                  m_XMin;
                                    }
                                    else {
                                      if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) &&
                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar16 = *(int *)puVar8;
                                      }
                                      pPVar37 = *(Player **)(*(int *)(iVar16 + 0x50) + 0x254);
                                      pPVar29 = extraout_r0_07;
                                      if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_00253c7c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_a0,0x1f);
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar41 = (Player *)
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,uStack_378);
                                      if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                      pPVar42 = (Player *)(uint)bVar10;
                                      if (pPVar37 == (Player *)0x0) goto LAB_00253c7c;
                                      if ((Player *)pPVar37->playerTransform <= pPVar42) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_d14 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),
                                                           (void *)((UnityEngine_Rect *)&pPVar37->cc
                                                                   )[(int)pPVar42].m_XMin);
                                      pPVar37 = *(Player **)
                                                 (*(int *)(*(int *)puVar8 + 0x50) + 0x254);
                                      if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_00253c7c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_a0,0x1f);
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar41 = (Player *)
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,uStack_378);
                                      if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                      pPVar42 = (Player *)(uint)bVar10;
                                      if (pPVar37 == (Player *)0x0) goto LAB_00253c7c;
                                      if ((Player *)pPVar37->playerTransform <= pPVar42) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                      }
                                      unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),
                                                           (void *)(&pPVar37->userID)
                                                                   [(int)pPVar42 * 4]);
                                      pPVar37 = *(Player **)
                                                 (*(int *)(*(int *)puVar8 + 0x50) + 0x254);
                                      if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x34) == (void *)0x0)
                                      goto LAB_00253c7c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97d5c(&UStack_a0,0x1f);
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar41 = (Player *)
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,uStack_378);
                                      __this_13.m_YMin = (float)extraout_var_10._0_4_;
                                      __this_13.m_Width = (float)extraout_var_10._4_4_;
                                      __this_13.m_Height = (float)extraout_var_10._8_4_;
                                      __this_13.m_XMin = extraout_s0_02;
                                      if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      bVar10 = Player::GetSeatID(pPVar41,(void *)0x0);
                                      pPVar42 = (Player *)(uint)bVar10;
                                      if (pPVar37 == (Player *)0x0) goto LAB_00253c7c;
                                      fVar54 = extraout_s4;
                                      fVar55 = extraout_s5;
                                      b = extraout_s6;
                                      a = extraout_s7;
                                      if ((Player *)pPVar37->playerTransform <= pPVar42) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        __this_13.m_XMin = (float)func_0x00e89944();
                                        __this_13.m_YMin = (float)extraout_var_11._0_4_;
                                        __this_13.m_Width = (float)extraout_var_11._4_4_;
                                        __this_13.m_Height = (float)extraout_var_11._8_4_;
                                        fVar54 = extraout_s4_00;
                                        fVar55 = extraout_s5_00;
                                        b = extraout_s6_00;
                                        a = extraout_s7_00;
                                      }
                                      pPVar42 = (Player *)auStack_248;
                                      pPVar29 = (Player *)0x0;
                                      auStack_248._0_8_ = auVar56._0_8_;
                                      auStack_248._8_8_ = auVar56._8_8_;
                                      pPStack_90 = (Player *)0xffffffff;
                                      UnityEngine.Color::_ctor
                                                ((UnityEngine_Color)__this_13,fVar54,fVar55,b,a,
                                                 pPVar42);
                                      if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                      method_02 = (InputController *)auStack_248._0_4_;
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar29 = (Player *)0x0;
                                    UIImage::SetColor((UIImage *)unaff_r6,
                                                      (UnityEngine_Color)__this_13,method_02);
                                    unaff_r6 = pPVar46->defentOnebyOneScript;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_14.m_XMin = UnityEngine.Rect::get_x(__this_13,&uStack_c8)
                                    ;
                                    __this_14.m_YMin = (float)extraout_var_12._0_4_;
                                    __this_14.m_Width = (float)extraout_var_12._4_4_;
                                    __this_14.m_Height = (float)extraout_var_12._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_08,
                                                                        extraout_r0_08),unaff_d11,2)
                                    ;
                                    __this_15.m_XMin = UnityEngine.Rect::get_y(__this_14,auStack_b8)
                                    ;
                                    __this_15.m_YMin = (float)extraout_var_13._0_4_;
                                    __this_15.m_Width = (float)extraout_var_13._4_4_;
                                    __this_15.m_Height = (float)extraout_var_13._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_d14 = FloatVectorSub(CONCAT44(extraout_r0_09,
                                                                        extraout_r0_09),unaff_d12,2,
                                                               0x20);
                                    __this_16.m_XMin =
                                         UnityEngine.Rect::get_height(__this_15,auStack_b8);
                                    __this_16.m_YMin = (float)extraout_var_14._0_4_;
                                    __this_16.m_Width = (float)extraout_var_14._4_4_;
                                    __this_16.m_Height = (float)extraout_var_14._8_4_;
                                    apTStack_258._0_8_ = auVar56._0_8_;
                                    apTStack_258._8_8_ = auVar56._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_16,left_01,top_01,width_01,height_01,
                                               apTStack_258);
                                    pPVar37 = pPVar46;
                                    unaff_r8 = extraout_r0_10;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIImage::set_Rect((UIImage *)unaff_r6,__this_16,apTStack_258[0])
                                    ;
                                    unaff_r8 = extraout_r0_10;
                                    if ((UITextButton *)pPVar46->showDefentTimer ==
                                        (UITextButton *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar46->showDefentTimer,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->showDefentTimer;
                                    unaff_r8 = extraout_r0_10;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    unaff_r8 = extraout_r0_10;
                                    if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar22 = Player::get_VSStatistics(pPVar41,(void *)0x0);
                                    unaff_r8 = extraout_r0_10;
                                    if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar42 = (Player *)
                                              PlayerVSStatistics::get_Kills(pPVar22,(void *)0x0);
                                    pvVar23 = *(void **)puVar8;
                                    pvVar38 = extraout_r2_04;
                                    if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)pvVar23 + 0x60) == 0)) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      pvVar23 = (void *)func_0x00e97f1c();
                                      pvVar38 = extraout_r2_05;
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar23,(int)pPVar42,pvVar38);
                                    unaff_r8 = extraout_r0_10;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,4,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar46->showDefentTimer;
                                    pPVar29 = pPVar46;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x44)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar37 = (Player *)(auStack_278 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x44));
                                    UStack_e8.m_XMin = (float)auStack_278._16_4_;
                                    UStack_e8.m_YMin = (float)auStack_278._20_4_;
                                    UStack_e8.m_Width = (float)auStack_278._24_4_;
                                    UStack_e8.m_Height = (float)auStack_278._28_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_17.m_XMin = UnityEngine.Rect::get_x(UVar53,&UStack_e8);
                                    __this_17.m_YMin = (float)extraout_var_15._0_4_;
                                    __this_17.m_Width = (float)extraout_var_15._4_4_;
                                    __this_17.m_Height = (float)extraout_var_15._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_17,(Player *)auStack_b8);
                                    pPVar42 = extraout_r0_11;
                                    unaff_r6 = (Player *)auStack_b8;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x44)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_12,extraout_r0_12);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)auStack_278,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x44));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_118._32_8_ = auStack_278._0_8_;
                                    uStack_f0._0_4_ = (void *)auStack_278._8_4_;
                                    uStack_f0._4_4_ = auStack_278._12_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_18.m_XMin =
                                         UnityEngine.Rect::get_width(UVar53,auStack_118 + 0x20);
                                    __this_18.m_YMin = (float)extraout_var_16._0_4_;
                                    __this_18.m_Width = (float)extraout_var_16._4_4_;
                                    __this_18.m_Height = (float)extraout_var_16._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_19.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_18,(Player *)auStack_b8);
                                    __this_19.m_YMin = (float)extraout_var_17._0_4_;
                                    __this_19.m_Width = (float)extraout_var_17._4_4_;
                                    __this_19.m_Height = (float)extraout_var_17._8_4_;
                                    apTStack_288._0_8_ = auVar56._0_8_;
                                    apTStack_288._8_8_ = auVar56._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_19,left_02,top_02,width_02,height_02,
                                               apTStack_288);
                                    pPVar37 = extraout_r0_13;
                                    pPVar42 = extraout_r0_11;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_19,
                                                        apTStack_288[0]);
                                    pPVar37 = (Player *)0x0;
                                    pPVar42 = extraout_r0_11;
                                    if ((UINumeric *)pPVar46->playerSkill == (UINumeric *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar46->playerSkill,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->playerSkill;
                                    pPVar42 = extraout_r0_11;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPVar42 = extraout_r0_11;
                                    if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar22 = Player::get_VSStatistics(pPVar41,(void *)0x0);
                                    pPVar42 = extraout_r0_11;
                                    if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pvVar38 = (void *)PlayerVSStatistics::get_Death
                                                                (pPVar22,(void *)0x0);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar38,(int)pvVar38,method_08);
                                    pPVar42 = extraout_r0_11;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,3,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar46->playerSkill;
                                    pPVar42 = extraout_r0_11;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x48)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar37 = (Player *)(auStack_2a8 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x48));
                                    auStack_118._16_8_ = auStack_2a8._16_8_;
                                    auStack_118._24_8_ = auStack_2a8._24_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_20.m_XMin =
                                         UnityEngine.Rect::get_x(UVar53,auStack_118 + 0x10);
                                    __this_20.m_YMin = (float)extraout_var_18._0_4_;
                                    __this_20.m_Width = (float)extraout_var_18._4_4_;
                                    __this_20.m_Height = (float)extraout_var_18._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_20,(Player *)auStack_b8);
                                    pPVar42 = extraout_r0_14;
                                    unaff_r6 = (Player *)auStack_b8;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x48)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_15,extraout_r0_15);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)auStack_2a8,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x48));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_118._0_8_ = auStack_2a8._0_8_;
                                    auStack_118._8_8_ = auStack_2a8._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_21.m_XMin =
                                         UnityEngine.Rect::get_width(UVar53,auStack_118);
                                    __this_21.m_YMin = (float)extraout_var_19._0_4_;
                                    __this_21.m_Width = (float)extraout_var_19._4_4_;
                                    __this_21.m_Height = (float)extraout_var_19._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_22.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_21,(Player *)auStack_b8);
                                    __this_22.m_YMin = (float)extraout_var_20._0_4_;
                                    __this_22.m_Width = (float)extraout_var_20._4_4_;
                                    __this_22.m_Height = (float)extraout_var_20._8_4_;
                                    UStack_2b8._0_8_ = auVar56._0_8_;
                                    register0x00000348 = auVar56._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_22,left_03,top_03,width_03,height_03,
                                               &UStack_2b8);
                                    pPVar37 = extraout_r0_16;
                                    pPVar42 = extraout_r0_14;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_22,
                                                        (void *)UStack_2b8.x);
                                    pPVar37 = (Player *)0x0;
                                    pPVar42 = extraout_r0_14;
                                    if ((FrUIText *)pPVar46->speedBooth == (FrUIText *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar46->speedBooth,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->speedBooth;
                                    pPVar42 = extraout_r0_14;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPVar42 = extraout_r0_14;
                                    if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar22 = Player::get_VSStatistics(pPVar41,(void *)0x0);
                                    pPVar42 = extraout_r0_14;
                                    if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pvVar38 = (void *)PlayerVSStatistics::get_Assist
                                                                (pPVar22,(void *)0x0);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar38,(int)pvVar38,method_09);
                                    pPVar42 = extraout_r0_14;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,4,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar46->speedBooth;
                                    pPVar42 = extraout_r0_14;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x4c)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar37 = (Player *)(auStack_2d8 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x4c));
                                    UStack_128.m_XMin = (float)auStack_2d8._16_4_;
                                    UStack_128.m_YMin = (float)auStack_2d8._20_4_;
                                    UStack_128.m_Width = (float)auStack_2d8._24_4_;
                                    UStack_128.m_Height = (float)auStack_2d8._28_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_23.m_XMin = UnityEngine.Rect::get_x(UVar53,&UStack_128);
                                    __this_23.m_YMin = (float)extraout_var_21._0_4_;
                                    __this_23.m_Width = (float)extraout_var_21._4_4_;
                                    __this_23.m_Height = (float)extraout_var_21._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_23,(Player *)auStack_b8);
                                    pPVar42 = extraout_r0_17;
                                    unaff_r6 = (Player *)auStack_b8;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x4c)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_18,extraout_r0_18);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)auStack_2d8,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x4c));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_158._32_8_ = auStack_2d8._0_8_;
                                    uStack_130._0_4_ = (void *)auStack_2d8._8_4_;
                                    uStack_130._4_4_ = auStack_2d8._12_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_24.m_XMin =
                                         UnityEngine.Rect::get_width(UVar53,auStack_158 + 0x20);
                                    __this_24.m_YMin = (float)extraout_var_22._0_4_;
                                    __this_24.m_Width = (float)extraout_var_22._4_4_;
                                    __this_24.m_Height = (float)extraout_var_22._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_25.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_24,(Player *)auStack_b8);
                                    __this_25.m_YMin = (float)extraout_var_23._0_4_;
                                    __this_25.m_Width = (float)extraout_var_23._4_4_;
                                    __this_25.m_Height = (float)extraout_var_23._8_4_;
                                    unaff_r6 = (Player *)0x0;
                                    apUStack_2e8._0_8_ = auVar56._0_8_;
                                    apUStack_2e8._8_8_ = auVar56._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_25,left_04,top_04,width_04,height_04,
                                               apUStack_2e8);
                                    pPVar37 = extraout_r0_19;
                                    pPVar42 = extraout_r0_17;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_25,
                                                        apUStack_2e8[0]);
                                    pPVar37 = (Player *)0x0;
                                    pUVar24 = (UINumeric *)
                                              ((UnityEngine_Color *)&pPVar46->mSpine)->r;
                                    pPVar42 = extraout_r0_17;
                                    unaff_r8 = pPVar46;
                                    if (pUVar24 == (UINumeric *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle(pUVar24,1,(void *)0x0);
                                    iVar16 = *(int *)puVar7;
                                    if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar16 + 0x60) == 0)) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    pPVar42 = extraout_r0_17;
                                    if (pGVar18 == (GameApp *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
                                    pPVar42 = extraout_r0_17;
                                    if (pGVar19 == (GameWorld *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    bVar11 = GameWorld::get_Exit(pGVar19,(void *)0x0);
                                    pPVar42 = (Player *)(uint)bVar11;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pNVar25 = (NetStatisticsUIForFFA *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPStack_90 = (Player *)0xffffffff;
                                    unaff_r6 = (Player *)
                                               GetTotalScore(pNVar25,(Player *)pNVar25,method_10);
                                    pvVar38 = extraout_r2_06;
                                    if (pPVar42 == (Player *)0x0) {
                                      iVar16 = *(int *)puVar35;
                                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar16 + 0x60) == 0)) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e97f1c();
                                        iVar16 = *(int *)puVar35;
                                        pvVar38 = extraout_r2_07;
                                      }
                                      iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 4);
                                      pPVar37 = (Player *)0x0;
                                      if (iVar16 == 0) goto LAB_00253c7c;
                                      if (*(uint *)(iVar16 + 0xc) <= uStack_378) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89b48();
                                        pPStack_90 = (Player *)0xffffffff;
                                        func_0x00e89944();
                                        pvVar38 = extraout_r2_08;
                                      }
                                      unaff_r6 = (Player *)
                                                 ((int)&unaff_r6->klass +
                                                 *(int *)(iVar16 + uStack_378 * 4 + 0x10));
                                    }
                                    pPVar37 = (Player *)0x0;
                                    pPVar42 = (Player *)((UnityEngine_Color *)&pPVar46->mSpine)->r;
                                    pvVar23 = *(void **)puVar8;
                                    if (((*(byte *)((int)pvVar23 + 0xad) & 1) != 0) &&
                                       (*(int *)((int)pvVar23 + 0x60) == 0)) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      pvVar23 = (void *)func_0x00e97f1c();
                                      pvVar38 = extraout_r2_09;
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar23,(int)unaff_r6,pvVar38);
                                    if (pPVar42 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)pPVar42,(UnitUI *)unaff_r10,3,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)((UnityEngine_Color *)&pPVar46->mSpine)->r;
                                    unaff_r6 = (Player *)auStack_b8;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x50)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar37 = (Player *)(auStack_308 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x50));
                                    auStack_158._16_8_ = auStack_308._16_8_;
                                    auStack_158._24_8_ = auStack_308._24_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_26.m_XMin =
                                         UnityEngine.Rect::get_x(UVar53,auStack_158 + 0x10);
                                    __this_26.m_YMin = (float)extraout_var_24._0_4_;
                                    __this_26.m_Width = (float)extraout_var_24._4_4_;
                                    __this_26.m_Height = (float)extraout_var_24._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_26,(Player *)auStack_b8);
                                    pPVar42 = extraout_r0_20;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x50)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_21,extraout_r0_21);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)auStack_308,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x50));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_158._0_8_ = auStack_308._0_8_;
                                    auStack_158._8_8_ = auStack_308._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_27.m_XMin =
                                         UnityEngine.Rect::get_width(UVar53,auStack_158);
                                    __this_27.m_YMin = (float)extraout_var_25._0_4_;
                                    __this_27.m_Width = (float)extraout_var_25._4_4_;
                                    __this_27.m_Height = (float)extraout_var_25._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_28.m_XMin =
                                         UnityEngine.Rect::get_height
                                                   (__this_27,(Player *)auStack_b8);
                                    __this_28.m_YMin = (float)extraout_var_26._0_4_;
                                    __this_28.m_Width = (float)extraout_var_26._4_4_;
                                    __this_28.m_Height = (float)extraout_var_26._8_4_;
                                    apUStack_318._0_8_ = auVar56._0_8_;
                                    apUStack_318._8_8_ = auVar56._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_28,left_05,top_05,width_05,height_05,
                                               apUStack_318);
                                    pPVar37 = extraout_r0_22;
                                    pPVar42 = extraout_r0_20;
                                    unaff_r6 = (Player *)0x0;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_28,
                                                        apUStack_318[0]);
                                    pPVar37 = (Player *)0x0;
                                    pPVar42 = extraout_r0_20;
                                    if ((UINumeric *)pPVar46->mWeapon == (UINumeric *)0x0)
                                    goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_AlignStyle
                                              ((UINumeric *)pPVar46->mWeapon,1,(void *)0x0);
                                    unaff_r6 = (Player *)pPVar46->mWeapon;
                                    pPVar42 = extraout_r0_20;
                                    if (*(void **)(UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x34) == (void *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0x1f);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar41 = (Player *)
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,uStack_378);
                                    pPVar42 = extraout_r0_20;
                                    if (pPVar41 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pPVar22 = Player::get_VSStatistics(pPVar41,(void *)0x0);
                                    pPVar42 = extraout_r0_20;
                                    if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    pvVar38 = (void *)PlayerVSStatistics::get_CashReward
                                                                (pPVar22,(void *)0x0);
                                    pPStack_90 = (Player *)0xffffffff;
                                    pSVar17 = UIConstant::FormatNum(pvVar38,(int)pvVar38,method_11);
                                    pPVar42 = extraout_r0_20;
                                    if (unaff_r6 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::SetNumeric
                                              ((UINumeric *)unaff_r6,(UnitUI *)unaff_r10,3,pSVar17,
                                               (void *)0x0);
                                    unaff_r8 = (Player *)pPVar46->mWeapon;
                                    pPVar42 = extraout_r0_20;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x58)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    pPVar37 = (Player *)(auStack_338 + 0x10);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)pPVar37,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x58));
                                    UStack_168.m_XMin = (float)auStack_338._16_4_;
                                    UStack_168.m_YMin = (float)auStack_338._20_4_;
                                    UStack_168.m_Width = (float)auStack_338._24_4_;
                                    UStack_168.m_Height = (float)auStack_338._28_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_29.m_XMin = UnityEngine.Rect::get_x(UVar53,&UStack_168);
                                    __this_29.m_YMin = (float)extraout_var_27._0_4_;
                                    __this_29.m_Width = (float)extraout_var_27._4_4_;
                                    __this_29.m_Height = (float)extraout_var_27._8_4_;
                                    pPVar41 = (Player *)auStack_b8;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::get_y(__this_29,pPVar41);
                                    pPVar42 = extraout_r0_23;
                                    unaff_r6 = pPVar41;
                                    if (*(UIImage **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x58)
                                        == (UIImage *)0x0) goto LAB_00253c7c;
                                    unaff_d14 = CONCAT44(extraout_r0_24,extraout_r0_24);
                                    pPStack_90 = (Player *)0xffffffff;
                                    UVar53 = UIImage::get_Rect((UIImage *)auStack_338,
                                                               *(UIImage **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 0x58));
                                    unaff_d13 = FloatVectorSub(unaff_d14,unaff_d12,2,0x20);
                                    auStack_188._16_8_ = auStack_338._0_8_;
                                    uStack_170._0_4_ = (void *)auStack_338._8_4_;
                                    uStack_170._4_4_ = auStack_338._12_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_30.m_XMin =
                                         UnityEngine.Rect::get_width(UVar53,auStack_188 + 0x10);
                                    __this_30.m_YMin = (float)extraout_var_28._0_4_;
                                    __this_30.m_Width = (float)extraout_var_28._4_4_;
                                    __this_30.m_Height = (float)extraout_var_28._8_4_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    __this_31.m_XMin =
                                         UnityEngine.Rect::get_height(__this_30,pPVar41);
                                    __this_31.m_YMin = (float)extraout_var_29._0_4_;
                                    __this_31.m_Width = (float)extraout_var_29._4_4_;
                                    __this_31.m_Height = (float)extraout_var_29._8_4_;
                                    unaff_r6 = (Player *)0x0;
                                    apWStack_348._0_8_ = auVar56._0_8_;
                                    apWStack_348._8_8_ = auVar56._8_8_;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UnityEngine.Rect::_ctor
                                              (__this_31,left_06,top_06,width_06,height_06,
                                               apWStack_348);
                                    pPVar37 = extraout_r0_25;
                                    pPVar42 = extraout_r0_23;
                                    pPVar29 = pPVar41;
                                    if (unaff_r8 == (Player *)0x0) goto LAB_00253c7c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UINumeric::set_Rect((UINumeric *)unaff_r8,__this_31,
                                                        apWStack_348[0]);
                                    if (!bVar49) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      NetStatisticsUIForFFA.UIPlayerScoreIcon::SetAlpha
                                                ((NetStatisticsUIForFFA_UIPlayerScoreIcon *)pPVar46,
                                                 __this_31.m_XMin,(void *)0x3ecccccd);
                                    }
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIControl::set_Enable((UIControl *)pPVar46,false,(void *)0x0);
                                    pPStack_90 = (Player *)0xffffffff;
                                    func_0x00e97d5c(&UStack_a0,0xe,pPVar46);
                                    pPStack_90 = (Player *)0xffffffff;
                                    (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                    pPStack_90 = (Player *)0xffffffff;
                                    Add((NetStatisticsUIForFFA *)
                                        UStack_a0.m_UnityRuntimeReferenceData.instanceID,
                                        (NetStatisticsUIForFFA_UIPlayerScoreIcon *)pPVar46,method_12
                                       );
                                    unaff_d12 = FloatVectorAdd(unaff_d10,unaff_d12,2);
                                    uStack_378 = uStack_378 + 1;
                                    pPVar37 = pPVar46;
                                  } while ((int)uStack_378 < (int)pUVar20);
                                }
                                iVar16 = *(int *)puVar7;
                                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                  pPStack_90 = (Player *)0xffffffff;
                                  func_0x00e97f1c();
                                }
                                pPVar37 = (Player *)0xffffffff;
                                pPStack_90 = (Player *)0xffffffff;
                                pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                if (pGVar18 == (GameApp *)0x0) goto LAB_00253c8c;
                                pPStack_90 = (Player *)0xffffffff;
                                pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
                                pPVar42 = pPVar41;
                                pPVar29 = unaff_r10;
                                if (pGVar19 != (GameWorld *)0x0) {
                                  pPStack_90 = (Player *)0xffffffff;
                                  bVar49 = GameWorld::get_Exit(pGVar19,(void *)0x0);
                                  puVar35 = PTR_DAT_0127c1ec;
                                  if (bVar49) {
                                    pPVar37 = *(Player **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               0x10);
                                    if (*(Player **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0xc) !=
                                        (Player *)0x0) {
                                      pPVar42 = (Player *)0xffffffff;
                                      pPStack_90 = (Player *)0xffffffff;
                                      pPVar22 = Player::get_VSStatistics
                                                          (*(Player **)
                                                            (UStack_a0.m_UnityRuntimeReferenceData.
                                                             instanceID + 0xc),(void *)0x0);
                                      if (pPVar22 == (PlayerVSStatistics *)0x0) goto LAB_00253c86;
                                      pPStack_90 = (Player *)0xffffffff;
                                      iVar16 = PlayerVSStatistics::get_CashReward
                                                         (pPVar22,(void *)0x0);
                                      if (pPVar37 != (Player *)0x0) {
                                        pPVar42 = (Player *)0xffffffff;
                                        pPStack_90 = (Player *)0xffffffff;
                                        UserState::AddCash((UserState *)pPVar37,iVar16,(void *)0x0);
                                        if (*(UIClickButton **)
                                             (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                             0x28) == (UIClickButton *)0x0) goto LAB_00253c86;
                                        pPStack_90 = (Player *)0xffffffff;
                                        UIControl::set_Visible
                                                  ((UIControl *)
                                                   *(UIClickButton **)
                                                    (UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 0x28),true,(void *)0x0);
                                        if (*(UIImage **)
                                             (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                             0x60) != (UIImage *)0x0) {
                                          pPVar37 = (Player *)0xffffffff;
                                          pPStack_90 = (Player *)0xffffffff;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UIImage **)
                                                      (UStack_a0.m_UnityRuntimeReferenceData.
                                                       instanceID + 0x60),false,(void *)0x0);
                                          pPVar41 = pPVar42;
                                          if (*(UINumeric **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               100) == (UINumeric *)0x0) goto LAB_00253c8c;
                                          pPStack_90 = (Player *)0xffffffff;
                                          pPVar37 = (Player *)0x0;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UINumeric **)
                                                      (UStack_a0.m_UnityRuntimeReferenceData.
                                                       instanceID + 100),false,(void *)0x0);
                                          if (*(UIClickButton **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                               0x28) != (UIClickButton *)0x0) {
                                            pPStack_90 = (Player *)0xffffffff;
                                            UIControl::set_Enable
                                                      ((UIControl *)
                                                       *(UIClickButton **)
                                                        (UStack_a0.m_UnityRuntimeReferenceData.
                                                         instanceID + 0x28),true,(void *)0x0);
                                            *(bool *)(UStack_a0.m_UnityRuntimeReferenceData.
                                                      instanceID + 0x78) = false;
                                            goto LAB_00253838;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    *(bool *)(UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                             0x78) = true;
                                    if (((*(byte *)(*(int *)puVar35 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar35 + 0x60) == 0)) {
                                      pPStack_90 = (Player *)0xffffffff;
                                      func_0x00e97f1c();
                                    }
                                    pPVar37 = (Player *)0xffffffff;
                                    pPStack_90 = (Player *)0xffffffff;
                                    System.DateTime::get_Now(&SStack_354,(void *)0x0,(void *)0x0);
                                    ((System_DateTime *)
                                    (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x6c))->kind
                                         = SStack_354.kind;
                                    (((System_DateTime *)
                                     (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x6c))->
                                    ticks)._ticks = SStack_354.ticks._ticks;
                                    if (*(UIClickButton **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x28)
                                        == (UIClickButton *)0x0) goto LAB_00253c8c;
                                    pPStack_90 = (Player *)0xffffffff;
                                    UIControl::set_Enable
                                              ((UIControl *)
                                               *(UIClickButton **)
                                                (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                                0x28),false,(void *)0x0);
                                    if (*(UIClickButton **)
                                         (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x28)
                                        != (UIClickButton *)0x0) {
                                      pPVar37 = (Player *)0xffffffff;
                                      pPStack_90 = (Player *)0xffffffff;
                                      UIControl::set_Visible
                                                ((UIControl *)
                                                 *(UIClickButton **)
                                                  (UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x28),false,(void *)0x0);
                                      if (*(UIImage **)
                                           (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 0x60)
                                          == (UIImage *)0x0) goto LAB_00253c8c;
                                      pPStack_90 = (Player *)0xffffffff;
                                      UIControl::set_Visible
                                                ((UIControl *)
                                                 *(UIImage **)
                                                  (UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 0x60),true,(void *)0x0);
                                      if (*(UINumeric **)
                                           (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 100)
                                          != (UINumeric *)0x0) {
                                        pPStack_90 = (Player *)0xffffffff;
                                        UIControl::set_Visible
                                                  ((UIControl *)
                                                   *(UINumeric **)
                                                    (UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 100),true,(void *)0x0);
LAB_00253838:
                                        pPVar42 = pPVar41;
                                        if (*(UIClickButton **)
                                             (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                             0x24) != (UIClickButton *)0x0) {
                                          pPVar37 = (Player *)0xffffffff;
                                          pPStack_90 = (Player *)0xffffffff;
                                          UIControl::set_Visible
                                                    ((UIControl *)
                                                     *(UIClickButton **)
                                                      (UStack_a0.m_UnityRuntimeReferenceData.
                                                       instanceID + 0x24),false,(void *)0x0);
                                          if (*(UIStateManager **)
                                               (UStack_a0.m_UnityRuntimeReferenceData.instanceID + 8
                                               ) == (UIStateManager *)0x0) goto LAB_00253c8c;
                                          if ((*(UIStateManager **)
                                                (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                                8))->m_UIManager != (UIManager *)0x0) {
                                            pPVar42 = (Player *)0xffffffff;
                                            pPVar37 = *(Player **)
                                                       (UStack_a0.m_UnityRuntimeReferenceData.
                                                        instanceID + 0x20);
                                            pPStack_90 = (Player *)0xffffffff;
                                            func_0x00e97d5c(&UStack_a0,6);
                                            pPStack_90 = (Player *)0xffffffff;
                                            (**(code **)UStack_a0.monitor)(UStack_a0.klass,pPVar37);
                                            if (*(UIStateManager **)
                                                 (UStack_a0.m_UnityRuntimeReferenceData.instanceID +
                                                 8) == (UIStateManager *)0x0) goto LAB_00253c86;
                                            if ((*(UIStateManager **)
                                                  (UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                  + 8))->m_UIManager != (UIManager *)0x0) {
                                              pPVar42 = (Player *)0xffffffff;
                                              pPVar37 = *(Player **)
                                                         (UStack_a0.m_UnityRuntimeReferenceData.
                                                          instanceID + 0x14);
                                              pPStack_90 = (Player *)0xffffffff;
                                              func_0x00e97d5c(&UStack_a0,6);
                                              pPStack_90 = (Player *)0xffffffff;
                                              (**(code **)UStack_a0.monitor)
                                                        (UStack_a0.klass,pPVar37);
                                              if (*(UIStateManager **)
                                                   (UStack_a0.m_UnityRuntimeReferenceData.instanceID
                                                   + 8) == (UIStateManager *)0x0) goto LAB_00253c86;
                                              if ((*(UIStateManager **)
                                                    (UStack_a0.m_UnityRuntimeReferenceData.
                                                     instanceID + 8))->m_UIManager !=
                                                  (UIManager *)0x0) {
                                                pPVar42 = (Player *)0xffffffff;
                                                pPVar37 = *(Player **)
                                                           (UStack_a0.m_UnityRuntimeReferenceData.
                                                            instanceID + 0x18);
                                                pPStack_90 = (Player *)0xffffffff;
                                                func_0x00e97d5c(&UStack_a0,6);
                                                pPStack_90 = (Player *)0xffffffff;
                                                (**(code **)UStack_a0.monitor)
                                                          (UStack_a0.klass,pPVar37);
                                                if (*(UIStateManager **)
                                                     (UStack_a0.m_UnityRuntimeReferenceData.
                                                      instanceID + 8) == (UIStateManager *)0x0)
                                                goto LAB_00253c86;
                                                if ((*(UIStateManager **)
                                                      (UStack_a0.m_UnityRuntimeReferenceData.
                                                       instanceID + 8))->m_UIManager !=
                                                    (UIManager *)0x0) {
                                                  pPVar42 = (Player *)0xffffffff;
                                                  pPVar37 = *(Player **)
                                                             (UStack_a0.m_UnityRuntimeReferenceData.
                                                              instanceID + 0x1c);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  func_0x00e97d5c(&UStack_a0,6);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  (**(code **)UStack_a0.monitor)
                                                            (UStack_a0.klass,pPVar37);
                                                  if (*(UIStateManager **)
                                                       (UStack_a0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0)
                                                  goto LAB_00253c86;
                                                  if ((*(UIStateManager **)
                                                        (UStack_a0.m_UnityRuntimeReferenceData.
                                                         instanceID + 8))->m_UIManager !=
                                                      (UIManager *)0x0) {
                                                    pPVar42 = (Player *)0xffffffff;
                                                    pPVar37 = *(Player **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x28);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_a0,6);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    (**(code **)UStack_a0.monitor)
                                                              (UStack_a0.klass,pPVar37);
                                                    if (*(UIStateManager **)
                                                         (UStack_a0.m_UnityRuntimeReferenceData.
                                                          instanceID + 8) == (UIStateManager *)0x0)
                                                    goto LAB_00253c86;
                                                    if ((*(UIStateManager **)
                                                          (UStack_a0.m_UnityRuntimeReferenceData.
                                                           instanceID + 8))->m_UIManager !=
                                                        (UIManager *)0x0) {
                                                      pPVar42 = (Player *)0xffffffff;
                                                      pPVar37 = *(Player **)
                                                                 (UStack_a0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 0x44);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_a0,6);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      (**(code **)UStack_a0.monitor)
                                                                (UStack_a0.klass,pPVar37);
                                                      if (*(UIStateManager **)
                                                           (UStack_a0.m_UnityRuntimeReferenceData.
                                                            instanceID + 8) == (UIStateManager *)0x0
                                                         ) goto LAB_00253c86;
                                                      if ((*(UIStateManager **)
                                                            (UStack_a0.m_UnityRuntimeReferenceData.
                                                             instanceID + 8))->m_UIManager !=
                                                          (UIManager *)0x0) {
                                                        pPVar42 = (Player *)0xffffffff;
                                                        pPVar37 = *(Player **)
                                                                   (UStack_a0.
                                                                    m_UnityRuntimeReferenceData.
                                                                    instanceID + 0x48);
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        func_0x00e97d5c(&UStack_a0,6);
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        (**(code **)UStack_a0.monitor)
                                                                  (UStack_a0.klass,pPVar37);
                                                        if (*(UIStateManager **)
                                                             (UStack_a0.m_UnityRuntimeReferenceData.
                                                              instanceID + 8) ==
                                                            (UIStateManager *)0x0)
                                                        goto LAB_00253c86;
                                                        if ((*(UIStateManager **)
                                                              (UStack_a0.m_UnityRuntimeReferenceData
                                                               .instanceID + 8))->m_UIManager !=
                                                            (UIManager *)0x0) {
                                                          pPVar42 = (Player *)0xffffffff;
                                                          pPVar37 = *(Player **)
                                                                     (UStack_a0.
                                                                      m_UnityRuntimeReferenceData.
                                                                      instanceID + 0x4c);
                                                          pPStack_90 = (Player *)0xffffffff;
                                                          func_0x00e97d5c(&UStack_a0,6);
                                                          pPStack_90 = (Player *)0xffffffff;
                                                          (**(code **)UStack_a0.monitor)
                                                                    (UStack_a0.klass,pPVar37);
                                                          if (*(UIStateManager **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 8) ==
                                                              (UIStateManager *)0x0)
                                                          goto LAB_00253c86;
                                                          if ((*(UIStateManager **)
                                                                (UStack_a0.
                                                                 m_UnityRuntimeReferenceData.
                                                                 instanceID + 8))->m_UIManager !=
                                                              (UIManager *)0x0) {
                                                            pPVar42 = (Player *)0xffffffff;
                                                            pPVar37 = *(Player **)
                                                                       (UStack_a0.
                                                                        m_UnityRuntimeReferenceData.
                                                                        instanceID + 0x50);
                                                            pPStack_90 = (Player *)0xffffffff;
                                                            func_0x00e97d5c(&UStack_a0,6);
                                                            pPStack_90 = (Player *)0xffffffff;
                                                            (**(code **)UStack_a0.monitor)
                                                                      (UStack_a0.klass,pPVar37);
                                                            if (*(UIStateManager **)
                                                                 (UStack_a0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 8) ==
                                                                (UIStateManager *)0x0)
                                                            goto LAB_00253c86;
                                                            if ((*(UIStateManager **)
                                                                  (UStack_a0.
                                                                   m_UnityRuntimeReferenceData.
                                                                   instanceID + 8))->m_UIManager !=
                                                                (UIManager *)0x0) {
                                                              pPVar42 = (Player *)0xffffffff;
                                                              pPVar37 = *(Player **)
                                                                         (UStack_a0.
                                                                                                                                                    
                                                  m_UnityRuntimeReferenceData.instanceID + 0x54);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  func_0x00e97d5c(&UStack_a0,6);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  (**(code **)UStack_a0.monitor)
                                                            (UStack_a0.klass,pPVar37);
                                                  if (*(UIStateManager **)
                                                       (UStack_a0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0)
                                                  goto LAB_00253c86;
                                                  if ((*(UIStateManager **)
                                                        (UStack_a0.m_UnityRuntimeReferenceData.
                                                         instanceID + 8))->m_UIManager !=
                                                      (UIManager *)0x0) {
                                                    pPVar42 = (Player *)0xffffffff;
                                                    pPVar37 = *(Player **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x58);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_a0,6);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    (**(code **)UStack_a0.monitor)
                                                              (UStack_a0.klass,pPVar37);
                                                    if (*(UIStateManager **)
                                                         (UStack_a0.m_UnityRuntimeReferenceData.
                                                          instanceID + 8) == (UIStateManager *)0x0)
                                                    goto LAB_00253c86;
                                                    if ((*(UIStateManager **)
                                                          (UStack_a0.m_UnityRuntimeReferenceData.
                                                           instanceID + 8))->m_UIManager !=
                                                        (UIManager *)0x0) {
                                                      pPVar42 = (Player *)0xffffffff;
                                                      pPVar37 = *(Player **)
                                                                 (UStack_a0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  instanceID + 0x60);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_a0,6);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      (**(code **)UStack_a0.monitor)
                                                                (UStack_a0.klass,pPVar37);
                                                      if (*(UIStateManager **)
                                                           (UStack_a0.m_UnityRuntimeReferenceData.
                                                            instanceID + 8) == (UIStateManager *)0x0
                                                         ) goto LAB_00253c86;
                                                      if ((*(UIStateManager **)
                                                            (UStack_a0.m_UnityRuntimeReferenceData.
                                                             instanceID + 8))->m_UIManager !=
                                                          (UIManager *)0x0) {
                                                        pPVar42 = (Player *)0xffffffff;
                                                        pPVar37 = *(Player **)
                                                                   (UStack_a0.
                                                                    m_UnityRuntimeReferenceData.
                                                                    instanceID + 100);
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        func_0x00e97d5c(&UStack_a0,6);
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        (**(code **)UStack_a0.monitor)
                                                                  (UStack_a0.klass,pPVar37);
                                                        if (*(void **)(UStack_a0.
                                                                       m_UnityRuntimeReferenceData.
                                                                       instanceID + 0x68) ==
                                                            (void *)0x0) goto LAB_00253c86;
                                                        pPVar37 = (Player *)auStack_364;
                                                        pPStack_90 = (Player *)0xffffffff;
                                                        System.Collections.Generic.List<Cookie>::
                                                        GetEnumerator(pPVar37,*(void **)(UStack_a0.
                                                                                                                                                                                  
                                                  m_UnityRuntimeReferenceData.instanceID + 0x68));
                                                  puVar7 = PTR_DAT_0127f328;
                                                  puVar35 = PTR_DAT_0127f2d8;
                                                  uStack_d8._0_4_ = (void *)auStack_364._0_4_;
                                                  uStack_d8._4_4_ = (void *)auStack_364._4_4_;
                                                  uStack_d0._0_4_ =
                                                       (UnityEngine_GameObject *)auStack_364._8_4_;
                                                  uStack_d0._4_4_ =
                                                       (UnityEngine_Transform *)auStack_364._12_4_;
                                                  while( true ) {
                                                    pPStack_90 = (Player *)0x5;
                                                    bVar49 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::MoveNext(&uStack_d8,*(void **)puVar35);
                                                  if (!bVar49) break;
                                                  pPStack_90 = (Player *)0x6;
                                                  pUVar26 = 
                                                  System.Collections.Generic.List.Enumerator<GUILayoutEntry>
                                                  ::get_Current(&uStack_d8,*(void **)puVar7);
                                                  uVar58 = CONCAT44(*(UIStateManager **)
                                                                     (UStack_a0.
                                                                      m_UnityRuntimeReferenceData.
                                                                      instanceID + 8),pUVar26);
                                                  if (*(UIStateManager **)
                                                       (UStack_a0.m_UnityRuntimeReferenceData.
                                                        instanceID + 8) == (UIStateManager *)0x0) {
                                                    pPStack_90 = (Player *)0x1;
                                                    uVar58 = func_0x00e899f0();
                                                  }
                                                  if (*(int *)((int)((ulonglong)uVar58 >> 0x20) +
                                                              0x24) == 0) {
                                                    pPStack_90 = (Player *)0x2;
                                                    func_0x00e899f0();
                                                  }
                                                  pPStack_90 = (Player *)0x3;
                                                  func_0x00e97d5c(&pUStack_a8,6);
                                                  pPStack_90 = (Player *)0x4;
                                                  (*(code *)*puStack_a4)(pUStack_a8,(int)uVar58);
                                                  }
                                                  unaff_r8 = (Player *)0x0;
                                                  pPVar41 = (Player *)0x1;
                                                  unaff_r6 = (Player *)0xffffffff;
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  iVar16 = func_0x00e91990(*(undefined4 *)
                                                                            PTR_DAT_0127f378);
                                                  if (iVar16 == 0) goto LAB_00253c92;
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  func_0x00e97d9c(&UStack_a0,0,
                                                                  *(undefined4 *)PTR_DAT_0127c314);
                                                  pPStack_90 = (Player *)0xffffffff;
                                                  (**(code **)UStack_a0.monitor)(UStack_a0.klass);
                                                  pPVar37 = (Player *)0x1;
                                                  pUVar27 = *(UIStateManager **)
                                                             (UStack_a0.m_UnityRuntimeReferenceData.
                                                              instanceID + 8);
                                                  pUVar36 = extraout_r2_10;
                                                  if (pUVar27 != (UIStateManager *)0x0) {
                                                    pUVar36 = pUVar27->m_UIPopupManager;
                                                  }
                                                  pPVar42 = pPVar41;
                                                  if (pUVar27 != (UIStateManager *)0x0 &&
                                                      pUVar36 != (UIManager *)0x0) {
                                                    pMVar40 = *(MessageBoxUI **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x30);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    func_0x00e97d5c(&UStack_a0,6);
                                                    pPStack_90 = (Player *)0xffffffff;
                                                    (**(code **)UStack_a0.monitor)
                                                              (UStack_a0.klass,pMVar40);
                                                    pPVar37 = *(Player **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 0x40);
                                                    if (pPVar37 == (Player *)0x0) {
LAB_00253c58:
                                                      __Unwind_SjLj_Unregister
                                                                (&UStack_a0.
                                                                  m_UnityRuntimeReferenceData.
                                                                  cachedPtr);
                                                      return;
                                                    }
                                                    pUVar27 = *(UIStateManager **)
                                                               (UStack_a0.
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID + 8);
                                                    pUVar36 = extraout_r2_11;
                                                    if (pUVar27 != (UIStateManager *)0x0) {
                                                      pUVar36 = pUVar27->m_UIPopupManager;
                                                    }
                                                    pPVar42 = (Player *)0xffffffff;
                                                    if (pUVar27 != (UIStateManager *)0x0 &&
                                                        pUVar36 != (UIManager *)0x0) {
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      func_0x00e97d5c(&UStack_a0,6);
                                                      pPStack_90 = (Player *)0xffffffff;
                                                      (**(code **)UStack_a0.monitor)
                                                                (UStack_a0.klass,pPVar37);
                                                      goto LAB_00253c58;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto LAB_00253c7c;
        }
      }
LAB_00253c86:
      unaff_r10 = pPVar29;
      pPStack_90 = pPVar42;
      func_0x00e899f0();
      pPVar41 = pPVar42;
      goto LAB_00253c8c;
    }
  }
LAB_00253c92:
  pPStack_90 = unaff_r6;
  func_0x00e899f0();
  pPStack_90 = (Player *)0xffffffff;
  func_0x00237844(unaff_r8);
  pPStack_90 = (Player *)0xffffffff;
  uVar58 = __Unwind_SjLj_Resume();
  pPVar42 = (Player *)((ulonglong)uVar58 >> 0x20);
  pUVar28 = (UnityEngine_Transform *)uVar58;
  uStack_424 = (Timer *)0x253caf;
  uStack_448 = auVar56._0_8_;
  pPStack_440 = unaff_r8;
  pPStack_43c = unaff_r10;
  pUStack_438 = unaff_r11;
  pPStack_434 = pPVar37;
  pPStack_430 = pPVar41;
  pPStack_42c = unaff_r6;
  pTStack_428 = pTVar2;
  if (pUVar28[3].monitor != (void *)0x0) {
    func_0x00e97d5c(&fStack_450,0x14);
    pNVar25 = (NetStatisticsUIForFFA *)(*(code *)*puStack_44c)(fStack_450);
    if (pNVar25 == (NetStatisticsUIForFFA *)0x0) {
      if (pUVar28[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&fStack_450,0x16);
        (*(code *)*puStack_44c)(fStack_450,pPVar42);
        return;
      }
    }
    else {
      iVar16 = GetTotalScore(pNVar25,pPVar42,method_13);
      auVar56._4_4_ = iVar16;
      auVar56._0_4_ = iVar16;
      if (pUVar28[3].monitor != (void *)0x0) {
        func_0x00e97d5c(&fStack_450,0x14);
        unaff_r6 = (Player *)(*(code *)*puStack_44c)(fStack_450);
        if (pUVar28[3].monitor != (void *)0x0) {
          func_0x00e97d5c(&fStack_450,0x1f);
          pNVar25 = (NetStatisticsUIForFFA *)(*(code *)*puStack_44c)(fStack_450,0);
          iVar16 = GetTotalScore(pNVar25,(Player *)pNVar25,method_14);
          if (pUVar28[3].monitor != (void *)0x0) {
            auVar56._0_8_ = FixedToFP(auVar56._0_8_,0,0,0,0x20);
            uVar52 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            uVar1 = in_fpscr & 0xfffffff | (uint)((float)auVar56._0_8_ < (float)uVar52) << 0x1f;
            uVar51 = uVar1 | (uint)(NAN((float)auVar56._0_8_) || NAN((float)uVar52)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar51 >> 0x1c) & 1)) {
              func_0x00e97d5c(&fStack_450,0x1d);
              (*(code *)*puStack_44c)(fStack_450,0,pPVar42);
              return;
            }
            unaff_r10 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&fStack_450,0x1f);
            pNVar25 = (NetStatisticsUIForFFA *)(*(code *)*puStack_44c)(fStack_450,unaff_r10);
            iVar16 = GetTotalScore(pNVar25,(Player *)pNVar25,method_15);
            uVar52 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            uVar1 = uVar51 & 0xfffffff | (uint)(auVar56._0_4_ == (float)uVar52) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar52 <= auVar56._0_4_) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (pUVar28[3].monitor != (void *)0x0) {
                func_0x00e97d5c(&fStack_450,0x1d);
                pcVar43 = (code *)*puStack_44c;
                goto LAB_00253e2c;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar41 = (Player *)0x0;
                pPVar37 = unaff_r10;
                do {
                  if (pUVar28[3].monitor == (void *)0x0) goto LAB_00253e3e;
                  unaff_r6 = (Player *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&fStack_450,0x1f);
                  pNVar25 = (NetStatisticsUIForFFA *)(*(code *)*puStack_44c)(fStack_450,unaff_r6);
                  iVar16 = GetTotalScore(pNVar25,(Player *)pNVar25,method_16);
                  uVar52 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(auVar56._0_4_ == (float)uVar52) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar52 <= auVar56._0_4_) {
                    pPVar37 = unaff_r6;
                  }
                  else {
                    pPVar41 = unaff_r6;
                  }
                  unaff_r10 = (Player *)((int)&pPVar41->klass + (int)pPVar37);
                  unaff_r6 = pPVar41;
                } while (1 < (int)pPVar37 - (int)pPVar41);
              }
              if (pUVar28[3].monitor != (void *)0x0) {
                func_0x00e97d5c(&fStack_450,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar43 = (code *)*puStack_44c;
LAB_00253e2c:
                (*pcVar43)(fStack_450,unaff_r6,pPVar42);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00253e3e:
  func_0x00e899f0();
  iStack_454 = 0x253e43;
  pcVar44 = &cRam0141eb98;
  pPStack_464 = pPVar37;
  pPStack_460 = pPVar41;
  pPStack_45c = unaff_r6;
  ppTStack_458 = &pTStack_428;
  if (cRam0141eb98 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb98 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0), pGVar19 != (GameWorld *)0x0)) {
    bVar49 = GameWorld::get_Exit(pGVar19,(void *)0x0);
    unaff_r6 = (Player *)(uint)bVar49;
    if ((__this_03 != (Player *)0x0) &&
       (pPVar22 = Player::get_VSStatistics(__this_03,(void *)0x0),
       pPVar22 != (PlayerVSStatistics *)0x0)) {
      pcVar44 = (char *)PlayerVSStatistics::get_Score(pPVar22,(void *)0x0);
      if (unaff_r6 != (Player *)0x0) {
        return;
      }
      pPVar22 = Player::get_VSStatistics(__this_03,(void *)0x0);
      if (pPVar22 != (PlayerVSStatistics *)0x0) {
        PlayerVSStatistics::get_Bonus(pPVar22,(void *)0x0);
        return;
      }
    }
  }
  uVar52 = func_0x00e899f0();
  __this_04 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
  pPVar41 = (Player *)uVar52;
  pTStack_468 = (Timer *)(Add + 1);
  pPStack_474 = __this_03;
  pcStack_470 = pcVar44;
  pppTStack_46c = &ppTStack_458;
  if ((__this_04 != (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(__this_04,__this_04),
     pPVar41->powerTimer != (void *)0x0)) {
    func_0x00e97d5c(&pUStack_47c,0x16);
    (*(code *)*puStack_478)(pUStack_47c,__this_04);
    return;
  }
  pPVar29 = (Player *)func_0x00e899f0();
  pcStack_480 = Update + 1;
  pPVar37 = (Player *)&cRam0141eb84;
  pPStack_498 = unaff_r10;
  pPStack_488 = unaff_r6;
  ppppTStack_484 = &pppTStack_46c;
  if (cRam0141eb84 == '\0') {
    pPStack_49c = pPVar42;
    pUStack_494 = pUVar28;
    pNStack_490 = __this_04;
    pPStack_48c = pPVar41;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar13;
    uVar13 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
    uVar13 = func_0x00e8e7f8(0x182);
    uVar52 = CONCAT44(pNStack_490,pPStack_48c);
    uVar58 = CONCAT44(pPStack_49c,pUStack_494);
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    cRam0141eb84 = '\x01';
  }
  pNStack_490 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
  pPStack_48c = (Player *)uVar52;
  pPStack_49c = (Player *)((ulonglong)uVar58 >> 0x20);
  pUStack_494 = (UnityEngine_Transform *)uVar58;
  pTStack_4a8 = (Timer *)0x0;
  pUStack_4ac = (UnityEngine_GameObject *)0x0;
  cVar4 = *(char *)&pPVar29->speed;
  pPVar46 = pPVar29;
  if (cVar4 == '\x02') {
    if ((char)pPVar29->bonusCash != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar52 = CONCAT44(pNStack_490,pPStack_48c);
        uVar58 = CONCAT44(pPStack_49c,pUStack_494);
      }
      pNStack_490 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
      pPStack_48c = (Player *)uVar52;
      pPStack_49c = (Player *)((ulonglong)uVar58 >> 0x20);
      pUStack_494 = (UnityEngine_Transform *)uVar58;
      pPVar37 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_4b8,(void *)0x0,(void *)0x0);
      unaff_r6 = (Player *)pPVar29->monsterCash;
      pPVar42 = (Player *)((int)register0x00000054 + -0x4ec);
      d1.kind = SStack_4b8.kind;
      d1.ticks._ticks = SStack_4b8.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_4c0,(void *)0x0,d1,
                 *(System_DateTime *)&pPVar29->powerCDTimer,(void *)0x0);
      pTStack_4a8 = pTStack_4bc;
      pUStack_4ac = pUStack_4c0;
      pRVar14 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar14 != (Res2DManager *)0x0) {
        pPVar37 = pRVar14->vUI;
      }
      pPVar41 = (Player *)SStack_4b8.kind;
      if (pRVar14 == (Res2DManager *)0x0 || pPVar37 == (Player *)0x0) goto LAB_002543b4;
      pvVar38 = extraout_r2_12;
      if (pPVar37->playerTransform == (UnityEngine_Transform *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar38 = extraout_r2_13;
      }
      pPVar42 = (Player *)pPVar37->cc;
      if (pPVar42 != (Player *)0x0) {
        __this_35._ticks._4_4_ = 0;
        __this_35._ticks._0_4_ = &pUStack_4ac;
        System.TimeSpan::get_TotalSeconds(__this_35,pvVar38);
        puVar35 = PTR_DAT_0127ee80;
        iVar16 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar16 = *(int *)puVar35;
        }
        unaff_r6 = (Player *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_35._ticks._4_4_,extraout_r0_26)
                              ,**(int **)(iVar16 + 0x50),(void *)0x0);
        pUVar24 = pPVar29->powerObj;
        iVar16 = **(int **)(*(int *)puVar35 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pPVar41 = (Player *)0x0;
        pSVar17 = System.Convert::ToString((void *)0x0,iVar16 - (int)unaff_r6,(void *)0x0);
        pPVar37 = (Player *)0x0;
        if (pUVar24 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(pUVar24,(UnitUI *)pPVar42,0,pSVar17,(void *)0x0);
        pvVar38 = extraout_r2_14;
      }
      __this_36._ticks._4_4_ = 0;
      __this_36._ticks._0_4_ = &pUStack_4ac;
      System.TimeSpan::get_TotalSeconds(__this_36,pvVar38);
      unaff_r6 = (Player *)PTR_DAT_0127ee80;
      iVar16 = *(int *)PTR_DAT_0127ee80;
      pvVar38 = (void *)(uint)*(byte *)(iVar16 + 0xad);
      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
         (pvVar38 = *(void **)(iVar16 + 0x60), pvVar38 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar16 = *(int *)unaff_r6;
        pvVar38 = extraout_r1_02;
      }
      uVar52 = CONCAT44(pNStack_490,pPStack_48c);
      uVar58 = CONCAT44(pPStack_49c,pUStack_494);
      dVar57 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar16 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pPVar37 = extraout_r0_27;
      pPVar41 = __this_36._ticks._4_4_;
      if (dVar57 <= (double)CONCAT44(__this_36._ticks._4_4_,extraout_r0_27)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar16 + 0x50),pvVar38);
        uVar52 = CONCAT44(pNStack_490,pPStack_48c);
        uVar58 = CONCAT44(pPStack_49c,pUStack_494);
        *(undefined1 *)&pPVar29->bonusCash = 0;
      }
    }
    pNStack_490 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pPStack_48c = (Player *)uVar52;
    pPStack_49c = (Player *)((ulonglong)uVar58 >> 0x20);
    pUStack_494 = (UnityEngine_Transform *)uVar58;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar52 = CONCAT44(pNStack_490,pPStack_48c);
      uVar58 = CONCAT44(pPStack_49c,pUStack_494);
    }
    pNStack_490 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pPStack_48c = (Player *)uVar52;
    pPStack_49c = (Player *)((ulonglong)uVar58 >> 0x20);
    pUStack_494 = (UnityEngine_Transform *)uVar58;
    pvVar38 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar38 != (void *)0x0) {
      pPVar46 = (Player *)((int)pvVar38 + 0x2c);
      unaff_r10 = (Player *)0x0;
      do {
        if ((int)*(Player **)((int)pvVar38 + 0xc) <= (int)unaff_r10) {
          return;
        }
        if (*(Player **)((int)pvVar38 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pPVar29->playerObj == (UnityEngine_GameObject *)0x0) break;
        auVar6 = *(undefined1 (*) [12])((int)&pPVar46[-1].<AngleV>k__BackingField + 1);
        pauVar3 = (undefined1 (*) [16])((int)&pPVar46[-1].<Team>k__BackingField + 1);
        pPVar42 = *(Player **)*pauVar3;
        unaff_r6 = *(Player **)((int)&pPVar46[-1].<LastAttackTimeShared>k__BackingField + 1);
        pPVar41 = *(Player **)((int)&pPVar46[-1].<SlowEffect>k__BackingField + 1);
        pPVar37 = *(Player **)((int)&pPVar46[-1].<VSStatistics>k__BackingField + 1);
        auVar5 = *pauVar3;
        pvVar23 = pPVar46->klass;
        bVar49 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,pPVar29->playerObj[2].monitor,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (bVar49) {
          pUVar20 = pPVar29->playerObj;
          pUVar36 = (UIManager *)0x0;
          if (pUVar20 != (UnityEngine_GameObject *)0x0) {
            pUVar36 = pUVar20[2].monitor;
          }
          if (pUVar20 == (UnityEngine_GameObject *)0x0 || pUVar36 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar23;
          touch._12_16_ = auVar5;
          touch._0_12_ = auVar6;
          UIManager::HandleInput(pUVar36,touch,(void *)0x0);
        }
        pPVar46 = (Player *)&pPVar46->weaponList;
        unaff_r10 = (Player *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar4 == '\x01') {
    func_0x00e97d5c(&pUStack_4a4,10,pPVar29);
    (*pUStack_4a0->klass)(pUStack_4a4);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 != (GameApp *)0x0) {
      pUVar30 = GameApp::GetUserState(pGVar18,(void *)0x0);
      if (pUVar30 != (UserState *)0x0) {
        pPVar37 = UserState::GetBattleStates(pUVar30,(void *)0x0);
        if (pPVar37 != (Player *)0x0) {
          if (pPVar37->playerTransform < (UnityEngine_Transform *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (Player *)
                      func_0x00239d48(*(undefined4 *)&pPVar37->seatID,
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 != (GameApp *)0x0) {
            pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
            if (pGVar19 != (GameWorld *)0x0) {
              bVar49 = GameWorld::get_Exit(pGVar19,(void *)0x0);
              pPVar37 = (Player *)(uint)bVar49;
              if ((Player *)pPVar29->playerTransform != (Player *)0x0) {
                pPVar22 = Player::get_VSStatistics((Player *)pPVar29->playerTransform,(void *)0x0);
                if (pPVar22 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (Player *)PlayerVSStatistics::get_Score(pPVar22,(void *)0x0);
                  if (pPVar37 == (Player *)0x1) {
                    if (unaff_r10 != (Player *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore((FFAState *)unaff_r10,(int)unaff_r6,(void *)0x0);
                      *(undefined1 *)&pPVar29->mArms = 0;
                      *(undefined1 *)&pPVar29->speed = 2;
                      return;
                    }
                  }
                  else if ((Player *)pPVar29->playerTransform != (Player *)0x0) {
                    pPVar22 = Player::get_VSStatistics
                                        ((Player *)pPVar29->playerTransform,(void *)0x0);
                    if (pPVar22 != (PlayerVSStatistics *)0x0) {
                      pPVar42 = (Player *)PlayerVSStatistics::get_Bonus(pPVar22,(void *)0x0);
                      puVar35 = PTR_DAT_0127ee80;
                      iVar16 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar16 = *(int *)puVar35;
                      }
                      pPVar37 = *(Player **)(*(int *)(iVar16 + 0x50) + 4);
                      if (pPVar37 != (Player *)0x0) {
                        pPVar41 = (Player *)(uint)*(byte *)((int)&pPVar29->bonusCash + 1);
                        if ((Player *)pPVar37->playerTransform <= pPVar41) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (Player *)0x0) {
                          unaff_r6 = (Player *)
                                     ((int)&pPVar42->klass + (int)unaff_r6 +
                                     (int)(&pPVar37->klass)[(int)&pPVar41->monitor]);
                          goto LAB_00254398;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar4 != '\0') {
      return;
    }
    *(undefined1 *)&pPVar29->bonusCash = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar52 = CONCAT44(pNStack_490,pPStack_48c);
      uVar58 = CONCAT44(pPStack_49c,pUStack_494);
    }
    pNStack_490 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar52 >> 0x20);
    pPStack_48c = (Player *)uVar52;
    pPStack_49c = (Player *)((ulonglong)uVar58 >> 0x20);
    pUStack_494 = (UnityEngine_Transform *)uVar58;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar37 = pPVar29;
    if (pGVar18 != (GameApp *)0x0) {
      pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
      if (pGVar19 != (GameWorld *)0x0) {
        pLVar31 = GameWorld::GetPlayer(pGVar19,(void *)0x0);
        pPVar29->playerTransform = (UnityEngine_Transform *)pLVar31;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pUVar30 = GameApp::GetUserState(pGVar18,(void *)0x0);
          pPVar29->cc = (UnityEngine_CharacterController *)pUVar30;
          *(undefined1 *)&pPVar29->speed = 1;
          return;
        }
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  pcStack_4f4 = RestartGame + 1;
  ppPVar48 = &pPStack_4fc;
  pPVar29 = (Player *)&cRam0141eb8c;
  pPStack_4fc = pPVar37;
  pppppTStack_4f8 = &ppppTStack_484;
  if (cRam0141eb8c == '\0') {
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar32 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar32 != (Lobby *)0x0) {
    bVar49 = Lobby::get_IsMasterPlayer(pLVar32,(void *)0x0);
    if (!bVar49) {
      return;
    }
    pPVar29 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pPVar29,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pNVar33 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar33 != (NetworkManager *)0x0)
       ) {
      pvVar38 = (void *)0x0;
      pPStack_500 = pPStack_4fc;
      __this_00 = pNVar33->sendPacketCache;
      pPStack_4fc = pPVar41;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar38 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pPVar29,pvVar38);
      pPStack_504 = pPStack_500;
      pPStack_500 = pPStack_4fc;
      pPStack_4fc = unaff_r6;
      pPStack_510 = pPVar42;
      pPStack_50c = unaff_r10;
      pPStack_508 = pPVar46;
      if (cRam0141dd30 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        uVar13 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
        uVar13 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
        uVar13 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar13;
        uVar13 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        uVar13 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar13;
      }
      puVar35 = PTR_DAT_0127e81c;
      uStack_51c = 0;
      uStack_520 = 0;
      pNVar33->packetNum = pNVar33->packetNum + 1;
      iVar45 = pNVar33->byteNum;
      iVar16 = func_0x001a2a3c(pPVar29,*(undefined4 *)puVar35);
      if (iVar16 != 0) {
        uVar13 = func_0x001a2a3c(pPVar29,*(undefined4 *)puVar35);
        func_0x00e97d5c(&uStack_518,4,uVar13);
        iVar16 = (*(code *)*puStack_514)(uStack_518);
        if (iVar16 != 0) {
          if (*(uint *)(iVar16 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar35 = PTR_DAT_0127c1ec;
          pNVar33->byteNum = iVar45 + (uint)*(byte *)(iVar16 + 0x11) + 2;
          iVar16 = *(int *)puVar35;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_52c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_52c.kind;
          d1_00.ticks._ticks = SStack_52c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_534,(void *)0x0,d1_00,pNVar33->lastTime,(void *)0x0);
          uStack_51c = SStack_534._ticks._4_4_;
          uStack_520 = (undefined4)SStack_534._ticks;
          __this_32._ticks._4_4_ = 0;
          __this_32._ticks._0_4_ = &uStack_520;
          System.TimeSpan::get_TotalSeconds(__this_32,method_03);
          puVar7 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_32._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar16 = pNVar33->packetNum;
          __this_33._ticks._4_4_ = 0;
          __this_33._ticks._0_4_ = &uStack_520;
          System.TimeSpan::get_TotalSeconds(__this_33,method_04);
          if (pGVar18 != (GameApp *)0x0) {
            uVar58 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
            pGVar18->AverageSendPacket =
                 (float)uVar58 / (float)(double)CONCAT44(__this_33._ticks._4_4_,extraout_r0_00);
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar16 = pNVar33->byteNum;
            __this_34._ticks._4_4_ = 0;
            __this_34._ticks._0_4_ = &uStack_520;
            System.TimeSpan::get_TotalSeconds(__this_34,method_05);
            if (pGVar18 != (GameApp *)0x0) {
              uVar58 = FixedToFP(CONCAT44(iVar16,iVar16),0,0,0,0x20);
              pGVar18->AverageSendByte =
                   (float)uVar58 / (float)(double)CONCAT44(__this_34._ticks._4_4_,extraout_r0_01);
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 != (GameApp *)0x0) {
                if (50.0 < pGVar18->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar7 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar18 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_538 = pGVar18->AverageSendPacket;
                  pvVar38 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_538);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar17 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar38,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar17,(void *)0x0);
                }
                pNVar33->packetNum = 0;
                pNVar33->byteNum = 0;
                iVar16 = *(int *)puVar35;
                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_544,(void *)0x0,(void *)0x0);
                (pNVar33->lastTime).kind = SStack_544.kind;
                (pNVar33->lastTime).ticks._ticks = SStack_544.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar16 = -(int)extraout_r1;
      uStack_55c = 0x1a2943;
      puVar35 = extraout_r1;
      ppppppTStack_560 = &pppppTStack_4f8;
      if (cRam0141dd28 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        puVar35 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar16 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar16 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
          bVar49 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar16 + 0x38),puVar35);
          cVar4 = bVar49;
          if (!bVar49) {
            cVar4 = *(char *)(iVar16 + 0x40);
          }
          if (bVar49 || cVar4 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar16 + 0x38) != (SendPacketCache *)0x0) {
            pvVar38 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar16 + 0x38),method_01);
            pvVar38 = (void *)func_0x001a2a3c(pvVar38,*(undefined4 *)PTR_DAT_0127e81c);
            cVar4 = cRam0141dd74;
            pvVar23 = *(void **)(iVar16 + 0x18);
            if (pvVar23 != (void *)0x0) {
              pppppppTStack_5d4 = &ppppppTStack_560;
              uStack_5c0 = auVar56._0_8_;
              uStack_5b8 = auVar56._8_8_;
              puStack_5cc = auStackY_6b0 + 0x80;
              puStack_5dc = PTR____gxx_personality_sj0_0127c070;
              puStack_5d8 = &UNK_0125aa84;
              puStack_5d0 = &UNK_001a2d6d;
              uStack_5b0 = unaff_d10;
              uStack_5a8 = unaff_d11;
              uStack_5a0 = unaff_d12;
              uStack_598 = unaff_d13;
              uStack_590 = unaff_d14;
              __Unwind_SjLj_Register(auStack_5f4);
              if (cVar4 == '\0') {
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar13;
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar13;
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar13;
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar13;
                uStack_5f0 = 0xffffffff;
                uVar13 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar13;
              }
              if (pvVar38 == (void *)0x0) {
                uStack_5f0 = 1;
                func_0x00e899f0();
              }
              uStack_5f0 = 2;
              func_0x00e97d5c(&uStack_604,4,pvVar38);
              uStack_5f0 = 3;
              iVar16 = (*(code *)*puStack_600)(uStack_604);
              iVar45 = *(int *)((int)pvVar23 + 0x30);
              if (iVar45 == 0) {
                uStack_5f0 = 4;
                iVar45 = func_0x00e899f0();
                iVar16 = extraout_r2_00;
              }
              if (iVar16 == 0) {
                uStack_5f0 = 5;
                iVar45 = func_0x00e899f0();
                iVar16 = extraout_r2_01;
              }
              iVar12 = *(int *)(iVar45 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_5f0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_5f0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar23,method_00,(void *)0x0);
              iVar45 = *(int *)((int)pvVar23 + 0x30);
              if (iVar45 == 0) {
                uStack_5f0 = 8;
                func_0x00e899f0();
                iVar16 = extraout_r1_00;
                iVar45 = extraout_r2_02;
              }
              uVar58 = CONCAT44(iVar16,iVar12);
              if (iVar12 == 0) {
                uStack_5f0 = 9;
                uVar58 = func_0x00e899f0();
                iVar45 = extraout_r2_03;
              }
              pvVar23 = (void *)((ulonglong)uVar58 >> 0x20);
              uStack_5f0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar58,pvVar23,0,*(int *)((int)pvVar23 + 0xc),
                         0,__this_01,*(void **)(iVar45 + 0xc),(void *)0x0);
              uStack_5f0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar38,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_5f4);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pPVar37 = (Player *)func_0x00e899f0();
  pPStack_500 = (Player *)(Exit + 1);
  pPStack_504 = (Player *)&pppppTStack_4f8;
  pPStack_50c = pPVar29;
  pPStack_508 = pPVar41;
  if (cRam0141eb88 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 == (GameApp *)0x0) {
    pGVar18 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar18,(void *)0x0);
  pPVar41 = pPStack_50c;
  pPVar29 = pPStack_508;
  pPVar46 = pPStack_504;
  pPVar21 = pPStack_500;
  do {
    ppPVar48[-1] = pPVar21;
    ppPVar48[-2] = pPVar46;
    ppPVar48[-3] = unaff_r6;
    ppPVar48[-4] = pPVar29;
    ppPVar48[-5] = pPVar41;
    pPVar41 = (Player *)&cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar13 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
      uVar13 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar13;
      uVar13 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
      uVar13 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar13;
      uVar13 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar13;
      cRam0141eb90 = '\x01';
    }
    puVar35 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar29 = pPVar37;
    if (pGVar18 != (GameApp *)0x0) {
      pNVar33 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
      if (pNVar33 == (NetworkManager *)0x0) {
        if ((UIStateManager *)pPVar37->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar48 + -7,7);
          (*ppPVar48[-6]->klass)(ppPVar48[-7]);
LAB_002546ae:
          ppuVar34 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar34,(void *)0x0);
          return;
        }
      }
      else {
        bVar49 = NetworkManager::IsConnected(pNVar33,(void *)0x0);
        pPVar41 = (Player *)(uint)bVar49;
        if ((UIStateManager *)pPVar37->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar48 + -7,7);
          (*ppPVar48[-6]->klass)(ppPVar48[-7]);
          if (pPVar41 != (Player *)0x1) goto LAB_002546ae;
          pPVar29 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pPVar29,(void *)0x0);
          iVar16 = *(int *)puVar35;
          if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 != (GameApp *)0x0) {
            pNVar33 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
            if (pNVar33 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar33,pPVar29,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar32 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar32 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar32,false,(void *)0x0);
                pLVar32 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar32 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar32,-1,(void *)0x0);
                  ppuVar34 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    pPVar37 = (Player *)func_0x00e899f0();
    ppPVar48[-8] = (Player *)(HandleEvent + 1);
    ppPVar48[-9] = (Player *)(ppPVar48 + -2);
    ppPVar48[-10] = (Player *)puVar35;
    ppPVar48[-0xb] = pPVar41;
    ppPVar48[-0xc] = pPVar29;
    ppPVar48[-0xd] = pPVar42;
    pvVar38 = extraout_r3;
    fVar54 = extraout_s0_03;
    fVar55 = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar13 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
      cRam0141eb94 = '\x01';
      pvVar38 = extraout_r3_00;
      fVar54 = extraout_s0_04;
      fVar55 = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pPVar37,(UIControl *)control,command,fVar54,fVar55,pvVar38);
    if (control == pPVar37->userState) {
LAB_00254758:
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar47 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        uVar58 = func_0x00e899f0();
        pvVar38 = (void *)uVar58;
        ppPVar48[-0x10] = (Player *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppPVar48[-0x11] = (Player *)(ppPVar48 + -9);
        ppPVar48[-0x12] = (Player *)piVar47;
        ppPVar50 = ppPVar48 + -0x13;
        *ppPVar50 = (Player *)0x0;
        ppPVar48[-0x14] = (Player *)&cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar16 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar16 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar16;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppPVar48[-0x10] = ppPVar48[-0x10];
        ppPVar48[-0x11] = ppPVar48[-0x11];
        ppPVar48[-0x12] = ppPVar48[-0x12];
        *ppPVar50 = *ppPVar50;
        ppPVar48[-0x14] = ppPVar48[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar13 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar13;
          uVar13 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar13;
          cRam0141ea9c = '\x01';
        }
        pvVar23 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar23,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar38 + 0x34) = pvVar23;
        System.Object::_ctor(pvVar38,(void *)0x0);
        *(int *)((int)pvVar38 + 8) = (int)((ulonglong)uVar58 >> 0x20);
        *(undefined1 *)((int)pvVar38 + 0x2c) = 0;
        return;
      }
    }
    else {
      if (control != (UserState *)pPVar37->userID) {
        return;
      }
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar47 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_02,(System_String *)**(undefined4 **)(*piVar47 + 0x50),(void *)0x0);
    pPVar42 = ppPVar48[-0xd];
    pPVar41 = ppPVar48[-0xc];
    pPVar29 = ppPVar48[-0xb];
    unaff_r6 = ppPVar48[-10];
    pPVar46 = ppPVar48[-9];
    pPVar21 = ppPVar48[-8];
    ppPVar48 = ppPVar48 + -7;
  } while( true );
}



// bool NetStatisticsUIForFFA__Sort (NetStatisticsUIForFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x24fcb0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForFFA::Sort(NetStatisticsUIForFFA *__this,Player *pl,void *method)

{
  uint uVar1;
  char cVar2;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined *puVar10;
  undefined1 extraout_r0;
  bool bVar11;
  undefined1 uVar12;
  undefined1 extraout_r0_00;
  SendPacketCache *__this_00;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_String *pSVar13;
  void *pvVar14;
  int iVar15;
  void *method_00;
  System_AsyncCallback *__this_01;
  NetStatisticsUIForFFA *pNVar16;
  int iVar17;
  GameApp *pGVar18;
  GameWorld *pGVar19;
  PlayerVSStatistics *pPVar20;
  FFAState *pFVar21;
  undefined4 uVar22;
  UserState *pUVar23;
  Res2DManager *pRVar24;
  undefined4 extraout_r0_04;
  FFAState *extraout_r0_05;
  UIManager *__this_02;
  LocalPlayer *pLVar25;
  Lobby *pLVar26;
  NetworkManager *pNVar27;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar28;
  AudioManager *__this_05;
  undefined *extraout_r1;
  undefined *puVar29;
  void *method_01;
  int extraout_r1_00;
  Player *__this_06;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_07;
  void *extraout_r1_01;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar30;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  FFAState *unaff_r4;
  FFAState *pFVar31;
  UINumeric *__this_08;
  FFAState *unaff_r5;
  code *pcVar32;
  char *pcVar33;
  FFAState *pFVar34;
  int iVar35;
  FFAState *unaff_r6;
  int *piVar36;
  FFAState *unaff_r10;
  FFAState **ppFVar37;
  FFAState *pFVar38;
  FFAState **ppFVar39;
  uint in_fpscr;
  uint uVar40;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar41;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  float fVar42;
  undefined8 unaff_d8;
  double dVar43;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  undefined1 auStackY_290 [128];
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined1 auStack_1d4 [4];
  undefined4 uStack_1d0;
  undefined *puStack_1bc;
  undefined *puStack_1b8;
  float ******ppppppfStack_1b4;
  undefined *puStack_1b0;
  undefined1 *puStack_1ac;
  undefined8 uStack_1a0;
  float *****pppppfStack_140;
  undefined4 uStack_13c;
  System_DateTime SStack_124;
  float fStack_118;
  System_TimeSpan SStack_114;
  System_DateTime SStack_10c;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  Player *pPStack_f0;
  FFAState *pFStack_ec;
  FFAState *pFStack_e8;
  FFAState *pFStack_e4;
  FFAState *pFStack_e0;
  FFAState *pFStack_dc;
  float ****ppppfStack_d8;
  code *pcStack_d4;
  void *pvStack_a0;
  Timer *pTStack_9c;
  System_DateTime SStack_98;
  void *pvStack_8c;
  Timer *pTStack_88;
  PlayerSkill *pPStack_84;
  undefined4 *puStack_80;
  Player *pPStack_7c;
  FFAState *pFStack_78;
  NetStatisticsUIForFFA *pNStack_74;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *pNStack_70;
  FFAState *pFStack_6c;
  FFAState *pFStack_68;
  float ***pppfStack_64;
  code *pcStack_60;
  UnityEngine_GameObject *pUStack_5c;
  undefined4 *puStack_58;
  Player *pPStack_54;
  char *pcStack_50;
  float **ppfStack_4c;
  int iStack_48;
  FFAState *pFStack_44;
  FFAState *pFStack_40;
  FFAState *pFStack_3c;
  float *pfStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    pNVar16 = (NetStatisticsUIForFFA *)(*(code *)*puStack_2c)(iStack_30);
    if (pNVar16 == (NetStatisticsUIForFFA *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,pl);
        return true;
      }
    }
    else {
      iVar17 = GetTotalScore(pNVar16,pl,method_05);
      unaff_d8 = CONCAT44(iVar17,iVar17);
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r6 = (FFAState *)(*(code *)*puStack_2c)(iStack_30);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          pNVar16 = (NetStatisticsUIForFFA *)(*(code *)*puStack_2c)(iStack_30,0);
          iVar17 = GetTotalScore(pNVar16,(Player *)pNVar16,method_06);
          if (__this->players != (void *)0x0) {
            unaff_d8 = FixedToFP(unaff_d8,0,0,0,0x20);
            uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            fVar42 = (float)unaff_d8;
            uVar1 = in_fpscr & 0xfffffff | (uint)(fVar42 < (float)uVar41) << 0x1f;
            uVar40 = uVar1 | (uint)(NAN(fVar42) || NAN((float)uVar41)) << 0x1c;
            if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar40 >> 0x1c) & 1)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              (*(code *)*puStack_2c)(iStack_30,0,pl);
              return true;
            }
            unaff_r10 = (FFAState *)((int)&unaff_r6[-1].score + 3);
            func_0x00e97d5c(&iStack_30,0x1f);
            pNVar16 = (NetStatisticsUIForFFA *)(*(code *)*puStack_2c)(iStack_30,unaff_r10);
            iVar17 = GetTotalScore(pNVar16,(Player *)pNVar16,method_07);
            uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            uVar1 = uVar40 & 0xfffffff | (uint)(fVar42 == (float)uVar41) << 0x1e;
            in_fpscr = uVar1 | (uint)((float)uVar41 <= fVar42) << 0x1d;
            if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                pcVar32 = (code *)*puStack_2c;
                goto LAB_00253e2c;
              }
            }
            else {
              if ((int)unaff_r10 < 2) {
                unaff_r6 = (FFAState *)0x0;
              }
              else {
                unaff_r5 = (FFAState *)0x0;
                unaff_r4 = unaff_r10;
                do {
                  if (__this->players == (void *)0x0) goto LAB_00253e3e;
                  unaff_r6 = (FFAState *)((int)unaff_r10 / 2);
                  func_0x00e97d5c(&iStack_30,0x1f);
                  pNVar16 = (NetStatisticsUIForFFA *)(*(code *)*puStack_2c)(iStack_30,unaff_r6);
                  iVar17 = GetTotalScore(pNVar16,(Player *)pNVar16,method_08);
                  uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
                  in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar42 == (float)uVar41) << 0x1e;
                  if ((byte)(in_fpscr >> 0x1e) != 0) break;
                  if ((float)uVar41 <= fVar42) {
                    unaff_r4 = unaff_r6;
                  }
                  else {
                    unaff_r5 = unaff_r6;
                  }
                  unaff_r10 = (FFAState *)((int)&unaff_r5->klass + (int)unaff_r4);
                  unaff_r6 = unaff_r5;
                } while (1 < (int)unaff_r4 - (int)unaff_r5);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&iStack_30,0x1d);
                unaff_r6 = (FFAState *)((int)&unaff_r6->klass + 1);
                pcVar32 = (code *)*puStack_2c;
LAB_00253e2c:
                (*pcVar32)(iStack_30,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_00253e3e:
  func_0x00e899f0();
  uStack_34._0_1_ = true;
  uStack_34._1_3_ = 0x253e;
  pcVar33 = &cRam0141eb98;
  pFStack_44 = unaff_r4;
  pFStack_40 = unaff_r5;
  pFStack_3c = unaff_r6;
  pfStack_38 = (float *)((int)register0x00000054 + -8);
  if (cRam0141eb98 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141eb98 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar18 != (GameApp *)0x0) &&
     (pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0), pGVar19 != (GameWorld *)0x0)) {
    bVar11 = GameWorld::get_Exit(pGVar19,(void *)0x0);
    unaff_r6 = (FFAState *)(uint)bVar11;
    if ((__this_06 != (Player *)0x0) &&
       (pPVar20 = Player::get_VSStatistics(__this_06,(void *)0x0),
       pPVar20 != (PlayerVSStatistics *)0x0)) {
      pcVar33 = (char *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
      if (unaff_r6 != (FFAState *)0x0) {
LAB_00253ed8:
        return SUB41(pcVar33,0);
      }
      pPVar20 = Player::get_VSStatistics(__this_06,(void *)0x0);
      if (pPVar20 != (PlayerVSStatistics *)0x0) {
        iVar17 = PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
        pcVar33 = pcVar33 + iVar17;
        goto LAB_00253ed8;
      }
    }
  }
  uVar41 = func_0x00e899f0();
  __this_07 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
  pFVar34 = (FFAState *)uVar41;
  iStack_48 = 0x253ee1;
  pPStack_54 = __this_06;
  pcStack_50 = pcVar33;
  ppfStack_4c = &pfStack_38;
  if ((__this_07 != (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(__this_07,__this_07),
     pFVar34[3].loses != 0)) {
    func_0x00e97d5c(&pUStack_5c,0x16);
    uVar12 = (*(code *)*puStack_58)(pUStack_5c,__this_07);
    return (bool)uVar12;
  }
  pFVar21 = (FFAState *)func_0x00e899f0();
  pcStack_60 = Update + 1;
  pFVar31 = (FFAState *)&cRam0141eb84;
  pPStack_7c = pl;
  pFStack_78 = unaff_r10;
  pNStack_74 = __this;
  pFStack_68 = unaff_r6;
  pppfStack_64 = &ppfStack_4c;
  if (cRam0141eb84 == '\0') {
    pNStack_70 = __this_07;
    pFStack_6c = pFVar34;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    uVar22 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar22;
    uVar22 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar22;
    uVar22 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar22;
    uVar22 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar22;
    uVar22 = func_0x00e8e7f8(0x182);
    uVar41 = CONCAT44(pNStack_70,pFStack_6c);
    *(undefined4 *)PTR_DAT_0127db40 = uVar22;
    cRam0141eb84 = '\x01';
  }
  pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
  pFStack_6c = (FFAState *)uVar41;
  pTStack_88 = (Timer *)0x0;
  pvStack_8c = (void *)0x0;
  cVar2 = (char)pFVar21[1].wins;
  pFVar38 = pFVar21;
  if (cVar2 == '\x02') {
    if ((char)pFVar21[4].maxKills != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
        uVar41 = CONCAT44(pNStack_70,pFStack_6c);
      }
      pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
      pFStack_6c = (FFAState *)uVar41;
      pFVar31 = (FFAState *)0x0;
      System.DateTime::get_Now(&SStack_98,(void *)0x0,(void *)0x0);
      unaff_r6 = pFVar21[4].monitor;
      pl = (Player *)((int)register0x00000054 + -0xcc);
      d1.kind = SStack_98.kind;
      d1.ticks._ticks = SStack_98.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pvStack_a0,(void *)0x0,d1,*(System_DateTime *)&pFVar21[3].score
                 ,(void *)0x0);
      pTStack_88 = pTStack_9c;
      pvStack_8c = pvStack_a0;
      pRVar24 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar24 != (Res2DManager *)0x0) {
        pFVar31 = pRVar24->vUI;
      }
      pFVar34 = (FFAState *)SStack_98.kind;
      if (pRVar24 == (Res2DManager *)0x0 || pFVar31 == (FFAState *)0x0) goto LAB_002543b4;
      pvVar30 = extraout_r2_04;
      if (pFVar31->maxTotalKills == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar30 = extraout_r2_05;
      }
      pl = (Player *)pFVar31->wins;
      if (pl != (Player *)0x0) {
        __this_12._ticks._4_4_ = 0;
        __this_12._ticks._0_4_ = &pvStack_8c;
        System.TimeSpan::get_TotalSeconds(__this_12,pvVar30);
        puVar29 = PTR_DAT_0127ee80;
        iVar17 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar17 = *(int *)puVar29;
        }
        unaff_r6 = (FFAState *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_04)
                              ,**(int **)(iVar17 + 0x50),(void *)0x0);
        __this_08 = (UINumeric *)pFVar21[3].wins;
        iVar17 = **(int **)(*(int *)puVar29 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pFVar34 = (FFAState *)0x0;
        pSVar13 = System.Convert::ToString((void *)0x0,iVar17 - (int)unaff_r6,(void *)0x0);
        pFVar31 = (FFAState *)0x0;
        if (__this_08 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_08,(UnitUI *)pl,0,pSVar13,(void *)0x0);
        pvVar30 = extraout_r2_06;
      }
      __this_13._ticks._4_4_ = 0;
      __this_13._ticks._0_4_ = &pvStack_8c;
      System.TimeSpan::get_TotalSeconds(__this_13,pvVar30);
      unaff_r6 = (FFAState *)PTR_DAT_0127ee80;
      iVar17 = *(int *)PTR_DAT_0127ee80;
      pvVar30 = (void *)(uint)*(byte *)(iVar17 + 0xad);
      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) &&
         (pvVar30 = *(void **)(iVar17 + 0x60), pvVar30 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar17 = *(int *)unaff_r6;
        pvVar30 = extraout_r1_01;
      }
      uVar41 = CONCAT44(pNStack_70,pFStack_6c);
      dVar43 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar17 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pFVar31 = extraout_r0_05;
      pFVar34 = __this_13._ticks._4_4_;
      if (dVar43 <= (double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_05)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar17 + 0x50),pvVar30);
        uVar41 = CONCAT44(pNStack_70,pFStack_6c);
        *(undefined1 *)&pFVar21[4].maxKills = 0;
      }
    }
    pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
    pFStack_6c = (FFAState *)uVar41;
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar41 = CONCAT44(pNStack_70,pFStack_6c);
    }
    pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
    pFStack_6c = (FFAState *)uVar41;
    pvVar30 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar30 != (void *)0x0) {
      pFVar38 = (FFAState *)((int)pvVar30 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar30 + 0xc) <= (int)unaff_r10) {
          return false;
        }
        if (*(FFAState **)((int)pvVar30 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pFVar21->maxKills == 0) break;
        uVar7 = pFVar38[-0xffffffff00000001].klass;
        uVar8 = pFVar38[-0xffffffff00000001].monitor;
        uVar9 = pFVar38[-0xffffffff00000001].maxKills;
        touch.position.y = (float)uVar9;
        touch.position.x = (float)uVar8;
        touch.fingerId = uVar7;
        pl = (Player *)pFVar38[-1].maxTotalKills;
        unaff_r6 = (FFAState *)pFVar38[-1].score;
        pFVar34 = (FFAState *)pFVar38[-1].loses;
        pFVar31 = (FFAState *)pFVar38[-1].wins;
        uVar3 = pFVar38[-0xffffffff00000001].maxTotalKills;
        uVar4 = pFVar38[-0xffffffff00000001].wins;
        uVar5 = pFVar38[-0xffffffff00000001].loses;
        uVar6 = pFVar38[-0xffffffff00000001].score;
        touch.tapCount = uVar6;
        touch.deltaTime = (float)uVar5;
        touch.deltaPosition.y = (float)uVar4;
        touch.deltaPosition.x = (float)uVar3;
        pvVar14 = pFVar38->klass;
        bVar11 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,*(UnityEngine_Object **)(pFVar21->maxKills + 0x24),
                            (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar11) {
          iVar17 = pFVar21->maxKills;
          __this_02 = (UIManager *)0x0;
          if (iVar17 != 0) {
            __this_02 = *(UIManager **)(iVar17 + 0x24);
          }
          if (iVar17 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar14;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        pFVar38 = (FFAState *)&pFVar38[1].monitor;
        unaff_r10 = (FFAState *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar2 == '\x01') {
    func_0x00e97d5c(&pPStack_84,10,pFVar21);
    (*(code *)*puStack_80)(pPStack_84);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar18 != (GameApp *)0x0) {
      pUVar23 = GameApp::GetUserState(pGVar18,(void *)0x0);
      if (pUVar23 != (UserState *)0x0) {
        pFVar31 = UserState::GetBattleStates(pUVar23,(void *)0x0);
        if (pFVar31 != (FFAState *)0x0) {
          if ((uint)pFVar31->maxTotalKills < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)func_0x00239d48(pFVar31->score,*(undefined4 *)PTR_DAT_0127de8c);
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 != (GameApp *)0x0) {
            pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
            if (pGVar19 != (GameWorld *)0x0) {
              bVar11 = GameWorld::get_Exit(pGVar19,(void *)0x0);
              pFVar31 = (FFAState *)(uint)bVar11;
              if ((Player *)pFVar21->maxTotalKills != (Player *)0x0) {
                pPVar20 = Player::get_VSStatistics((Player *)pFVar21->maxTotalKills,(void *)0x0);
                if (pPVar20 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (FFAState *)PlayerVSStatistics::get_Score(pPVar20,(void *)0x0);
                  if (pFVar31 == (FFAState *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore(unaff_r10,(int)unaff_r6,(void *)0x0);
                      *(undefined1 *)&pFVar21[3].maxKills = 0;
                      *(undefined1 *)&pFVar21[1].wins = 2;
                      return false;
                    }
                  }
                  else if ((Player *)pFVar21->maxTotalKills != (Player *)0x0) {
                    pPVar20 = Player::get_VSStatistics((Player *)pFVar21->maxTotalKills,(void *)0x0)
                    ;
                    if (pPVar20 != (PlayerVSStatistics *)0x0) {
                      pl = (Player *)PlayerVSStatistics::get_Bonus(pPVar20,(void *)0x0);
                      puVar29 = PTR_DAT_0127ee80;
                      iVar17 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar17 = *(int *)puVar29;
                      }
                      pFVar31 = *(FFAState **)(*(int *)(iVar17 + 0x50) + 4);
                      if (pFVar31 != (FFAState *)0x0) {
                        pFVar34 = (FFAState *)(uint)*(byte *)((int)&pFVar21[4].maxKills + 1);
                        if ((FFAState *)pFVar31->maxTotalKills <= pFVar34) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = (FFAState *)
                                     ((undefined *)((int)&pl->klass + (int)unaff_r6) +
                                     (int)(&pFVar31->klass)[(int)&pFVar34->monitor]);
                          goto LAB_00254398;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar2 != '\0') {
      return false;
    }
    *(undefined1 *)&pFVar21[4].maxKills = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar41 = CONCAT44(pNStack_70,pFStack_6c);
    }
    pNStack_70 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar41 >> 0x20);
    pFStack_6c = (FFAState *)uVar41;
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pFVar31 = pFVar21;
    if (pGVar18 != (GameApp *)0x0) {
      pGVar19 = GameApp::GetGameWorld(pGVar18,(void *)0x0);
      if (pGVar19 != (GameWorld *)0x0) {
        pLVar25 = GameWorld::GetPlayer(pGVar19,(void *)0x0);
        pFVar21->maxTotalKills = (int)pLVar25;
        pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar18 != (GameApp *)0x0) {
          pUVar23 = GameApp::GetUserState(pGVar18,(void *)0x0);
          pFVar21->wins = (int)pUVar23;
          *(undefined1 *)&pFVar21[1].wins = 1;
          return false;
        }
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  pcStack_d4 = RestartGame + 1;
  ppFVar37 = &pFStack_dc;
  pFVar21 = (FFAState *)&cRam0141eb8c;
  pFStack_dc = pFVar31;
  ppppfStack_d8 = &pppfStack_64;
  if (cRam0141eb8c == '\0') {
    uVar22 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar22;
    uVar22 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar22;
    uVar22 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar26 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar26 != (Lobby *)0x0) {
    bVar11 = Lobby::get_IsMasterPlayer(pLVar26,(void *)0x0);
    if (!bVar11) {
      return false;
    }
    pFVar21 = (FFAState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pFVar21,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar18 != (GameApp *)0x0) &&
       (pNVar27 = GameApp::GetNetworkManager(pGVar18,(void *)0x0), pNVar27 != (NetworkManager *)0x0)
       ) {
      pvVar30 = (void *)0x0;
      pFStack_e0 = pFStack_dc;
      __this_00 = pNVar27->sendPacketCache;
      pFStack_dc = pFVar34;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar30 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pFVar21,pvVar30);
      pFStack_e4 = pFStack_e0;
      pFStack_e0 = pFStack_dc;
      pFStack_dc = unaff_r6;
      pPStack_f0 = pl;
      pFStack_ec = unaff_r10;
      pFStack_e8 = pFVar38;
      if (cRam0141dd30 == '\0') {
        uVar22 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar22;
        uVar22 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar22;
        uVar22 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
        uVar22 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar22;
        uVar22 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar22;
        uVar22 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar22;
      }
      puVar29 = PTR_DAT_0127e81c;
      uStack_fc = 0;
      uStack_100 = 0;
      pNVar27->packetNum = pNVar27->packetNum + 1;
      iVar35 = pNVar27->byteNum;
      iVar17 = func_0x001a2a3c(pFVar21,*(undefined4 *)puVar29);
      if (iVar17 != 0) {
        uVar22 = func_0x001a2a3c(pFVar21,*(undefined4 *)puVar29);
        func_0x00e97d5c(&uStack_f8,4,uVar22);
        iVar17 = (*(code *)*puStack_f4)(uStack_f8);
        if (iVar17 != 0) {
          if (*(uint *)(iVar17 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar29 = PTR_DAT_0127c1ec;
          pNVar27->byteNum = iVar35 + (uint)*(byte *)(iVar17 + 0x11) + 2;
          iVar17 = *(int *)puVar29;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_10c,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_10c.kind;
          d1_00.ticks._ticks = SStack_10c.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_114,(void *)0x0,d1_00,pNVar27->lastTime,(void *)0x0);
          uStack_fc = SStack_114._ticks._4_4_;
          uStack_100 = (undefined4)SStack_114._ticks;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_100;
          System.TimeSpan::get_TotalSeconds(__this_09,method_02);
          puVar10 = PTR_DAT_0127cb14;
          iVar17 = extraout_r0_01;
          if ((float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_01) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar17,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar17 = pNVar27->packetNum;
          __this_10._ticks._4_4_ = 0;
          __this_10._ticks._0_4_ = &uStack_100;
          System.TimeSpan::get_TotalSeconds(__this_10,method_03);
          if (pGVar18 != (GameApp *)0x0) {
            uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
            pGVar18->AverageSendPacket =
                 (float)uVar41 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_02);
            pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar17 = pNVar27->byteNum;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_100;
            System.TimeSpan::get_TotalSeconds(__this_11,method_04);
            if (pGVar18 != (GameApp *)0x0) {
              uVar41 = FixedToFP(CONCAT44(iVar17,iVar17),0,0,0,0x20);
              pGVar18->AverageSendByte =
                   (float)uVar41 / (float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_03);
              pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar18 != (GameApp *)0x0) {
                if (50.0 < pGVar18->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar18 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_118 = pGVar18->AverageSendPacket;
                  pvVar30 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_118);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar13 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar30,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar13,(void *)0x0);
                }
                pNVar27->packetNum = 0;
                pNVar27->byteNum = 0;
                iVar17 = *(int *)puVar29;
                if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_124,(void *)0x0,(void *)0x0);
                (pNVar27->lastTime).kind = SStack_124.kind;
                (pNVar27->lastTime).ticks._ticks = SStack_124.ticks._ticks;
                iVar17 = SStack_124.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar17 = -(int)extraout_r1;
      uStack_13c = 0x1a2943;
      puVar29 = extraout_r1;
      pppppfStack_140 = &ppppfStack_d8;
      if (cRam0141dd28 == '\0') {
        uVar22 = func_0x00e8e7f8(0x2f2);
        puVar29 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar22;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar17 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar17 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
          bVar11 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar17 + 0x38),puVar29);
          cVar2 = bVar11;
          if (!bVar11) {
            cVar2 = *(char *)(iVar17 + 0x40);
          }
          if (bVar11 || cVar2 != '\0') {
            return (bool)cVar2;
          }
          if (*(SendPacketCache **)(iVar17 + 0x38) != (SendPacketCache *)0x0) {
            pvVar30 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar17 + 0x38),method_01);
            pvVar30 = (void *)func_0x001a2a3c(pvVar30,*(undefined4 *)PTR_DAT_0127e81c);
            cVar2 = cRam0141dd74;
            pvVar14 = *(void **)(iVar17 + 0x18);
            if (pvVar14 != (void *)0x0) {
              ppppppfStack_1b4 = &pppppfStack_140;
              puStack_1ac = auStackY_290 + 0x80;
              puStack_1bc = PTR____gxx_personality_sj0_0127c070;
              puStack_1b8 = &UNK_0125aa84;
              puStack_1b0 = &UNK_001a2d6d;
              uStack_1a0 = unaff_d8;
              __Unwind_SjLj_Register(auStack_1d4);
              if (cVar2 == '\0') {
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar22;
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar22;
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar22;
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar22;
                uStack_1d0 = 0xffffffff;
                uVar22 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar22;
              }
              if (pvVar30 == (void *)0x0) {
                uStack_1d0 = 1;
                func_0x00e899f0();
              }
              uStack_1d0 = 2;
              func_0x00e97d5c(&uStack_1e4,4,pvVar30);
              uStack_1d0 = 3;
              iVar17 = (*(code *)*puStack_1e0)(uStack_1e4);
              iVar35 = *(int *)((int)pvVar14 + 0x30);
              if (iVar35 == 0) {
                uStack_1d0 = 4;
                iVar35 = func_0x00e899f0();
                iVar17 = extraout_r2_00;
              }
              if (iVar17 == 0) {
                uStack_1d0 = 5;
                iVar35 = func_0x00e899f0();
                iVar17 = extraout_r2_01;
              }
              iVar15 = *(int *)(iVar35 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_1d0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_1d0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar14,method_00,(void *)0x0);
              iVar35 = *(int *)((int)pvVar14 + 0x30);
              if (iVar35 == 0) {
                uStack_1d0 = 8;
                func_0x00e899f0();
                iVar17 = extraout_r1_00;
                iVar35 = extraout_r2_02;
              }
              uVar41 = CONCAT44(iVar17,iVar15);
              if (iVar15 == 0) {
                uStack_1d0 = 9;
                uVar41 = func_0x00e899f0();
                iVar35 = extraout_r2_03;
              }
              pvVar14 = (void *)((ulonglong)uVar41 >> 0x20);
              uStack_1d0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar41,pvVar14,0,*(int *)((int)pvVar14 + 0xc),
                         0,__this_01,*(void **)(iVar35 + 0xc),(void *)0x0);
              uStack_1d0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar30,(void *)0x0);
              uVar12 = __Unwind_SjLj_Unregister(auStack_1d4);
              return (bool)uVar12;
            }
          }
        }
      }
      uVar12 = func_0x00e899f0();
      return (bool)uVar12;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pFStack_e0 = (FFAState *)(Exit + 1);
  pFStack_e4 = (FFAState *)&ppppfStack_d8;
  pFStack_ec = pFVar21;
  pFStack_e8 = pFVar34;
  if (cRam0141eb88 == '\x01') {
    iVar17 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar17 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar17;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar18 == (GameApp *)0x0) {
    pGVar18 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar18,(void *)0x0);
  pFVar34 = pFStack_ec;
  pFVar31 = pFStack_e8;
  pFVar21 = pFStack_e4;
  pFVar38 = pFStack_e0;
  do {
    ppFVar37[-1] = pFVar38;
    ppFVar37[-2] = pFVar21;
    ppFVar37[-3] = unaff_r6;
    ppFVar37[-4] = pFVar31;
    ppFVar37[-5] = pFVar34;
    pFVar34 = (FFAState *)&cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar22 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar22;
      uVar22 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar22;
      uVar22 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar22;
      uVar22 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar22;
      uVar22 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar22;
      cRam0141eb90 = '\x01';
    }
    puVar29 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar18 != (GameApp *)0x0) {
      pNVar27 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
      if (pNVar27 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppFVar37 + -7,7);
          (*ppFVar37[-6]->klass)(ppFVar37[-7]);
LAB_002546ae:
          ppuVar28 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar28,(void *)0x0);
          return (bool)extraout_r0_00;
        }
      }
      else {
        bVar11 = NetworkManager::IsConnected(pNVar27,(void *)0x0);
        pFVar34 = (FFAState *)(uint)bVar11;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppFVar37 + -7,7);
          (*ppFVar37[-6]->klass)(ppFVar37[-7]);
          if (pFVar34 != (FFAState *)0x1) goto LAB_002546ae;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar17 = *(int *)puVar29;
          if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar18 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar18 != (GameApp *)0x0) {
            pNVar27 = GameApp::GetNetworkManager(pGVar18,(void *)0x0);
            if (pNVar27 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar27,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar26 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar26 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar26,false,(void *)0x0);
                pLVar26 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar26 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar26,-1,(void *)0x0);
                  ppuVar28 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppFVar37[-8] = (FFAState *)(HandleEvent + 1);
    ppFVar37[-9] = (FFAState *)(ppFVar37 + -2);
    ppFVar37[-10] = (FFAState *)puVar29;
    ppFVar37[-0xb] = pFVar34;
    ppFVar37[-0xc] = (FFAState *)__this_04;
    ppFVar37[-0xd] = (FFAState *)pl;
    pvVar30 = extraout_r3;
    fVar42 = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar22 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar22;
      cRam0141eb94 = '\x01';
      pvVar30 = extraout_r3_00;
      fVar42 = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,fVar42,lparam,pvVar30);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00254758:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar36 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        uVar41 = func_0x00e899f0();
        pvVar30 = (void *)uVar41;
        ppFVar37[-0x10] = (FFAState *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppFVar37[-0x11] = (FFAState *)(ppFVar37 + -9);
        ppFVar37[-0x12] = (FFAState *)piVar36;
        ppFVar39 = ppFVar37 + -0x13;
        *ppFVar39 = (FFAState *)0x0;
        ppFVar37[-0x14] = (FFAState *)&cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar17 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar17 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar17;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar17 + 0xad) & 1) != 0) && (*(int *)(iVar17 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppFVar37[-0x10] = ppFVar37[-0x10];
        ppFVar37[-0x11] = ppFVar37[-0x11];
        ppFVar37[-0x12] = ppFVar37[-0x12];
        *ppFVar39 = *ppFVar39;
        ppFVar37[-0x14] = ppFVar37[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar22 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar22;
          uVar22 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar22;
          cRam0141ea9c = '\x01';
        }
        pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar30 + 0x34) = pvVar14;
        System.Object::_ctor(pvVar30,(void *)0x0);
        *(int *)((int)pvVar30 + 8) = (int)((ulonglong)uVar41 >> 0x20);
        *(undefined1 *)((int)pvVar30 + 0x2c) = 0;
        return (bool)extraout_r0;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return SUB41(__this_03->navigationBar,0);
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar36 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar36 + 0x50),(void *)0x0);
    pl = (Player *)ppFVar37[-0xd];
    pFVar34 = ppFVar37[-0xc];
    pFVar31 = ppFVar37[-0xb];
    unaff_r6 = ppFVar37[-10];
    pFVar21 = ppFVar37[-9];
    pFVar38 = ppFVar37[-8];
    ppFVar37 = ppFVar37 + -7;
  } while( true );
}



// int32_t NetStatisticsUIForFFA__GetTotalScore (NetStatisticsUIForFFA_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x24fe44

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForFFA::GetTotalScore(NetStatisticsUIForFFA *__this,Player *pl,void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined *puVar4;
  bool bVar5;
  SendPacketCache *__this_00;
  int extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_01;
  int extraout_r0_02;
  int iVar10;
  GameApp *pGVar11;
  GameWorld *pGVar12;
  PlayerVSStatistics *pPVar13;
  char *pcVar14;
  undefined4 uVar15;
  UserState *pUVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_03;
  char *extraout_r0_04;
  UIManager *__this_02;
  LocalPlayer *pLVar18;
  Lobby *pLVar19;
  NetworkManager *pNVar20;
  NetStatisticsUIBase *__this_03;
  NetStatisticsUIBase *__this_04;
  undefined **ppuVar21;
  int extraout_r0_05;
  AudioManager *__this_05;
  undefined *extraout_r1;
  undefined *puVar22;
  void *method_01;
  int extraout_r1_00;
  NetStatisticsUIForFFA_UIPlayerScoreIcon *__this_06;
  void *extraout_r1_01;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar23;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  UINumeric *__this_07;
  ReStartGameRequest *pRVar24;
  char *pcVar25;
  char *pcVar26;
  int iVar27;
  char *unaff_r6;
  int *piVar28;
  int ****ppppiVar29;
  UnitUI *unaff_r8;
  FFAState *unaff_r10;
  char *pcVar30;
  char **ppcVar31;
  code *pcVar32;
  char **ppcVar33;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  double dVar34;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  undefined8 uVar35;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  undefined1 auStackY_260 [128];
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int ****ppppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ****ppppiStack_110;
  undefined4 uStack_10c;
  System_DateTime SStack_f4;
  float fStack_e8;
  undefined8 uStack_e4;
  System_DateTime SStack_dc;
  undefined4 uStack_d0;
  UnitUI UStack_cc;
  int ****ppppiStack_b4;
  code *pcStack_b0;
  char *pcStack_ac;
  int ***pppiStack_a8;
  undefined4 uStack_a4;
  System_TimeSpan SStack_70;
  System_DateTime SStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int **ppiStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  Player *pPStack_24;
  char *pcStack_20;
  int *piStack_1c;
  int iStack_18;
  
  pcVar25 = &cRam0141eb98;
  if (cRam0141eb98 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141eb98 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar11 != (GameApp *)0x0) &&
     (pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0), pGVar12 != (GameWorld *)0x0)) {
    bVar5 = GameWorld::get_Exit(pGVar12,(void *)0x0);
    unaff_r6 = (char *)(uint)bVar5;
    if ((pl != (Player *)0x0) &&
       (pPVar13 = Player::get_VSStatistics(pl,(void *)0x0), pPVar13 != (PlayerVSStatistics *)0x0)) {
      pcVar25 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
      if (unaff_r6 != (char *)0x0) {
        return (int)pcVar25;
      }
      pPVar13 = Player::get_VSStatistics(pl,(void *)0x0);
      if (pPVar13 != (PlayerVSStatistics *)0x0) {
        iVar10 = PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
        return (int)(pcVar25 + iVar10);
      }
    }
  }
  uVar35 = func_0x00e899f0();
  __this_06 = (NetStatisticsUIForFFA_UIPlayerScoreIcon *)((ulonglong)uVar35 >> 0x20);
  pcVar26 = (char *)uVar35;
  iStack_18 = 0x253ee1;
  pPStack_24 = pl;
  pcStack_20 = pcVar25;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if ((__this_06 != (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(__this_06,__this_06),
     *(int *)(pcVar26 + 0x68) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    iVar10 = (*(code *)*puStack_28)(uStack_2c,__this_06);
    return iVar10;
  }
  pcVar14 = (char *)func_0x00e899f0();
  uStack_30 = 0x253f11;
  pcVar25 = &cRam0141eb84;
  ppiStack_34 = &piStack_1c;
  if (cRam0141eb84 == '\0') {
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    uVar15 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar15;
    uVar15 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar15;
    uVar15 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
    uVar15 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar15;
    uVar15 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar15;
    cRam0141eb84 = '\x01';
  }
  uStack_58 = 0;
  uStack_5c = 0;
  cVar1 = pcVar14[0x2c];
  pcVar30 = pcVar14;
  if (cVar1 == '\x02') {
    if (pcVar14[0x78] != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pcVar25 = (char *)0x0;
      System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
      unaff_r6 = *(char **)(pcVar14 + 0x74);
      unaff_r8 = (UnitUI *)((int)register0x00000054 + -0x9c);
      d1.kind = SStack_68.kind;
      d1.ticks._ticks = SStack_68.ticks._ticks;
      System.DateTime::op_Subtraction
                (&SStack_70,(void *)0x0,d1,*(System_DateTime *)(pcVar14 + 0x6c),(void *)0x0);
      uStack_58 = SStack_70._ticks._4_4_;
      uStack_5c = (undefined4)SStack_70._ticks;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pcVar25 = pRVar17->vUI;
      }
      pcVar26 = (char *)SStack_68.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pcVar25 == (char *)0x0) goto LAB_002543b4;
      pvVar23 = extraout_r2_04;
      if (*(int *)(pcVar25 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar23 = extraout_r2_05;
      }
      unaff_r8 = *(UnitUI **)(pcVar25 + 0x10);
      if (unaff_r8 != (UnitUI *)0x0) {
        __this_11._ticks._4_4_ = 0;
        __this_11._ticks._0_4_ = &uStack_5c;
        System.TimeSpan::get_TotalSeconds(__this_11,pvVar23);
        puVar22 = PTR_DAT_0127ee80;
        iVar10 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar22;
        }
        unaff_r6 = (char *)UnityEngine.Mathf::Min
                                     ((void *)0x0,
                                      (int)(longlong)
                                           (double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_03),
                                      **(int **)(iVar10 + 0x50),(void *)0x0);
        __this_07 = *(UINumeric **)(pcVar14 + 100);
        iVar10 = **(int **)(*(int *)puVar22 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pcVar26 = (char *)0x0;
        pSVar6 = System.Convert::ToString((void *)0x0,iVar10 - (int)unaff_r6,(void *)0x0);
        pcVar25 = (char *)0x0;
        if (__this_07 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_07,unaff_r8,0,pSVar6,(void *)0x0);
        pvVar23 = extraout_r2_06;
      }
      __this_12._ticks._4_4_ = 0;
      __this_12._ticks._0_4_ = &uStack_5c;
      System.TimeSpan::get_TotalSeconds(__this_12,pvVar23);
      unaff_r6 = PTR_DAT_0127ee80;
      iVar10 = *(int *)PTR_DAT_0127ee80;
      pvVar23 = (void *)(uint)*(byte *)(iVar10 + 0xad);
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
         (pvVar23 = *(void **)(iVar10 + 0x60), pvVar23 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)unaff_r6;
        pvVar23 = extraout_r1_01;
      }
      dVar34 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar10 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pcVar25 = extraout_r0_04;
      pcVar26 = __this_12._ticks._4_4_;
      if (dVar34 <= (double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_04)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar10 + 0x50),pvVar23);
        pcVar14[0x78] = '\0';
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar23 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar23 != (void *)0x0) {
      pcVar30 = (char *)((int)pvVar23 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar23 + 0xc) <= (int)unaff_r10) {
          return 0;
        }
        if (*(FFAState **)((int)pvVar23 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (*(int *)(pcVar14 + 8) == 0) break;
        auVar3 = *(undefined1 (*) [12])(pcVar30 + -0x1c);
        unaff_r8 = *(UnitUI **)*(undefined1 (*) [16])(pcVar30 + -0x10);
        unaff_r6 = *(char **)(pcVar30 + -4);
        pcVar26 = *(char **)(pcVar30 + -8);
        pcVar25 = *(char **)(pcVar30 + -0xc);
        auVar2 = *(undefined1 (*) [16])(pcVar30 + -0x10);
        uVar15 = *(undefined4 *)pcVar30;
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(*(int *)(pcVar14 + 8) + 0x24),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar5) {
          iVar10 = *(int *)(pcVar14 + 8);
          __this_02 = (UIManager *)0x0;
          if (iVar10 != 0) {
            __this_02 = *(UIManager **)(iVar10 + 0x24);
          }
          if (iVar10 == 0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = uVar15;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        pcVar30 = pcVar30 + 0x20;
        unaff_r10 = (FFAState *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&uStack_54,10,pcVar14);
    (*(code *)*puStack_50)(uStack_54);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar11 != (GameApp *)0x0) {
      pUVar16 = GameApp::GetUserState(pGVar11,(void *)0x0);
      if (pUVar16 != (UserState *)0x0) {
        pcVar25 = UserState::GetBattleStates(pUVar16,(void *)0x0);
        if (pcVar25 != (char *)0x0) {
          if (*(uint *)(pcVar25 + 0xc) < 3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)
                      func_0x00239d48(*(undefined4 *)(pcVar25 + 0x18),
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
            if (pGVar12 != (GameWorld *)0x0) {
              bVar5 = GameWorld::get_Exit(pGVar12,(void *)0x0);
              pcVar25 = (char *)(uint)bVar5;
              if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                if (pPVar13 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (char *)PlayerVSStatistics::get_Score(pPVar13,(void *)0x0);
                  if (pcVar25 == (char *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore(unaff_r10,(int)unaff_r6,(void *)0x0);
                      pcVar14[0x5c] = '\0';
                      pcVar14[0x2c] = '\x02';
                      return 0;
                    }
                  }
                  else if (*(Player **)(pcVar14 + 0xc) != (Player *)0x0) {
                    pPVar13 = Player::get_VSStatistics(*(Player **)(pcVar14 + 0xc),(void *)0x0);
                    if (pPVar13 != (PlayerVSStatistics *)0x0) {
                      unaff_r8 = (UnitUI *)PlayerVSStatistics::get_Bonus(pPVar13,(void *)0x0);
                      puVar22 = PTR_DAT_0127ee80;
                      iVar10 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar10 = *(int *)puVar22;
                      }
                      pcVar25 = *(char **)(*(int *)(iVar10 + 0x50) + 4);
                      if (pcVar25 != (char *)0x0) {
                        pcVar26 = (char *)(uint)(byte)pcVar14[0x79];
                        if (*(char **)(pcVar25 + 0xc) <= pcVar26) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = unaff_r6 +
                                     *(int *)(pcVar25 + (int)(pcVar26 + 4) * 4) +
                                     (int)&unaff_r8->klass;
                          goto LAB_00254398;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar1 != '\0') {
      return 0;
    }
    pcVar14[0x78] = '\x01';
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pcVar25 = pcVar14;
    if (pGVar11 != (GameApp *)0x0) {
      pGVar12 = GameApp::GetGameWorld(pGVar11,(void *)0x0);
      if (pGVar12 != (GameWorld *)0x0) {
        pLVar18 = GameWorld::GetPlayer(pGVar12,(void *)0x0);
        *(LocalPlayer **)(pcVar14 + 0xc) = pLVar18;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 != (GameApp *)0x0) {
          pUVar16 = GameApp::GetUserState(pGVar11,(void *)0x0);
          *(UserState **)(pcVar14 + 0x10) = pUVar16;
          pcVar14[0x2c] = '\x01';
          return 0;
        }
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  uStack_a4 = 0x2543b9;
  ppcVar31 = &pcStack_ac;
  pRVar24 = (ReStartGameRequest *)&cRam0141eb8c;
  pcStack_ac = pcVar25;
  pppiStack_a8 = &ppiStack_34;
  if (cRam0141eb8c == '\0') {
    uVar15 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
    uVar15 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar15;
    uVar15 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar19 != (Lobby *)0x0) {
    bVar5 = Lobby::get_IsMasterPlayer(pLVar19,(void *)0x0);
    if (bVar5 != 1) {
      return (uint)bVar5;
    }
    pRVar24 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(pRVar24,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar11 != (GameApp *)0x0) &&
       (pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0), pNVar20 != (NetworkManager *)0x0)
       ) {
      pvVar23 = (void *)0x0;
      pcStack_b0 = (code *)pcStack_ac;
      __this_00 = pNVar20->sendPacketCache;
      pcStack_ac = pcVar26;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar23 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pRVar24,pvVar23);
      ppppiStack_b4 = (int ****)pcStack_b0;
      pcStack_b0 = (code *)pcStack_ac;
      pcStack_ac = unaff_r6;
      UStack_cc.vFrame = (Frame *)unaff_r8;
      UStack_cc.vModule = unaff_r10;
      UStack_cc.sDibInfo = pcVar30;
      if (cRam0141dd30 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        uVar15 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar15;
        uVar15 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
        uVar15 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar15;
        uVar15 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar15;
        uVar15 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar15;
      }
      puVar22 = PTR_DAT_0127e81c;
      UStack_cc.klass = (void *)0x0;
      uStack_d0 = 0;
      pNVar20->packetNum = pNVar20->packetNum + 1;
      iVar27 = pNVar20->byteNum;
      iVar10 = func_0x001a2a3c(pRVar24,*(undefined4 *)puVar22);
      if (iVar10 != 0) {
        uVar15 = func_0x001a2a3c(pRVar24,*(undefined4 *)puVar22);
        func_0x00e97d5c(&UStack_cc.monitor,4,uVar15);
        iVar10 = (*(UStack_cc.vAnim)->klass)(UStack_cc.monitor);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar22 = PTR_DAT_0127c1ec;
          pNVar20->byteNum = iVar27 + (uint)*(byte *)(iVar10 + 0x11) + 2;
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_dc,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_dc.kind;
          d1_00.ticks._ticks = SStack_dc.ticks._ticks;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)&uStack_e4,(void *)0x0,d1_00,pNVar20->lastTime,(void *)0x0);
          UStack_cc.klass = uStack_e4._4_4_;
          uStack_d0 = (undefined4)uStack_e4;
          __this_08._ticks._4_4_ = 0;
          __this_08._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_08,method_02);
          puVar4 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0) <= 1.0) {
            return extraout_r0;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar10 = pNVar20->packetNum;
          __this_09._ticks._4_4_ = 0;
          __this_09._ticks._0_4_ = &uStack_d0;
          System.TimeSpan::get_TotalSeconds(__this_09,method_03);
          if (pGVar11 != (GameApp *)0x0) {
            uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            pGVar11->AverageSendPacket =
                 (float)uVar35 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_00);
            pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar20->byteNum;
            __this_10._ticks._4_4_ = 0;
            __this_10._ticks._0_4_ = &uStack_d0;
            System.TimeSpan::get_TotalSeconds(__this_10,method_04);
            if (pGVar11 != (GameApp *)0x0) {
              uVar35 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar11->AverageSendByte =
                   (float)uVar35 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_01);
              pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar11 != (GameApp *)0x0) {
                if (50.0 < pGVar11->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar11 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_e8 = pGVar11->AverageSendPacket;
                  pvVar23 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_e8);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar6 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar23,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar6,(void *)0x0);
                }
                pNVar20->packetNum = 0;
                pNVar20->byteNum = 0;
                iVar10 = *(int *)puVar22;
                if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_f4,(void *)0x0,(void *)0x0);
                (pNVar20->lastTime).kind = SStack_f4.kind;
                (pNVar20->lastTime).ticks._ticks = SStack_f4.ticks._ticks;
                return SStack_f4.kind;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar10 = -(int)extraout_r1;
      uStack_10c = 0x1a2943;
      puVar22 = extraout_r1;
      ppppiStack_110 = &pppiStack_a8;
      if (cRam0141dd28 == '\0') {
        uVar15 = func_0x00e8e7f8(0x2f2);
        puVar22 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar15;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar10 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
          return 0;
        }
        if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
          bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar22);
          uVar7 = (uint)bVar5;
          bVar5 = uVar7 != 0;
          if (!bVar5) {
            uVar7 = (uint)*(byte *)(iVar10 + 0x40);
          }
          if (bVar5 || uVar7 != 0) {
            return uVar7;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            pvVar23 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_01);
            pvVar23 = (void *)func_0x001a2a3c(pvVar23,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar8 = *(void **)(iVar10 + 0x18);
            if (pvVar8 != (void *)0x0) {
              ppppiStack_184 = (int ****)&ppppiStack_110;
              puStack_17c = auStackY_260 + 0x80;
              puStack_18c = PTR____gxx_personality_sj0_0127c070;
              puStack_188 = &UNK_0125aa84;
              puStack_180 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_1a4);
              if (cVar1 == '\0') {
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar15;
                uStack_1a0 = 0xffffffff;
                uVar15 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar15;
              }
              if (pvVar23 == (void *)0x0) {
                uStack_1a0 = 1;
                func_0x00e899f0();
              }
              uStack_1a0 = 2;
              func_0x00e97d5c(&uStack_1b4,4,pvVar23);
              uStack_1a0 = 3;
              iVar10 = (*(code *)*puStack_1b0)(uStack_1b4);
              iVar27 = *(int *)((int)pvVar8 + 0x30);
              if (iVar27 == 0) {
                uStack_1a0 = 4;
                iVar27 = func_0x00e899f0();
                iVar10 = extraout_r2_00;
              }
              if (iVar10 == 0) {
                uStack_1a0 = 5;
                iVar27 = func_0x00e899f0();
                iVar10 = extraout_r2_01;
              }
              iVar9 = *(int *)(iVar27 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_1a0 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_1a0 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar8,method_00,(void *)0x0);
              iVar27 = *(int *)((int)pvVar8 + 0x30);
              if (iVar27 == 0) {
                uStack_1a0 = 8;
                func_0x00e899f0();
                iVar10 = extraout_r1_00;
                iVar27 = extraout_r2_02;
              }
              uVar35 = CONCAT44(iVar10,iVar9);
              if (iVar9 == 0) {
                uStack_1a0 = 9;
                uVar35 = func_0x00e899f0();
                iVar27 = extraout_r2_03;
              }
              pvVar8 = (void *)((ulonglong)uVar35 >> 0x20);
              uStack_1a0 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar35,pvVar8,0,*(int *)((int)pvVar8 + 0xc),0,
                         __this_01,*(void **)(iVar27 + 0xc),(void *)0x0);
              uStack_1a0 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar23,(void *)0x0);
              iVar10 = __Unwind_SjLj_Unregister(auStack_1a4);
              return iVar10;
            }
          }
        }
      }
      iVar10 = func_0x00e899f0();
      return iVar10;
    }
  }
  __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
  pcStack_b0 = Exit + 1;
  ppppiStack_b4 = &pppiStack_a8;
  UStack_cc.vModule = pRVar24;
  UStack_cc.sDibInfo = pcVar26;
  if (cRam0141eb88 == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar10 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar10;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar11 == (GameApp *)0x0) {
    pGVar11 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar11,(void *)0x0);
  pRVar24 = UStack_cc.vModule;
  pcVar25 = UStack_cc.sDibInfo;
  ppppiVar29 = ppppiStack_b4;
  pcVar32 = pcStack_b0;
  do {
    ppcVar31[-1] = (char *)pcVar32;
    ppcVar31[-2] = (char *)ppppiVar29;
    ppcVar31[-3] = unaff_r6;
    ppcVar31[-4] = pcVar25;
    ppcVar31[-5] = (char *)pRVar24;
    pcVar25 = &cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar15 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar15;
      uVar15 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar15;
      uVar15 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar15;
      uVar15 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar15;
      uVar15 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar15;
      cRam0141eb90 = '\x01';
    }
    puVar22 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_04 = __this_03;
    if (pGVar11 != (GameApp *)0x0) {
      pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
      if (pNVar20 == (NetworkManager *)0x0) {
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
LAB_002546ae:
          ppuVar21 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar21,(void *)0x0);
          return extraout_r0_05;
        }
      }
      else {
        bVar5 = NetworkManager::IsConnected(pNVar20,(void *)0x0);
        pcVar25 = (char *)(uint)bVar5;
        if (__this_03->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppcVar31 + -7,7);
          (**(code **)ppcVar31[-6])(ppcVar31[-7]);
          if (pcVar25 != (char *)0x1) goto LAB_002546ae;
          __this_04 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_04,(void *)0x0);
          iVar10 = *(int *)puVar22;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar11 != (GameApp *)0x0) {
            pNVar20 = GameApp::GetNetworkManager(pGVar11,(void *)0x0);
            if (pNVar20 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar20,__this_04,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar19 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar19,false,(void *)0x0);
                pLVar19 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar19 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar19,-1,(void *)0x0);
                  ppuVar21 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    __this_03 = (NetStatisticsUIBase *)func_0x00e899f0();
    ppcVar31[-8] = (char *)(HandleEvent + 1);
    ppcVar31[-9] = (char *)(ppcVar31 + -2);
    ppcVar31[-10] = puVar22;
    ppcVar31[-0xb] = pcVar25;
    ppcVar31[-0xc] = (char *)__this_04;
    ppcVar31[-0xd] = (char *)unaff_r8;
    pvVar23 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar15 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar15;
      cRam0141eb94 = '\x01';
      pvVar23 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_03,(UIControl *)control,command,wparam,lparam,pvVar23);
    if (control == (NavigationBarUI *)__this_03->continueBtn) {
LAB_00254758:
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        uVar35 = func_0x00e899f0();
        pvVar23 = (void *)uVar35;
        ppcVar31[-0x10] = (char *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppcVar31[-0x11] = (char *)(ppcVar31 + -9);
        ppcVar31[-0x12] = (char *)piVar28;
        ppcVar33 = ppcVar31 + -0x13;
        *ppcVar33 = (char *)0x0;
        ppcVar31[-0x14] = &cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar10 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar10 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar10;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppcVar31[-0x10] = ppcVar31[-0x10];
        ppcVar31[-0x11] = ppcVar31[-0x11];
        ppcVar31[-0x12] = ppcVar31[-0x12];
        *ppcVar33 = *ppcVar33;
        ppcVar31[-0x14] = ppcVar31[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar15 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar15;
          uVar15 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar15;
          cRam0141ea9c = '\x01';
        }
        pvVar8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar8,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar23 + 0x34) = pvVar8;
        System.Object::_ctor(pvVar23,(void *)0x0);
        *(int *)((int)pvVar23 + 8) = (int)((ulonglong)uVar35 >> 0x20);
        *(undefined1 *)((int)pvVar23 + 0x2c) = 0;
        return extraout_r0_02;
      }
    }
    else {
      if (control != __this_03->navigationBar) {
        return (int)__this_03->navigationBar;
      }
      __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_05 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_05,(System_String *)**(undefined4 **)(*piVar28 + 0x50),(void *)0x0);
    unaff_r8 = (UnitUI *)ppcVar31[-0xd];
    pRVar24 = (ReStartGameRequest *)ppcVar31[-0xc];
    pcVar25 = ppcVar31[-0xb];
    unaff_r6 = ppcVar31[-10];
    ppppiVar29 = (int ****)ppcVar31[-9];
    pcVar32 = (code *)ppcVar31[-8];
    ppcVar31 = ppcVar31 + -7;
  } while( true );
}



// void NetStatisticsUIForFFA__Add (NetStatisticsUIForFFA_o* __this, NetStatisticsUIForFFA_UIPlayerScoreIcon_o* playerIcon, const MethodInfo* method);
// RVA 0x24fee0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Add
               (NetStatisticsUIForFFA *__this,NetStatisticsUIForFFA_UIPlayerScoreIcon *playerIcon,
               void *method)

{
  char cVar1;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 *puVar4;
  undefined *puVar5;
  bool bVar6;
  SendPacketCache *__this_00;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *pSVar8;
  void *pvVar9;
  int iVar10;
  void *method_00;
  System_AsyncCallback *__this_01;
  Player *pPVar11;
  undefined4 uVar12;
  GameApp *pGVar13;
  UserState *pUVar14;
  GameWorld *pGVar15;
  PlayerVSStatistics *pPVar16;
  Res2DManager *pRVar17;
  undefined4 extraout_r0_02;
  Player *extraout_r0_03;
  UnityEngine_GameObject *pUVar18;
  UIManager *__this_02;
  LocalPlayer *pLVar19;
  Lobby *pLVar20;
  NetworkManager *pNVar21;
  Player *pPVar22;
  undefined **ppuVar23;
  AudioManager *__this_03;
  undefined *extraout_r1;
  undefined *puVar24;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r1_01;
  UserState *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar25;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  Player *pPVar26;
  UINumeric *__this_04;
  int iVar27;
  Player *unaff_r6;
  int *piVar28;
  Player *pPVar29;
  UnitUI *unaff_r8;
  FFAState *unaff_r10;
  Player **ppPVar30;
  Player *pPVar31;
  Player **ppPVar32;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar33;
  double dVar34;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined1 auStackY_250 [128];
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ****ppppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_fc;
  undefined4 uStack_f8;
  System_DateTime SStack_e0;
  float fStack_d4;
  undefined8 uStack_d0;
  System_DateTime SStack_c8;
  undefined4 uStack_bc;
  UnitUI UStack_b8;
  Player *pPStack_a0;
  Player *pPStack_9c;
  Player *pPStack_98;
  int **ppiStack_94;
  code *pcStack_90;
  UIClickButton *pUStack_5c;
  UnityEngine_Transform *pUStack_58;
  System_DateTime SStack_54;
  UIClickButton *pUStack_48;
  UnityEngine_Transform *pUStack_44;
  UIImage *pUStack_40;
  UnityEngine_Transform *pUStack_3c;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((playerIcon != (NetStatisticsUIForFFA_UIPlayerScoreIcon *)0x0) &&
     (NetStatisticsUIForFFA.UIPlayerScoreIcon::SetParentEx(playerIcon,playerIcon),
     __this->playerScore != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,playerIcon);
    return;
  }
  pPVar11 = (Player *)func_0x00e899f0();
  iStack_1c = 0x253f11;
  pPVar26 = (Player *)&cRam0141eb84;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb84 == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar12;
    uVar12 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar12;
    uVar12 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
    uVar12 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar12;
    uVar12 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar12;
    cRam0141eb84 = '\x01';
  }
  pUStack_44 = (UnityEngine_Transform *)0x0;
  pUStack_48 = (UIClickButton *)0x0;
  cVar1 = *(char *)&pPVar11->speed;
  pPVar22 = pPVar11;
  if (cVar1 == '\x02') {
    if ((char)pPVar11->bonusCash != '\0') {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pPVar26 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
      unaff_r6 = (Player *)pPVar11->monsterCash;
      unaff_r8 = (UnitUI *)((int)register0x00000054 + -0x88);
      d1.kind = SStack_54.kind;
      d1.ticks._ticks = SStack_54.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_5c,(void *)0x0,d1,
                 *(System_DateTime *)&pPVar11->powerCDTimer,(void *)0x0);
      pUStack_44 = pUStack_58;
      pUStack_48 = pUStack_5c;
      pRVar17 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar17 != (Res2DManager *)0x0) {
        pPVar26 = pRVar17->vUI;
      }
      __this = (NetStatisticsUIForFFA *)SStack_54.kind;
      if (pRVar17 == (Res2DManager *)0x0 || pPVar26 == (Player *)0x0) goto LAB_002543b4;
      pvVar25 = extraout_r2_04;
      if (pPVar26->playerTransform == (UnityEngine_Transform *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar25 = extraout_r2_05;
      }
      unaff_r8 = (UnitUI *)pPVar26->cc;
      if (unaff_r8 != (UnitUI *)0x0) {
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_48;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar25);
        puVar24 = PTR_DAT_0127ee80;
        iVar7 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar24;
        }
        unaff_r6 = (Player *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_02)
                              ,**(int **)(iVar7 + 0x50),(void *)0x0);
        __this_04 = pPVar11->powerObj;
        iVar7 = **(int **)(*(int *)puVar24 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this = (NetStatisticsUIForFFA *)0x0;
        pSVar8 = System.Convert::ToString((void *)0x0,iVar7 - (int)unaff_r6,(void *)0x0);
        pPVar26 = (Player *)0x0;
        if (__this_04 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_04,unaff_r8,0,pSVar8,(void *)0x0);
        pvVar25 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_48;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar25);
      unaff_r6 = (Player *)PTR_DAT_0127ee80;
      iVar7 = *(int *)PTR_DAT_0127ee80;
      pvVar25 = (void *)(uint)*(byte *)(iVar7 + 0xad);
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
         (pvVar25 = *(void **)(iVar7 + 0x60), pvVar25 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r6;
        pvVar25 = extraout_r1_01;
      }
      dVar34 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar7 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pPVar26 = extraout_r0_03;
      __this = (NetStatisticsUIForFFA *)__this_09._ticks._4_4_;
      if (dVar34 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_03)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar7 + 0x50),pvVar25);
        *(undefined1 *)&pPVar11->bonusCash = 0;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar25 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar25 != (void *)0x0) {
      pPVar22 = (Player *)((int)pvVar25 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar25 + 0xc) <= (int)unaff_r10) {
          return;
        }
        if (*(FFAState **)((int)pvVar25 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (pPVar11->playerObj == (UnityEngine_GameObject *)0x0) break;
        auVar3 = *(undefined1 (*) [12])((int)&pPVar22[-1].<AngleV>k__BackingField + 1);
        puVar4 = (undefined1 *)((int)&pPVar22[-1].<Team>k__BackingField + 1);
        unaff_r8 = *(UnitUI **)puVar4;
        unaff_r6 = *(Player **)((int)&pPVar22[-1].<LastAttackTimeShared>k__BackingField + 1);
        __this = *(NetStatisticsUIForFFA **)((int)&pPVar22[-1].<SlowEffect>k__BackingField + 1);
        pPVar26 = *(Player **)((int)&pPVar22[-1].<VSStatistics>k__BackingField + 1);
        auVar2 = *(undefined1 (*) [16])puVar4;
        pvVar9 = pPVar22->klass;
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pPVar11->playerObj[2].monitor,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar6) {
          pUVar18 = pPVar11->playerObj;
          __this_02 = (UIManager *)0x0;
          if (pUVar18 != (UnityEngine_GameObject *)0x0) {
            __this_02 = pUVar18[2].monitor;
          }
          if (pUVar18 == (UnityEngine_GameObject *)0x0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar9;
          touch._12_16_ = auVar2;
          touch._0_12_ = auVar3;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        pPVar22 = (Player *)&pPVar22->weaponList;
        unaff_r10 = (FFAState *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (cVar1 == '\x01') {
    func_0x00e97d5c(&pUStack_40,10,pPVar11);
    (*pUStack_3c->klass)(pUStack_40);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar13 != (GameApp *)0x0) {
      pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
      if (pUVar14 != (UserState *)0x0) {
        pPVar26 = UserState::GetBattleStates(pUVar14,(void *)0x0);
        if (pPVar26 != (Player *)0x0) {
          if (pPVar26->playerTransform < (UnityEngine_Transform *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)
                      func_0x00239d48(*(undefined4 *)&pPVar26->seatID,
                                      *(undefined4 *)PTR_DAT_0127de8c);
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
            if (pGVar15 != (GameWorld *)0x0) {
              bVar6 = GameWorld::get_Exit(pGVar15,(void *)0x0);
              pPVar26 = (Player *)(uint)bVar6;
              if ((Player *)pPVar11->playerTransform != (Player *)0x0) {
                pPVar16 = Player::get_VSStatistics((Player *)pPVar11->playerTransform,(void *)0x0);
                if (pPVar16 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (Player *)PlayerVSStatistics::get_Score(pPVar16,(void *)0x0);
                  if (pPVar26 == (Player *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore(unaff_r10,(int)unaff_r6,(void *)0x0);
                      *(undefined1 *)&pPVar11->mArms = 0;
                      *(undefined1 *)&pPVar11->speed = 2;
                      return;
                    }
                  }
                  else if ((Player *)pPVar11->playerTransform != (Player *)0x0) {
                    pPVar16 = Player::get_VSStatistics
                                        ((Player *)pPVar11->playerTransform,(void *)0x0);
                    if (pPVar16 != (PlayerVSStatistics *)0x0) {
                      unaff_r8 = (UnitUI *)PlayerVSStatistics::get_Bonus(pPVar16,(void *)0x0);
                      puVar24 = PTR_DAT_0127ee80;
                      iVar7 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar7 = *(int *)puVar24;
                      }
                      pPVar26 = *(Player **)(*(int *)(iVar7 + 0x50) + 4);
                      if (pPVar26 != (Player *)0x0) {
                        __this = (NetStatisticsUIForFFA *)
                                 (uint)(byte)*(undefined1 *)((int)&pPVar11->bonusCash + 1);
                        if ((Player *)pPVar26->playerTransform <= __this) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = (Player *)
                                     ((int)&unaff_r8->klass +
                                     (int)((int)&unaff_r6->klass +
                                          (int)(&pPVar26->klass)[(int)&((Player *)__this)->monitor])
                                     );
                          goto LAB_00254398;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (cVar1 != '\0') {
      return;
    }
    *(undefined1 *)&pPVar11->bonusCash = 1;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar26 = pPVar11;
    if ((pGVar13 != (GameApp *)0x0) &&
       (pGVar15 = GameApp::GetGameWorld(pGVar13,(void *)0x0), pGVar15 != (GameWorld *)0x0)) {
      pLVar19 = GameWorld::GetPlayer(pGVar15,(void *)0x0);
      pPVar11->playerTransform = (UnityEngine_Transform *)pLVar19;
      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar13 != (GameApp *)0x0) {
        pUVar14 = GameApp::GetUserState(pGVar13,(void *)0x0);
        pPVar11->cc = (UnityEngine_CharacterController *)pUVar14;
        *(undefined1 *)&pPVar11->speed = 1;
        return;
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  pcStack_90 = RestartGame + 1;
  ppPVar30 = &pPStack_98;
  pPVar11 = (Player *)&cRam0141eb8c;
  pPStack_98 = pPVar26;
  ppiStack_94 = &piStack_20;
  if (cRam0141eb8c == '\0') {
    uVar12 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
    uVar12 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar20 != (Lobby *)0x0) {
    bVar6 = Lobby::get_IsMasterPlayer(pLVar20,(void *)0x0);
    if (!bVar6) {
      return;
    }
    pPVar11 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pPVar11,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar13 != (GameApp *)0x0) &&
       (pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0), pNVar21 != (NetworkManager *)0x0)
       ) {
      pvVar25 = (void *)0x0;
      pPStack_9c = pPStack_98;
      __this_00 = pNVar21->sendPacketCache;
      pPStack_98 = (Player *)__this;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar25 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pPVar11,pvVar25);
      pPStack_a0 = pPStack_9c;
      pPStack_9c = pPStack_98;
      pPStack_98 = unaff_r6;
      UStack_b8.vFrame = (Frame *)unaff_r8;
      UStack_b8.vModule = unaff_r10;
      UStack_b8.sDibInfo = pPVar22;
      if (cRam0141dd30 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        uVar12 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar12;
        uVar12 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
        uVar12 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar12;
        uVar12 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar12;
        uVar12 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar12;
      }
      puVar24 = PTR_DAT_0127e81c;
      UStack_b8.klass = (void *)0x0;
      uStack_bc = 0;
      pNVar21->packetNum = pNVar21->packetNum + 1;
      iVar27 = pNVar21->byteNum;
      iVar7 = func_0x001a2a3c(pPVar11,*(undefined4 *)puVar24);
      if (iVar7 != 0) {
        uVar12 = func_0x001a2a3c(pPVar11,*(undefined4 *)puVar24);
        func_0x00e97d5c(&UStack_b8.monitor,4,uVar12);
        iVar7 = (*(UStack_b8.vAnim)->klass)(UStack_b8.monitor);
        if (iVar7 != 0) {
          if (*(uint *)(iVar7 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar24 = PTR_DAT_0127c1ec;
          pNVar21->byteNum = iVar27 + (uint)*(byte *)(iVar7 + 0x11) + 2;
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_c8,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_c8.kind;
          d1_00.ticks._ticks = SStack_c8.ticks._ticks;
          System.DateTime::op_Subtraction
                    ((System_TimeSpan *)&uStack_d0,(void *)0x0,d1_00,pNVar21->lastTime,(void *)0x0);
          UStack_b8.klass = uStack_d0._4_4_;
          uStack_bc = (undefined4)uStack_d0;
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_05,method_02);
          puVar5 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar7 = pNVar21->packetNum;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_bc;
          System.TimeSpan::get_TotalSeconds(__this_06,method_03);
          if (pGVar13 != (GameApp *)0x0) {
            uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pGVar13->AverageSendPacket =
                 (float)uVar33 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_00);
            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar21->byteNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &uStack_bc;
            System.TimeSpan::get_TotalSeconds(__this_07,method_04);
            if (pGVar13 != (GameApp *)0x0) {
              uVar33 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar13->AverageSendByte =
                   (float)uVar33 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_01);
              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar13 != (GameApp *)0x0) {
                if (50.0 < pGVar13->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar5 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar5 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar13 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_d4 = pGVar13->AverageSendPacket;
                  pvVar25 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_d4);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar8 = System.String::Concat
                                     ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar25,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar8,(void *)0x0);
                }
                pNVar21->packetNum = 0;
                pNVar21->byteNum = 0;
                iVar7 = *(int *)puVar24;
                if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_e0,(void *)0x0,(void *)0x0);
                (pNVar21->lastTime).kind = SStack_e0.kind;
                (pNVar21->lastTime).ticks._ticks = SStack_e0.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar7 = -(int)extraout_r1;
      uStack_f8 = 0x1a2943;
      puVar24 = extraout_r1;
      pppiStack_fc = &ppiStack_94;
      if (cRam0141dd28 == '\0') {
        uVar12 = func_0x00e8e7f8(0x2f2);
        puVar24 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar12;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar7 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
          bVar6 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar24);
          cVar1 = bVar6;
          if (!bVar6) {
            cVar1 = *(char *)(iVar7 + 0x40);
          }
          if (bVar6 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            pvVar25 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
            pvVar25 = (void *)func_0x001a2a3c(pvVar25,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar9 = *(void **)(iVar7 + 0x18);
            if (pvVar9 != (void *)0x0) {
              ppppiStack_174 = &pppiStack_fc;
              puStack_16c = auStackY_250 + 0x80;
              puStack_17c = PTR____gxx_personality_sj0_0127c070;
              puStack_178 = &UNK_0125aa84;
              puStack_170 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_194);
              if (cVar1 == '\0') {
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar12;
                uStack_190 = 0xffffffff;
                uVar12 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar12;
              }
              if (pvVar25 == (void *)0x0) {
                uStack_190 = 1;
                func_0x00e899f0();
              }
              uStack_190 = 2;
              func_0x00e97d5c(&uStack_1a4,4,pvVar25);
              uStack_190 = 3;
              iVar7 = (*(code *)*puStack_1a0)(uStack_1a4);
              iVar27 = *(int *)((int)pvVar9 + 0x30);
              if (iVar27 == 0) {
                uStack_190 = 4;
                iVar27 = func_0x00e899f0();
                iVar7 = extraout_r2_00;
              }
              if (iVar7 == 0) {
                uStack_190 = 5;
                iVar27 = func_0x00e899f0();
                iVar7 = extraout_r2_01;
              }
              iVar10 = *(int *)(iVar27 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_190 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_190 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar9,method_00,(void *)0x0);
              iVar27 = *(int *)((int)pvVar9 + 0x30);
              if (iVar27 == 0) {
                uStack_190 = 8;
                func_0x00e899f0();
                iVar7 = extraout_r1_00;
                iVar27 = extraout_r2_02;
              }
              uVar33 = CONCAT44(iVar7,iVar10);
              if (iVar10 == 0) {
                uStack_190 = 9;
                uVar33 = func_0x00e899f0();
                iVar27 = extraout_r2_03;
              }
              pvVar9 = (void *)((ulonglong)uVar33 >> 0x20);
              uStack_190 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar33,pvVar9,0,*(int *)((int)pvVar9 + 0xc),0,
                         __this_01,*(void **)(iVar27 + 0xc),(void *)0x0);
              uStack_190 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar25,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_194);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  pPVar26 = (Player *)func_0x00e899f0();
  pPStack_9c = (Player *)(Exit + 1);
  pPStack_a0 = (Player *)&ppiStack_94;
  UStack_b8.vModule = pPVar11;
  UStack_b8.sDibInfo = __this;
  if (cRam0141eb88 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar13 == (GameApp *)0x0) {
    pGVar13 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar13,(void *)0x0);
  pPVar11 = UStack_b8.vModule;
  pPVar22 = UStack_b8.sDibInfo;
  pPVar29 = pPStack_a0;
  pPVar31 = pPStack_9c;
  do {
    ppPVar30[-1] = pPVar31;
    ppPVar30[-2] = pPVar29;
    ppPVar30[-3] = unaff_r6;
    ppPVar30[-4] = pPVar22;
    ppPVar30[-5] = pPVar11;
    pPVar11 = (Player *)&cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar12 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
      uVar12 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar12;
      uVar12 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar12;
      uVar12 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar12;
      uVar12 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar12;
      cRam0141eb90 = '\x01';
    }
    puVar24 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar22 = pPVar26;
    if (pGVar13 != (GameApp *)0x0) {
      pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
      if (pNVar21 == (NetworkManager *)0x0) {
        if ((UIStateManager *)pPVar26->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar30 + -7,7);
          (*ppPVar30[-6]->klass)(ppPVar30[-7]);
LAB_002546ae:
          ppuVar23 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar23,(void *)0x0);
          return;
        }
      }
      else {
        bVar6 = NetworkManager::IsConnected(pNVar21,(void *)0x0);
        pPVar11 = (Player *)(uint)bVar6;
        if ((UIStateManager *)pPVar26->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar30 + -7,7);
          (*ppPVar30[-6]->klass)(ppPVar30[-7]);
          if (pPVar11 != (Player *)0x1) goto LAB_002546ae;
          pPVar22 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pPVar22,(void *)0x0);
          iVar7 = *(int *)puVar24;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar13 != (GameApp *)0x0) {
            pNVar21 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
            if (pNVar21 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar21,pPVar22,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar20 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar20,false,(void *)0x0);
                pLVar20 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar20 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar20,-1,(void *)0x0);
                  ppuVar23 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    pPVar26 = (Player *)func_0x00e899f0();
    ppPVar30[-8] = (Player *)(HandleEvent + 1);
    ppPVar30[-9] = (Player *)(ppPVar30 + -2);
    ppPVar30[-10] = (Player *)puVar24;
    ppPVar30[-0xb] = pPVar11;
    ppPVar30[-0xc] = pPVar22;
    ppPVar30[-0xd] = (Player *)unaff_r8;
    pvVar25 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar12 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar12;
      cRam0141eb94 = '\x01';
      pvVar25 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pPVar26,(UIControl *)control,command,wparam,lparam,pvVar25);
    if (control == pPVar26->userState) {
LAB_00254758:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        uVar33 = func_0x00e899f0();
        pvVar25 = (void *)uVar33;
        ppPVar30[-0x10] = (Player *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppPVar30[-0x11] = (Player *)(ppPVar30 + -9);
        ppPVar30[-0x12] = (Player *)piVar28;
        ppPVar32 = ppPVar30 + -0x13;
        *ppPVar32 = (Player *)0x0;
        ppPVar30[-0x14] = (Player *)&cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar7 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar7;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppPVar30[-0x10] = ppPVar30[-0x10];
        ppPVar30[-0x11] = ppPVar30[-0x11];
        ppPVar30[-0x12] = ppPVar30[-0x12];
        *ppPVar32 = *ppPVar32;
        ppPVar30[-0x14] = ppPVar30[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar12 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar12;
          uVar12 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar12;
          cRam0141ea9c = '\x01';
        }
        pvVar9 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar9,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar25 + 0x34) = pvVar9;
        System.Object::_ctor(pvVar25,(void *)0x0);
        *(int *)((int)pvVar25 + 8) = (int)((ulonglong)uVar33 >> 0x20);
        *(undefined1 *)((int)pvVar25 + 0x2c) = 0;
        return;
      }
    }
    else {
      if (control != (UserState *)pPVar26->userID) {
        return;
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar28 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar28 + 0x50),(void *)0x0);
    unaff_r8 = (UnitUI *)ppPVar30[-0xd];
    pPVar11 = ppPVar30[-0xc];
    pPVar22 = ppPVar30[-0xb];
    unaff_r6 = ppPVar30[-10];
    pPVar29 = ppPVar30[-9];
    pPVar31 = ppPVar30[-8];
    ppPVar30 = ppPVar30 + -7;
  } while( true );
}



// bool NetStatisticsUIForFFA__Update (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x24ff10

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForFFA::Update(NetStatisticsUIForFFA *__this,void *method)

{
  undefined1 (*pauVar1) [16];
  char cVar2;
  byte bVar3;
  System_DateTime d1;
  UITouchInner touch;
  System_DateTime d1_00;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined *puVar6;
  undefined1 uVar7;
  undefined1 extraout_r0;
  bool bVar8;
  undefined1 extraout_r0_00;
  SendPacketCache *__this_00;
  int iVar9;
  int extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_String *pSVar10;
  void *pvVar11;
  int iVar12;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  GameWorld *pGVar16;
  PlayerVSStatistics *pPVar17;
  Res2DManager *pRVar18;
  undefined4 extraout_r0_04;
  Player *extraout_r0_05;
  UIStateManager *pUVar19;
  UIManager *__this_02;
  LocalPlayer *pLVar20;
  Lobby *pLVar21;
  NetworkManager *pNVar22;
  Player *pPVar23;
  undefined **ppuVar24;
  AudioManager *__this_03;
  undefined *extraout_r1;
  undefined *puVar25;
  void *method_01;
  int extraout_r1_00;
  void *extraout_r1_01;
  UserState *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *pvVar26;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  Player *pPVar27;
  UINumeric *__this_04;
  Player *pPVar28;
  Player *unaff_r5;
  int iVar29;
  Player *unaff_r6;
  int *piVar30;
  Player *pPVar31;
  UserState *unaff_r8;
  FFAState *unaff_r10;
  NetStatisticsUIForFFA *pNVar32;
  Player **ppPVar33;
  Player *pPVar34;
  Player **ppPVar35;
  uint in_fpscr;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar36;
  double dVar37;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  undefined1 auStackY_230 [128];
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int ***pppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e4;
  undefined4 uStack_e0;
  System_DateTime SStack_c8;
  float fStack_bc;
  System_TimeSpan SStack_b8;
  System_DateTime SStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  UserState *pUStack_94;
  Player *pPStack_90;
  Player *pPStack_8c;
  Player *pPStack_88;
  Player *pPStack_84;
  Player *pPStack_80;
  int *piStack_7c;
  code *pcStack_78;
  UnityEngine_GameObject *pUStack_44;
  UnityEngine_Transform *pUStack_40;
  System_DateTime SStack_3c;
  UnityEngine_GameObject *pUStack_30;
  UnityEngine_Transform *pUStack_2c;
  UnityEngine_Transform *pUStack_28;
  UnityEngine_Transform *pUStack_24;
  
  pPVar27 = (Player *)&cRam0141eb84;
  if (cRam0141eb84 == '\0') {
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    uVar13 = func_0x00e8e7f8(0x254);
    *(undefined4 *)PTR_DAT_0127de8c = uVar13;
    uVar13 = func_0x00e8e7f8(0x3dd);
    *(undefined4 *)PTR_DAT_0127ee80 = uVar13;
    uVar13 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
    uVar13 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar13;
    uVar13 = func_0x00e8e7f8(0x182);
    *(undefined4 *)PTR_DAT_0127db40 = uVar13;
    cRam0141eb84 = '\x01';
  }
  pUStack_2c = (UnityEngine_Transform *)0x0;
  pUStack_30 = (UnityEngine_GameObject *)0x0;
  bVar3 = __this->state;
  pNVar32 = __this;
  if (bVar3 == 2) {
    if (__this->isRestartedGame != false) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pPVar27 = (Player *)0x0;
      System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
      unaff_r6 = (Player *)(__this->m_time).kind;
      unaff_r8 = (UserState *)((int)register0x00000054 + -0x70);
      d1.kind = SStack_3c.kind;
      d1.ticks._ticks = SStack_3c.ticks._ticks;
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)&pUStack_44,(void *)0x0,d1,__this->m_time,(void *)0x0);
      pUStack_2c = pUStack_40;
      pUStack_30 = pUStack_44;
      pRVar18 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar18 != (Res2DManager *)0x0) {
        pPVar27 = pRVar18->vUI;
      }
      unaff_r5 = (Player *)SStack_3c.kind;
      if (pRVar18 == (Res2DManager *)0x0 || pPVar27 == (Player *)0x0) goto LAB_002543b4;
      pvVar26 = extraout_r2_04;
      if ((Player *)pPVar27->playerTransform == (Player *)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
        pvVar26 = extraout_r2_05;
      }
      unaff_r8 = (UserState *)pPVar27->cc;
      if (unaff_r8 != (UserState *)0x0) {
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &pUStack_30;
        System.TimeSpan::get_TotalSeconds(__this_08,pvVar26);
        puVar25 = PTR_DAT_0127ee80;
        iVar9 = *(int *)PTR_DAT_0127ee80;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar25;
        }
        unaff_r6 = (Player *)
                   UnityEngine.Mathf::Min
                             ((void *)0x0,
                              (int)(longlong)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_04)
                              ,**(int **)(iVar9 + 0x50),(void *)0x0);
        __this_04 = __this->m_waitingTimeNum;
        iVar9 = **(int **)(*(int *)puVar25 + 0x50);
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r5 = (Player *)0x0;
        pSVar10 = System.Convert::ToString((void *)0x0,iVar9 - (int)unaff_r6,(void *)0x0);
        pPVar27 = (Player *)0x0;
        if (__this_04 == (UINumeric *)0x0) goto LAB_002543b4;
        UINumeric::SetNumeric(__this_04,(UnitUI *)unaff_r8,0,pSVar10,(void *)0x0);
        pvVar26 = extraout_r2_06;
      }
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = &pUStack_30;
      System.TimeSpan::get_TotalSeconds(__this_09,pvVar26);
      unaff_r6 = (Player *)PTR_DAT_0127ee80;
      iVar9 = *(int *)PTR_DAT_0127ee80;
      pvVar26 = (void *)(uint)*(byte *)(iVar9 + 0xad);
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) &&
         (pvVar26 = *(void **)(iVar9 + 0x60), pvVar26 == (void *)0x0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)unaff_r6;
        pvVar26 = extraout_r1_01;
      }
      dVar37 = (double)VectorSignedToFloat((*(NetStatisticsUIForFFA **)(iVar9 + 0x50))->klass,
                                           (byte)(in_fpscr >> 0x16) & 3);
      pPVar27 = extraout_r0_05;
      unaff_r5 = __this_09._ticks._4_4_;
      if (dVar37 <= (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_05)) {
        RestartGame(*(NetStatisticsUIForFFA **)(iVar9 + 0x50),pvVar26);
        __this->isRestartedGame = false;
      }
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pvVar26 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
    if (pvVar26 != (void *)0x0) {
      pNVar32 = (NetStatisticsUIForFFA *)((int)pvVar26 + 0x2c);
      unaff_r10 = (FFAState *)0x0;
      do {
        if ((int)*(FFAState **)((int)pvVar26 + 0xc) <= (int)unaff_r10) {
          return false;
        }
        if (*(FFAState **)((int)pvVar26 + 0xc) <= unaff_r10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (__this->stateMgr == (UIStateManager *)0x0) break;
        auVar5 = *(undefined1 (*) [12])&pNVar32[-1].field_0x5e;
        pauVar1 = (undefined1 (*) [16])((int)&pNVar32[-1].playerScore + 2);
        unaff_r8 = *(UserState **)*pauVar1;
        unaff_r6 = *(Player **)((int)&pNVar32[-1].m_time.kind + 2);
        unaff_r5 = *(Player **)((int)&pNVar32[-1].m_time.ticks._ticks + 6);
        pPVar27 = *(Player **)((int)&pNVar32[-1].m_time.ticks._ticks + 2);
        auVar4 = *pauVar1;
        pvVar11 = pNVar32->klass;
        bVar8 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->stateMgr->m_UIManager,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar8) {
          pUVar19 = __this->stateMgr;
          __this_02 = (UIManager *)0x0;
          if (pUVar19 != (UIStateManager *)0x0) {
            __this_02 = pUVar19->m_UIManager;
          }
          if (pUVar19 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0) break;
          touch.phase = (int)pvVar11;
          touch._12_16_ = auVar4;
          touch._0_12_ = auVar5;
          UIManager::HandleInput(__this_02,touch,(void *)0x0);
        }
        pNVar32 = (NetStatisticsUIForFFA *)&pNVar32->shadowImg;
        unaff_r10 = (FFAState *)((int)&unaff_r10->klass + 1);
      } while( true );
    }
  }
  else if (bVar3 == 1) {
    func_0x00e97d5c(&pUStack_28,10,__this);
    (*pUStack_24->klass)(pUStack_28);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar14 != (GameApp *)0x0) {
      pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
      if (pUVar15 != (UserState *)0x0) {
        pPVar27 = UserState::GetBattleStates(pUVar15,(void *)0x0);
        if (pPVar27 != (Player *)0x0) {
          if ((Player *)pPVar27->playerTransform < (Player *)0x3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          unaff_r10 = (FFAState *)
                      func_0x00239d48(*(UIImage **)&pPVar27->seatID,*(undefined4 *)PTR_DAT_0127de8c)
          ;
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pGVar16 = GameApp::GetGameWorld(pGVar14,(void *)0x0);
            if (pGVar16 != (GameWorld *)0x0) {
              bVar8 = GameWorld::get_Exit(pGVar16,(void *)0x0);
              pPVar27 = (Player *)(uint)bVar8;
              if (__this->player != (Player *)0x0) {
                pPVar17 = Player::get_VSStatistics(__this->player,(void *)0x0);
                if (pPVar17 != (PlayerVSStatistics *)0x0) {
                  unaff_r6 = (Player *)PlayerVSStatistics::get_Score(pPVar17,(void *)0x0);
                  if (pPVar27 == (Player *)0x1) {
                    if (unaff_r10 != (FFAState *)0x0) {
LAB_00254398:
                      FFAState::AddTotalScore(unaff_r10,(int)unaff_r6,(void *)0x0);
                      __this->subState = 0;
                      __this->state = 2;
                      return false;
                    }
                  }
                  else if (__this->player != (Player *)0x0) {
                    pPVar17 = Player::get_VSStatistics(__this->player,(void *)0x0);
                    if (pPVar17 != (PlayerVSStatistics *)0x0) {
                      unaff_r8 = (UserState *)PlayerVSStatistics::get_Bonus(pPVar17,(void *)0x0);
                      puVar25 = PTR_DAT_0127ee80;
                      iVar9 = *(int *)PTR_DAT_0127ee80;
                      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar9 = *(int *)puVar25;
                      }
                      pPVar27 = *(Player **)(*(int *)(iVar9 + 0x50) + 4);
                      if (pPVar27 != (Player *)0x0) {
                        unaff_r5 = (Player *)(uint)__this->rankId;
                        if ((Player *)pPVar27->playerTransform <= unaff_r5) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if (unaff_r10 != (FFAState *)0x0) {
                          unaff_r6 = (Player *)
                                     ((int)&unaff_r8->klass +
                                     (int)((int)&unaff_r6->klass +
                                          (int)(&pPVar27->cc)[(int)unaff_r5]));
                          goto LAB_00254398;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (bVar3 != 0) {
      return false;
    }
    __this->isRestartedGame = true;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar27 = (Player *)__this;
    if ((pGVar14 != (GameApp *)0x0) &&
       (pGVar16 = GameApp::GetGameWorld(pGVar14,(void *)0x0), pGVar16 != (GameWorld *)0x0)) {
      pLVar20 = GameWorld::GetPlayer(pGVar16,(void *)0x0);
      __this->player = (Player *)pLVar20;
      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar14 != (GameApp *)0x0) {
        pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0);
        __this->userState = pUVar15;
        __this->state = 1;
        return false;
      }
    }
  }
LAB_002543b4:
  func_0x00e899f0();
  pcStack_78 = RestartGame + 1;
  ppPVar33 = &pPStack_80;
  pPVar28 = (Player *)&cRam0141eb8c;
  pPStack_80 = pPVar27;
  piStack_7c = (int *)((int)register0x00000054 + -8);
  if (cRam0141eb8c == '\0') {
    uVar13 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
    uVar13 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar13;
    uVar13 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar21 != (Lobby *)0x0) {
    bVar8 = Lobby::get_IsMasterPlayer(pLVar21,(void *)0x0);
    if (!bVar8) {
      return false;
    }
    pPVar28 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor((ReStartGameRequest *)pPVar28,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar14 != (GameApp *)0x0) &&
       (pNVar22 = GameApp::GetNetworkManager(pGVar14,(void *)0x0), pNVar22 != (NetworkManager *)0x0)
       ) {
      pvVar26 = (void *)0x0;
      pPStack_84 = pPStack_80;
      __this_00 = pNVar22->sendPacketCache;
      pPStack_80 = unaff_r5;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar26 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,pPVar28,pvVar26);
      pPStack_88 = pPStack_84;
      pPStack_84 = pPStack_80;
      pPStack_80 = unaff_r6;
      pUStack_94 = unaff_r8;
      pPStack_90 = (Player *)unaff_r10;
      pPStack_8c = (Player *)pNVar32;
      if (cRam0141dd30 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        uVar13 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar13;
        uVar13 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
        uVar13 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar13;
        uVar13 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar13;
        uVar13 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar13;
      }
      puVar25 = PTR_DAT_0127e81c;
      uStack_a0 = 0;
      uStack_a4 = 0;
      pNVar22->packetNum = pNVar22->packetNum + 1;
      iVar29 = pNVar22->byteNum;
      iVar9 = func_0x001a2a3c(pPVar28,*(undefined4 *)puVar25);
      if (iVar9 != 0) {
        uVar13 = func_0x001a2a3c(pPVar28,*(undefined4 *)puVar25);
        func_0x00e97d5c(&uStack_9c,4,uVar13);
        iVar9 = (*(code *)*puStack_98)(uStack_9c);
        if (iVar9 != 0) {
          if (*(uint *)(iVar9 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar25 = PTR_DAT_0127c1ec;
          pNVar22->byteNum = iVar29 + (uint)*(byte *)(iVar9 + 0x11) + 2;
          iVar9 = *(int *)puVar25;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
          d1_00.kind = SStack_b0.kind;
          d1_00.ticks._ticks = SStack_b0.ticks._ticks;
          System.DateTime::op_Subtraction
                    (&SStack_b8,(void *)0x0,d1_00,pNVar22->lastTime,(void *)0x0);
          uStack_a0 = SStack_b8._ticks._4_4_;
          uStack_a4 = (undefined4)SStack_b8._ticks;
          __this_05._ticks._4_4_ = 0;
          __this_05._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_05,method_02);
          puVar6 = PTR_DAT_0127cb14;
          iVar9 = extraout_r0_01;
          if ((float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_01) <= 1.0) {
LAB_001a2936:
            return SUB41(iVar9,0);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar9 = pNVar22->packetNum;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_a4;
          System.TimeSpan::get_TotalSeconds(__this_06,method_03);
          if (pGVar14 != (GameApp *)0x0) {
            uVar36 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            pGVar14->AverageSendPacket =
                 (float)uVar36 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_02);
            pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar9 = pNVar22->byteNum;
            __this_07._ticks._4_4_ = 0;
            __this_07._ticks._0_4_ = &uStack_a4;
            System.TimeSpan::get_TotalSeconds(__this_07,method_04);
            if (pGVar14 != (GameApp *)0x0) {
              uVar36 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
              pGVar14->AverageSendByte =
                   (float)uVar36 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03);
              pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar14 != (GameApp *)0x0) {
                if (50.0 < pGVar14->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar14 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_bc = pGVar14->AverageSendPacket;
                  pvVar26 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_bc);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pSVar10 = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar26,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,pSVar10,(void *)0x0);
                }
                pNVar22->packetNum = 0;
                pNVar22->byteNum = 0;
                iVar9 = *(int *)puVar25;
                if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_c8,(void *)0x0,(void *)0x0);
                (pNVar22->lastTime).kind = SStack_c8.kind;
                (pNVar22->lastTime).ticks._ticks = SStack_c8.ticks._ticks;
                iVar9 = SStack_c8.kind;
                goto LAB_001a2936;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar9 = -(int)extraout_r1;
      uStack_e0 = 0x1a2943;
      puVar25 = extraout_r1;
      ppiStack_e4 = &piStack_7c;
      if (cRam0141dd28 == '\0') {
        uVar13 = func_0x00e8e7f8(0x2f2);
        puVar25 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar13;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar9 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar9 + 0x18) + 0x2c) == '\0') {
          return false;
        }
        if (*(SendPacketCache **)(iVar9 + 0x38) != (SendPacketCache *)0x0) {
          bVar8 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar9 + 0x38),puVar25);
          cVar2 = bVar8;
          if (!bVar8) {
            cVar2 = *(char *)(iVar9 + 0x40);
          }
          if (bVar8 || cVar2 != '\0') {
            return (bool)cVar2;
          }
          if (*(SendPacketCache **)(iVar9 + 0x38) != (SendPacketCache *)0x0) {
            pvVar26 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar9 + 0x38),method_01);
            pvVar26 = (void *)func_0x001a2a3c(pvVar26,*(undefined4 *)PTR_DAT_0127e81c);
            cVar2 = cRam0141dd74;
            pvVar11 = *(void **)(iVar9 + 0x18);
            if (pvVar11 != (void *)0x0) {
              pppiStack_154 = &ppiStack_e4;
              puStack_14c = auStackY_230 + 0x80;
              puStack_15c = PTR____gxx_personality_sj0_0127c070;
              puStack_158 = &UNK_0125aa84;
              puStack_150 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_174);
              if (cVar2 == '\0') {
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar13;
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar13;
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar13;
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar13;
                uStack_170 = 0xffffffff;
                uVar13 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar13;
              }
              if (pvVar26 == (void *)0x0) {
                uStack_170 = 1;
                func_0x00e899f0();
              }
              uStack_170 = 2;
              func_0x00e97d5c(&uStack_184,4,pvVar26);
              uStack_170 = 3;
              iVar9 = (*(code *)*puStack_180)(uStack_184);
              iVar29 = *(int *)((int)pvVar11 + 0x30);
              if (iVar29 == 0) {
                uStack_170 = 4;
                iVar29 = func_0x00e899f0();
                iVar9 = extraout_r2_00;
              }
              if (iVar9 == 0) {
                uStack_170 = 5;
                iVar29 = func_0x00e899f0();
                iVar9 = extraout_r2_01;
              }
              iVar12 = *(int *)(iVar29 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_170 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_170 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar11,method_00,(void *)0x0);
              iVar29 = *(int *)((int)pvVar11 + 0x30);
              if (iVar29 == 0) {
                uStack_170 = 8;
                func_0x00e899f0();
                iVar9 = extraout_r1_00;
                iVar29 = extraout_r2_02;
              }
              uVar36 = CONCAT44(iVar9,iVar12);
              if (iVar12 == 0) {
                uStack_170 = 9;
                uVar36 = func_0x00e899f0();
                iVar29 = extraout_r2_03;
              }
              pvVar11 = (void *)((ulonglong)uVar36 >> 0x20);
              uStack_170 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar36,pvVar11,0,*(int *)((int)pvVar11 + 0xc),
                         0,__this_01,*(void **)(iVar29 + 0xc),(void *)0x0);
              uStack_170 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar26,(void *)0x0);
              uVar7 = __Unwind_SjLj_Unregister(auStack_174);
              return (bool)uVar7;
            }
          }
        }
      }
      uVar7 = func_0x00e899f0();
      return (bool)uVar7;
    }
  }
  pPVar27 = (Player *)func_0x00e899f0();
  pPStack_84 = (Player *)(Exit + 1);
  pPStack_88 = (Player *)&piStack_7c;
  pPStack_90 = pPVar28;
  pPStack_8c = unaff_r5;
  if (cRam0141eb88 == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar9 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar9;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar14 == (GameApp *)0x0) {
    pGVar14 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar14,(void *)0x0);
  pPVar28 = pPStack_90;
  pPVar23 = pPStack_8c;
  pPVar31 = pPStack_88;
  pPVar34 = pPStack_84;
  do {
    ppPVar33[-1] = pPVar34;
    ppPVar33[-2] = pPVar31;
    ppPVar33[-3] = unaff_r6;
    ppPVar33[-4] = pPVar23;
    ppPVar33[-5] = pPVar28;
    pPVar28 = (Player *)&cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar13 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar13;
      uVar13 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar13;
      uVar13 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar13;
      uVar13 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar13;
      uVar13 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar13;
      cRam0141eb90 = '\x01';
    }
    puVar25 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPVar23 = pPVar27;
    if (pGVar14 != (GameApp *)0x0) {
      pNVar22 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
      if (pNVar22 == (NetworkManager *)0x0) {
        if ((UIStateManager *)pPVar27->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar33 + -7,7);
          (*ppPVar33[-6]->klass)(ppPVar33[-7]);
LAB_002546ae:
          ppuVar24 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar24,(void *)0x0);
          return (bool)extraout_r0_00;
        }
      }
      else {
        bVar8 = NetworkManager::IsConnected(pNVar22,(void *)0x0);
        pPVar28 = (Player *)(uint)bVar8;
        if ((UIStateManager *)pPVar27->playerObj != (UIStateManager *)0x0) {
          func_0x00e97d5c(ppPVar33 + -7,7);
          (*ppPVar33[-6]->klass)(ppPVar33[-7]);
          if (pPVar28 != (Player *)0x1) goto LAB_002546ae;
          pPVar23 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)pPVar23,(void *)0x0);
          iVar9 = *(int *)puVar25;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar14 != (GameApp *)0x0) {
            pNVar22 = GameApp::GetNetworkManager(pGVar14,(void *)0x0);
            if (pNVar22 != (NetworkManager *)0x0) {
              NetworkManager::SendRequest(pNVar22,pPVar23,(void *)0x0);
              if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar21 != (Lobby *)0x0) {
                Lobby::set_IsMasterPlayer(pLVar21,false,(void *)0x0);
                pLVar21 = Lobby::GetInstance((void *)0x0,(void *)0x0);
                if (pLVar21 != (Lobby *)0x0) {
                  Lobby::SetCurrentRoomID(pLVar21,-1,(void *)0x0);
                  ppuVar24 = &PTR_DAT_0127ea10;
                  goto LAB_002546b8;
                }
              }
            }
          }
        }
      }
    }
    pPVar27 = (Player *)func_0x00e899f0();
    ppPVar33[-8] = (Player *)(HandleEvent + 1);
    ppPVar33[-9] = (Player *)(ppPVar33 + -2);
    ppPVar33[-10] = (Player *)puVar25;
    ppPVar33[-0xb] = pPVar28;
    ppPVar33[-0xc] = pPVar23;
    ppPVar33[-0xd] = (Player *)unaff_r8;
    pvVar26 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar13 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar13;
      cRam0141eb94 = '\x01';
      pvVar26 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)pPVar27,(UIControl *)control,command,wparam,lparam,pvVar26);
    if (control == pPVar27->userState) {
LAB_00254758:
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar30 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        uVar36 = func_0x00e899f0();
        pvVar26 = (void *)uVar36;
        ppPVar33[-0x10] = (Player *)(NetStatisticsUIForSurvival::_ctor + 1);
        ppPVar33[-0x11] = (Player *)(ppPVar33 + -9);
        ppPVar33[-0x12] = (Player *)piVar30;
        ppPVar35 = ppPVar33 + -0x13;
        *ppPVar35 = (Player *)0x0;
        ppPVar33[-0x14] = (Player *)&cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar9 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar9 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar9;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        ppPVar33[-0x10] = ppPVar33[-0x10];
        ppPVar33[-0x11] = ppPVar33[-0x11];
        ppPVar33[-0x12] = ppPVar33[-0x12];
        *ppPVar35 = *ppPVar35;
        ppPVar33[-0x14] = ppPVar33[-0x14];
        if (cRam0141ea9c == '\0') {
          uVar13 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar13;
          uVar13 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar13;
          cRam0141ea9c = '\x01';
        }
        pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar11,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar26 + 0x34) = pvVar11;
        System.Object::_ctor(pvVar26,(void *)0x0);
        *(int *)((int)pvVar26 + 8) = (int)((ulonglong)uVar36 >> 0x20);
        *(undefined1 *)((int)pvVar26 + 0x2c) = 0;
        return (bool)extraout_r0;
      }
    }
    else {
      if (control != (UserState *)pPVar27->userID) {
        return SUB41((UserState *)pPVar27->userID,0);
      }
      __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar30 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_03 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_03,(System_String *)**(undefined4 **)(*piVar30 + 0x50),(void *)0x0);
    unaff_r8 = (UserState *)ppPVar33[-0xd];
    pPVar28 = ppPVar33[-0xc];
    pPVar23 = ppPVar33[-0xb];
    unaff_r6 = ppPVar33[-10];
    pPVar31 = ppPVar33[-9];
    pPVar34 = ppPVar33[-8];
    ppPVar33 = ppPVar33 + -7;
  } while( true );
}



// void NetStatisticsUIForFFA__RestartGame (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x2503b8

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::RestartGame(NetStatisticsUIForFFA *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  SendPacketCache *__this_00;
  int iVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *message;
  void *pvVar5;
  int iVar6;
  void *method_00;
  System_AsyncCallback *__this_01;
  undefined4 uVar7;
  Lobby *pLVar8;
  GameApp *pGVar9;
  NetworkManager *pNVar10;
  NetStatisticsUIBase *__this_02;
  NetStatisticsUIBase *__this_03;
  undefined **ppuVar11;
  AudioManager *__this_04;
  undefined *extraout_r1;
  undefined *puVar12;
  void *method_01;
  int extraout_r1_00;
  NavigationBarUI *control;
  void *extraout_r2;
  void *method_02;
  void *method_03;
  void *method_04;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  void *pvVar13;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  ReStartGameRequest *__this_05;
  undefined4 unaff_r5;
  char *pcVar14;
  int iVar15;
  undefined4 unaff_r6;
  int *piVar16;
  undefined4 unaff_r8;
  undefined1 *puVar17;
  undefined4 *puVar18;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar19;
  System_TimeSpan __this_06;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar4 = (int)register0x00000054 + -8;
  puVar17 = (undefined1 *)((int)register0x00000054 + -0xc);
  __this_05 = (ReStartGameRequest *)&cRam0141eb8c;
  if (cRam0141eb8c == '\0') {
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0x43f);
    *(undefined4 *)PTR_DAT_0127f4e4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    cRam0141eb8c = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
  if (pLVar8 != (Lobby *)0x0) {
    bVar3 = Lobby::get_IsMasterPlayer(pLVar8,(void *)0x0);
    if (!bVar3) {
      return;
    }
    __this_05 = (ReStartGameRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127f4e4);
    ReStartGameRequest::_ctor(__this_05,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pNVar10 != (NetworkManager *)0x0))
    {
      pvVar13 = (void *)0x0;
      __this_00 = pNVar10->sendPacketCache;
      if (__this_00 == (SendPacketCache *)0x0) {
        __this_00 = (SendPacketCache *)func_0x00e899f0();
        pvVar13 = extraout_r2;
      }
      SendPacketCache::AddPacket(__this_00,__this_05,pvVar13);
      if (cRam0141dd30 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        uVar7 = func_0x00e8e7f8(10);
        *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
        uVar7 = func_0x00e8e7f8(0xcd);
        *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
        uVar7 = func_0x00e8e7f8(9);
        *(undefined4 *)PTR_DAT_0127c378 = uVar7;
        uVar7 = func_0x00e8e7f8(1);
        *(undefined4 *)PTR_DAT_0127c380 = uVar7;
        uVar7 = func_0x00e8f1d0(0x427);
        cRam0141dd30 = '\x01';
        *(undefined4 *)PTR_DAT_0127ea0c = uVar7;
      }
      puVar12 = PTR_DAT_0127e81c;
      uStack_2c = 0;
      uStack_30 = 0;
      pNVar10->packetNum = pNVar10->packetNum + 1;
      iVar15 = pNVar10->byteNum;
      iVar4 = func_0x001a2a3c(__this_05,*(undefined4 *)puVar12);
      if (iVar4 != 0) {
        uVar7 = func_0x001a2a3c(__this_05,*(undefined4 *)puVar12);
        func_0x00e97d5c(&uStack_28,4,uVar7);
        iVar4 = (*(code *)*puStack_24)(uStack_28);
        if (iVar4 != 0) {
          if (*(uint *)(iVar4 + 0xc) < 2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar12 = PTR_DAT_0127c1ec;
          pNVar10->byteNum = iVar15 + (uint)*(byte *)(iVar4 + 0x11) + 2;
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
          d1.kind = SStack_3c.kind;
          d1.ticks._ticks = SStack_3c.ticks._ticks;
          System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,pNVar10->lastTime,(void *)0x0);
          uStack_2c = SStack_44._ticks._4_4_;
          uStack_30 = (undefined4)SStack_44._ticks;
          __this_06._ticks._4_4_ = 0;
          __this_06._ticks._0_4_ = &uStack_30;
          System.TimeSpan::get_TotalSeconds(__this_06,method_02);
          puVar2 = PTR_DAT_0127cb14;
          if ((float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0) <= 1.0) {
            return;
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          iVar4 = pNVar10->packetNum;
          __this_07._ticks._4_4_ = 0;
          __this_07._ticks._0_4_ = &uStack_30;
          System.TimeSpan::get_TotalSeconds(__this_07,method_03);
          if (pGVar9 != (GameApp *)0x0) {
            uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            pGVar9->AverageSendPacket =
                 (float)uVar19 / (float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_00);
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar4 = pNVar10->byteNum;
            __this_08._ticks._4_4_ = 0;
            __this_08._ticks._0_4_ = &uStack_30;
            System.TimeSpan::get_TotalSeconds(__this_08,method_04);
            if (pGVar9 != (GameApp *)0x0) {
              uVar19 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
              pGVar9->AverageSendByte =
                   (float)uVar19 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_01);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar9 != (GameApp *)0x0) {
                if (50.0 < pGVar9->AverageSendPacket) {
                  if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if (pGVar9 == (GameApp *)0x0) goto LAB_001a293e;
                  fStack_48 = pGVar9->AverageSendPacket;
                  pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
                  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  message = System.String::Concat
                                      ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar13,(void *)0x0);
                  UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                }
                pNVar10->packetNum = 0;
                pNVar10->byteNum = 0;
                iVar4 = *(int *)puVar12;
                if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                (pNVar10->lastTime).kind = SStack_54.kind;
                (pNVar10->lastTime).ticks._ticks = SStack_54.ticks._ticks;
                return;
              }
            }
          }
        }
      }
LAB_001a293e:
      func_0x00e899f0();
      iVar4 = -(int)extraout_r1;
      uStack_6c = 0x1a2943;
      puVar12 = extraout_r1;
      piStack_70 = (int *)((int)register0x00000054 + -8);
      if (cRam0141dd28 == '\0') {
        uVar7 = func_0x00e8e7f8(0x2f2);
        puVar12 = PTR_DAT_0127e81c;
        *(undefined4 *)PTR_DAT_0127e81c = uVar7;
        cRam0141dd28 = '\x01';
      }
      if (*(int *)(iVar4 + 0x18) != 0) {
        if (*(char *)(*(int *)(iVar4 + 0x18) + 0x2c) == '\0') {
          return;
        }
        if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
          bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar4 + 0x38),puVar12);
          cVar1 = bVar3;
          if (!bVar3) {
            cVar1 = *(char *)(iVar4 + 0x40);
          }
          if (bVar3 || cVar1 != '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar4 + 0x38) != (SendPacketCache *)0x0) {
            pvVar13 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar4 + 0x38),method_01);
            pvVar13 = (void *)func_0x001a2a3c(pvVar13,*(undefined4 *)PTR_DAT_0127e81c);
            cVar1 = cRam0141dd74;
            pvVar5 = *(void **)(iVar4 + 0x18);
            if (pvVar5 != (void *)0x0) {
              ppiStack_e4 = &piStack_70;
              puStack_dc = auStackY_1c0 + 0x80;
              puStack_ec = PTR____gxx_personality_sj0_0127c070;
              puStack_e8 = &UNK_0125aa84;
              puStack_e0 = &UNK_001a2d6d;
              __Unwind_SjLj_Register(auStack_104);
              if (cVar1 == '\0') {
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x305);
                *(undefined4 *)PTR_DAT_0127e778 = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(0x79);
                *(undefined4 *)PTR_DAT_0127c6cc = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e7f8(1);
                *(undefined4 *)PTR_DAT_0127c380 = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8e864(0x1b9);
                *(undefined4 *)PTR_DAT_0127e82c = uVar7;
                uStack_100 = 0xffffffff;
                uVar7 = func_0x00e8f1d0(0x42c);
                cRam0141dd74 = '\x01';
                *(undefined4 *)PTR_DAT_0127ea20 = uVar7;
              }
              if (pvVar13 == (void *)0x0) {
                uStack_100 = 1;
                func_0x00e899f0();
              }
              uStack_100 = 2;
              func_0x00e97d5c(&uStack_114,4,pvVar13);
              uStack_100 = 3;
              iVar4 = (*(code *)*puStack_110)(uStack_114);
              iVar15 = *(int *)((int)pvVar5 + 0x30);
              if (iVar15 == 0) {
                uStack_100 = 4;
                iVar15 = func_0x00e899f0();
                iVar4 = extraout_r2_00;
              }
              if (iVar4 == 0) {
                uStack_100 = 5;
                iVar15 = func_0x00e899f0();
                iVar4 = extraout_r2_01;
              }
              iVar6 = *(int *)(iVar15 + 0xc);
              method_00 = *(void **)PTR_DAT_0127e82c;
              uStack_100 = 6;
              __this_01 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778);
              uStack_100 = 7;
              System.AsyncCallback::_ctor(__this_01,pvVar5,method_00,(void *)0x0);
              iVar15 = *(int *)((int)pvVar5 + 0x30);
              if (iVar15 == 0) {
                uStack_100 = 8;
                func_0x00e899f0();
                iVar4 = extraout_r1_00;
                iVar15 = extraout_r2_02;
              }
              uVar19 = CONCAT44(iVar4,iVar6);
              if (iVar6 == 0) {
                uStack_100 = 9;
                uVar19 = func_0x00e899f0();
                iVar15 = extraout_r2_03;
              }
              pvVar5 = (void *)((ulonglong)uVar19 >> 0x20);
              uStack_100 = 10;
              System.Net.Sockets.Socket::BeginSend
                        ((System_Net_Sockets_Socket *)uVar19,pvVar5,0,*(int *)((int)pvVar5 + 0xc),0,
                         __this_01,*(void **)(iVar15 + 0xc),(void *)0x0);
              uStack_100 = 0xb;
              UnityEngine.Debug::Log((void *)0x0,pvVar13,(void *)0x0);
              __Unwind_SjLj_Unregister(auStack_104);
              return;
            }
          }
        }
      }
      func_0x00e899f0();
      return;
    }
  }
  __this_02 = (NetStatisticsUIBase *)func_0x00e899f0();
  uVar7 = 0x2544a5;
  if (cRam0141eb88 == '\x01') {
    iVar15 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar15 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar15;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar9 == (GameApp *)0x0) {
    pGVar9 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar9,(void *)0x0);
  do {
    *(undefined4 *)(puVar17 + -4) = uVar7;
    *(int *)(puVar17 + -8) = iVar4;
    *(undefined4 *)(puVar17 + -0xc) = unaff_r6;
    *(undefined4 *)(puVar17 + -0x10) = unaff_r5;
    *(ReStartGameRequest **)(puVar17 + -0x14) = __this_05;
    pcVar14 = &cRam0141eb90;
    if (cRam0141eb90 == '\0') {
      uVar7 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
      uVar7 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar7;
      uVar7 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
      uVar7 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar7;
      uVar7 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar7;
      cRam0141eb90 = '\x01';
    }
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_03 = __this_02;
    if (pGVar9 != (GameApp *)0x0) {
      pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0);
      if (pNVar10 == (NetworkManager *)0x0) {
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((int)puVar17 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar17 + -0x18))(*(undefined4 *)(puVar17 + -0x1c));
LAB_002546ae:
          ppuVar11 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar11,(void *)0x0);
          return;
        }
      }
      else {
        bVar3 = NetworkManager::IsConnected(pNVar10,(void *)0x0);
        pcVar14 = (char *)(uint)bVar3;
        if (__this_02->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((int)puVar17 + -0x1c,7);
          (*(code *)**(undefined4 **)(puVar17 + -0x18))(*(undefined4 *)(puVar17 + -0x1c));
          if (pcVar14 != (char *)0x1) goto LAB_002546ae;
          __this_03 = (NetStatisticsUIBase *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_03,(void *)0x0);
          iVar4 = *(int *)puVar12;
          if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar9 != (GameApp *)0x0) &&
             (pNVar10 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
             pNVar10 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar10,__this_03,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar8 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar8,false,(void *)0x0);
              pLVar8 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar8 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar8,-1,(void *)0x0);
                ppuVar11 = &PTR_DAT_0127ea10;
                goto LAB_002546b8;
              }
            }
          }
        }
      }
    }
    __this_02 = (NetStatisticsUIBase *)func_0x00e899f0();
    *(undefined4 *)(puVar17 + -0x20) = 0x2546cd;
    *(int *)(puVar17 + -0x24) = (int)puVar17 + -8;
    *(undefined **)(puVar17 + -0x28) = puVar12;
    *(char **)(puVar17 + -0x2c) = pcVar14;
    *(NetStatisticsUIBase **)(puVar17 + -0x30) = __this_03;
    *(undefined4 *)(puVar17 + -0x34) = unaff_r8;
    pvVar13 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar7 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
      cRam0141eb94 = '\x01';
      pvVar13 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent(__this_02,(UIControl *)control,command,wparam,lparam,pvVar13);
    if (control == (NavigationBarUI *)__this_02->continueBtn) {
LAB_00254758:
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        uVar19 = func_0x00e899f0();
        pvVar13 = (void *)uVar19;
        *(undefined4 *)(puVar17 + -0x40) = 0x2547a9;
        *(int *)(puVar17 + -0x44) = (int)puVar17 + -0x24;
        *(int **)(puVar17 + -0x48) = piVar16;
        puVar18 = (undefined4 *)(puVar17 + -0x4c);
        *puVar18 = 0;
        *(char **)(puVar17 + -0x50) = &cRam0141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar4 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar4 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar4;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)(puVar17 + -0x40) = *(undefined4 *)(puVar17 + -0x40);
        *(undefined4 *)(puVar17 + -0x44) = *(undefined4 *)(puVar17 + -0x44);
        *(undefined4 *)(puVar17 + -0x48) = *(undefined4 *)(puVar17 + -0x48);
        *puVar18 = *puVar18;
        *(undefined4 *)(puVar17 + -0x50) = *(undefined4 *)(puVar17 + -0x50);
        if (cRam0141ea9c == '\0') {
          uVar7 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar7;
          uVar7 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar7;
          cRam0141ea9c = '\x01';
        }
        pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar13 + 0x34) = pvVar5;
        System.Object::_ctor(pvVar13,(void *)0x0);
        *(int *)((int)pvVar13 + 8) = (int)((ulonglong)uVar19 >> 0x20);
        *(undefined1 *)((int)pvVar13 + 0x2c) = 0;
        return;
      }
    }
    else {
      if (control != __this_02->navigationBar) {
        return;
      }
      __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar16 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_04 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_04,(System_String *)**(undefined4 **)(*piVar16 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)(puVar17 + -0x34);
    __this_05 = *(ReStartGameRequest **)(puVar17 + -0x30);
    unaff_r5 = *(undefined4 *)(puVar17 + -0x2c);
    unaff_r6 = *(undefined4 *)(puVar17 + -0x28);
    iVar4 = *(int *)(puVar17 + -0x24);
    uVar7 = *(undefined4 *)(puVar17 + -0x20);
    puVar17 = puVar17 + -0x1c;
  } while( true );
}



// void NetStatisticsUIForFFA__Exit (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x2504a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::Exit(NetStatisticsUIForFFA *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  void *__this_00;
  int iVar3;
  GameApp *pGVar4;
  undefined4 uVar5;
  NetworkManager *pNVar6;
  NetStatisticsUIForFFA *__this_01;
  Lobby *pLVar7;
  undefined **ppuVar8;
  AudioManager *__this_02;
  NavigationBarUI *control;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar10;
  undefined4 unaff_r6;
  int *piVar11;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar13;
  
  if (cRam0141eb88 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141eb88 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar4 == (GameApp *)0x0) {
    pGVar4 = (GameApp *)func_0x00e899f0();
  }
  GameApp::Save(pGVar4,(void *)0x0);
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar10 = 0x141eb90;
    if (cRam0141eb90 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar5;
      uVar5 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar5;
      cRam0141eb90 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_01 = __this;
    if (pGVar4 != (GameApp *)0x0) {
      pNVar6 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (pNVar6 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_002546ae:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
          return;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar6,(void *)0x0);
        uVar10 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (uVar10 != 1) goto LAB_002546ae;
          __this_01 = (NetStatisticsUIForFFA *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_01,(void *)0x0);
          iVar3 = *(int *)puVar1;
          if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             (pNVar6 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
             pNVar6 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar6,__this_01,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar7 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar7,false,(void *)0x0);
              pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar7 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar7,-1,(void *)0x0);
                ppuVar8 = &PTR_DAT_0127ea10;
                goto LAB_002546b8;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForFFA *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x2546cd;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar10;
    *(NetStatisticsUIForFFA **)((int)register0x00000054 + -0x30) = __this_01;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    pvVar9 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar5 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar5;
      cRam0141eb94 = '\x01';
      pvVar9 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,pvVar9);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_00254758:
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar11 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        uVar13 = func_0x00e899f0();
        pvVar9 = (void *)uVar13;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2547a9;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar11;
        puVar12 = (undefined4 *)((int)register0x00000054 + -0x4c);
        *puVar12 = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar3 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar3 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar3;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x40);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x44);
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x48);
        *puVar12 = *puVar12;
        *(undefined4 *)((int)register0x00000054 + -0x50) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
        if (cRam0141ea9c == '\0') {
          uVar5 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar5;
          uVar5 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar5;
          cRam0141ea9c = '\x01';
        }
        __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar9 + 0x34) = __this_00;
        System.Object::_ctor(pvVar9,(void *)0x0);
        *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar13 >> 0x20);
        *(undefined1 *)((int)pvVar9 + 0x2c) = 0;
        return;
      }
    }
    else {
      if (control != __this->navigationBar) {
        return;
      }
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar11 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_02,(System_String *)**(undefined4 **)(*piVar11 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void NetStatisticsUIForFFA__GotoNextLevel (NetStatisticsUIForFFA_o* __this, const MethodInfo* method);
// RVA 0x250518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::GotoNextLevel(NetStatisticsUIForFFA *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  void *__this_00;
  undefined4 uVar3;
  GameApp *pGVar4;
  NetworkManager *pNVar5;
  NetStatisticsUIForFFA *__this_01;
  int iVar6;
  Lobby *pLVar7;
  undefined **ppuVar8;
  AudioManager *__this_02;
  NavigationBarUI *control;
  int command;
  void *extraout_r3;
  void *extraout_r3_00;
  void *pvVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar10;
  undefined4 unaff_r6;
  int *piVar11;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined4 *puVar12;
  float extraout_s0;
  float extraout_s0_00;
  float wparam;
  float extraout_s1;
  float extraout_s1_00;
  float lparam;
  undefined8 uVar13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar10 = 0x141eb90;
    if (cRam0141eb90 == '\0') {
      uVar3 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
      uVar3 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar3;
      uVar3 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar3;
      uVar3 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar3;
      uVar3 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar3;
      cRam0141eb90 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    __this_01 = __this;
    if (pGVar4 != (GameApp *)0x0) {
      pNVar5 = GameApp::GetNetworkManager(pGVar4,(void *)0x0);
      if (pNVar5 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_002546ae:
          ppuVar8 = &PTR_DAT_0127e700;
LAB_002546b8:
          UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar8,(void *)0x0);
          return;
        }
      }
      else {
        bVar2 = NetworkManager::IsConnected(pNVar5,(void *)0x0);
        uVar10 = (uint)bVar2;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (uVar10 != 1) goto LAB_002546ae;
          __this_01 = (NetStatisticsUIForFFA *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)__this_01,(void *)0x0);
          iVar6 = *(int *)puVar1;
          if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             (pNVar5 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
             pNVar5 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar5,__this_01,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar7 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar7,false,(void *)0x0);
              pLVar7 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar7 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar7,-1,(void *)0x0);
                ppuVar8 = &PTR_DAT_0127ea10;
                goto LAB_002546b8;
              }
            }
          }
        }
      }
    }
    __this = (NetStatisticsUIForFFA *)func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x20) = 0x2546cd;
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -8)
    ;
    *(undefined **)((int)register0x00000054 + -0x28) = puVar1;
    *(uint *)((int)register0x00000054 + -0x2c) = uVar10;
    *(NetStatisticsUIForFFA **)((int)register0x00000054 + -0x30) = __this_01;
    *(undefined4 *)((int)register0x00000054 + -0x34) = unaff_r8;
    pvVar9 = extraout_r3;
    wparam = extraout_s0;
    lparam = extraout_s1;
    if (cRam0141eb94 == '\0') {
      uVar3 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar3;
      cRam0141eb94 = '\x01';
      pvVar9 = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,(UIControl *)control,command,wparam,lparam,pvVar9);
    if (control == (NavigationBarUI *)__this->continueBtn) {
LAB_00254758:
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar11 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        uVar13 = func_0x00e899f0();
        pvVar9 = (void *)uVar13;
        *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2547a9;
        *(undefined1 **)((int)register0x00000054 + -0x44) =
             (undefined1 *)((int)register0x00000054 + -0x24);
        *(int **)((int)register0x00000054 + -0x48) = piVar11;
        puVar12 = (undefined4 *)((int)register0x00000054 + -0x4c);
        *puVar12 = 0;
        *(undefined4 *)((int)register0x00000054 + -0x50) = 0x141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar6 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar6 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar6;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x40);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x44);
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x48);
        *puVar12 = *puVar12;
        *(undefined4 *)((int)register0x00000054 + -0x50) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
        if (cRam0141ea9c == '\0') {
          uVar3 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar3;
          uVar3 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar3;
          cRam0141ea9c = '\x01';
        }
        __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
        *(void **)((int)pvVar9 + 0x34) = __this_00;
        System.Object::_ctor(pvVar9,(void *)0x0);
        *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar13 >> 0x20);
        *(undefined1 *)((int)pvVar9 + 0x2c) = 0;
        return;
      }
    }
    else {
      if (control != __this->navigationBar) {
        return;
      }
      __this_02 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar11 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_02 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_02,(System_String *)**(undefined4 **)(*piVar11 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x34);
    unaff_r4 = *(undefined4 *)((int)register0x00000054 + -0x30);
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x28);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x24);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x20);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
  } while( true );
}



// void NetStatisticsUIForFFA__HandleEvent (NetStatisticsUIForFFA_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2506cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForFFA::HandleEvent
               (NetStatisticsUIForFFA *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  bool bVar1;
  void *__this_00;
  GameApp *pGVar2;
  NetworkManager *pNVar3;
  Lobby *pLVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  AudioManager *__this_01;
  void *__this_02;
  int iVar7;
  NavigationBarUI *extraout_r1;
  int extraout_r2;
  void *extraout_r3;
  void *extraout_r3_00;
  NetStatisticsUIForFFA *unaff_r4;
  uint unaff_r5;
  undefined *unaff_r6;
  int *piVar8;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  undefined4 *puVar9;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 uVar10;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(undefined **)((int)register0x00000054 + -0xc) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x10) = unaff_r5;
    *(NetStatisticsUIForFFA **)((int)register0x00000054 + -0x14) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
    if (cRam0141eb94 == '\0') {
      uVar6 = func_0x00e8e7f8(0x284);
      *(undefined4 *)PTR_DAT_0127e1d0 = uVar6;
      cRam0141eb94 = '\x01';
      method = extraout_r3_00;
      wparam = extraout_s0_00;
      lparam = extraout_s1_00;
    }
    NetStatisticsUIBase::HandleEvent
              ((NetStatisticsUIBase *)__this,control,command,wparam,lparam,method);
    if ((NavigationBarUI *)control == (NavigationBarUI *)__this->continueBtn) {
LAB_00254758:
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar8 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        uVar10 = func_0x00e899f0();
        __this_02 = (void *)uVar10;
        *(undefined4 *)((int)register0x00000054 + -0x24) = 0x2547a9;
        *(undefined1 **)((int)register0x00000054 + -0x28) =
             (undefined1 *)((int)register0x00000054 + -8);
        *(int **)((int)register0x00000054 + -0x2c) = piVar8;
        puVar9 = (undefined4 *)((int)register0x00000054 + -0x30);
        *puVar9 = 0;
        *(undefined4 *)((int)register0x00000054 + -0x34) = 0x141eb94;
        if (cRam0141eb9c == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127f4d0;
        }
        else {
          iVar7 = func_0x00e8e7f8(0x436);
          *(int *)PTR_DAT_0127f4d0 = iVar7;
          cRam0141eb9c = '\x01';
        }
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        *(undefined4 *)((int)register0x00000054 + -0x24) =
             *(undefined4 *)((int)register0x00000054 + -0x24);
        *(undefined4 *)((int)register0x00000054 + -0x28) =
             *(undefined4 *)((int)register0x00000054 + -0x28);
        *(undefined4 *)((int)register0x00000054 + -0x2c) =
             *(undefined4 *)((int)register0x00000054 + -0x2c);
        *puVar9 = *puVar9;
        *(undefined4 *)((int)register0x00000054 + -0x34) =
             *(undefined4 *)((int)register0x00000054 + -0x34);
        if (cRam0141ea9c == '\0') {
          uVar6 = func_0x00e8e7f8(0x27c);
          *(undefined4 *)PTR_DAT_0127df08 = uVar6;
          uVar6 = func_0x00e8e864(0x8000017a);
          *(undefined4 *)PTR_DAT_0127df04 = uVar6;
          cRam0141ea9c = '\x01';
        }
        __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
        System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
        *(void **)((int)__this_02 + 0x34) = __this_00;
        System.Object::_ctor(__this_02,(void *)0x0);
        *(int *)((int)__this_02 + 8) = (int)((ulonglong)uVar10 >> 0x20);
        *(undefined1 *)((int)__this_02 + 0x2c) = 0;
        return;
      }
    }
    else {
      if ((NavigationBarUI *)control != __this->navigationBar) {
        return;
      }
      __this_01 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      piVar8 = (int *)PTR_DAT_0127e1d0;
      if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (__this_01 == (AudioManager *)0x0) {
        func_0x00e899f0();
        goto LAB_00254758;
      }
    }
    AudioManager::PlaySound
              (__this_01,(System_String *)**(undefined4 **)(*piVar8 + 0x50),(void *)0x0);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x18);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(undefined4 *)((int)register0x00000054 + -0x10) =
         *(undefined4 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x14) =
         *(undefined4 *)((int)register0x00000054 + -0x14);
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -8);
    unaff_r5 = 0x141eb90;
    if (cRam0141eb90 == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x2f8);
      *(undefined4 *)PTR_DAT_0127ede8 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdc);
      *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x428);
      *(undefined4 *)PTR_DAT_0127ea10 = uVar6;
      uVar6 = func_0x00e8f1d0(0x3bd);
      *(undefined4 *)PTR_DAT_0127e700 = uVar6;
      cRam0141eb90 = '\x01';
    }
    unaff_r6 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    unaff_r4 = __this;
    if (pGVar2 != (GameApp *)0x0) {
      pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
      if (pNVar3 == (NetworkManager *)0x0) {
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
LAB_002546ae:
          ppuVar5 = &PTR_DAT_0127e700;
          goto LAB_002546b8;
        }
      }
      else {
        bVar1 = NetworkManager::IsConnected(pNVar3,(void *)0x0);
        unaff_r5 = (uint)bVar1;
        if (__this->stateMgr != (UIStateManager *)0x0) {
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0x1c),7);
          (*(code *)**(undefined4 **)((int)register0x00000054 + -0x18))
                    (*(undefined4 *)((int)register0x00000054 + -0x1c));
          if (unaff_r5 != 1) goto LAB_002546ae;
          unaff_r4 = (NetStatisticsUIForFFA *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ede8);
          LeaveRoomRequest::_ctor((LeaveRoomRequest *)unaff_r4,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar2 != (GameApp *)0x0) &&
             (pNVar3 = GameApp::GetNetworkManager(pGVar2,(void *)0x0),
             pNVar3 != (NetworkManager *)0x0)) {
            NetworkManager::SendRequest(pNVar3,unaff_r4,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (pLVar4 != (Lobby *)0x0) {
              Lobby::set_IsMasterPlayer(pLVar4,false,(void *)0x0);
              pLVar4 = Lobby::GetInstance((void *)0x0,(void *)0x0);
              if (pLVar4 != (Lobby *)0x0) {
                Lobby::SetCurrentRoomID(pLVar4,-1,(void *)0x0);
                ppuVar5 = &PTR_DAT_0127ea10;
LAB_002546b8:
                UnityEngine.Application::LoadLevel
                          ((void *)0x0,*(System_String **)*ppuVar5,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    unaff_lr = 0x2546cd;
    __this = (NetStatisticsUIForFFA *)func_0x00e899f0();
    control = (UIControl *)extraout_r1;
    command = extraout_r2;
    method = extraout_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
    wparam = extraout_s0;
    lparam = extraout_s1;
  } while( true );
}



