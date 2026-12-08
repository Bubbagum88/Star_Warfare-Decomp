// NetStatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetStatisticsUIForBoss___ctor (NetStatisticsUIForBoss_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x23efd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::_ctor
               (NetStatisticsUIForBoss *__this,UIStateManager *stateMgr,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  int iVar2;
  
  if (cRam0141eab4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127f4d0;
  }
  else {
    iVar2 = func_0x00e8e7f8(0x436);
    *(int *)PTR_DAT_0127f4d0 = iVar2;
    cRam0141eab4 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (cRam0141ea9c == '\0') {
    uVar1 = func_0x00e8e7f8(0x27c);
    *(undefined4 *)PTR_DAT_0127df08 = uVar1;
    uVar1 = func_0x00e8e864(0x8000017a);
    *(undefined4 *)PTR_DAT_0127df04 = uVar1;
    cRam0141ea9c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df08);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127df04);
  __this->players = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  __this->state = 0;
  return;
}



// void NetStatisticsUIForBoss___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x23f034

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UIManager *pUVar6;
  int iVar7;
  Res2DManager *pRVar8;
  void *pvVar9;
  UIImage *pUVar10;
  NavigationBarUI *__this_00;
  UIClickButton *pUVar11;
  MessageBoxUI *__this_01;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  System_Array *array;
  uint uVar15;
  void *pvVar16;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 uVar17;
  UIStateManager *pUVar18;
  undefined *unaff_r5;
  UnitUI *pUVar19;
  UnityEngine_Rect UVar20;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Color UVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_03;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_04;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  float fVar30;
  Anim *pAVar31;
  Frame *pFVar32;
  undefined8 unaff_d10;
  float fVar33;
  undefined8 uVar34;
  Frame *pFVar35;
  undefined1 auStack_168 [32];
  void *pvStack_148;
  float fStack_144;
  void *apvStack_140 [4];
  void *pvStack_130;
  float fStack_12c;
  Anim *pAStack_128;
  Frame *pFStack_124;
  void *pvStack_120;
  undefined4 uStack_11c;
  void *apvStack_118 [4];
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [40];
  UnitUI UStack_c0;
  void *apvStack_a8 [4];
  longlong lStack_98;
  Anim *pAStack_90;
  Frame *pFStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  void *pvStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141eab8 == '\0') {
    uVar13 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar13;
    uVar13 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar13;
    uVar13 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar13;
    iVar14 = func_0x00e8e7f8(0xbd);
    method = PTR_DAT_0127f530;
    *(int *)PTR_DAT_0127f530 = *(int *)(iVar14 + 0x30) + 500;
    cRam0141eab8 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar13 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar13,method);
  iVar14 = func_0x00e860a0(uVar13,2);
  if (iVar14 != 0) {
    if (*(uint *)(iVar14 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = PTR_DAT_0127ee70;
    *(undefined1 *)(iVar14 + 0x11) = 1;
    **(int **)(*(int *)unaff_r5 + 0x50) = iVar14;
    uVar13 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar13);
    array = (System_Array *)func_0x00e860a0(uVar13,9);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127f530,(void *)0x0);
    *(System_Array **)(*(int *)(*(int *)unaff_r5 + 0x50) + 4) = array;
    puVar1 = PTR_DAT_0127cc94;
    *(undefined4 *)(*(int *)(*(int *)unaff_r5 + 0x50) + 8) = 0x41200000;
    uVar13 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar13);
    iVar14 = func_0x00e860a0(uVar13,3);
    if (iVar14 != 0) {
      uVar15 = *(uint *)(iVar14 + 0xc);
      if (uVar15 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar15 = *(uint *)(iVar14 + 0xc);
      }
      *(undefined4 *)(iVar14 + 0x10) = 0x3e4ccccd;
      if (uVar15 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar15 = *(uint *)(iVar14 + 0xc);
      }
      *(undefined4 *)(iVar14 + 0x14) = 0x3e19999a;
      if (uVar15 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar14 + 0x18) = 0x3dcccccd;
      *(int *)(*(int *)(*(int *)unaff_r5 + 0x50) + 0xc) = iVar14;
      return;
    }
  }
  pvVar16 = (void *)func_0x00e899f0();
  iStack_18 = 0x243199;
  *(undefined1 *)((int)pvVar16 + 0x2c) = 0;
  iVar14 = *(int *)((int)pvVar16 + 8);
  pUVar6 = (UIManager *)0x0;
  if (iVar14 != 0) {
    pUVar6 = *(UIManager **)(iVar14 + 0x24);
  }
  uStack_20 = 0;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar14 != 0 && pUVar6 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar6,true,(void *)0x0);
    iVar14 = *(int *)((int)pvVar16 + 8);
    pUVar6 = (UIManager *)0x0;
    if (iVar14 != 0) {
      pUVar6 = *(UIManager **)(iVar14 + 0x24);
    }
    if (iVar14 != 0 && pUVar6 != (UIManager *)0x0) {
      UIManager::SetUIHandler(pUVar6,pvVar16,(void *)0x0);
      iVar7 = *(int *)((int)pvVar16 + 8);
      iVar14 = 0;
      if (iVar7 != 0) {
        iVar14 = *(int *)(iVar7 + 0x28);
      }
      if (iVar7 != 0 && iVar14 != 0) {
        *(void **)(iVar14 + 0x24) = pvVar16;
        return;
      }
    }
  }
  iVar14 = func_0x00e899f0();
  uStack_24 = 0x2422f5;
  iVar7 = *(int *)(iVar14 + 8);
  pUVar6 = (UIManager *)0x0;
  if (iVar7 != 0) {
    pUVar6 = *(UIManager **)(iVar7 + 0x24);
  }
  pvStack_2c = pvVar16;
  ppiStack_28 = &piStack_1c;
  if (iVar7 != 0 && pUVar6 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar6,(void *)0x0);
    iVar7 = *(int *)(iVar14 + 8);
    pUVar6 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar6 = *(UIManager **)(iVar7 + 0x28);
    }
    if ((iVar7 != 0 && pUVar6 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar6,(void *)0x0), *(int *)(iVar14 + 0x34) != 0)) {
      func_0x00e97d5c(&uStack_34,0x17);
      (*(code *)*puStack_30)(uStack_34);
      return;
    }
  }
  iVar14 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar13 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar13;
    uVar13 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar13;
    uVar13 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar13;
    uVar13 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar13;
    uVar13 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar13;
    uVar13 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar13;
    cRam0141eaa4 = '\x01';
  }
  pvVar16 = (void *)0x0;
  fVar30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar31 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar32 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_98 = (ulonglong)(uint)fVar30 << 0x20;
  pFStack_8c = pFVar32;
  pAStack_90 = pAVar31;
  iVar7 = *(int *)(iVar14 + 8);
  pUVar6 = (UIManager *)0x0;
  if (iVar7 != 0) {
    pUVar6 = *(UIManager **)(iVar7 + 0x24);
  }
  if (iVar7 != 0 && pUVar6 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar6,(void *)0x0);
    iVar7 = *(int *)(iVar14 + 8);
    pUVar6 = (UIManager *)0x0;
    if (iVar7 != 0) {
      pUVar6 = *(UIManager **)(iVar7 + 0x28);
    }
    if (iVar7 != 0 && pUVar6 != (UIManager *)0x0) {
      UIManager::RemoveAll(pUVar6,(void *)0x0);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar8->vUI;
      }
      if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (undefined *)0x0) {
        if (*(uint *)(unaff_r5 + 0xc) < 0x10) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar19 = *(UnitUI **)(unaff_r5 + 0x4c);
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        pvVar9 = (void *)0x0;
        if (pRVar8 != (Res2DManager *)0x0) {
          pvVar9 = pRVar8->vUI;
        }
        if (pRVar8 != (Res2DManager *)0x0 && pvVar9 != (void *)0x0) {
          if (*(uint *)((int)pvVar9 + 0xc) < 0x1c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar1 = PTR_DAT_0127d3a0;
          pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
          UIImage::_ctor(pUVar10,(void *)0x0);
          *(UIImage **)(iVar14 + 0x20) = pUVar10;
          if (pUVar10 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar10,pUVar19,7,0,(void *)0x0);
            pUVar10 = *(UIImage **)(iVar14 + 0x20);
            if (pUVar10 != (UIImage *)0x0) {
              UVar20 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar10);
              UIImage::set_Rect(pUVar10,UVar20,apvStack_a8[0]);
              puVar2 = PTR_DAT_0127ccd8;
              pUVar10 = *(UIImage **)(iVar14 + 0x20);
              if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
                UVar20.m_XMin = (float)func_0x00e97f1c();
                UVar20.m_YMin = (float)extraout_var._0_4_;
                UVar20.m_Width = (float)extraout_var._4_4_;
                UVar20.m_Height = (float)extraout_var._8_4_;
              }
              UStack_c0.sDibInfo = (void *)0x0;
              UStack_c0.vModule = (void *)0x0;
              UnityEngine.Vector2::_ctor
                        (UVar20._0_8_,UVar20.m_Width,UVar20.m_Height,&UStack_c0.vModule);
              if (pUVar10 != (UIImage *)0x0) {
                UIImage::SetSize(pUVar10,UVar20._0_8_,UStack_c0.vModule);
                pUVar18 = *(UIStateManager **)(iVar14 + 8);
                __this_00 = (NavigationBarUI *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee60);
                NavigationBarUI::_ctor(__this_00,pUVar18,(void *)0x0);
                *(NavigationBarUI **)(iVar14 + 0x14) = __this_00;
                if (__this_00 != (NavigationBarUI *)0x0) {
                  NavigationBarUI::Create(__this_00,(void *)0x0);
                  if ((*(NavigationBarUI **)(iVar14 + 0x14) != (NavigationBarUI *)0x0) &&
                     (NavigationBarUI::SetTitle
                                (*(NavigationBarUI **)(iVar14 + 0x14),
                                 *(System_String **)PTR_DAT_0127f660,(void *)0x0),
                     *(int *)(iVar14 + 0x14) != 0)) {
                    func_0x00e97d5c(&uStack_88,0xe);
                    (*(code *)*puStack_84)(uStack_88);
                    if (pUVar19 != (UnitUI *)0x0) {
                      UnitUI::GetModulePositionRect(&UStack_c0,(int)pUVar19,0,7,(void *)0x2);
                      lStack_98._0_4_ = UStack_c0.klass;
                      lStack_98._4_4_ = UStack_c0.monitor;
                      pAStack_90 = UStack_c0.vAnim;
                      pFStack_8c = UStack_c0.vFrame;
                      pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                      UIImage::_ctor(pUVar10,(void *)0x0);
                      *(UIImage **)(iVar14 + 0x1c) = pUVar10;
                      if (pUVar10 != (UIImage *)0x0) {
                        UIImage::AddObject(pUVar10,pUVar19,7,1,(void *)0x0);
                        pUVar10 = *(UIImage **)(iVar14 + 0x1c);
                        if (pUVar10 != (UIImage *)0x0) {
                          UVar20 = UIImage::GetObjectRect((UIImage *)(auStack_e8 + 0x18),pUVar10);
                          UIImage::set_Rect(pUVar10,UVar20,(void *)auStack_e8._24_4_);
                          pUVar10 = *(UIImage **)(iVar14 + 0x1c);
                          __this_02.m_XMin = UnityEngine.Rect::get_width(UVar20,&lStack_98);
                          __this_02.m_YMin = (float)extraout_var_00._0_4_;
                          __this_02.m_Width = (float)extraout_var_00._4_4_;
                          __this_02.m_Height = (float)extraout_var_00._8_4_;
                          auVar21._0_4_ = UnityEngine.Rect::get_height(__this_02,&lStack_98);
                          auVar21._4_12_ = extraout_var_01;
                          auStack_e8._20_4_ = (void *)0x0;
                          auStack_e8._16_4_ = (void *)0x0;
                          UnityEngine.Vector2::_ctor
                                    (auVar21._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,
                                     auStack_e8 + 0x10);
                          if (pUVar10 != (UIImage *)0x0) {
                            UIImage::SetSize(pUVar10,auVar21._0_8_,(void *)auStack_e8._16_4_);
                            pUVar10 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
                            UIImage::_ctor(pUVar10,(void *)0x0);
                            *(UIImage **)(iVar14 + 0x18) = pUVar10;
                            puVar4 = PTR_DAT_0127f4d0;
                            iVar7 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar7 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar7 = *(int *)puVar4;
                            }
                            if (pUVar10 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar10,pUVar19,7,
                                                 *(byte *)(*(int *)(iVar7 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar7 + 0x50) + 0x15),
                                                 (void *)0x0);
                              pUVar10 = *(UIImage **)(iVar14 + 0x18);
                              if (pUVar10 != (UIImage *)0x0) {
                                UVar20 = UIImage::GetObjectRect((UIImage *)auStack_e8,pUVar10);
                                UIImage::set_Rect(pUVar10,UVar20,(void *)auStack_e8._0_4_);
                                puVar3 = PTR_DAT_0127d890;
                                pUVar11 = (UIClickButton *)
                                          func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d890);
                                UIClickButton::_ctor(pUVar11,(void *)0x0);
                                *(UIClickButton **)(iVar14 + 0x24) = pUVar11;
                                if (pUVar11 != (UIClickButton *)0x0) {
                                  UIButtonBase::AddObject
                                            ((UIButtonBase *)pUVar11,0,pUVar19,7,
                                             (void *)**(undefined4 **)(*(int *)puVar4 + 0x50),
                                             (void *)0x0);
                                  if (*(UIButtonBase **)(iVar14 + 0x24) != (UIButtonBase *)0x0) {
                                    UIButtonBase::AddObject
                                              (*(UIButtonBase **)(iVar14 + 0x24),1,pUVar19,7,
                                               *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 4),
                                               (void *)0x0);
                                    pUVar11 = *(UIClickButton **)(iVar14 + 0x24);
                                    if (pUVar11 != (UIClickButton *)0x0) {
                                      UVar20 = UIButtonBase::GetObjectRect
                                                         ((UIButtonBase *)(auStack_108 + 0x10),
                                                          (int)pUVar11,(void *)0x0);
                                      UIClickButton::set_Rect
                                                (pUVar11,UVar20,(void *)auStack_108._16_4_);
                                      pUVar11 = (UIClickButton *)
                                                func_0x00e919f4(*(undefined4 *)puVar3);
                                      UIClickButton::_ctor(pUVar11,(void *)0x0);
                                      *(UIClickButton **)(iVar14 + 0x28) = pUVar11;
                                      if (pUVar11 != (UIClickButton *)0x0) {
                                        UIButtonBase::AddObject
                                                  ((UIButtonBase *)pUVar11,0,pUVar19,7,
                                                   *(void **)(*(int *)(*(int *)puVar4 + 0x50) + 8),
                                                   (void *)0x0);
                                        if (*(UIButtonBase **)(iVar14 + 0x28) != (UIButtonBase *)0x0
                                           ) {
                                          UIButtonBase::AddObject
                                                    (*(UIButtonBase **)(iVar14 + 0x28),1,pUVar19,7,
                                                     *(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                               0xc),(void *)0x0);
                                          if (*(UIButtonBase **)(iVar14 + 0x28) !=
                                              (UIButtonBase *)0x0) {
                                            UIButtonBase::AddObject
                                                      (*(UIButtonBase **)(iVar14 + 0x28),2,pUVar19,7
                                                       ,*(void **)(*(int *)(*(int *)puVar4 + 0x50) +
                                                                  0x10),(void *)0x0);
                                            pUVar11 = *(UIClickButton **)(iVar14 + 0x28);
                                            if (pUVar11 != (UIClickButton *)0x0) {
                                              UVar20 = UIButtonBase::GetObjectRect
                                                                 ((UIButtonBase *)auStack_108,
                                                                  (int)pUVar11,(void *)0x0);
                                              UIClickButton::set_Rect
                                                        (pUVar11,UVar20,(void *)auStack_108._0_4_);
                                              if (*(UIControl **)(iVar14 + 0x28) != (UIControl *)0x0
                                                 ) {
                                                UIControl::set_Enable
                                                          (*(UIControl **)(iVar14 + 0x28),false,
                                                           (void *)0x0);
                                                pUVar18 = *(UIStateManager **)(iVar14 + 8);
                                                __this_01 = (MessageBoxUI *)
                                                            func_0x00e919f4(*(undefined4 *)
                                                                             PTR_DAT_0127e7f0);
                                                MessageBoxUI::_ctor(__this_01,pUVar18,(void *)0x0);
                                                *(MessageBoxUI **)(iVar14 + 0x30) = __this_01;
                                                if ((__this_01 != (MessageBoxUI *)0x0) &&
                                                   (MessageBoxUI::Create(__this_01,(void *)0x0),
                                                   *(int *)(iVar14 + 0x30) != 0)) {
                                                  func_0x00e97d5c(&uStack_88,0xd);
                                                  uVar34 = (*(code *)*puStack_84)(uStack_88);
                                                  bVar5 = UIConstant::Is16By9((void *)uVar34,
                                                                              (void *)((ulonglong)
                                                                                       uVar34 >>
                                                                                      0x20));
                                                  pRVar8 = Res2DManager::GetInstance
                                                                     ((void *)0x0,(void *)0x0);
                                                  if (pRVar8 != (Res2DManager *)0x0) {
                                                    pUVar18 = pRVar8->vUI;
                                                  }
                                                  if (pRVar8 != (Res2DManager *)0x0 &&
                                                      pUVar18 != (UIStateManager *)0x0) {
                                                    pvVar9 = (pUVar18->m_UnityRuntimeReferenceData).
                                                             cachedPtr;
                                                    if (bVar5) {
                                                      if (pvVar9 < (void *)0x17) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                      }
                                                      pUVar19 = (UnitUI *)
                                                                pUVar18[2].
                                                                m_UnityRuntimeReferenceData.
                                                                instanceID;
                                                      iVar7 = UnityEngine.Screen::get_height
                                                                        ((void *)0x0,(void *)0x0);
                                                      iVar12 = *(int *)puVar2;
                                                      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar12 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar12 = *(int *)puVar2;
                                                      }
                                                      uVar13 = *(undefined4 *)
                                                                (*(int *)(iVar12 + 0x50) + 8);
                                                      fVar33 = *(float *)(*(int *)(iVar12 + 0x50) +
                                                                         0xc);
                                                      iVar12 = UnityEngine.Screen::get_width
                                                                         ((void *)0x0,(void *)0x0);
                                                      pUVar10 = (UIImage *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar1);
                                                      auVar22._12_4_ = 0;
                                                      auVar22._0_12_ = extraout_var_02;
                                                      auVar22 = auVar22 << 0x20;
                                                      UIImage::_ctor(pUVar10,(void *)0x0);
                                                      *(UIImage **)(iVar14 + 0x40) = pUVar10;
                                                      uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0
                                                                         ,0x20);
                                                      auVar23._8_8_ = auVar22._8_8_;
                                                      auVar23._0_8_ =
                                                           FloatVectorMult(uVar34,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar13),2,0x20);
                                                  uVar34 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,
                                                                     0x20);
                                                  auVar24._4_12_ = auVar23._4_12_;
                                                  auVar24._0_4_ = (float)auVar23._0_8_ / fVar33;
                                                  uVar34 = FloatVectorSub(auVar24._0_8_,uVar34,2,
                                                                          0x20);
                                                  uVar34 = FloatVectorAbsolute(uVar34,4);
                                                  uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                                                  iVar7 = (int)uVar34 / 2;
                                                  uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,
                                                                     0x20);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    UIImage::AddObject(pUVar10,pUVar19,0,(void *)0x0
                                                                      );
                                                    pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                    UVar25 = UnityEngine.Color::get_black
                                                                       (apvStack_118,(void *)0x0);
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      uVar34 = FloatVectorMult(uVar34,
                                                  0x3fc000003fc00000,2,0x20);
                                                  UIImage::SetColor(pUVar10,UVar25,apvStack_118[0]);
                                                  pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                  uStack_11c = 0;
                                                  pvStack_120 = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (UVar25._0_8_,UVar25.b,UVar25.a,
                                                             &pvStack_120);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    UIImage::SetSize(pUVar10,UVar25._0_8_,
                                                                     pvStack_120);
                                                    pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                    auVar26._0_8_ = UVar25._0_8_;
                                                    auVar26._8_8_ =
                                                         FloatVectorMult(uVar34,0xbf000000bf000000,2
                                                                         ,0x20);
                                                    auVar27._4_12_ = auVar26._4_12_;
                                                    auVar27._0_4_ =
                                                         *(undefined4 *)
                                                          (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                    __this_03._0_8_ =
                                                         FloatVectorMult(auVar27._0_8_,
                                                                         0x3f0000003f000000,2,0x20);
                                                    __this_03.m_Width = (float)(int)auVar26._8_8_;
                                                    __this_03.m_Height =
                                                         (float)(int)((ulonglong)auVar26._8_8_ >>
                                                                     0x20);
                                                    pvStack_130 = pvVar16;
                                                    fStack_12c = fVar30;
                                                    pAStack_128 = pAVar31;
                                                    pFStack_124 = pFVar32;
                                                    UnityEngine.Rect::_ctor
                                                              (__this_03,left,top,width,height,
                                                               &pvStack_130);
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      uVar13 = 0;
                                                      pFVar35 = pFStack_124;
                                                      UIImage::set_Rect(pUVar10,__this_03,
                                                                        pvStack_130);
                                                      iVar12 = *(int *)(iVar14 + 8);
                                                      iVar7 = extraout_r2;
                                                      if (iVar12 != 0) {
                                                        iVar7 = *(int *)(iVar12 + 0x28);
                                                      }
                                                      if (iVar12 != 0 && iVar7 != 0) {
                                                        uVar17 = *(undefined4 *)(iVar14 + 0x40);
                                                        func_0x00e97d5c(&uStack_88,6);
                                                        (*(code *)*puStack_84)
                                                                  (uStack_88,uVar17,puStack_84,
                                                                   (code *)*puStack_84,pFVar35,
                                                                   uVar13);
                                                        pUVar10 = (UIImage *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   puVar1);
                                                        UIImage::_ctor(pUVar10,(void *)0x0);
                                                        *(UIImage **)(iVar14 + 0x40) = pUVar10;
                                                        if (pUVar10 != (UIImage *)0x0) {
                                                          UIImage::AddObject(pUVar10,pUVar19,0,
                                                                             (void *)0x0);
                                                          pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                          UVar25 = UnityEngine.Color::get_black
                                                                             (apvStack_140,
                                                                              (void *)0x0);
                                                          if (pUVar10 != (UIImage *)0x0) {
                                                            UIImage::SetColor(pUVar10,UVar25,
                                                                              apvStack_140[0]);
                                                            pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                            fStack_144 = 0.0;
                                                            pvStack_148 = (void *)0x0;
                                                            UnityEngine.Vector2::_ctor
                                                                      (UVar25._0_8_,UVar25.b,
                                                                       UVar25.a,&pvStack_148);
                                                            if (pUVar10 != (UIImage *)0x0) {
                                                              UIImage::SetSize(pUVar10,UVar25._0_8_,
                                                                               pvStack_148);
                                                              pUVar10 = *(UIImage **)(iVar14 + 0x40)
                                                              ;
                                                              uVar34 = FloatVectorMult(uVar34,
                                                  0x3f0000003f000000,2,0x20);
                                                  auVar28._4_12_ = UVar25._4_12_;
                                                  auVar28._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 8);
                                                  auVar29._12_4_ = UVar25.a;
                                                  auVar29._0_8_ = auVar28._0_8_;
                                                  auVar29._8_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)puVar2 + 0x50) + 0xc);
                                                  __this_04._0_8_ =
                                                       FloatVectorAdd(uVar34,auVar29._0_8_,2);
                                                  __this_04._8_8_ =
                                                       FloatVectorMult(auVar29._8_8_,
                                                                       0x3f0000003f000000,2,0x20);
                                                  auStack_168._16_4_ = pvVar16;
                                                  auStack_168._20_4_ = fVar30;
                                                  auStack_168._24_4_ = pAVar31;
                                                  auStack_168._28_4_ = pFVar32;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_04,left_00,top_00,width_00,
                                                             height_00,auStack_168 + 0x10);
                                                  if (pUVar10 != (UIImage *)0x0) {
                                                    uVar13 = 0;
                                                    pFVar32 = (Frame *)auStack_168._28_4_;
                                                    UIImage::set_Rect(pUVar10,__this_04,
                                                                      (void *)auStack_168._16_4_);
                                                    iVar12 = *(int *)(iVar14 + 8);
                                                    iVar7 = extraout_r2_00;
                                                    if (iVar12 != 0) {
                                                      iVar7 = *(int *)(iVar12 + 0x28);
                                                    }
                                                    if (iVar12 != 0 && iVar7 != 0) {
                                                      uVar17 = *(undefined4 *)(iVar14 + 0x40);
                                                      func_0x00e97d5c(&uStack_88,6);
                                                      (*(code *)*puStack_84)
                                                                (uStack_88,uVar17,puStack_84,
                                                                 (code *)*puStack_84,pFVar32,uVar13)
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
                                                    if (pvVar9 < (void *)0x1b) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                    }
                                                    pUVar19 = (UnitUI *)pUVar18[2].nPhaseNext;
                                                    if (pUVar19 == (UnitUI *)0x0) {
                                                      return;
                                                    }
                                                    pUVar10 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar1)
                                                    ;
                                                    UIImage::_ctor(pUVar10,(void *)0x0);
                                                    *(UIImage **)(iVar14 + 0x40) = pUVar10;
                                                    if (pUVar10 != (UIImage *)0x0) {
                                                      UIImage::AddObject(pUVar10,pUVar19,0,
                                                                         (void *)0x0);
                                                      pUVar10 = *(UIImage **)(iVar14 + 0x40);
                                                      if (pUVar10 != (UIImage *)0x0) {
                                                        UVar20 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_168,
                                                                            pUVar10);
                                                        UIImage::set_Rect(pUVar10,UVar20,
                                                                          (void *)auStack_168._0_4_)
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
  iVar14 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  if ((iVar14 != 0x470) &&
     (iVar14 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0), iVar14 != 0x536)) {
    UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  }
  return;
}



// void NetStatisticsUIForBoss__Init (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x23f198

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Init(NetStatisticsUIBase *__this,void *method)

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



// void NetStatisticsUIForBoss__Close (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x23f19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Close(NetStatisticsUIBase *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  UIStateManager *pUVar6;
  UIManager *pUVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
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
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  pUVar6 = __this->stateMgr;
  pUVar7 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    pUVar7 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    pUVar6 = __this->stateMgr;
    pUVar7 = (UIManager *)0x0;
    if (pUVar6 != (UIStateManager *)0x0) {
      pUVar7 = pUVar6->m_UIPopupManager;
    }
    if ((pUVar6 != (UIStateManager *)0x0 && pUVar7 != (UIManager *)0x0) &&
       (UIManager::RemoveAll(pUVar7,(void *)0x0), __this->players != (void *)0x0)) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141eaa4 == '\0') {
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x38a);
    *(undefined4 *)PTR_DAT_0127ee60 = uVar9;
    uVar9 = func_0x00e8e7f8(0x436);
    *(undefined4 *)PTR_DAT_0127f4d0 = uVar9;
    uVar9 = func_0x00e8e7f8(0x144);
    *(undefined4 *)PTR_DAT_0127d890 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54a);
    *(undefined4 *)PTR_DAT_0127f660 = uVar9;
    cRam0141eaa4 = '\x01';
  }
  pvVar28 = (void *)0x0;
  fVar29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAVar30 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar29 << 0x20;
  pFStack_6c = pFVar31;
  pAStack_70 = pAVar30;
  iVar10 = *(int *)(iVar8 + 8);
  pUVar7 = (UIManager *)0x0;
  if (iVar10 != 0) {
    pUVar7 = *(UIManager **)(iVar10 + 0x24);
  }
  if (iVar10 != 0 && pUVar7 != (UIManager *)0x0) {
    UIManager::RemoveAll(pUVar7,(void *)0x0);
    iVar10 = *(int *)(iVar8 + 8);
    pUVar7 = (UIManager *)0x0;
    if (iVar10 != 0) {
      pUVar7 = *(UIManager **)(iVar10 + 0x28);
    }
    if (iVar10 != 0 && pUVar7 != (UIManager *)0x0) {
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
                            iVar10 = *(int *)PTR_DAT_0127f4d0;
                            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar10 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar10 = *(int *)puVar4;
                            }
                            if (pUVar13 != (UIImage *)0x0) {
                              UIImage::AddObject(pUVar13,pUVar17,7,
                                                 *(byte *)(*(int *)(iVar10 + 0x50) + 0x14),
                                                 *(byte *)(*(int *)(iVar10 + 0x50) + 0x15),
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
                                                      iVar10 = UnityEngine.Screen::get_height
                                                                         ((void *)0x0,(void *)0x0);
                                                      iVar15 = *(int *)puVar1;
                                                      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                                         (*(int *)(iVar15 + 0x60) == 0)) {
                                                        func_0x00e97f1c();
                                                        iVar15 = *(int *)puVar1;
                                                      }
                                                      uVar9 = *(undefined4 *)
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
                                                      uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0
                                                                         ,0,0x20);
                                                      auVar21._8_8_ = auVar20._8_8_;
                                                      auVar21._0_8_ =
                                                           FloatVectorMult(uVar33,CONCAT44((int)((
                                                  ulonglong)unaff_d10 >> 0x20),uVar9),2,0x20);
                                                  uVar33 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,
                                                                     0x20);
                                                  auVar22._4_12_ = auVar21._4_12_;
                                                  auVar22._0_4_ = (float)auVar21._0_8_ / fVar32;
                                                  uVar33 = FloatVectorSub(auVar22._0_8_,uVar33,2,
                                                                          0x20);
                                                  uVar33 = FloatVectorAbsolute(uVar33,4);
                                                  uVar33 = FPToFixed(uVar33,0,0,3,0x20);
                                                  iVar10 = (int)uVar33 / 2;
                                                  uVar33 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,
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
                                                      uVar9 = 0;
                                                      pFVar34 = pFStack_104;
                                                      UIImage::set_Rect(pUVar13,__this_03,
                                                                        pvStack_110);
                                                      iVar15 = *(int *)(iVar8 + 8);
                                                      iVar10 = extraout_r2;
                                                      if (iVar15 != 0) {
                                                        iVar10 = *(int *)(iVar15 + 0x28);
                                                      }
                                                      if (iVar15 != 0 && iVar10 != 0) {
                                                        uVar16 = *(undefined4 *)(iVar8 + 0x40);
                                                        func_0x00e97d5c(&uStack_68,6);
                                                        (*(code *)*puStack_64)
                                                                  (uStack_68,uVar16,puStack_64,
                                                                   (code *)*puStack_64,pFVar34,uVar9
                                                                  );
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
                                                    uVar9 = 0;
                                                    pFVar31 = (Frame *)auStack_148._28_4_;
                                                    UIImage::set_Rect(pUVar13,__this_04,
                                                                      (void *)auStack_148._16_4_);
                                                    iVar15 = *(int *)(iVar8 + 8);
                                                    iVar10 = extraout_r2_00;
                                                    if (iVar15 != 0) {
                                                      iVar10 = *(int *)(iVar15 + 0x28);
                                                    }
                                                    if (iVar15 != 0 && iVar10 != 0) {
                                                      uVar16 = *(undefined4 *)(iVar8 + 0x40);
                                                      func_0x00e97d5c(&uStack_68,6);
                                                      (*(code *)*puStack_64)
                                                                (uStack_68,uVar16,puStack_64,
                                                                 (code *)*puStack_64,pFVar31,uVar9);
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



// void NetStatisticsUIForBoss__Create (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x23f1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Create(NetStatisticsUIForBoss *__this,void *method)

{
  undefined1 auVar1 [16];
  void **ppvVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  char cVar8;
  byte bVar9;
  bool bVar10;
  undefined4 uVar11;
  Res2DManager *pRVar12;
  void *pvVar13;
  UnityEngine_Transform *pUVar14;
  GameApp *pGVar15;
  GameWorld *__this_00;
  int iVar16;
  Player *pPVar17;
  Player *pPVar18;
  undefined4 extraout_r0;
  Player *extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  Player *extraout_r0_04;
  NetStatisticsUIForBoss *extraout_r0_05;
  Player *extraout_r0_06;
  undefined4 extraout_r0_07;
  Player *extraout_r0_08;
  undefined4 extraout_r0_09;
  Player *extraout_r0_10;
  void *pvVar19;
  System_String *pSVar20;
  Player *extraout_r0_11;
  undefined4 extraout_r0_12;
  Player *extraout_r0_13;
  Player *extraout_r0_14;
  undefined4 extraout_r0_15;
  Player *extraout_r0_16;
  Player *extraout_r0_17;
  undefined4 extraout_r0_18;
  Player *extraout_r0_19;
  Rank *pRVar21;
  UserState *__this_01;
  UIMarquee *pUVar22;
  void *method_00;
  Player *extraout_r0_20;
  float x;
  int extraout_r0_21;
  UIDialog *pUVar23;
  Player *extraout_r0_22;
  NetStatisticsUIForBoss *extraout_r0_23;
  Player *extraout_r0_24;
  undefined4 extraout_r0_25;
  UIStateManager *pUVar24;
  FrUIText *pFVar25;
  int iVar26;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *method_05;
  UIManager *extraout_r2_07;
  UIManager *pUVar27;
  UIManager *extraout_r2_08;
  UIManager *extraout_r2_09;
  UIManager *extraout_r2_10;
  UIManager *extraout_r2_11;
  UIManager *extraout_r2_12;
  UIManager *extraout_r2_13;
  UIManager *extraout_r2_14;
  UIManager *extraout_r2_15;
  UIManager *extraout_r2_16;
  UIManager *extraout_r2_17;
  UIManager *extraout_r2_18;
  UIManager *extraout_r2_19;
  UIManager *extraout_r2_20;
  UIManager *extraout_r2_21;
  UIManager *extraout_r2_22;
  UIManager *extraout_r2_23;
  UIManager *extraout_r2_24;
  UIManager *extraout_r2_25;
  UIManager *extraout_r2_26;
  UIManager *extraout_r2_27;
  UIManager *extraout_r2_28;
  UIManager *extraout_r2_29;
  UIManager *extraout_r2_30;
  UIManager *extraout_r2_31;
  UIManager *extraout_r2_32;
  UIManager *extraout_r2_33;
  UIManager *extraout_r2_34;
  UIManager *extraout_r2_35;
  UIManager *extraout_r2_36;
  UIManager *extraout_r2_37;
  UIManager *extraout_r2_38;
  UIManager *extraout_r2_39;
  UIManager *extraout_r2_40;
  UIManager *extraout_r2_41;
  UIManager *extraout_r2_42;
  UIManager *extraout_r2_43;
  UIManager *extraout_r2_44;
  UIManager *extraout_r2_45;
  UIManager *extraout_r2_46;
  void *extraout_r2_47;
  void *extraout_r2_48;
  UIManager *extraout_r2_49;
  UIManager *extraout_r2_50;
  UIManager *extraout_r2_51;
  UIManager *extraout_r2_52;
  void *method_06;
  void *method_07;
  void *method_08;
  undefined4 extraout_r2_53;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  undefined8 *extraout_r3;
  Player *pPVar28;
  UIImage *pUVar29;
  MessageBoxUI *pMVar30;
  undefined4 *__this_02;
  Player *unaff_r5;
  Player *pPVar31;
  code *pcVar32;
  undefined4 *puVar33;
  Player *unaff_r6;
  Player *unaff_r8;
  Player *pPVar34;
  NetStatisticsUIForBoss *pNVar35;
  bool *pbVar36;
  Player *unaff_r11;
  Player *pPVar37;
  float extraout_s0;
  UnityEngine_Rect UVar38;
  float extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_06;
  float extraout_s0_01;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_11;
  float extraout_s0_02;
  undefined1 auVar39 [16];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_12;
  float extraout_s0_03;
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_21 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_22 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_23 [12];
  UnityEngine_Rect __this_16;
  float extraout_s0_04;
  undefined1 extraout_var_24 [12];
  UnityEngine_Rect __this_17;
  float extraout_s0_05;
  undefined1 extraout_var_25 [12];
  undefined1 extraout_var_26 [12];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 extraout_var_29 [12];
  UnityEngine_Rect __this_18;
  undefined1 extraout_var_30 [12];
  UnityEngine_Rect __this_19;
  undefined1 extraout_var_31 [12];
  UnityEngine_Rect __this_20;
  undefined1 extraout_var_32 [12];
  UnityEngine_Rect __this_21;
  float extraout_s0_06;
  undefined1 extraout_var_33 [12];
  UnityEngine_Rect __this_22;
  float extraout_s0_07;
  undefined1 extraout_var_34 [12];
  undefined1 extraout_var_35 [12];
  undefined1 extraout_var_36 [12];
  undefined1 extraout_var_37 [12];
  undefined1 extraout_var_38 [12];
  UnityEngine_Rect __this_23;
  undefined1 extraout_var_39 [12];
  UnityEngine_Rect __this_24;
  undefined1 extraout_var_40 [12];
  UnityEngine_Rect __this_25;
  undefined1 extraout_var_41 [12];
  UnityEngine_Rect __this_26;
  float extraout_s0_08;
  undefined1 extraout_var_42 [12];
  UnityEngine_Rect __this_27;
  float extraout_s0_09;
  undefined1 extraout_var_43 [12];
  undefined1 extraout_var_44 [12];
  undefined1 extraout_var_45 [12];
  undefined1 extraout_var_46 [12];
  undefined1 extraout_var_47 [12];
  UnityEngine_Rect __this_28;
  undefined1 extraout_var_48 [12];
  UnityEngine_Rect __this_29;
  undefined1 extraout_var_49 [12];
  UnityEngine_Rect __this_30;
  undefined1 extraout_var_50 [12];
  UnityEngine_Rect __this_31;
  undefined1 extraout_var_51 [12];
  UnityEngine_Rect __this_32;
  undefined1 extraout_var_52 [12];
  UnityEngine_Rect __this_33;
  undefined1 extraout_var_53 [12];
  UnityEngine_Rect __this_34;
  undefined1 extraout_var_54 [12];
  UnityEngine_Rect __this_35;
  undefined1 extraout_var_55 [12];
  UnityEngine_Rect __this_36;
  undefined1 extraout_var_56 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_57 [12];
  undefined1 auVar41 [16];
  UnityEngine_Color color;
  undefined1 auVar42 [16];
  UnityEngine_Rect __this_37;
  undefined1 extraout_var_58 [12];
  undefined1 extraout_var_59 [12];
  undefined1 extraout_var_60 [12];
  undefined1 auVar44 [12];
  undefined1 auVar43 [16];
  float left;
  float left_00;
  float left_01;
  float left_02;
  float left_03;
  float left_04;
  float left_05;
  float width;
  float left_06;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  undefined1 auVar45 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar46;
  undefined8 uVar47;
  int iStackY_538;
  undefined4 *puStackY_534;
  undefined4 *puStackY_530;
  int iStackY_52c;
  Timer ***pppTStackY_528;
  undefined4 uStackY_524;
  undefined4 *puStackY_520;
  undefined4 *puStackY_51c;
  undefined4 uStackY_518;
  undefined4 uStackY_514;
  undefined4 uStackY_510;
  undefined4 uStackY_50c;
  undefined4 uStackY_508;
  undefined4 uStackY_504;
  undefined4 uStackY_500;
  undefined4 uStackY_4fc;
  undefined4 uStackY_4f8;
  undefined4 uStackY_4f4;
  undefined4 uStackY_4f0;
  undefined4 uStackY_4ec;
  void *pvStackY_4e8;
  undefined4 *puStackY_4e4;
  UnityEngine_GameObject *pUStackY_4e0;
  Player *pPStackY_4dc;
  UnityEngine_CharacterController *pUStackY_4d8;
  undefined1 auStackY_4d4 [4];
  Player *pPStackY_4d0;
  undefined *puStackY_4bc;
  undefined *puStackY_4b8;
  Timer ***pppTStackY_4b4;
  UnityEngine_GameObject *pUStackY_4b0;
  undefined1 *puStackY_4ac;
  undefined8 uStackY_4a0;
  undefined8 uStackY_498;
  undefined8 uStackY_490;
  undefined8 uStackY_488;
  undefined8 uStackY_480;
  undefined8 uStackY_478;
  undefined8 uStackY_470;
  Timer **ppTStackY_448;
  int iStackY_444;
  float fStackY_440;
  undefined4 *puStackY_43c;
  undefined8 uStackY_438;
  Player *pPStackY_430;
  NetStatisticsUIForBoss *pNStackY_42c;
  Player *pPStackY_428;
  Player *pPStackY_424;
  Player *pPStackY_420;
  Player *pPStackY_41c;
  Timer *pTStackY_418;
  Timer *pTStackY_414;
  int iStack_3c0;
  Player *pPStack_3bc;
  int iStack_3b8;
  void *apvStack_3a8 [3];
  NetStatisticsUIForBoss *pNStack_39c;
  undefined1 auStack_398 [32];
  undefined1 auStack_378 [32];
  undefined1 auStack_358 [32];
  undefined1 auStack_338 [32];
  undefined1 auStack_318 [32];
  undefined1 auStack_2f8 [28];
  Player *pPStack_2dc;
  undefined1 auStack_2d8 [32];
  UnityEngine_Rect UStack_2b8;
  undefined1 auStack_2a8 [32];
  UnityEngine_Rect UStack_288;
  undefined1 auStack_278 [32];
  UnityEngine_Rect UStack_258;
  undefined1 auStack_248 [32];
  UnityEngine_Rect UStack_228;
  UnitUI UStack_218;
  undefined1 auStack_200 [32];
  UnityEngine_Rect UStack_1e0;
  UnitUI UStack_1d0;
  undefined8 uStack_1b8;
  undefined1 auStack_1b0 [32];
  undefined1 auStack_190 [32];
  undefined1 auStack_170 [32];
  UnityEngine_Rect UStack_150;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 auStack_80 [2];
  void *pvStack_70;
  Timer *pTStack_6c;
  UnityEngine_GameObject *pUStack_68;
  UnityEngine_Transform *pUStack_64;
  
  pPVar28 = (Player *)0x141eabc;
  if (cRam0141eabc == '\0') {
    uVar11 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar11;
    uVar11 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar11;
    uVar11 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar11;
    uVar11 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar11;
    uVar11 = func_0x00e8e7f8(0x37e);
    *(undefined4 *)PTR_DAT_0127ef94 = uVar11;
    uVar11 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x437);
    *(undefined4 *)PTR_DAT_0127f594 = uVar11;
    uVar11 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar11;
    uVar11 = func_0x00e8e7f8(0x438);
    *(undefined4 *)PTR_DAT_0127f584 = uVar11;
    uVar11 = func_0x00e8e7f8(0x439);
    *(undefined4 *)PTR_DAT_0127f588 = uVar11;
    uVar11 = func_0x00e8e7f8(0x43a);
    *(undefined4 *)PTR_DAT_0127f590 = uVar11;
    uVar11 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar11;
    uVar11 = func_0x00e8e7f8(0x391);
    *(undefined4 *)PTR_DAT_0127ef78 = uVar11;
    uVar11 = func_0x00e8e7f8(0x148);
    *(undefined4 *)PTR_DAT_0127d224 = uVar11;
    uVar11 = func_0x00e8f1d0(0x49d);
    method = PTR_DAT_0127d408;
    *(undefined4 *)PTR_DAT_0127d408 = uVar11;
    cRam0141eabc = '\x01';
  }
  auVar45 = (undefined1  [16])0x0;
  auStack_80[0]._0_4_ = (UnityEngine_CharacterController *)0x0;
  auStack_80[0]._4_4_ = 0;
  auStack_80[1]._0_1_ = 0;
  auStack_80[1]._1_3_ = 0;
  auStack_80[1]._4_4_ = (Weapon *)0x0;
  uStack_90._0_4_ = (void *)0x0;
  uStack_90._4_4_ = (void *)0x0;
  uStack_88._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_88._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_a0._0_4_ = (UnityEngine_Transform *)0x0;
  uStack_a0._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_98._0_4_ = (UnityEngine_Transform *)0x0;
  uStack_98._4_4_ = (void *)0x0;
  uStack_b0._0_4_ = (void *)0x0;
  uStack_b0._4_4_ = (Timer *)0x0;
  uStack_a8._0_4_ = (PlayerSkill *)0x0;
  uStack_a8._4_4_ = 0.0;
  uStack_c0._0_1_ = 0;
  uStack_c0._1_3_ = 0;
  uStack_c0._4_4_ = 0;
  uStack_b8._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_b8._4_4_ = (void *)0x0;
  uStack_d0._0_4_ = (void *)0x0;
  uStack_d0._4_4_ = (Timer *)0x0;
  uStack_c8._0_4_ = (UserState *)0x0;
  uStack_c8._4_4_ = 0.0;
  uStack_e0._0_4_ = (UnityEngine_CharacterController *)0x0;
  uStack_e0._4_4_ = 0;
  uStack_d8._0_1_ = 0;
  uStack_d8._1_3_ = 0;
  uStack_d8._4_4_ = (Weapon *)0x0;
  uStack_f0._0_4_ = (void *)0x0;
  uStack_f0._4_4_ = (void *)0x0;
  uStack_e8._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_e8._4_4_ = (UnityEngine_Transform *)0x0;
  uStack_100._0_4_ = (AlphaAnimationScript *)0x0;
  uStack_100._4_4_ = (UVOffsetScript *)0x0;
  uStack_f8._0_4_ = (void *)0x0;
  uStack_f8._4_4_ = (void *)0x0;
  uStack_110._0_4_ = (Timer *)0x0;
  uStack_110._4_1_ = false;
  uStack_110._5_1_ = false;
  uStack_110._6_2_ = 0;
  uStack_108._0_4_ = (UnityEngine_GameObject *)0x0;
  uStack_108._4_4_ = (UnityEngine_GameObject *)0x0;
  uStack_120._0_4_ = (Timer *)0x0;
  uStack_120._4_4_ = 0;
  uStack_118._0_1_ = false;
  uStack_118._1_3_ = 0;
  uStack_118._4_4_ = (Timer *)0x0;
  uStack_130._0_4_ = (Timer *)0x0;
  uStack_130._4_4_ = (Timer *)0x0;
  uStack_128._0_4_ = (Timer *)0x0;
  uStack_128._4_4_ = (Timer *)0x0;
  uStack_140._0_4_ = 0.0;
  uStack_140._4_4_ = (void *)0x0;
  uStack_138._0_1_ = false;
  uStack_138._1_1_ = false;
  uStack_138._2_2_ = 0;
  uStack_138._4_4_ = 0;
  UStack_150.m_XMin = 0.0;
  UStack_150.m_YMin = 0.0;
  UStack_150.m_Width = 0.0;
  UStack_150.m_Height = 0.0;
  NetStatisticsUIBase::Create((NetStatisticsUIBase *)__this,method);
  pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar12 != (Res2DManager *)0x0) {
    pPVar28 = pRVar12->vUI;
  }
  pNVar35 = __this;
  if (pRVar12 != (Res2DManager *)0x0 && pPVar28 != (Player *)0x0) {
    if (pPVar28->playerTransform < (UnityEngine_Transform *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pPVar34 = (Player *)pPVar28->speedBooth;
    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar12 != (Res2DManager *)0x0) {
      pPVar28 = pRVar12->vUI;
    }
    unaff_r8 = pPVar34;
    if (pRVar12 != (Res2DManager *)0x0 && pPVar28 != (Player *)0x0) {
      if (pPVar28->playerTransform < (UnityEngine_Transform *)0x1c) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pPVar37 = (Player *)pPVar28->pickupCash;
      pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      pvVar13 = (void *)0x0;
      if (pRVar12 != (Res2DManager *)0x0) {
        pvVar13 = pRVar12->vUI;
      }
      unaff_r11 = pPVar37;
      if (pRVar12 != (Res2DManager *)0x0 && pvVar13 != (void *)0x0) {
        if (*(uint *)((int)pvVar13 + 0xc) < 0x17) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        uVar11 = *(undefined4 *)PTR_DAT_0127ca38;
        func_0x00e87108(uVar11);
        pPVar28 = (Player *)func_0x00e860a0(uVar11,2);
        if (pPVar28 != (Player *)0x0) {
          pUVar14 = pPVar28->playerTransform;
          if (pUVar14 == (UnityEngine_Transform *)0x0) {
            func_0x00e89b48();
            func_0x00e89944();
            pUVar14 = pPVar28->playerTransform;
          }
          *(undefined1 *)&((UnityEngine_Rect *)&pPVar28->cc)->m_XMin = 0x15;
          if (pUVar14 < (UnityEngine_Transform *)0x2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          puVar5 = PTR_DAT_0127d3a0;
          *(undefined1 *)((int)&((UnityEngine_Rect *)&pPVar28->cc)->m_XMin + 1) = 0x16;
          unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar5);
          unaff_r6 = (Player *)0x0;
          UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
          __this->rankingTitleImg = (UIImage *)unaff_r5;
          if (unaff_r5 != (Player *)0x0) {
            UIImage::AddObject((UIImage *)unaff_r5,(UnitUI *)pPVar34,7,pPVar28,(void *)0x0);
            pUVar29 = __this->rankingTitleImg;
            pPVar28 = (Player *)0x0;
            if (pUVar29 != (UIImage *)0x0) {
              UVar38 = UIImage::GetObjectRect((UIImage *)(auStack_170 + 0x10),pUVar29);
              UIImage::set_Rect(pUVar29,UVar38,(void *)auStack_170._16_4_);
              pPVar28 = (Player *)func_0x00e919f4(*(undefined4 *)puVar5);
              UIImage::_ctor((UIImage *)pPVar28,(void *)0x0);
              __this->bossTitleImg = (UIImage *)pPVar28;
              unaff_r5 = (Player *)0x0;
              if (__this->userState != (UserState *)0x0) {
                bVar9 = UserState::GetNetStage(__this->userState,(void *)0x0);
                unaff_r6 = (Player *)PTR_DAT_0127cb44;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                unaff_r5 = (Player *)(uint)bVar9;
                if (pPVar28 != (Player *)0x0) {
                  unaff_r11 = (Player *)0x0;
                  UIImage::AddObject((UIImage *)pPVar28,(UnitUI *)pPVar34,7,
                                     (int)(uint)bVar9 +
                                     (0x3a - *(int *)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x50)),
                                     (void *)0x0);
                  pUVar29 = __this->bossTitleImg;
                  pPVar28 = (Player *)0x0;
                  unaff_r5 = (Player *)__this;
                  if (pUVar29 != (UIImage *)0x0) {
                    UVar38 = UIImage::GetObjectRect((UIImage *)auStack_170,pUVar29);
                    UIImage::set_Rect(pUVar29,UVar38,(void *)auStack_170._0_4_);
                    pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
                    UIImage::_ctor(pUVar29,(void *)0x0);
                    __this->monsterTitleImg = pUVar29;
                    pPVar28 = (Player *)0x0;
                    if (pUVar29 != (UIImage *)0x0) {
                      UIImage::AddObject(pUVar29,(UnitUI *)pPVar34,7,0x40,(void *)0x0);
                      pUVar29 = __this->monsterTitleImg;
                      pPVar28 = (Player *)0x0;
                      unaff_r5 = (Player *)0x0;
                      if (pUVar29 != (UIImage *)0x0) {
                        UVar38 = UIImage::GetObjectRect((UIImage *)(auStack_190 + 0x10),pUVar29);
                        UIImage::set_Rect(pUVar29,UVar38,(void *)auStack_190._16_4_);
                        pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
                        UIImage::_ctor(pUVar29,(void *)0x0);
                        __this->pickupTitleImg = pUVar29;
                        pPVar28 = (Player *)0x0;
                        if (pUVar29 != (UIImage *)0x0) {
                          UIImage::AddObject(pUVar29,(UnitUI *)pPVar34,7,0x42,(void *)0x0);
                          pUVar29 = __this->pickupTitleImg;
                          pPVar28 = (Player *)0x0;
                          unaff_r5 = (Player *)0x0;
                          if (pUVar29 != (UIImage *)0x0) {
                            UVar38 = UIImage::GetObjectRect((UIImage *)auStack_190,pUVar29);
                            UIImage::set_Rect(pUVar29,UVar38,(void *)auStack_190._0_4_);
                            pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
                            UIImage::_ctor(pUVar29,(void *)0x0);
                            __this->bonusTitleImg = pUVar29;
                            pPVar28 = (Player *)0x0;
                            if (pUVar29 != (UIImage *)0x0) {
                              pPVar31 = (Player *)0x0;
                              UIImage::AddObject(pUVar29,(UnitUI *)pPVar34,7,0x1a,(void *)0x0);
                              pPVar28 = (Player *)__this->bonusTitleImg;
                              unaff_r5 = pPVar31;
                              if (pPVar28 != (Player *)0x0) {
                                UVar38 = UIImage::GetObjectRect
                                                   ((UIImage *)(auStack_1b0 + 0x10),pPVar28);
                                UIImage::set_Rect((UIImage *)pPVar28,UVar38,
                                                  (void *)auStack_1b0._16_4_);
                                if (__this->players != (void *)0x0) {
                                  func_0x00e97d5c(&pvStack_70,0x17);
                                  (*pTStack_6c->klass)(pvStack_70);
                                  Sort(__this,__this->player,method_02);
                                  puVar3 = PTR_DAT_0127cb14;
                                  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pGVar15 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                  unaff_r11 = (Player *)puVar3;
                                  if (pGVar15 != (GameApp *)0x0) {
                                    __this_00 = GameApp::GetGameWorld(pGVar15,(void *)0x0);
                                    if (__this_00 != (GameWorld *)0x0) {
                                      pPVar28 = GameWorld::GetRemotePlayers(__this_00,(void *)0x0);
                                      if (pPVar28 == (Player *)0x0) goto LAB_00245902;
                                      unaff_r6 = (Player *)&pvStack_70;
                                      pPVar31 = (Player *)0x0;
                                      while( true ) {
                                        func_0x00e97d5c(unaff_r6,0x14,pPVar28);
                                        iVar16 = (*pTStack_6c->klass)(pvStack_70);
                                        if (iVar16 <= (int)pPVar31) break;
                                        func_0x00e97d5c(unaff_r6,0x1f,pPVar28);
                                        pPVar17 = (Player *)(*pTStack_6c->klass)(pvStack_70,pPVar31)
                                        ;
                                        Sort(__this,pPVar17,method_03);
                                        pPVar31 = (Player *)((int)&pPVar31->klass + 1);
                                      }
                                    }
                                    unaff_r5 = pPVar31;
                                    if (__this->players != (void *)0x0) {
                                      func_0x00e97d5c(&pvStack_70,0x14);
                                      pPVar17 = (Player *)(*pTStack_6c->klass)(pvStack_70);
                                      unaff_r6 = pPVar17;
                                      if (__this->players != (void *)0x0) {
                                        pPVar28 = (Player *)&pvStack_70;
                                        pPVar31 = (Player *)0x0;
                                        pPStack_3bc = (Player *)0x0;
                                        do {
                                          func_0x00e97d5c(pPVar28,0x14);
                                          iVar16 = (*pTStack_6c->klass)(pvStack_70);
                                          if (iVar16 <= (int)pPVar31) goto LAB_00243750;
                                          unaff_r5 = pPVar31;
                                          if (__this->players == (void *)0x0) goto LAB_00245902;
                                          func_0x00e97d5c(pPVar28,0x1f);
                                          pPVar18 = (Player *)
                                                    (*pTStack_6c->klass)(pvStack_70,pPVar31);
                                          AddExtraBonus(__this,pPVar18,method_04);
                                          if (__this->players == (void *)0x0) goto LAB_00245902;
                                          func_0x00e97d5c(pPVar28,0x1f);
                                          pPVar18 = (Player *)
                                                    (*pTStack_6c->klass)(pvStack_70,pPVar31);
                                          if (pPVar18 == __this->player) {
                                            pPStack_3bc = pPVar31;
                                          }
                                          pPVar31 = (Player *)((int)&pPVar31->klass + 1);
                                        } while (__this->players != (void *)0x0);
                                      }
                                      func_0x00e899f0();
LAB_00243750:
                                      unaff_r5 = pPVar31;
                                      if (pPVar34 != (Player *)0x0) {
                                        UnitUI::GetModulePositionRect
                                                  ((UnitUI *)auStack_1b0,(int)pPVar34,0,7,
                                                   (void *)0x1f);
                                        puVar7 = PTR_DAT_0127ef94;
                                        auStack_80[0] = auStack_1b0._0_8_;
                                        auStack_80[1] = auStack_1b0._8_8_;
                                        uVar11 = *(undefined4 *)PTR_DAT_0127ef94;
                                        func_0x00e87108(uVar11);
                                        unaff_r6 = (Player *)func_0x00e860a0(uVar11,pPVar17);
                                        __this->rankingImg = unaff_r6;
                                        pPVar28 = pPVar17;
                                        if ((int)pPVar17 < 1) {
LAB_002438e0:
                                          pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                          unaff_r5 = pPVar31;
                                          if (pPVar37 != (Player *)0x0) {
                                            UnitUI::GetModulePositionRect
                                                      (&UStack_1d0,(int)pPVar37,0,0,(void *)0x0);
                                            uStack_90 = UStack_1d0._0_8_;
                                            uStack_88 = UStack_1d0._8_8_;
                                            uVar11 = *(undefined4 *)puVar7;
                                            func_0x00e87108(uVar11);
                                            pPVar28 = (Player *)func_0x00e860a0(uVar11,pPVar17);
                                            __this->playerFlagImg = pPVar28;
                                            puVar4 = PTR_DAT_0127ccd8;
                                            if ((int)pPVar17 < 1) {
LAB_00243c0e:
                                              unaff_r11 = (Player *)0x0;
                                              UnitUI::GetModulePositionRect
                                                        (&UStack_218,(int)pPVar34,0,7,(void *)0x1b);
                                              uStack_a0 = UStack_218._0_8_;
                                              uStack_98 = UStack_218._8_8_;
                                              uVar11 = *(undefined4 *)puVar7;
                                              func_0x00e87108(uVar11);
                                              unaff_r6 = (Player *)func_0x00e860a0(uVar11,pPVar17);
                                              __this->bossCashBGImg = unaff_r6;
                                              unaff_r8 = (Player *)__this;
                                              if ((int)pPVar17 < 1) {
LAB_00243d76:
                                                puVar6 = PTR_DAT_0127f594;
                                                uVar11 = *(undefined4 *)PTR_DAT_0127f594;
                                                func_0x00e87108(uVar11);
                                                pPVar28 = (Player *)func_0x00e860a0(uVar11,pPVar17);
                                                __this->bossCashNum = pPVar28;
                                                puVar4 = PTR_DAT_0127d3ac;
                                                pNVar35 = (NetStatisticsUIForBoss *)PTR_DAT_0127ccd8
                                                ;
                                                if ((int)pPVar17 < 1) {
LAB_00243f12:
                                                  UnitUI::GetModulePositionRect
                                                            ((UnitUI *)auStack_248,(int)pPVar34,0,7,
                                                             (void *)0x1c);
                                                  uStack_b0 = auStack_248._0_8_;
                                                  uStack_a8 = auStack_248._8_8_;
                                                  uVar11 = *(undefined4 *)puVar7;
                                                  func_0x00e87108(uVar11);
                                                  unaff_r6 = (Player *)
                                                             func_0x00e860a0(uVar11,pPVar17);
                                                  __this->monsterCashBGImg = unaff_r6;
                                                  if ((int)pPVar17 < 1) {
LAB_00244072:
                                                    uVar11 = *(undefined4 *)puVar6;
                                                    func_0x00e87108(uVar11);
                                                    pPVar28 = (Player *)
                                                              func_0x00e860a0(uVar11,pPVar17);
                                                    __this->monsterCashNum = pPVar28;
                                                    puVar4 = PTR_DAT_0127d3ac;
                                                    pNVar35 = (NetStatisticsUIForBoss *)
                                                              PTR_DAT_0127ccd8;
                                                    if ((int)pPVar17 < 1) {
LAB_00244202:
                                                      UnitUI::GetModulePositionRect
                                                                ((UnitUI *)auStack_278,(int)pPVar34,
                                                                 0,7,(void *)0x1d);
                                                      uStack_c0 = auStack_278._0_8_;
                                                      uStack_b8 = auStack_278._8_8_;
                                                      uVar11 = *(undefined4 *)puVar7;
                                                      func_0x00e87108(uVar11);
                                                      unaff_r6 = (Player *)
                                                                 func_0x00e860a0(uVar11,pPVar17);
                                                      __this->pickupCashBGImg = unaff_r6;
                                                      if ((int)pPVar17 < 1) {
LAB_00244362:
                                                        uVar11 = *(undefined4 *)puVar6;
                                                        func_0x00e87108(uVar11);
                                                        pPVar28 = (Player *)
                                                                  func_0x00e860a0(uVar11,pPVar17);
                                                        __this->pickupCashNum = pPVar28;
                                                        puVar4 = PTR_DAT_0127d3ac;
                                                        pNVar35 = (NetStatisticsUIForBoss *)
                                                                  PTR_DAT_0127ccd8;
                                                        if ((int)pPVar17 < 1) {
LAB_002444f2:
                                                          UnitUI::GetModulePositionRect
                                                                    ((UnitUI *)auStack_2a8,
                                                                     (int)pPVar34,0,7,(void *)0x1e);
                                                          uStack_d0 = auStack_2a8._0_8_;
                                                          uStack_c8 = auStack_2a8._8_8_;
                                                          uVar11 = *(undefined4 *)puVar7;
                                                          func_0x00e87108(uVar11);
                                                          unaff_r6 = (Player *)
                                                                     func_0x00e860a0(uVar11,pPVar17)
                                                          ;
                                                          __this->bonusBGImg = unaff_r6;
                                                          if ((int)pPVar17 < 1) {
LAB_00244652:
                                                            uVar11 = *(undefined4 *)puVar6;
                                                            func_0x00e87108(uVar11);
                                                            unaff_r5 = (Player *)
                                                                       func_0x00e860a0(uVar11,
                                                  pPVar17);
                                                  __this->bonusNum = unaff_r5;
                                                  puVar6 = PTR_DAT_0127d3ac;
                                                  puVar4 = PTR_DAT_0127ccd8;
                                                  if ((int)pPVar17 < 1) {
LAB_00244812:
                                                    pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                                    pPVar28 = (Player *)__this->userState;
                                                    if (pPVar28 != (Player *)0x0) {
                                                      iVar16 = UserState::GetExp((UserState *)
                                                                                 pPVar28,(void *)0x0
                                                                                );
                                                      pRVar21 = UserState::GetRank((UserState *)
                                                                                   pPVar28,iVar16,
                                                                                   (void *)0x0);
                                                      __this_01 = (UserState *)0x0;
                                                      if (pRVar21 != (Rank *)0x0) {
                                                        __this->curRank = (uint)pRVar21->rankID;
                                                        __this_01 = __this->userState;
                                                      }
                                                      if (pRVar21 != (Rank *)0x0 &&
                                                          __this_01 != (UserState *)0x0) {
                                                        pPVar28 = UserState::GetRankList
                                                                            (__this_01,(void *)0x0);
                                                        if (__this->userState != (UserState *)0x0) {
                                                          unaff_r5 = (Player *)
                                                                     UserState::GetExp(__this->
                                                  userState,(void *)0x0);
                                                  if (__this->player != (Player *)0x0) {
                                                    iVar16 = Player::GetExp(__this->player,
                                                                            (void *)0x0);
                                                    unaff_r5 = (Player *)
                                                               ((int)&unaff_r5->klass + iVar16);
                                                    __this->totalExp = (int)unaff_r5;
                                                    if (pPVar28 != (Player *)0x0) {
                                                      func_0x00e97d5c(&pvStack_70,0x14,pPVar28);
                                                      unaff_r6 = (Player *)
                                                                 (*pTStack_6c->klass)(pvStack_70);
                                                      func_0x00e97d5c(&pvStack_70,0x1f,pPVar28);
                                                      iVar16 = (*pTStack_6c->klass)
                                                                         (pvStack_70,
                                                                          &unaff_r6[-1].
                                                                                                                                                      
                                                  <SniperAttack>k__BackingField);
                                                  if (iVar16 != 0) {
                                                    unaff_r11 = (Player *)0x0;
                                                    iVar16 = UnityEngine.Mathf::Min
                                                                       ((void *)0x0,(int)unaff_r5,
                                                                        *(int *)(iVar16 + 0xc),
                                                                        (void *)0x0);
                                                    __this->totalExp = iVar16;
                                                    pUVar29 = (UIImage *)
                                                              func_0x00e919f4(*(undefined4 *)puVar5)
                                                    ;
                                                    UIImage::_ctor(pUVar29,(void *)0x0);
                                                    __this->cashImg = pUVar29;
                                                    pPVar28 = (Player *)0x0;
                                                    unaff_r6 = (Player *)__this;
                                                    if (pUVar29 != (UIImage *)0x0) {
                                                      pNVar35 = (NetStatisticsUIForBoss *)0x3;
                                                      UIImage::AddObject(pUVar29,(UnitUI *)pPVar34,7
                                                                         ,0x2b,3,(void *)0x0);
                                                      pUVar29 = __this->cashImg;
                                                      pPVar28 = (Player *)0x0;
                                                      if (pUVar29 != (UIImage *)0x0) {
                                                        unaff_r11 = (Player *)0x0;
                                                        UVar38 = UIImage::GetObjectRect
                                                                           ((UIImage *)auStack_2d8,
                                                                            pUVar29);
                                                        UIImage::set_Rect(pUVar29,UVar38,
                                                                          (void *)auStack_2d8._0_4_)
                                                        ;
                                                        pPVar28 = *(Player **)puVar7;
                                                        func_0x00e87108(pPVar28);
                                                        unaff_r5 = (Player *)
                                                                   func_0x00e860a0(pPVar28,3);
                                                        __this->cashMarqueeImg = unaff_r5;
                                                        pNVar35 = (NetStatisticsUIForBoss *)0x4;
                                                        while( true ) {
                                                          unaff_r6 = (Player *)
                                                                     func_0x00e919f4(*(undefined4 *)
                                                                                      puVar5);
                                                          UIImage::_ctor((UIImage *)unaff_r6,
                                                                         (void *)0x0);
                                                          if (unaff_r5 == (Player *)0x0) break;
                                                          pPVar28 = (Player *)&pNVar35[-1].soundFreq
                                                          ;
                                                          if (unaff_r5->playerTransform <= pPVar28)
                                                          {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                          }
                                                          if ((unaff_r6 != (Player *)0x0) &&
                                                             (iVar16 = func_0x00e87760(*(undefined4
                                                                                         *)((int)
                                                  unaff_r5->klass + 0x18),unaff_r6->klass),
                                                  iVar16 == 0)) goto LAB_00245906;
                                                  (&unaff_r5->klass)[(int)pNVar35] = unaff_r6;
                                                  unaff_r5 = __this->cashMarqueeImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if (unaff_r5->playerTransform <= pPVar28) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  ppvVar2 = &unaff_r5->klass;
                                                  if (ppvVar2[(int)pNVar35] == (UIImage *)0x0)
                                                  break;
                                                  unaff_r5 = (Player *)
                                                             ((int)&pNVar35->continueBtn + 2);
                                                  UIImage::AddObject(ppvVar2[(int)pNVar35],
                                                                     (UnitUI *)pPVar34,7,
                                                                     (int)unaff_r5,(void *)0x0);
                                                  pPVar28 = __this->cashMarqueeImg;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  unaff_r5 = (Player *)&pNVar35[-1].soundFreq;
                                                  unaff_r6 = pPVar28;
                                                  if (pPVar28->playerTransform <= unaff_r5) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    unaff_r6 = __this->cashMarqueeImg;
                                                    if (unaff_r6 == (Player *)0x0) break;
                                                  }
                                                  if (unaff_r6->playerTransform <= unaff_r5) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r6->klass)[(int)pNVar35] ==
                                                      (void *)0x0) break;
                                                  UVar38 = UIImage::GetObjectRect
                                                                     ((UIImage *)
                                                                      (auStack_2f8 + 0x10),
                                                                      (&unaff_r6->klass)
                                                                      [(int)pNVar35]);
                                                  pPVar37 = pPStack_2dc;
                                                  if ((&pPVar28->klass)[(int)pNVar35] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pPVar28->klass)[(int)pNVar35],
                                                                    UVar38,(void *)auStack_2f8.
                                                                                   _16_4_);
                                                  if (2 < (int)((int)&pNVar35[-1].soundFreq + 1)) {
                                                    pPVar28 = *(Player **)puVar7;
                                                    func_0x00e87108(pPVar28);
                                                    unaff_r5 = (Player *)func_0x00e860a0(pPVar28,9);
                                                    pNVar35 = (NetStatisticsUIForBoss *)0x4;
                                                    __this->cashMarqueeMaskImg = unaff_r5;
                                                    unaff_r11 = (Player *)0x0;
                                                    goto LAB_00244a3a;
                                                  }
                                                  unaff_r5 = __this->cashMarqueeImg;
                                                  pNVar35 = (NetStatisticsUIForBoss *)
                                                            ((int)&pNVar35->klass + 1);
                                                  pPVar28 = pPVar37;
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
                                                    unaff_r11 = (Player *)0x4;
                                                    while( true ) {
                                                      pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                                      pPVar28 = (Player *)
                                                                func_0x00e919f4(*(undefined4 *)
                                                                                 puVar6);
                                                      UINumeric::_ctor((UINumeric *)pPVar28,
                                                                       (void *)0x0);
                                                      if (unaff_r5 == (Player *)0x0) break;
                                                      unaff_r6 = (Player *)
                                                                 ((int)&unaff_r11[-1].
                                                                                                                                                
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((pPVar28 != (Player *)0x0) &&
                                                     (iVar16 = func_0x00e87760(*(undefined4 *)
                                                                                ((int)unaff_r5->
                                                                                      klass + 0x18),
                                                                               pPVar28->klass),
                                                     iVar16 == 0)) goto LAB_00245906;
                                                  (&unaff_r5->klass)[(int)unaff_r11] = pPVar28;
                                                  pPVar28 = __this->bonusNum;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&pPVar28->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::set_AlignStyle
                                                            ((&pPVar28->klass)[(int)unaff_r11],1,
                                                             (void *)0x0);
                                                  pNVar35 = __this->bonusNum;
                                                  if (pNVar35 == (NetStatisticsUIForBoss *)0x0)
                                                  break;
                                                  if (pNVar35->player <= unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (__this->players == (void *)0x0) break;
                                                  func_0x00e97d5c(&pvStack_70,0x1f);
                                                  pPVar37 = (Player *)
                                                            (*pTStack_6c->klass)
                                                                      (pvStack_70,unaff_r6);
                                                  if ((pPVar37 == (Player *)0x0) ||
                                                     (unaff_r5 = (Player *)
                                                                 Player::GetBounsCash
                                                                           (pPVar37,(void *)0x0),
                                                     __this->players == (void *)0x0)) break;
                                                  func_0x00e97d5c(&pvStack_70,0x1f);
                                                  pPVar37 = (Player *)
                                                            (*pTStack_6c->klass)
                                                                      (pvStack_70,unaff_r6);
                                                  if (pPVar37 == (Player *)0x0) break;
                                                  pPVar28 = (Player *)
                                                            Player::GetPickupCash
                                                                      (pPVar37,(void *)0x0);
                                                  pvVar19 = *(void **)puVar4;
                                                  pvVar13 = extraout_r2_05;
                                                  if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) &&
                                                     (*(int *)((int)pvVar19 + 0x60) == 0)) {
                                                    pvVar19 = (void *)func_0x00e97f1c();
                                                    pvVar13 = extraout_r2_06;
                                                  }
                                                  pSVar20 = UIConstant::FormatNum
                                                                      (pvVar19,(int)&unaff_r5->klass
                                                                               + (int)&pPVar28->
                                                  klass,pvVar13);
                                                  ppvVar2 = &pNVar35->klass;
                                                  if (ppvVar2[(int)unaff_r11] == (UINumeric *)0x0)
                                                  break;
                                                  pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                                  UINumeric::SetNumeric
                                                            (ppvVar2[(int)unaff_r11],
                                                             (UnitUI *)pPVar34,3,pSVar20,(void *)0x0
                                                            );
                                                  pPVar28 = __this->bonusNum;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r5 = __this->bonusBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (void *)0x0) break;
                                                  UVar38 = UIImage::get_Rect((UIImage *)
                                                                             (auStack_2d8 + 0x10),
                                                                             (&unaff_r5->klass)
                                                                             [(int)unaff_r11]);
                                                  if ((&pPVar28->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::set_Rect((&pPVar28->klass)
                                                                      [(int)unaff_r11],UVar38,
                                                                      (void *)auStack_2d8._16_4_);
                                                  if ((int)pPVar17 <=
                                                      (int)((int)&unaff_r11[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00244812;
                                                  unaff_r5 = __this->bonusNum;
                                                  unaff_r11 = (Player *)((int)&unaff_r11->klass + 1)
                                                  ;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pPVar37 = (Player *)0x4;
                                                    iStack_3b8 = 0;
                                                    while( true ) {
                                                      pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar5);
                                                      __this_27.m_YMin =
                                                           (float)extraout_var_42._0_4_;
                                                      __this_27.m_Width =
                                                           (float)extraout_var_42._4_4_;
                                                      __this_27.m_Height =
                                                           (float)extraout_var_42._8_4_;
                                                      __this_27.m_XMin = extraout_s0_08;
                                                      UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0
                                                                    );
                                                      pPVar28 = pPVar37;
                                                      if (unaff_r6 == (Player *)0x0) break;
                                                      unaff_r11 = (Player *)
                                                                  ((int)&pPVar37[-1].
                                                                                                                                                  
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)unaff_r6->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_27.m_XMin = (float)func_0x00e89944();
                                                    __this_27.m_YMin = (float)extraout_var_43._0_4_;
                                                    __this_27.m_Width = (float)extraout_var_43._4_4_
                                                    ;
                                                    __this_27.m_Height =
                                                         (float)extraout_var_43._8_4_;
                                                  }
                                                  if (unaff_r5 != (Player *)0x0) {
                                                    iVar16 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)unaff_r6->klass
                                                                              + 0x18),unaff_r5->
                                                                                      klass);
                                                    __this_27.m_YMin = (float)extraout_var_44._0_4_;
                                                    __this_27.m_Width = (float)extraout_var_44._4_4_
                                                    ;
                                                    __this_27.m_Height =
                                                         (float)extraout_var_44._8_4_;
                                                    __this_27.m_XMin = extraout_s0_09;
                                                    if (iVar16 == 0) goto LAB_00245906;
                                                  }
                                                  (&unaff_r6->klass)[(int)pPVar37] = unaff_r5;
                                                  unaff_r5 = __this->bonusBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_27.m_XMin = (float)func_0x00e89944();
                                                    __this_27.m_YMin = (float)extraout_var_45._0_4_;
                                                    __this_27.m_Width = (float)extraout_var_45._4_4_
                                                    ;
                                                    __this_27.m_Height =
                                                         (float)extraout_var_45._8_4_;
                                                  }
                                                  if ((&unaff_r5->klass)[(int)pPVar37] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::AddObject((&unaff_r5->klass)
                                                                     [(int)pPVar37],
                                                                     (UnitUI *)pPVar34,7,0x1e,
                                                                     (void *)0x0);
                                                  pNVar35 = __this->bonusBGImg;
                                                  unaff_r5 = pPVar37;
                                                  if (pNVar35 == (NetStatisticsUIForBoss *)0x0)
                                                  break;
                                                  if (pNVar35->player <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_27.m_XMin = (float)func_0x00e89944();
                                                    __this_27.m_YMin = (float)extraout_var_46._0_4_;
                                                    __this_27.m_Width = (float)extraout_var_46._4_4_
                                                    ;
                                                    __this_27.m_Height =
                                                         (float)extraout_var_46._8_4_;
                                                  }
                                                  __this_28.m_XMin =
                                                       UnityEngine.Rect::get_x(__this_27,&uStack_d0)
                                                  ;
                                                  __this_28.m_YMin = (float)extraout_var_47._0_4_;
                                                  __this_28.m_Width = (float)extraout_var_47._4_4_;
                                                  __this_28.m_Height = (float)extraout_var_47._8_4_;
                                                  __this_29.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_28,&uStack_d0)
                                                  ;
                                                  __this_29.m_YMin = (float)extraout_var_48._0_4_;
                                                  __this_29.m_Width = (float)extraout_var_48._4_4_;
                                                  __this_29.m_Height = (float)extraout_var_48._8_4_;
                                                  uVar46 = FixedToFP(CONCAT44(iStack_3b8,iStack_3b8)
                                                                     ,0,0,0,0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_18
                                                                                      ,
                                                  extraout_r0_18),uVar46,2,0x20);
                                                  __this_30.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_29,&uStack_d0);
                                                  __this_30.m_YMin = (float)extraout_var_49._0_4_;
                                                  __this_30.m_Width = (float)extraout_var_49._4_4_;
                                                  __this_30.m_Height = (float)extraout_var_49._8_4_;
                                                  __this_31.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_30,&uStack_d0);
                                                  __this_31.m_YMin = (float)extraout_var_50._0_4_;
                                                  __this_31.m_Width = (float)extraout_var_50._4_4_;
                                                  __this_31.m_Height = (float)extraout_var_50._8_4_;
                                                  pPVar28 = (Player *)0x0;
                                                  UStack_2b8._0_8_ = auVar45._0_8_;
                                                  UStack_2b8._8_8_ = auVar45._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_31,left_04,top_04,width_05,
                                                             height_04,&UStack_2b8);
                                                  unaff_r6 = extraout_r0_19;
                                                  unaff_r11 = extraout_r0_17;
                                                  if ((&pNVar35->klass)[(int)pPVar37] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pNVar35->klass)[(int)pPVar37],
                                                                    __this_31,
                                                                    (void *)UStack_2b8.m_XMin);
                                                  unaff_r6 = extraout_r0_19;
                                                  if ((int)pPVar17 <=
                                                      (int)((int)&pPVar37[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00244652;
                                                  unaff_r6 = __this->bonusBGImg;
                                                  pPVar37 = (Player *)((int)&pPVar37->klass + 1);
                                                  iStack_3b8 = iStack_3b8 + 0x3c;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    unaff_r11 = (Player *)0x4;
                                                    while( true ) {
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar4);
                                                      UINumeric::_ctor((UINumeric *)unaff_r5,
                                                                       (void *)0x0);
                                                      if (pPVar28 == (Player *)0x0) break;
                                                      unaff_r6 = (Player *)
                                                                 ((int)&unaff_r11[-1].
                                                                                                                                                
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((unaff_r5 != (Player *)0x0) &&
                                                     (iVar16 = func_0x00e87760(*(undefined4 *)
                                                                                ((int)pPVar28->klass
                                                                                + 0x18),unaff_r5->
                                                                                        klass),
                                                     iVar16 == 0)) goto LAB_00245906;
                                                  (&pPVar28->klass)[(int)unaff_r11] = unaff_r5;
                                                  pPVar28 = __this->pickupCashNum;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&pPVar28->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::set_AlignStyle
                                                            ((&pPVar28->klass)[(int)unaff_r11],1,
                                                             (void *)0x0);
                                                  unaff_r5 = __this->pickupCashNum;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (__this->players == (void *)0x0) break;
                                                  func_0x00e97d5c(&pvStack_70,0x1f);
                                                  pPVar37 = (Player *)
                                                            (*pTStack_6c->klass)
                                                                      (pvStack_70,unaff_r6);
                                                  if (pPVar37 == (Player *)0x0) break;
                                                  pPVar28 = (Player *)
                                                            Player::GetBossMithril
                                                                      (pPVar37,(void *)0x0);
                                                  pvVar19 = pNVar35->klass;
                                                  pvVar13 = extraout_r2_03;
                                                  if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) &&
                                                     (*(int *)((int)pvVar19 + 0x60) == 0)) {
                                                    pvVar19 = (void *)func_0x00e97f1c();
                                                    pvVar13 = extraout_r2_04;
                                                  }
                                                  pSVar20 = UIConstant::FormatNum
                                                                      (pvVar19,(int)pPVar28,pvVar13)
                                                  ;
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::SetNumeric
                                                            ((&unaff_r5->klass)[(int)unaff_r11],
                                                             (UnitUI *)pPVar34,3,pSVar20,(void *)0x0
                                                            );
                                                  pPVar28 = __this->pickupCashNum;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r5 = __this->pickupCashBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (void *)0x0) break;
                                                  UVar38 = UIImage::get_Rect((UIImage *)
                                                                             (auStack_2a8 + 0x10),
                                                                             (&unaff_r5->klass)
                                                                             [(int)unaff_r11]);
                                                  if ((&pPVar28->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  unaff_r6 = (Player *)0x0;
                                                  UINumeric::set_Rect((&pPVar28->klass)
                                                                      [(int)unaff_r11],UVar38,
                                                                      (void *)auStack_2a8._16_4_);
                                                  if ((int)pPVar17 <=
                                                      (int)((int)&unaff_r11[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_002444f2;
                                                  pPVar28 = __this->pickupCashNum;
                                                  unaff_r11 = (Player *)((int)&unaff_r11->klass + 1)
                                                  ;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pPVar37 = (Player *)0x4;
                                                    iStack_3b8 = 0;
                                                    while( true ) {
                                                      pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar5);
                                                      __this_22.m_YMin =
                                                           (float)extraout_var_33._0_4_;
                                                      __this_22.m_Width =
                                                           (float)extraout_var_33._4_4_;
                                                      __this_22.m_Height =
                                                           (float)extraout_var_33._8_4_;
                                                      __this_22.m_XMin = extraout_s0_06;
                                                      UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0
                                                                    );
                                                      pPVar28 = pPVar37;
                                                      if (unaff_r6 == (Player *)0x0) break;
                                                      unaff_r11 = (Player *)
                                                                  ((int)&pPVar37[-1].
                                                                                                                                                  
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)unaff_r6->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_22.m_XMin = (float)func_0x00e89944();
                                                    __this_22.m_YMin = (float)extraout_var_34._0_4_;
                                                    __this_22.m_Width = (float)extraout_var_34._4_4_
                                                    ;
                                                    __this_22.m_Height =
                                                         (float)extraout_var_34._8_4_;
                                                  }
                                                  if (unaff_r5 != (Player *)0x0) {
                                                    iVar16 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)unaff_r6->klass
                                                                              + 0x18),unaff_r5->
                                                                                      klass);
                                                    __this_22.m_YMin = (float)extraout_var_35._0_4_;
                                                    __this_22.m_Width = (float)extraout_var_35._4_4_
                                                    ;
                                                    __this_22.m_Height =
                                                         (float)extraout_var_35._8_4_;
                                                    __this_22.m_XMin = extraout_s0_07;
                                                    if (iVar16 == 0) goto LAB_00245906;
                                                  }
                                                  (&unaff_r6->klass)[(int)pPVar37] = unaff_r5;
                                                  unaff_r5 = __this->pickupCashBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_22.m_XMin = (float)func_0x00e89944();
                                                    __this_22.m_YMin = (float)extraout_var_36._0_4_;
                                                    __this_22.m_Width = (float)extraout_var_36._4_4_
                                                    ;
                                                    __this_22.m_Height =
                                                         (float)extraout_var_36._8_4_;
                                                  }
                                                  if ((&unaff_r5->klass)[(int)pPVar37] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::AddObject((&unaff_r5->klass)
                                                                     [(int)pPVar37],
                                                                     (UnitUI *)pPVar34,7,0x1d,
                                                                     (void *)0x0);
                                                  pNVar35 = __this->pickupCashBGImg;
                                                  unaff_r5 = pPVar37;
                                                  if (pNVar35 == (NetStatisticsUIForBoss *)0x0)
                                                  break;
                                                  if (pNVar35->player <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_22.m_XMin = (float)func_0x00e89944();
                                                    __this_22.m_YMin = (float)extraout_var_37._0_4_;
                                                    __this_22.m_Width = (float)extraout_var_37._4_4_
                                                    ;
                                                    __this_22.m_Height =
                                                         (float)extraout_var_37._8_4_;
                                                  }
                                                  __this_23.m_XMin =
                                                       UnityEngine.Rect::get_x(__this_22,&uStack_c0)
                                                  ;
                                                  __this_23.m_YMin = (float)extraout_var_38._0_4_;
                                                  __this_23.m_Width = (float)extraout_var_38._4_4_;
                                                  __this_23.m_Height = (float)extraout_var_38._8_4_;
                                                  __this_24.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_23,&uStack_c0)
                                                  ;
                                                  __this_24.m_YMin = (float)extraout_var_39._0_4_;
                                                  __this_24.m_Width = (float)extraout_var_39._4_4_;
                                                  __this_24.m_Height = (float)extraout_var_39._8_4_;
                                                  uVar46 = FixedToFP(CONCAT44(iStack_3b8,iStack_3b8)
                                                                     ,0,0,0,0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_15
                                                                                      ,
                                                  extraout_r0_15),uVar46,2,0x20);
                                                  __this_25.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_24,&uStack_c0);
                                                  __this_25.m_YMin = (float)extraout_var_40._0_4_;
                                                  __this_25.m_Width = (float)extraout_var_40._4_4_;
                                                  __this_25.m_Height = (float)extraout_var_40._8_4_;
                                                  __this_26.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_25,&uStack_c0);
                                                  __this_26.m_YMin = (float)extraout_var_41._0_4_;
                                                  __this_26.m_Width = (float)extraout_var_41._4_4_;
                                                  __this_26.m_Height = (float)extraout_var_41._8_4_;
                                                  UStack_288._0_8_ = auVar45._0_8_;
                                                  UStack_288._8_8_ = auVar45._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_26,left_03,top_03,width_04,
                                                             height_03,&UStack_288);
                                                  pPVar28 = (Player *)0x0;
                                                  unaff_r6 = extraout_r0_16;
                                                  unaff_r11 = extraout_r0_14;
                                                  if ((&pNVar35->klass)[(int)pPVar37] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pNVar35->klass)[(int)pPVar37],
                                                                    __this_26,
                                                                    (void *)UStack_288.m_XMin);
                                                  unaff_r6 = extraout_r0_16;
                                                  if ((int)pPVar17 <=
                                                      (int)((int)&pPVar37[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00244362;
                                                  unaff_r6 = __this->pickupCashBGImg;
                                                  pPVar37 = (Player *)((int)&pPVar37->klass + 1);
                                                  iStack_3b8 = iStack_3b8 + 0x3c;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    unaff_r11 = (Player *)0x4;
                                                    while( true ) {
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar4);
                                                      UINumeric::_ctor((UINumeric *)unaff_r5,
                                                                       (void *)0x0);
                                                      if (pPVar28 == (Player *)0x0) break;
                                                      unaff_r6 = (Player *)
                                                                 ((int)&unaff_r11[-1].
                                                                                                                                                
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((unaff_r5 != (Player *)0x0) &&
                                                     (iVar16 = func_0x00e87760(*(undefined4 *)
                                                                                ((int)pPVar28->klass
                                                                                + 0x18),unaff_r5->
                                                                                        klass),
                                                     iVar16 == 0)) goto LAB_00245906;
                                                  (&pPVar28->klass)[(int)unaff_r11] = unaff_r5;
                                                  pPVar28 = __this->monsterCashNum;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&pPVar28->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::set_AlignStyle
                                                            ((&pPVar28->klass)[(int)unaff_r11],1,
                                                             (void *)0x0);
                                                  unaff_r5 = __this->monsterCashNum;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (__this->players == (void *)0x0) break;
                                                  func_0x00e97d5c(&pvStack_70,0x1f);
                                                  pPVar37 = (Player *)
                                                            (*pTStack_6c->klass)
                                                                      (pvStack_70,unaff_r6);
                                                  if (pPVar37 == (Player *)0x0) break;
                                                  pPVar28 = (Player *)
                                                            Player::GetMonsterCash
                                                                      (pPVar37,(void *)0x0);
                                                  pvVar19 = pNVar35->klass;
                                                  pvVar13 = extraout_r2_01;
                                                  if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) &&
                                                     (*(int *)((int)pvVar19 + 0x60) == 0)) {
                                                    pvVar19 = (void *)func_0x00e97f1c();
                                                    pvVar13 = extraout_r2_02;
                                                  }
                                                  pSVar20 = UIConstant::FormatNum
                                                                      (pvVar19,(int)pPVar28,pvVar13)
                                                  ;
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::SetNumeric
                                                            ((&unaff_r5->klass)[(int)unaff_r11],
                                                             (UnitUI *)pPVar34,3,pSVar20,(void *)0x0
                                                            );
                                                  pPVar28 = __this->monsterCashNum;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r5 = __this->monsterCashBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (void *)0x0) break;
                                                  UVar38 = UIImage::get_Rect((UIImage *)
                                                                             (auStack_278 + 0x10),
                                                                             (&unaff_r5->klass)
                                                                             [(int)unaff_r11]);
                                                  if ((&pPVar28->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  unaff_r6 = (Player *)0x0;
                                                  UINumeric::set_Rect((&pPVar28->klass)
                                                                      [(int)unaff_r11],UVar38,
                                                                      (void *)auStack_278._16_4_);
                                                  if ((int)pPVar17 <=
                                                      (int)((int)&unaff_r11[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00244202;
                                                  pPVar28 = __this->monsterCashNum;
                                                  unaff_r11 = (Player *)((int)&unaff_r11->klass + 1)
                                                  ;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pPVar37 = (Player *)0x4;
                                                    iStack_3b8 = 0;
                                                    while( true ) {
                                                      pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                                      unaff_r5 = (Player *)
                                                                 func_0x00e919f4(*(undefined4 *)
                                                                                  puVar5);
                                                      __this_17.m_YMin =
                                                           (float)extraout_var_24._0_4_;
                                                      __this_17.m_Width =
                                                           (float)extraout_var_24._4_4_;
                                                      __this_17.m_Height =
                                                           (float)extraout_var_24._8_4_;
                                                      __this_17.m_XMin = extraout_s0_04;
                                                      UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0
                                                                    );
                                                      pPVar28 = pPVar37;
                                                      if (unaff_r6 == (Player *)0x0) break;
                                                      unaff_r11 = (Player *)
                                                                  ((int)&pPVar37[-1].
                                                                                                                                                  
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)unaff_r6->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_17.m_XMin = (float)func_0x00e89944();
                                                    __this_17.m_YMin = (float)extraout_var_25._0_4_;
                                                    __this_17.m_Width = (float)extraout_var_25._4_4_
                                                    ;
                                                    __this_17.m_Height =
                                                         (float)extraout_var_25._8_4_;
                                                  }
                                                  if (unaff_r5 != (Player *)0x0) {
                                                    iVar16 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)unaff_r6->klass
                                                                              + 0x18),unaff_r5->
                                                                                      klass);
                                                    __this_17.m_YMin = (float)extraout_var_26._0_4_;
                                                    __this_17.m_Width = (float)extraout_var_26._4_4_
                                                    ;
                                                    __this_17.m_Height =
                                                         (float)extraout_var_26._8_4_;
                                                    __this_17.m_XMin = extraout_s0_05;
                                                    if (iVar16 == 0) goto LAB_00245906;
                                                  }
                                                  (&unaff_r6->klass)[(int)pPVar37] = unaff_r5;
                                                  unaff_r5 = __this->monsterCashBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_17.m_XMin = (float)func_0x00e89944();
                                                    __this_17.m_YMin = (float)extraout_var_27._0_4_;
                                                    __this_17.m_Width = (float)extraout_var_27._4_4_
                                                    ;
                                                    __this_17.m_Height =
                                                         (float)extraout_var_27._8_4_;
                                                  }
                                                  if ((&unaff_r5->klass)[(int)pPVar37] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::AddObject((&unaff_r5->klass)
                                                                     [(int)pPVar37],
                                                                     (UnitUI *)pPVar34,7,0x1c,
                                                                     (void *)0x0);
                                                  pNVar35 = __this->monsterCashBGImg;
                                                  unaff_r5 = pPVar37;
                                                  if (pNVar35 == (NetStatisticsUIForBoss *)0x0)
                                                  break;
                                                  if (pNVar35->player <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_17.m_XMin = (float)func_0x00e89944();
                                                    __this_17.m_YMin = (float)extraout_var_28._0_4_;
                                                    __this_17.m_Width = (float)extraout_var_28._4_4_
                                                    ;
                                                    __this_17.m_Height =
                                                         (float)extraout_var_28._8_4_;
                                                  }
                                                  __this_18.m_XMin =
                                                       UnityEngine.Rect::get_x(__this_17,&uStack_b0)
                                                  ;
                                                  __this_18.m_YMin = (float)extraout_var_29._0_4_;
                                                  __this_18.m_Width = (float)extraout_var_29._4_4_;
                                                  __this_18.m_Height = (float)extraout_var_29._8_4_;
                                                  __this_19.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_18,&uStack_b0)
                                                  ;
                                                  __this_19.m_YMin = (float)extraout_var_30._0_4_;
                                                  __this_19.m_Width = (float)extraout_var_30._4_4_;
                                                  __this_19.m_Height = (float)extraout_var_30._8_4_;
                                                  uVar46 = FixedToFP(CONCAT44(iStack_3b8,iStack_3b8)
                                                                     ,0,0,0,0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_12
                                                                                      ,
                                                  extraout_r0_12),uVar46,2,0x20);
                                                  __this_20.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_19,&uStack_b0);
                                                  __this_20.m_YMin = (float)extraout_var_31._0_4_;
                                                  __this_20.m_Width = (float)extraout_var_31._4_4_;
                                                  __this_20.m_Height = (float)extraout_var_31._8_4_;
                                                  __this_21.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_20,&uStack_b0);
                                                  __this_21.m_YMin = (float)extraout_var_32._0_4_;
                                                  __this_21.m_Width = (float)extraout_var_32._4_4_;
                                                  __this_21.m_Height = (float)extraout_var_32._8_4_;
                                                  UStack_258._0_8_ = auVar45._0_8_;
                                                  UStack_258._8_8_ = auVar45._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_21,left_02,top_02,width_03,
                                                             height_02,&UStack_258);
                                                  pPVar28 = (Player *)0x0;
                                                  unaff_r6 = extraout_r0_13;
                                                  unaff_r11 = extraout_r0_11;
                                                  if ((&pNVar35->klass)[(int)pPVar37] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pNVar35->klass)[(int)pPVar37],
                                                                    __this_21,
                                                                    (void *)UStack_258.m_XMin);
                                                  unaff_r6 = extraout_r0_13;
                                                  if ((int)pPVar17 <=
                                                      (int)((int)&pPVar37[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00244072;
                                                  unaff_r6 = __this->monsterCashBGImg;
                                                  pPVar37 = (Player *)((int)&pPVar37->klass + 1);
                                                  iStack_3b8 = iStack_3b8 + 0x3c;
                                                  }
                                                  }
                                                }
                                                else {
                                                  unaff_r11 = (Player *)0x4;
                                                  while( true ) {
                                                    unaff_r5 = (Player *)
                                                               func_0x00e919f4(*(undefined4 *)puVar4
                                                                              );
                                                    UINumeric::_ctor((UINumeric *)unaff_r5,
                                                                     (void *)0x0);
                                                    if (pPVar28 == (Player *)0x0) break;
                                                    unaff_r6 = (Player *)
                                                               ((int)&unaff_r11[-1].
                                                                                                                                            
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((unaff_r5 != (Player *)0x0) &&
                                                     (iVar16 = func_0x00e87760(*(undefined4 *)
                                                                                ((int)pPVar28->klass
                                                                                + 0x18),unaff_r5->
                                                                                        klass),
                                                     iVar16 == 0)) goto LAB_00245906;
                                                  (&pPVar28->klass)[(int)unaff_r11] = unaff_r5;
                                                  pPVar28 = __this->bossCashNum;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&pPVar28->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::set_AlignStyle
                                                            ((&pPVar28->klass)[(int)unaff_r11],1,
                                                             (void *)0x0);
                                                  unaff_r5 = __this->bossCashNum;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if (__this->players == (void *)0x0) break;
                                                  func_0x00e97d5c(&pvStack_70,0x1f);
                                                  pPVar37 = (Player *)
                                                            (*pTStack_6c->klass)
                                                                      (pvStack_70,unaff_r6);
                                                  if (pPVar37 == (Player *)0x0) break;
                                                  pPVar28 = (Player *)
                                                            Player::GetBossCash(pPVar37,(void *)0x0)
                                                  ;
                                                  pvVar19 = pNVar35->klass;
                                                  pvVar13 = extraout_r2;
                                                  if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) &&
                                                     (*(int *)((int)pvVar19 + 0x60) == 0)) {
                                                    pvVar19 = (void *)func_0x00e97f1c();
                                                    pvVar13 = extraout_r2_00;
                                                  }
                                                  pSVar20 = UIConstant::FormatNum
                                                                      (pvVar19,(int)pPVar28,pvVar13)
                                                  ;
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  UINumeric::SetNumeric
                                                            ((&unaff_r5->klass)[(int)unaff_r11],
                                                             (UnitUI *)pPVar34,3,pSVar20,(void *)0x0
                                                            );
                                                  pPVar28 = __this->bossCashNum;
                                                  if (pPVar28 == (Player *)0x0) break;
                                                  if ((Player *)pPVar28->playerTransform <= unaff_r6
                                                     ) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  unaff_r5 = __this->bossCashBGImg;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      unaff_r6) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&unaff_r5->klass)[(int)unaff_r11] ==
                                                      (void *)0x0) break;
                                                  UVar38 = UIImage::get_Rect((UIImage *)
                                                                             (auStack_248 + 0x10),
                                                                             (&unaff_r5->klass)
                                                                             [(int)unaff_r11]);
                                                  if ((&pPVar28->klass)[(int)unaff_r11] ==
                                                      (UINumeric *)0x0) break;
                                                  unaff_r6 = (Player *)0x0;
                                                  UINumeric::set_Rect((&pPVar28->klass)
                                                                      [(int)unaff_r11],UVar38,
                                                                      (void *)auStack_248._16_4_);
                                                  if ((int)pPVar17 <=
                                                      (int)((int)&unaff_r11[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00243f12;
                                                  pPVar28 = __this->bossCashNum;
                                                  unaff_r11 = (Player *)((int)&unaff_r11->klass + 1)
                                                  ;
                                                  }
                                                }
                                              }
                                              else {
                                                pPVar37 = (Player *)0x4;
                                                pPStack_3bc = (Player *)0x0;
                                                while( true ) {
                                                  pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                                  unaff_r5 = (Player *)
                                                             func_0x00e919f4(*(undefined4 *)puVar5);
                                                  __this_12.m_YMin = (float)extraout_var_15._0_4_;
                                                  __this_12.m_Width = (float)extraout_var_15._4_4_;
                                                  __this_12.m_Height = (float)extraout_var_15._8_4_;
                                                  __this_12.m_XMin = extraout_s0_02;
                                                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                                  pPVar28 = pPVar37;
                                                  if (unaff_r6 == (Player *)0x0) break;
                                                  unaff_r11 = (Player *)
                                                              ((int)&pPVar37[-1].
                                                                                                                                          
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                  if ((Player *)unaff_r6->playerTransform <=
                                                      unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_12.m_XMin = (float)func_0x00e89944();
                                                    __this_12.m_YMin = (float)extraout_var_16._0_4_;
                                                    __this_12.m_Width = (float)extraout_var_16._4_4_
                                                    ;
                                                    __this_12.m_Height =
                                                         (float)extraout_var_16._8_4_;
                                                  }
                                                  if (unaff_r5 != (Player *)0x0) {
                                                    iVar16 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)unaff_r6->klass
                                                                              + 0x18),unaff_r5->
                                                                                      klass);
                                                    __this_12.m_YMin = (float)extraout_var_17._0_4_;
                                                    __this_12.m_Width = (float)extraout_var_17._4_4_
                                                    ;
                                                    __this_12.m_Height =
                                                         (float)extraout_var_17._8_4_;
                                                    __this_12.m_XMin = extraout_s0_03;
                                                    if (iVar16 == 0) goto LAB_00245906;
                                                  }
                                                  (&unaff_r6->klass)[(int)pPVar37] = unaff_r5;
                                                  pvVar13 = __this->bossCashBGImg;
                                                  unaff_r5 = (Player *)0x0;
                                                  if (pvVar13 == (void *)0x0) break;
                                                  if (*(Player **)((int)pvVar13 + 0xc) <= unaff_r11)
                                                  {
                                                    func_0x00e89b48();
                                                    __this_12.m_XMin = (float)func_0x00e89944();
                                                    __this_12.m_YMin = (float)extraout_var_18._0_4_;
                                                    __this_12.m_Width = (float)extraout_var_18._4_4_
                                                    ;
                                                    __this_12.m_Height =
                                                         (float)extraout_var_18._8_4_;
                                                  }
                                                  pUVar29 = *(UIImage **)
                                                             ((int)pvVar13 + (int)pPVar37 * 4);
                                                  unaff_r5 = pPVar37;
                                                  if (pUVar29 == (UIImage *)0x0) break;
                                                  UIImage::AddObject(pUVar29,(UnitUI *)pPVar34,7,
                                                                     0x1b,(void *)0x0);
                                                  pNVar35 = __this->bossCashBGImg;
                                                  if (pNVar35 == (NetStatisticsUIForBoss *)0x0)
                                                  break;
                                                  if (pNVar35->player <= unaff_r11) {
                                                    func_0x00e89b48();
                                                    __this_12.m_XMin = (float)func_0x00e89944();
                                                    __this_12.m_YMin = (float)extraout_var_19._0_4_;
                                                    __this_12.m_Width = (float)extraout_var_19._4_4_
                                                    ;
                                                    __this_12.m_Height =
                                                         (float)extraout_var_19._8_4_;
                                                  }
                                                  __this_13.m_XMin =
                                                       UnityEngine.Rect::get_x(__this_12,&uStack_a0)
                                                  ;
                                                  __this_13.m_YMin = (float)extraout_var_20._0_4_;
                                                  __this_13.m_Width = (float)extraout_var_20._4_4_;
                                                  __this_13.m_Height = (float)extraout_var_20._8_4_;
                                                  __this_14.m_XMin =
                                                       UnityEngine.Rect::get_y(__this_13,&uStack_a0)
                                                  ;
                                                  __this_14.m_YMin = (float)extraout_var_21._0_4_;
                                                  __this_14.m_Width = (float)extraout_var_21._4_4_;
                                                  __this_14.m_Height = (float)extraout_var_21._8_4_;
                                                  uVar46 = FixedToFP(CONCAT44(pPStack_3bc,
                                                                              pPStack_3bc),0,0,0,
                                                                     0x20);
                                                  unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0_09
                                                                                      ,
                                                  extraout_r0_09),uVar46,2,0x20);
                                                  __this_15.m_XMin =
                                                       UnityEngine.Rect::get_width
                                                                 (__this_14,&uStack_a0);
                                                  __this_15.m_YMin = (float)extraout_var_22._0_4_;
                                                  __this_15.m_Width = (float)extraout_var_22._4_4_;
                                                  __this_15.m_Height = (float)extraout_var_22._8_4_;
                                                  __this_16.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_15,&uStack_a0);
                                                  __this_16.m_YMin = (float)extraout_var_23._0_4_;
                                                  __this_16.m_Width = (float)extraout_var_23._4_4_;
                                                  __this_16.m_Height = (float)extraout_var_23._8_4_;
                                                  UStack_228._0_8_ = auVar45._0_8_;
                                                  UStack_228._8_8_ = auVar45._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_16,left_01,top_01,width_02,
                                                             height_01,&UStack_228);
                                                  pPVar28 = (Player *)0x0;
                                                  unaff_r6 = extraout_r0_10;
                                                  unaff_r11 = extraout_r0_08;
                                                  if ((&pNVar35->klass)[(int)pPVar37] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::set_Rect((&pNVar35->klass)[(int)pPVar37],
                                                                    __this_16,
                                                                    (void *)UStack_228.m_XMin);
                                                  unaff_r6 = extraout_r0_10;
                                                  if ((int)pPVar17 <=
                                                      (int)((int)&pPVar37[-1].
                                                                                                                                    
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                  goto LAB_00243d76;
                                                  unaff_r6 = __this->bossCashBGImg;
                                                  pPVar37 = (Player *)((int)&pPVar37->klass + 1);
                                                  pPStack_3bc = (Player *)((int)pPStack_3bc + 0x3c);
                                                }
                                              }
                                            }
                                            else {
                                              unaff_r8 = (Player *)0x4;
                                              unaff_d10._0_4_ = (UnityEngine_Transform *)0x42200000;
                                              unaff_d12._0_4_ = (void *)0xc1200000;
                                              unaff_d12._4_4_ = (void *)0xc1200000;
                                              unaff_d14._0_4_ = 0x3fc00000;
                                              unaff_d14._4_4_ = 0x3fc00000;
                                              iStack_3c0 = 0;
                                              while( true ) {
                                                unaff_r11 = (Player *)0x0;
                                                unaff_r5 = (Player *)
                                                           func_0x00e919f4(*(undefined4 *)puVar5);
                                                UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                                if (pPVar28 == (Player *)0x0) break;
                                                pNVar35 = (NetStatisticsUIForBoss *)
                                                          ((int)&unaff_r8[-1].
                                                                                                                                  
                                                  <LastAttackTimeShared>k__BackingField + 1);
                                                if ((NetStatisticsUIForBoss *)
                                                    pPVar28->playerTransform <= pNVar35) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if ((unaff_r5 != (Player *)0x0) &&
                                                   (iVar16 = func_0x00e87760(*(undefined4 *)
                                                                              ((int)pPVar28->klass +
                                                                              0x18),unaff_r5->klass)
                                                   , iVar16 == 0)) goto LAB_00245906;
                                                (&pPVar28->klass)[(int)unaff_r8] = unaff_r5;
                                                pPVar28 = __this->playerFlagImg;
                                                if (pPVar28 == (Player *)0x0) break;
                                                if ((NetStatisticsUIForBoss *)
                                                    pPVar28->playerTransform <= pNVar35) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                if (__this->players == (void *)0x0) break;
                                                func_0x00e97d5c(&pvStack_70,0x1f);
                                                pPVar31 = (Player *)
                                                          (*pTStack_6c->klass)(pvStack_70,pNVar35);
                                                if (pPVar31 == (Player *)0x0) break;
                                                bVar9 = Player::GetSeatID(pPVar31,(void *)0x0);
                                                if ((&pPVar28->klass)[(int)unaff_r8] ==
                                                    (UIImage *)0x0) break;
                                                UIImage::AddObject((&pPVar28->klass)[(int)unaff_r8],
                                                                   (UnitUI *)pPVar37,0,(uint)bVar9,
                                                                   (void *)0x0);
                                                unaff_r5 = __this->playerFlagImg;
                                                if (unaff_r5 == (Player *)0x0) break;
                                                if ((NetStatisticsUIForBoss *)
                                                    unaff_r5->playerTransform <= pNVar35) {
                                                  func_0x00e89b48();
                                                  func_0x00e89944();
                                                }
                                                iVar16 = *(int *)puVar4;
                                                if (((*(byte *)(iVar16 + 0xad) & 1) != 0) &&
                                                   (*(int *)(iVar16 + 0x60) == 0)) {
                                                  func_0x00e97f1c();
                                                  iVar16 = *(int *)puVar4;
                                                }
                                                if (__this->players == (void *)0x0) break;
                                                unaff_r6 = *(Player **)
                                                            (*(int *)(iVar16 + 0x50) + 0x254);
                                                func_0x00e97d5c(&pvStack_70,0x1f);
                                                pPVar31 = (Player *)
                                                          (*pTStack_6c->klass)(pvStack_70,pNVar35);
                                                __this_07.m_YMin = (float)extraout_var_08._0_4_;
                                                __this_07.m_Width = (float)extraout_var_08._4_4_;
                                                __this_07.m_Height = (float)extraout_var_08._8_4_;
                                                __this_07.m_XMin = extraout_s0_01;
                                                if (pPVar31 == (Player *)0x0) break;
                                                bVar9 = Player::GetSeatID(pPVar31,(void *)0x0);
                                                pPVar28 = (Player *)(uint)bVar9;
                                                if (unaff_r6 == (Player *)0x0) break;
                                                if ((Player *)unaff_r6->playerTransform <= pPVar28)
                                                {
                                                  func_0x00e89b48();
                                                  __this_07.m_XMin = (float)func_0x00e89944();
                                                  __this_07.m_YMin = (float)extraout_var_09._0_4_;
                                                  __this_07.m_Width = (float)extraout_var_09._4_4_;
                                                  __this_07.m_Height = (float)extraout_var_09._8_4_;
                                                }
                                                if ((&unaff_r5->klass)[(int)unaff_r8] ==
                                                    (UIImage *)0x0) break;
                                                unaff_r6 = (Player *)
                                                           (&unaff_r6->klass + (int)pPVar28 * 4);
                                                unaff_r11 = (Player *)0x0;
                                                pPVar28 = (Player *)unaff_r6->weapon;
                                                UIImage::SetColor((&unaff_r5->klass)[(int)unaff_r8],
                                                                  (UnityEngine_Color)__this_07,
                                                                  (void *)((UnityEngine_Rect *)
                                                                          &unaff_r6->cc)->m_XMin);
                                                unaff_r5 = __this->playerFlagImg;
                                                if (unaff_r5 == (Player *)0x0) break;
                                                if ((NetStatisticsUIForBoss *)
                                                    unaff_r5->playerTransform <= pNVar35) {
                                                  func_0x00e89b48();
                                                  __this_07.m_XMin = (float)func_0x00e89944();
                                                  __this_07.m_YMin = (float)extraout_var_10._0_4_;
                                                  __this_07.m_Width = (float)extraout_var_10._4_4_;
                                                  __this_07.m_Height = (float)extraout_var_10._8_4_;
                                                }
                                                __this_08.m_XMin =
                                                     UnityEngine.Rect::get_x(__this_07,auStack_80);
                                                __this_08.m_YMin = (float)extraout_var_11._0_4_;
                                                __this_08.m_Width = (float)extraout_var_11._4_4_;
                                                __this_08.m_Height = (float)extraout_var_11._8_4_;
                                                uVar46 = FixedToFP(CONCAT44(iStack_3c0,iStack_3c0),0
                                                                   ,0,0,0x20);
                                                unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_02,
                                                                                    extraout_r0_02),
                                                                           unaff_d10,2);
                                                __this_09.m_XMin =
                                                     UnityEngine.Rect::get_y(__this_08,auStack_80);
                                                __this_09.m_YMin = (float)extraout_var_12._0_4_;
                                                __this_09.m_Width = (float)extraout_var_12._4_4_;
                                                __this_09.m_Height = (float)extraout_var_12._8_4_;
                                                unaff_r6 = (Player *)&uStack_90;
                                                uVar47 = FloatVectorAdd(CONCAT44(extraout_r0_03,
                                                                                 extraout_r0_03),
                                                                        0xc1200000c1200000,2);
                                                unaff_d11 = FloatVectorSub(uVar47,uVar46,2,0x20);
                                                __this_10.m_XMin =
                                                     UnityEngine.Rect::get_width(__this_09,unaff_r6)
                                                ;
                                                __this_10.m_YMin = (float)extraout_var_13._0_4_;
                                                __this_10.m_Width = (float)extraout_var_13._4_4_;
                                                __this_10.m_Height = (float)extraout_var_13._8_4_;
                                                __this_11.m_XMin =
                                                     UnityEngine.Rect::get_height
                                                               (__this_10,unaff_r6);
                                                __this_11.m_YMin = (float)extraout_var_14._0_4_;
                                                __this_11.m_Width = (float)extraout_var_14._4_4_;
                                                __this_11.m_Height = (float)extraout_var_14._8_4_;
                                                UStack_1e0._0_8_ = auVar45._0_8_;
                                                UStack_1e0._8_8_ = auVar45._8_8_;
                                                UnityEngine.Rect::_ctor
                                                          (__this_11,left_00,top_00,width_01,
                                                           height_00,&UStack_1e0);
                                                pPVar28 = extraout_r0_04;
                                                pNVar35 = extraout_r0_05;
                                                if ((&unaff_r5->klass)[(int)unaff_r8] ==
                                                    (UIImage *)0x0) break;
                                                pNVar35 = (NetStatisticsUIForBoss *)
                                                          UStack_1e0.m_Height;
                                                UIImage::set_Rect((&unaff_r5->klass)[(int)unaff_r8],
                                                                  __this_11,
                                                                  (void *)UStack_1e0.m_XMin);
                                                if ((int)unaff_r8 - (int)pPStack_3bc == 4) {
                                                  unaff_r5 = __this->playerFlagImg;
                                                  pPVar28 = (Player *)0x4;
                                                  if (unaff_r5 == (Player *)0x0) break;
                                                  pPVar28 = unaff_r5;
                                                  if ((Player *)unaff_r5->playerTransform <=
                                                      pPStack_3bc) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                    pPVar28 = __this->playerFlagImg;
                                                    if (pPVar28 == (Player *)0x0) break;
                                                  }
                                                  if ((Player *)pPVar28->playerTransform <=
                                                      pPStack_3bc) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  if ((&pPVar28->klass)[(int)unaff_r8] ==
                                                      (void *)0x0) break;
                                                  UVar38 = UIImage::get_Rect((UIImage *)
                                                                             (auStack_200 + 0x10),
                                                                             (&pPVar28->klass)
                                                                             [(int)unaff_r8]);
                                                  uStack_100 = auStack_200._16_8_;
                                                  uStack_f8 = auStack_200._24_8_;
                                                  UnityEngine.Rect::get_width(UVar38,&uStack_100);
                                                  unaff_r6 = __this->playerFlagImg;
                                                  pPVar28 = extraout_r0_06;
                                                  if (unaff_r6 == (Player *)0x0) break;
                                                  if ((Player *)unaff_r6->playerTransform <=
                                                      pPStack_3bc) {
                                                    func_0x00e89b48();
                                                    func_0x00e89944();
                                                  }
                                                  pPVar28 = extraout_r0_06;
                                                  if ((&unaff_r6->klass)[(int)unaff_r8] ==
                                                      (void *)0x0) break;
                                                  unaff_d11._4_4_ = extraout_r0_06;
                                                  unaff_d11._0_4_ =
                                                       (IK1JointAnalytic *)extraout_r0_06;
                                                  UVar38 = UIImage::get_Rect((UIImage *)auStack_200,
                                                                             (&unaff_r6->klass)
                                                                             [(int)unaff_r8]);
                                                  uStack_110 = auStack_200._0_8_;
                                                  uStack_108 = auStack_200._8_8_;
                                                  UnityEngine.Rect::get_height(UVar38,&uStack_110);
                                                  auVar39._0_8_ =
                                                       (UnityEngine_Vector2)
                                                       FloatVectorMult(unaff_d11,0x3fc000003fc00000,
                                                                       2,0x20);
                                                  unaff_r11 = (Player *)0x0;
                                                  auVar39._8_8_ =
                                                       FloatVectorMult(CONCAT44(extraout_r0_07,
                                                                                extraout_r0_07),
                                                                       0x3fc000003fc00000,2,0x20);
                                                  UStack_218.sDibInfo = (void *)0x0;
                                                  UStack_218.vModule = (void *)0x0;
                                                  UnityEngine.Vector2::_ctor
                                                            (auVar39._0_8_,(float)auVar39._8_8_,
                                                             (float)((ulonglong)auVar39._8_8_ >>
                                                                    0x20),&UStack_218.vModule);
                                                  pPVar28 = (Player *)auStack_200;
                                                  if ((&unaff_r5->klass)[(int)unaff_r8] ==
                                                      (UIImage *)0x0) break;
                                                  UIImage::SetSize((&unaff_r5->klass)[(int)unaff_r8]
                                                                   ,auVar39._0_8_,UStack_218.vModule
                                                                  );
                                                }
                                                if ((int)pPVar17 <=
                                                    (int)((int)&unaff_r8[-1].
                                                                                                                                
                                                  <LastAttackTimeShared>k__BackingField + 2))
                                                goto LAB_00243c0e;
                                                unaff_r8 = (Player *)((int)&unaff_r8->klass + 1);
                                                iStack_3c0 = iStack_3c0 + 0x3c;
                                                pPVar28 = __this->playerFlagImg;
                                              }
                                            }
                                          }
                                        }
                                        else {
                                          unaff_r8 = (Player *)0x4;
                                          pPVar31 = (Player *)0x0;
                                          while( true ) {
                                            pNVar35 = (NetStatisticsUIForBoss *)0x0;
                                            unaff_r5 = (Player *)
                                                       func_0x00e919f4(*(undefined4 *)puVar5);
                                            UVar38.m_YMin = (float)extraout_var._0_4_;
                                            UVar38.m_Width = (float)extraout_var._4_4_;
                                            UVar38.m_Height = (float)extraout_var._8_4_;
                                            UVar38.m_XMin = extraout_s0;
                                            UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                                            unaff_r11 = pPVar31;
                                            if (unaff_r6 == (Player *)0x0) break;
                                            pPVar28 = (Player *)
                                                      ((int)&unaff_r8[-1].
                                                             <LastAttackTimeShared>k__BackingField +
                                                      1);
                                            if ((Player *)unaff_r6->playerTransform <= pPVar28) {
                                              func_0x00e89b48();
                                              UVar38.m_XMin = (float)func_0x00e89944();
                                              UVar38.m_YMin = (float)extraout_var_00._0_4_;
                                              UVar38.m_Width = (float)extraout_var_00._4_4_;
                                              UVar38.m_Height = (float)extraout_var_00._8_4_;
                                            }
                                            if (unaff_r5 != (Player *)0x0) {
                                              iVar16 = func_0x00e87760(*(undefined4 *)
                                                                        ((int)unaff_r6->klass + 0x18
                                                                        ),unaff_r5->klass);
                                              UVar38.m_YMin = (float)extraout_var_01._0_4_;
                                              UVar38.m_Width = (float)extraout_var_01._4_4_;
                                              UVar38.m_Height = (float)extraout_var_01._8_4_;
                                              UVar38.m_XMin = extraout_s0_00;
                                              if (iVar16 == 0) goto LAB_00245906;
                                            }
                                            (&unaff_r6->klass)[(int)unaff_r8] = unaff_r5;
                                            unaff_r5 = __this->rankingImg;
                                            if (unaff_r5 == (Player *)0x0) break;
                                            if ((Player *)unaff_r5->playerTransform <= pPVar28) {
                                              func_0x00e89b48();
                                              UVar38.m_XMin = (float)func_0x00e89944();
                                              UVar38.m_YMin = (float)extraout_var_02._0_4_;
                                              UVar38.m_Width = (float)extraout_var_02._4_4_;
                                              UVar38.m_Height = (float)extraout_var_02._8_4_;
                                            }
                                            if ((&unaff_r5->klass)[(int)unaff_r8] == (UIImage *)0x0)
                                            break;
                                            UIImage::AddObject((&unaff_r5->klass)[(int)unaff_r8],
                                                               (UnitUI *)pPVar34,7,
                                                               (int)&unaff_r8->field_0x1b,
                                                               (void *)0x0);
                                            pNVar35 = __this->rankingImg;
                                            unaff_r5 = (Player *)&unaff_r8->field_0x1b;
                                            if (pNVar35 == (NetStatisticsUIForBoss *)0x0) break;
                                            if (pNVar35->player <=
                                                (Player *)
                                                ((int)&unaff_r8[-1].
                                                       <LastAttackTimeShared>k__BackingField + 1)) {
                                              func_0x00e89b48();
                                              UVar38.m_XMin = (float)func_0x00e89944();
                                              UVar38.m_YMin = (float)extraout_var_03._0_4_;
                                              UVar38.m_Width = (float)extraout_var_03._4_4_;
                                              UVar38.m_Height = (float)extraout_var_03._8_4_;
                                            }
                                            __this_03.m_XMin =
                                                 UnityEngine.Rect::get_x(UVar38,auStack_80);
                                            __this_03.m_YMin = (float)extraout_var_04._0_4_;
                                            __this_03.m_Width = (float)extraout_var_04._4_4_;
                                            __this_03.m_Height = (float)extraout_var_04._8_4_;
                                            __this_04.m_XMin =
                                                 UnityEngine.Rect::get_y(__this_03,auStack_80);
                                            __this_04.m_YMin = (float)extraout_var_05._0_4_;
                                            __this_04.m_Width = (float)extraout_var_05._4_4_;
                                            __this_04.m_Height = (float)extraout_var_05._8_4_;
                                            uVar46 = FixedToFP(CONCAT44(pPVar31,pPVar31),0,0,0,0x20)
                                            ;
                                            unaff_d10 = FloatVectorSub(CONCAT44(extraout_r0,
                                                                                extraout_r0),uVar46,
                                                                       2,0x20);
                                            __this_05.m_XMin =
                                                 UnityEngine.Rect::get_width(__this_04,auStack_80);
                                            __this_05.m_YMin = (float)extraout_var_06._0_4_;
                                            __this_05.m_Width = (float)extraout_var_06._4_4_;
                                            __this_05.m_Height = (float)extraout_var_06._8_4_;
                                            __this_06.m_XMin =
                                                 UnityEngine.Rect::get_height(__this_05,auStack_80);
                                            __this_06.m_YMin = (float)extraout_var_07._0_4_;
                                            __this_06.m_Width = (float)extraout_var_07._4_4_;
                                            __this_06.m_Height = (float)extraout_var_07._8_4_;
                                            unaff_r11 = (Player *)0x0;
                                            UStack_1d0._16_8_ = auVar45._0_8_;
                                            uStack_1b8 = auVar45._8_8_;
                                            UnityEngine.Rect::_ctor
                                                      (__this_06,left,top,width_00,height,
                                                       &UStack_1d0.vModule);
                                            pPVar28 = extraout_r0_01;
                                            unaff_r5 = pPVar31;
                                            unaff_r6 = extraout_r0_00;
                                            if ((&pNVar35->klass)[(int)unaff_r8] == (UIImage *)0x0)
                                            break;
                                            UIImage::set_Rect((&pNVar35->klass)[(int)unaff_r8],
                                                              __this_06,UStack_1d0.vModule);
                                            pPVar28 = extraout_r0_01;
                                            unaff_r6 = extraout_r0_00;
                                            if ((int)pPVar17 <=
                                                (int)((int)&unaff_r8[-1].
                                                            <LastAttackTimeShared>k__BackingField +
                                                     2)) goto LAB_002438e0;
                                            pPVar31 = (Player *)&pPVar31->defentScript;
                                            unaff_r8 = (Player *)((int)&unaff_r8->klass + 1);
                                            unaff_r6 = __this->rankingImg;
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
  goto LAB_00245902;
LAB_00244a3a:
  unaff_r6 = (Player *)func_0x00e919f4(*(undefined4 *)puVar5);
  UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
  if (unaff_r5 == (Player *)0x0) goto LAB_00245902;
  pPVar28 = (Player *)&pNVar35[-1].soundFreq;
  if (unaff_r5->playerTransform <= pPVar28) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((unaff_r6 != (Player *)0x0) &&
     (iVar16 = func_0x00e87760(*(undefined4 *)((int)unaff_r5->klass + 0x18),unaff_r6->klass),
     iVar16 == 0)) goto LAB_00245906;
  (&unaff_r5->klass)[(int)pNVar35] = unaff_r6;
  unaff_r5 = __this->cashMarqueeMaskImg;
  if (unaff_r5 == (Player *)0x0) goto LAB_00245902;
  if (unaff_r5->playerTransform <= pPVar28) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  ppvVar2 = &unaff_r5->klass;
  if (ppvVar2[(int)pNVar35] == (UIImage *)0x0) goto LAB_00245902;
  unaff_r5 = (Player *)&pNVar35->field_0x2d;
  UIImage::AddObject(ppvVar2[(int)pNVar35],(UnitUI *)pPVar34,7,(int)unaff_r5,(void *)0x0);
  pPVar28 = __this->cashMarqueeMaskImg;
  if (pPVar28 == (Player *)0x0) goto LAB_00245902;
  unaff_r5 = (Player *)&pNVar35[-1].soundFreq;
  unaff_r6 = pPVar28;
  if (pPVar28->playerTransform <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
    unaff_r6 = __this->cashMarqueeMaskImg;
    if (unaff_r6 == (Player *)0x0) goto LAB_00245902;
  }
  if (unaff_r6->playerTransform <= unaff_r5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  if ((&unaff_r6->klass)[(int)pNVar35] == (void *)0x0) goto LAB_00245902;
  UVar38 = UIImage::GetObjectRect((UIImage *)auStack_2f8,(&unaff_r6->klass)[(int)pNVar35]);
  uVar11 = auStack_2f8._12_4_;
  if ((&pPVar28->klass)[(int)pNVar35] == (UIImage *)0x0) goto LAB_00245902;
  UIImage::set_Rect((&pPVar28->klass)[(int)pNVar35],UVar38,(void *)auStack_2f8._0_4_);
  if (8 < (int)((int)&pNVar35[-1].soundFreq + 1)) {
    uVar11 = *(undefined4 *)PTR_DAT_0127f584;
    func_0x00e87108(uVar11);
    pvVar13 = (void *)func_0x00e860a0(uVar11,9);
    unaff_r8 = (Player *)0x0;
    __this->marqueeNum = pvVar13;
    UnitUI::GetModulePositionRect((UnitUI *)(auStack_318 + 0x10),(int)pPVar34,0,1,(void *)0x0);
    puVar4 = PTR_DAT_0127f590;
    puVar7 = PTR_DAT_0127f588;
    unaff_d10._0_4_ = (UnityEngine_Transform *)0x40a00000;
    unaff_d10._4_4_ = (void *)0x40a00000;
    pNVar35 = (NetStatisticsUIForBoss *)0x0;
    uStack_e0 = auStack_318._16_8_;
    uStack_d8 = auStack_318._24_8_;
    unaff_d12._0_4_ = (void *)0x41200000;
    unaff_d12._4_4_ = (void *)0x41200000;
    pPVar28 = (Player *)(auStack_318 + 0x10);
    goto LAB_00244b7c;
  }
  unaff_r5 = __this->cashMarqueeMaskImg;
  pNVar35 = (NetStatisticsUIForBoss *)((int)&pNVar35->klass + 1);
  pPVar28 = (Player *)uVar11;
  goto LAB_00244a3a;
  while( true ) {
    if ((NetStatisticsUIForBoss *)unaff_r6->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((unaff_r5 != (Player *)0x0) &&
       (iVar16 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),unaff_r5->klass),
       iVar16 == 0)) goto LAB_00245906;
    (&((UnityEngine_Rect *)&unaff_r6->cc)->m_XMin)[(int)pNVar35] = (float)unaff_r5;
    unaff_r5 = __this->marqueeNum;
    if (unaff_r5 == (Player *)0x0) goto LAB_002458fe;
    if ((NetStatisticsUIForBoss *)unaff_r5->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar22 = (UIMarquee *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar35];
    pPVar28 = (Player *)__this;
    if (pUVar22 == (UIMarquee *)0x0) goto LAB_002458fe;
    unaff_r11 = (Player *)0x0;
    UIMarquee::Create(pUVar22,(UnitUI *)pPVar34,(void *)0x0);
    do {
      unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar4);
      UIMarquee.UINumIcon::_ctor((UIMarquee_UINumIcon *)unaff_r5,(void *)0x0);
      unaff_r6 = (Player *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor((UIImage *)unaff_r6,(void *)0x0);
      if (unaff_r5 != (Player *)0x0) {
        unaff_r5->defentScript = unaff_r6;
      }
      if (unaff_r5 == (Player *)0x0 || unaff_r6 == (Player *)0x0) goto LAB_002458fe;
      UIImage::AddObject((UIImage *)unaff_r6,(UnitUI *)pPVar34,1,(int)unaff_r11,(void *)0x0);
      unaff_r6 = unaff_r5->defentScript;
      if (unaff_r6 == (Player *)0x0) goto LAB_002458fe;
      UVar38 = UIImage::GetObjectRect((UIImage *)auStack_318,unaff_r6);
      UIImage::set_Rect((UIImage *)unaff_r6,UVar38,(void *)auStack_318._0_4_);
      UIControl::set_Visible((UIControl *)unaff_r5,false,(void *)0x0);
      UIControl::set_Enable((UIControl *)unaff_r5,false,(void *)0x0);
      if (unaff_r5->defentScript == (void *)0x0) goto LAB_002458fe;
      UVar38 = UIImage::get_Rect((UIImage *)(auStack_338 + 0x10),unaff_r5->defentScript);
      UIMarquee.UINumIcon::set_Rect
                ((UIMarquee_UINumIcon *)unaff_r5,UVar38,(void *)auStack_338._16_4_);
      unaff_r6 = __this->marqueeNum;
      if (unaff_r6 == (Player *)0x0) goto LAB_002458fe;
      if ((NetStatisticsUIForBoss *)unaff_r6->playerTransform <= pNVar35) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((&((UnityEngine_Rect *)&unaff_r6->cc)->m_XMin)[(int)pNVar35] == 0.0) goto LAB_002458fe;
      func_0x00e97d5c(&pvStack_70,0x11);
      (*pTStack_6c->klass)(pvStack_70,unaff_r5);
      unaff_r11 = (Player *)((int)&unaff_r11->klass + 1);
    } while ((int)unaff_r11 < 10);
    pPVar37 = __this->marqueeNum;
    unaff_r11 = pPVar37;
    if (pPVar37 == (Player *)0x0) goto LAB_002458fe;
    if ((NetStatisticsUIForBoss *)pPVar37->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r5 = __this->cashMarqueeMaskImg;
    if (unaff_r5 == (Player *)0x0) goto LAB_002458fe;
    if ((NetStatisticsUIForBoss *)unaff_r5->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar13 = (void *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar35];
    if (pvVar13 == (void *)0x0) goto LAB_002458fe;
    UVar38 = UIImage::get_Rect((UIImage *)auStack_338,pvVar13);
    uStack_120 = auStack_338._0_8_;
    uStack_118 = auStack_338._8_8_;
    UnityEngine.Rect::get_x(UVar38,&uStack_120);
    unaff_r5 = __this->cashMarqueeMaskImg;
    if (unaff_r5 == (Player *)0x0) goto LAB_002458fe;
    if ((NetStatisticsUIForBoss *)unaff_r5->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar13 = (void *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar35];
    if (pvVar13 == (void *)0x0) goto LAB_002458fe;
    UVar38 = UIImage::get_Rect((UIImage *)(auStack_358 + 0x10),pvVar13);
    uStack_130 = auStack_358._16_8_;
    uStack_128 = auStack_358._24_8_;
    UnityEngine.Rect::get_y(UVar38,&uStack_130);
    unaff_r6 = __this->cashMarqueeMaskImg;
    unaff_r5 = extraout_r0_20;
    if (unaff_r6 == (Player *)0x0) goto LAB_002458fe;
    if ((NetStatisticsUIForBoss *)unaff_r6->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar13 = (void *)(&((UnityEngine_Rect *)&unaff_r6->cc)->m_XMin)[(int)pNVar35];
    unaff_r5 = extraout_r0_20;
    if (pvVar13 == (void *)0x0) goto LAB_002458fe;
    UVar38 = UIImage::get_Rect((UIImage *)auStack_358,pvVar13);
    uStack_140 = auStack_358._0_8_;
    uStack_138 = auStack_358._8_8_;
    UnityEngine.Rect::get_width(UVar38,&uStack_140);
    unaff_r11 = __this->cashMarqueeMaskImg;
    unaff_r5 = extraout_r0_20;
    unaff_r6 = (Player *)auStack_358;
    if (unaff_r11 == (Player *)0x0) goto LAB_002458fe;
    if ((NetStatisticsUIForBoss *)unaff_r11->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pvVar13 = (void *)(&((UnityEngine_Rect *)&unaff_r11->cc)->m_XMin)[(int)pNVar35];
    unaff_r5 = extraout_r0_20;
    unaff_r6 = extraout_r0_20;
    if (pvVar13 == (void *)0x0) goto LAB_002458fe;
    UVar38 = UIImage::get_Rect((UIImage *)(auStack_378 + 0x10),pvVar13);
    UStack_150._0_8_ = auStack_378._16_8_;
    UStack_150._8_8_ = auStack_378._24_8_;
    UnityEngine.Rect::get_height(UVar38,&UStack_150);
    pUVar22 = (UIMarquee *)(&((UnityEngine_Rect *)&pPVar37->cc)->m_XMin)[(int)pNVar35];
    unaff_r5 = (Player *)(auStack_378 + 0x10);
    unaff_r6 = extraout_r0_20;
    unaff_r11 = (Player *)__this;
    if (pUVar22 == (UIMarquee *)0x0) goto LAB_002458fe;
    __this_32._8_8_ = extraout_var_51._4_8_;
    __this_32.m_YMin = x;
    __this_32.m_XMin = x;
    UIMarquee::SetClipRect(pUVar22,x,x,extraout_var_51._4_4_,extraout_var_51._8_4_,method_00);
    UnityEngine.Rect::get_height(__this_32,&uStack_e0);
    unaff_r5 = __this->marqueeNum;
    unaff_d14._4_4_ = extraout_r0_21;
    unaff_d14._0_4_ = extraout_r0_21;
    unaff_r6 = extraout_r0_20;
    if (unaff_r5 == (Player *)0x0) goto LAB_002458fe;
    if ((NetStatisticsUIForBoss *)unaff_r5->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar22 = (UIMarquee *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar35];
    unaff_r6 = extraout_r0_20;
    if (pUVar22 == (UIMarquee *)0x0) goto LAB_002458fe;
    uVar46 = FloatVectorAdd(unaff_d14,0x40a0000040a00000,2);
    uVar47 = FloatVectorMult(uVar46,0x4120000041200000,2,0x20);
    UIMarquee::SetMarquee
              (pUVar22,(float)uVar46,(float)((ulonglong)uVar46 >> 0x20),(float)uVar47,(void *)0x0);
    unaff_r5 = __this->marqueeNum;
    unaff_r6 = extraout_r0_20;
    if (unaff_r5 == (Player *)0x0) goto LAB_002458fe;
    if ((NetStatisticsUIForBoss *)unaff_r5->playerTransform <= pNVar35) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar22 = (UIMarquee *)(&((UnityEngine_Rect *)&unaff_r5->cc)->m_XMin)[(int)pNVar35];
    unaff_r6 = extraout_r0_20;
    if (pUVar22 == (UIMarquee *)0x0) goto LAB_002458fe;
    UIMarquee::SetSelection(pUVar22,0,(void *)0x0);
    pNVar35 = (NetStatisticsUIForBoss *)((int)&pNVar35->klass + 1);
    if (8 < (int)pNVar35) break;
LAB_00244b7c:
    unaff_r6 = __this->marqueeNum;
    unaff_r5 = (Player *)func_0x00e919f4(*(undefined4 *)puVar7);
    UIMarquee::_ctor((UIMarquee *)unaff_r5,(void *)0x0);
    unaff_r11 = (Player *)__this;
    if (unaff_r6 == (Player *)0x0) goto LAB_002458fe;
  }
  unaff_r6 = extraout_r0_20;
  if (__this->userState != (UserState *)0x0) {
    unaff_r8 = (Player *)UserState::GetCash(__this->userState,(void *)0x0);
    unaff_r6 = extraout_r0_20;
    if (__this->player != (Player *)0x0) {
      unaff_r5 = (Player *)Player::GetBossCash(__this->player,(void *)0x0);
      unaff_r6 = extraout_r0_20;
      if (__this->player != (Player *)0x0) {
        unaff_r6 = (Player *)Player::GetMonsterCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          pPVar28 = (Player *)Player::GetBounsCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar16 = Player::GetPickupCash(__this->player,(void *)0x0);
            iVar16 = (int)&pPVar28->klass +
                     (int)&unaff_r6->klass + iVar16 + (int)&unaff_r8->klass + (int)&unaff_r5->klass;
            __this->totalCash = iVar16;
            iVar16 = UnityEngine.Mathf::Min((void *)0x0,iVar16,999999999,(void *)0x0);
            __this->totalCash = iVar16;
            if (__this->userState != (UserState *)0x0) {
              pPVar28 = (Player *)UserState::GetMithril(__this->userState,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                iVar16 = Player::GetBossMithril(__this->player,(void *)0x0);
                iVar16 = (int)&pPVar28->klass + iVar16;
                __this->totalMithril = iVar16;
                iVar16 = UnityEngine.Mathf::Min((void *)0x0,iVar16,999999999,(void *)0x0);
                __this->totalMithril = iVar16;
                pUVar29 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
                UIImage::_ctor(pUVar29,(void *)0x0);
                __this->congratulationImg = pUVar29;
                unaff_r5 = (Player *)PTR_DAT_0127ee70;
                if (((*(byte *)(*(int *)PTR_DAT_0127ee70 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ee70 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pPVar28 = (Player *)0x0;
                if (pUVar29 != (UIImage *)0x0) {
                  UIImage::AddObject(pUVar29,(UnitUI *)pPVar34,6,
                                     (void *)**(undefined4 **)(*(int *)unaff_r5 + 0x50),(void *)0x0)
                  ;
                  pPVar28 = (Player *)__this->congratulationImg;
                  unaff_r5 = (Player *)0x0;
                  if (pPVar28 != (Player *)0x0) {
                    UVar38 = UIImage::GetObjectRect((UIImage *)auStack_378,pPVar28);
                    UIImage::set_Rect((UIImage *)pPVar28,UVar38,(void *)auStack_378._0_4_);
                    if (__this->congratulationImg != (UIImage *)0x0) {
                      pNVar35 = (NetStatisticsUIForBoss *)0x0;
                      UIControl::set_Visible
                                ((UIControl *)__this->congratulationImg,false,(void *)0x0);
                      UnitUI::GetModulePositionRect
                                ((UnitUI *)(auStack_398 + 0x10),(int)pPVar34,0,6,(void *)0x2);
                      unaff_r6 = (Player *)__this->stateMgr;
                      pUVar23 = (UIDialog *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef78);
                      UIPanelX::_ctor((UIPanelX *)pUVar23,(void *)0x0);
                      pUVar23->stateMgr = (UIStateManager *)unaff_r6;
                      pUVar23->mButtonNum = 0;
                      __this->newsTxt = pUVar23;
                      pPVar28 = (Player *)0x0;
                      unaff_r5 = pPVar34;
                      unaff_r8 = (Player *)0x2;
                      if (pUVar23 != (UIDialog *)0x0) {
                        UIDialog::Create(pUVar23,method_01);
                        UVar38 = UnitUI::GetModulePositionRect
                                           ((UnitUI *)auStack_398,(int)pPVar34,0,6,(void *)0x2);
                        uStack_f0 = auStack_398._0_8_;
                        uStack_e8 = auStack_398._8_8_;
                        pPVar28 = (Player *)__this->newsTxt;
                        __this_33.m_XMin = UnityEngine.Rect::get_x(UVar38,(Player *)&uStack_f0);
                        __this_33.m_YMin = (float)extraout_var_52._0_4_;
                        __this_33.m_Width = (float)extraout_var_52._4_4_;
                        __this_33.m_Height = (float)extraout_var_52._8_4_;
                        __this_34.m_XMin = UnityEngine.Rect::get_y(__this_33,(Player *)&uStack_f0);
                        __this_34.m_YMin = (float)extraout_var_53._0_4_;
                        __this_34.m_Width = (float)extraout_var_53._4_4_;
                        __this_34.m_Height = (float)extraout_var_53._8_4_;
                        __this_35.m_XMin =
                             UnityEngine.Rect::get_width(__this_34,(Player *)&uStack_f0);
                        __this_35.m_YMin = (float)extraout_var_54._0_4_;
                        __this_35.m_Width = (float)extraout_var_54._4_4_;
                        __this_35.m_Height = (float)extraout_var_54._8_4_;
                        UnityEngine.Rect::get_height(__this_35,(Player *)&uStack_f0);
                        unaff_r5 = (Player *)&uStack_f0;
                        unaff_r6 = extraout_r0_24;
                        unaff_r8 = extraout_r0_22;
                        pNVar35 = extraout_r0_23;
                        if (pPVar28 != (Player *)0x0) {
                          unaff_r5 = (Player *)&pvStack_70;
                          __this_36._8_8_ = extraout_var_55._4_8_;
                          __this_36.m_YMin = (float)extraout_r0_25;
                          __this_36.m_XMin = (float)extraout_r0_25;
                          pvStack_70 = auVar45._0_4_;
                          pTStack_6c = auVar45._4_4_;
                          _pUStack_68 = auVar45._8_8_;
                          UnityEngine.Rect::_ctor
                                    (__this_36,left_05,top_05,width_06,height_05,unaff_r5);
                          pPVar28->ikSolver = pvStack_70;
                          pPVar28->powerObj = pTStack_6c;
                          pPVar28->powerTimer = pUStack_68;
                          pPVar28->powerCDTimer = pUStack_64;
                          unaff_r6 = extraout_r0_24;
                          unaff_r8 = extraout_r0_22;
                          if (__this->newsTxt != (UIDialog *)0x0) {
                            func_0x00e97d5c(&pvStack_70,0xd);
                            (*pTStack_6c->klass)(pvStack_70);
                            unaff_r6 = extraout_r0_24;
                            unaff_r8 = extraout_r0_22;
                            if (__this->newsTxt != (UIDialog *)0x0) {
                              UIDialog::SetBlock(__this->newsTxt,false,method_05);
                              unaff_r6 = extraout_r0_24;
                              unaff_r8 = extraout_r0_22;
                              if (__this->navigationBar != (NavigationBarUI *)0x0) {
                                NavigationBarUI::SetDisabledForBackBtn
                                          (__this->navigationBar,(void *)0x0);
                                pUVar24 = __this->stateMgr;
                                pUVar27 = extraout_r2_07;
                                if (pUVar24 != (UIStateManager *)0x0) {
                                  pUVar27 = pUVar24->m_UIManager;
                                }
                                unaff_r6 = extraout_r0_24;
                                unaff_r8 = extraout_r0_22;
                                if (pUVar24 != (UIStateManager *)0x0 && pUVar27 != (UIManager *)0x0)
                                {
                                  pPVar28 = (Player *)__this->shadowImg;
                                  func_0x00e97d5c(&pvStack_70,6);
                                  (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                  pUVar24 = __this->stateMgr;
                                  pUVar27 = extraout_r2_08;
                                  if (pUVar24 != (UIStateManager *)0x0) {
                                    pUVar27 = pUVar24->m_UIManager;
                                  }
                                  unaff_r6 = extraout_r0_24;
                                  unaff_r8 = extraout_r0_22;
                                  if (pUVar24 != (UIStateManager *)0x0 &&
                                      pUVar27 != (UIManager *)0x0) {
                                    pPVar28 = (Player *)__this->navigationBar;
                                    func_0x00e97d5c(&pvStack_70,6);
                                    (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                    pUVar24 = __this->stateMgr;
                                    pUVar27 = extraout_r2_09;
                                    if (pUVar24 != (UIStateManager *)0x0) {
                                      pUVar27 = pUVar24->m_UIManager;
                                    }
                                    unaff_r6 = extraout_r0_24;
                                    unaff_r8 = extraout_r0_22;
                                    if (pUVar24 != (UIStateManager *)0x0 &&
                                        pUVar27 != (UIManager *)0x0) {
                                      pPVar28 = (Player *)__this->statisticsImg;
                                      func_0x00e97d5c(&pvStack_70,6);
                                      (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                      pUVar24 = __this->stateMgr;
                                      pUVar27 = extraout_r2_10;
                                      if (pUVar24 != (UIStateManager *)0x0) {
                                        pUVar27 = pUVar24->m_UIManager;
                                      }
                                      unaff_r6 = extraout_r0_24;
                                      unaff_r8 = extraout_r0_22;
                                      if (pUVar24 != (UIStateManager *)0x0 &&
                                          pUVar27 != (UIManager *)0x0) {
                                        pPVar28 = (Player *)__this->statisticsBGImg;
                                        func_0x00e97d5c(&pvStack_70,6);
                                        (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                        pUVar24 = __this->stateMgr;
                                        pUVar27 = extraout_r2_11;
                                        if (pUVar24 != (UIStateManager *)0x0) {
                                          pUVar27 = pUVar24->m_UIManager;
                                        }
                                        unaff_r6 = extraout_r0_24;
                                        unaff_r8 = extraout_r0_22;
                                        if (pUVar24 != (UIStateManager *)0x0 &&
                                            pUVar27 != (UIManager *)0x0) {
                                          pPVar28 = (Player *)__this->skipBtn;
                                          func_0x00e97d5c(&pvStack_70,6);
                                          (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                          pUVar24 = __this->stateMgr;
                                          pUVar27 = extraout_r2_12;
                                          if (pUVar24 != (UIStateManager *)0x0) {
                                            pUVar27 = pUVar24->m_UIManager;
                                          }
                                          unaff_r6 = extraout_r0_24;
                                          unaff_r8 = extraout_r0_22;
                                          if (pUVar24 != (UIStateManager *)0x0 &&
                                              pUVar27 != (UIManager *)0x0) {
                                            pPVar28 = (Player *)__this->continueBtn;
                                            func_0x00e97d5c(&pvStack_70,6);
                                            (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                            pUVar24 = __this->stateMgr;
                                            pUVar27 = extraout_r2_13;
                                            if (pUVar24 != (UIStateManager *)0x0) {
                                              pUVar27 = pUVar24->m_UIManager;
                                            }
                                            unaff_r6 = extraout_r0_24;
                                            unaff_r8 = extraout_r0_22;
                                            if (pUVar24 != (UIStateManager *)0x0 &&
                                                pUVar27 != (UIManager *)0x0) {
                                              pPVar28 = (Player *)__this->rankingTitleImg;
                                              func_0x00e97d5c(&pvStack_70,6);
                                              (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                              pUVar24 = __this->stateMgr;
                                              pUVar27 = extraout_r2_14;
                                              if (pUVar24 != (UIStateManager *)0x0) {
                                                pUVar27 = pUVar24->m_UIManager;
                                              }
                                              unaff_r6 = extraout_r0_24;
                                              unaff_r8 = extraout_r0_22;
                                              if (pUVar24 != (UIStateManager *)0x0 &&
                                                  pUVar27 != (UIManager *)0x0) {
                                                pPVar28 = (Player *)__this->bossTitleImg;
                                                func_0x00e97d5c(&pvStack_70,6);
                                                (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                                pUVar24 = __this->stateMgr;
                                                pUVar27 = extraout_r2_15;
                                                if (pUVar24 != (UIStateManager *)0x0) {
                                                  pUVar27 = pUVar24->m_UIManager;
                                                }
                                                unaff_r6 = extraout_r0_24;
                                                unaff_r8 = extraout_r0_22;
                                                if (pUVar24 != (UIStateManager *)0x0 &&
                                                    pUVar27 != (UIManager *)0x0) {
                                                  pPVar28 = (Player *)__this->monsterTitleImg;
                                                  func_0x00e97d5c(&pvStack_70,6);
                                                  (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                                  pUVar24 = __this->stateMgr;
                                                  pUVar27 = extraout_r2_16;
                                                  if (pUVar24 != (UIStateManager *)0x0) {
                                                    pUVar27 = pUVar24->m_UIManager;
                                                  }
                                                  unaff_r6 = extraout_r0_24;
                                                  unaff_r8 = extraout_r0_22;
                                                  if (pUVar24 != (UIStateManager *)0x0 &&
                                                      pUVar27 != (UIManager *)0x0) {
                                                    pPVar28 = (Player *)__this->pickupTitleImg;
                                                    func_0x00e97d5c(&pvStack_70,6);
                                                    (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                                    pUVar24 = __this->stateMgr;
                                                    pUVar27 = extraout_r2_17;
                                                    if (pUVar24 != (UIStateManager *)0x0) {
                                                      pUVar27 = pUVar24->m_UIManager;
                                                    }
                                                    unaff_r6 = extraout_r0_24;
                                                    unaff_r8 = extraout_r0_22;
                                                    if (pUVar24 != (UIStateManager *)0x0 &&
                                                        pUVar27 != (UIManager *)0x0) {
                                                      pPVar28 = (Player *)__this->bonusTitleImg;
                                                      func_0x00e97d5c(&pvStack_70,6);
                                                      (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                                      unaff_r6 = __this->rankingImg;
                                                      unaff_r8 = extraout_r0_22;
                                                      if (unaff_r6 != (Player *)0x0) {
                                                        pNVar35 = (NetStatisticsUIForBoss *)
                                                                  &unaff_r6->cc;
                                                        unaff_r8 = (Player *)&pvStack_70;
                                                        pUVar27 = extraout_r2_18;
                                                        for (pPVar28 = (Player *)0x0;
                                                            (int)pPVar28 <
                                                            (int)unaff_r6->playerTransform;
                                                            pPVar28 = (Player *)
                                                                      ((int)&pPVar28->klass + 1)) {
                                                          if ((Player *)unaff_r6->playerTransform <=
                                                              pPVar28) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            pUVar27 = extraout_r2_20;
                                                          }
                                                          pUVar24 = __this->stateMgr;
                                                          if (pUVar24 != (UIStateManager *)0x0) {
                                                            pUVar27 = pUVar24->m_UIManager;
                                                          }
                                                          if (pUVar24 == (UIStateManager *)0x0 ||
                                                              pUVar27 == (UIManager *)0x0)
                                                          goto LAB_002458fe;
                                                          unaff_r5 = (Player *)
                                                                     (&((UnityEngine_Rect *)pNVar35)
                                                                       ->m_XMin)[(int)pPVar28];
                                                          func_0x00e97d5c(unaff_r8,6);
                                                          (*pTStack_6c->klass)(pvStack_70,unaff_r5);
                                                          pUVar27 = extraout_r2_19;
                                                        }
                                                        unaff_r6 = __this->playerFlagImg;
                                                        if (unaff_r6 != (Player *)0x0) {
                                                          pNVar35 = (NetStatisticsUIForBoss *)
                                                                    &unaff_r6->cc;
                                                          unaff_r8 = (Player *)&pvStack_70;
                                                          for (pPVar28 = (Player *)0x0;
                                                              (int)pPVar28 <
                                                              (int)unaff_r6->playerTransform;
                                                              pPVar28 = (Player *)
                                                                        ((int)&pPVar28->klass + 1))
                                                          {
                                                            if ((Player *)unaff_r6->playerTransform
                                                                <= pPVar28) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              pUVar27 = extraout_r2_22;
                                                            }
                                                            pUVar24 = __this->stateMgr;
                                                            if (pUVar24 != (UIStateManager *)0x0) {
                                                              pUVar27 = pUVar24->m_UIManager;
                                                            }
                                                            if (pUVar24 == (UIStateManager *)0x0 ||
                                                                pUVar27 == (UIManager *)0x0)
                                                            goto LAB_002458fe;
                                                            unaff_r5 = (Player *)
                                                                       (&((UnityEngine_Rect *)
                                                                         pNVar35)->m_XMin)
                                                                       [(int)pPVar28];
                                                            func_0x00e97d5c(unaff_r8,6);
                                                            (*pTStack_6c->klass)
                                                                      (pvStack_70,unaff_r5);
                                                            pUVar27 = extraout_r2_21;
                                                          }
                                                          unaff_r6 = __this->bossCashBGImg;
                                                          if (unaff_r6 != (Player *)0x0) {
                                                            pNVar35 = (NetStatisticsUIForBoss *)
                                                                      &unaff_r6->cc;
                                                            unaff_r8 = (Player *)&pvStack_70;
                                                            for (pPVar28 = (Player *)0x0;
                                                                (int)pPVar28 <
                                                                (int)unaff_r6->playerTransform;
                                                                pPVar28 = (Player *)
                                                                          ((int)&pPVar28->klass + 1)
                                                                ) {
                                                              if ((Player *)
                                                                  unaff_r6->playerTransform <=
                                                                  pPVar28) {
                                                                func_0x00e89b48();
                                                                func_0x00e89944();
                                                                pUVar27 = extraout_r2_24;
                                                              }
                                                              pUVar24 = __this->stateMgr;
                                                              if (pUVar24 != (UIStateManager *)0x0)
                                                              {
                                                                pUVar27 = pUVar24->m_UIManager;
                                                              }
                                                              if (pUVar24 == (UIStateManager *)0x0
                                                                  || pUVar27 == (UIManager *)0x0)
                                                              goto LAB_002458fe;
                                                              unaff_r5 = (Player *)
                                                                         (&((UnityEngine_Rect *)
                                                                           pNVar35)->m_XMin)
                                                                         [(int)pPVar28];
                                                              func_0x00e97d5c(unaff_r8,6);
                                                              (*pTStack_6c->klass)
                                                                        (pvStack_70,unaff_r5);
                                                              pUVar27 = extraout_r2_23;
                                                            }
                                                            unaff_r6 = __this->bossCashNum;
                                                            if (unaff_r6 != (Player *)0x0) {
                                                              pNVar35 = (NetStatisticsUIForBoss *)
                                                                        &unaff_r6->cc;
                                                              unaff_r8 = (Player *)&pvStack_70;
                                                              for (pPVar28 = (Player *)0x0;
                                                                  (int)pPVar28 <
                                                                  (int)unaff_r6->playerTransform;
                                                                  pPVar28 = (Player *)
                                                                            ((int)&pPVar28->klass +
                                                                            1)) {
                                                                if ((Player *)
                                                                    unaff_r6->playerTransform <=
                                                                    pPVar28) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  pUVar27 = extraout_r2_26;
                                                                }
                                                                pUVar24 = __this->stateMgr;
                                                                if (pUVar24 != (UIStateManager *)0x0
                                                                   ) {
                                                                  pUVar27 = pUVar24->m_UIManager;
                                                                }
                                                                if (pUVar24 == (UIStateManager *)0x0
                                                                    || pUVar27 == (UIManager *)0x0)
                                                                goto LAB_002458fe;
                                                                unaff_r5 = (Player *)
                                                                           (&((UnityEngine_Rect *)
                                                                             pNVar35)->m_XMin)
                                                                           [(int)pPVar28];
                                                                func_0x00e97d5c(unaff_r8,6);
                                                                (*pTStack_6c->klass)
                                                                          (pvStack_70,unaff_r5);
                                                                pUVar27 = extraout_r2_25;
                                                              }
                                                              unaff_r6 = __this->monsterCashBGImg;
                                                              if (unaff_r6 != (Player *)0x0) {
                                                                pNVar35 = (NetStatisticsUIForBoss *)
                                                                          &unaff_r6->cc;
                                                                unaff_r8 = (Player *)&pvStack_70;
                                                                for (pPVar28 = (Player *)0x0;
                                                                    (int)pPVar28 <
                                                                    (int)unaff_r6->playerTransform;
                                                                    pPVar28 = (Player *)
                                                                              ((int)&pPVar28->klass
                                                                              + 1)) {
                                                                  if ((Player *)
                                                                      unaff_r6->playerTransform <=
                                                                      pPVar28) {
                                                                    func_0x00e89b48();
                                                                    func_0x00e89944();
                                                                    pUVar27 = extraout_r2_28;
                                                                  }
                                                                  pUVar24 = __this->stateMgr;
                                                                  if (pUVar24 !=
                                                                      (UIStateManager *)0x0) {
                                                                    pUVar27 = pUVar24->m_UIManager;
                                                                  }
                                                                  if (pUVar24 ==
                                                                      (UIStateManager *)0x0 ||
                                                                      pUVar27 == (UIManager *)0x0)
                                                                  goto LAB_002458fe;
                                                                  unaff_r5 = (Player *)
                                                                             (&((UnityEngine_Rect *)
                                                                               pNVar35)->m_XMin)
                                                                             [(int)pPVar28];
                                                                  func_0x00e97d5c(unaff_r8,6);
                                                                  (*pTStack_6c->klass)
                                                                            (pvStack_70,unaff_r5);
                                                                  pUVar27 = extraout_r2_27;
                                                                }
                                                                unaff_r6 = __this->monsterCashNum;
                                                                if (unaff_r6 != (Player *)0x0) {
                                                                  pNVar35 = (NetStatisticsUIForBoss
                                                                             *)&unaff_r6->cc;
                                                                  unaff_r8 = (Player *)&pvStack_70;
                                                                  for (pPVar28 = (Player *)0x0;
                                                                      (int)pPVar28 <
                                                                      (int)unaff_r6->playerTransform
                                                                      ; pPVar28 = (Player *)
                                                                                  ((int)&pPVar28->
                                                  klass + 1)) {
                                                    if ((Player *)unaff_r6->playerTransform <=
                                                        pPVar28) {
                                                      func_0x00e89b48();
                                                      func_0x00e89944();
                                                      pUVar27 = extraout_r2_30;
                                                    }
                                                    pUVar24 = __this->stateMgr;
                                                    if (pUVar24 != (UIStateManager *)0x0) {
                                                      pUVar27 = pUVar24->m_UIManager;
                                                    }
                                                    if (pUVar24 == (UIStateManager *)0x0 ||
                                                        pUVar27 == (UIManager *)0x0)
                                                    goto LAB_002458fe;
                                                    unaff_r5 = (Player *)
                                                               (&((UnityEngine_Rect *)pNVar35)->
                                                                 m_XMin)[(int)pPVar28];
                                                    func_0x00e97d5c(unaff_r8,6);
                                                    (*pTStack_6c->klass)(pvStack_70,unaff_r5);
                                                    pUVar27 = extraout_r2_29;
                                                  }
                                                  unaff_r6 = __this->pickupCashBGImg;
                                                  if (unaff_r6 != (Player *)0x0) {
                                                    pNVar35 = (NetStatisticsUIForBoss *)
                                                              &unaff_r6->cc;
                                                    unaff_r8 = (Player *)&pvStack_70;
                                                    for (pPVar28 = (Player *)0x0;
                                                        (int)pPVar28 <
                                                        (int)unaff_r6->playerTransform;
                                                        pPVar28 = (Player *)
                                                                  ((int)&pPVar28->klass + 1)) {
                                                      if ((Player *)unaff_r6->playerTransform <=
                                                          pPVar28) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        pUVar27 = extraout_r2_32;
                                                      }
                                                      pUVar24 = __this->stateMgr;
                                                      if (pUVar24 != (UIStateManager *)0x0) {
                                                        pUVar27 = pUVar24->m_UIManager;
                                                      }
                                                      if (pUVar24 == (UIStateManager *)0x0 ||
                                                          pUVar27 == (UIManager *)0x0)
                                                      goto LAB_002458fe;
                                                      unaff_r5 = (Player *)
                                                                 (&((UnityEngine_Rect *)pNVar35)->
                                                                   m_XMin)[(int)pPVar28];
                                                      func_0x00e97d5c(unaff_r8,6);
                                                      (*pTStack_6c->klass)(pvStack_70,unaff_r5);
                                                      pUVar27 = extraout_r2_31;
                                                    }
                                                    unaff_r6 = __this->pickupCashNum;
                                                    if (unaff_r6 != (Player *)0x0) {
                                                      pNVar35 = (NetStatisticsUIForBoss *)
                                                                &unaff_r6->cc;
                                                      unaff_r8 = (Player *)&pvStack_70;
                                                      for (pPVar28 = (Player *)0x0;
                                                          (int)pPVar28 <
                                                          (int)unaff_r6->playerTransform;
                                                          pPVar28 = (Player *)
                                                                    ((int)&pPVar28->klass + 1)) {
                                                        if ((Player *)unaff_r6->playerTransform <=
                                                            pPVar28) {
                                                          func_0x00e89b48();
                                                          func_0x00e89944();
                                                          pUVar27 = extraout_r2_34;
                                                        }
                                                        pUVar24 = __this->stateMgr;
                                                        if (pUVar24 != (UIStateManager *)0x0) {
                                                          pUVar27 = pUVar24->m_UIManager;
                                                        }
                                                        if (pUVar24 == (UIStateManager *)0x0 ||
                                                            pUVar27 == (UIManager *)0x0)
                                                        goto LAB_002458fe;
                                                        unaff_r5 = (Player *)
                                                                   (&((UnityEngine_Rect *)pNVar35)->
                                                                     m_XMin)[(int)pPVar28];
                                                        func_0x00e97d5c(unaff_r8,6);
                                                        (*pTStack_6c->klass)(pvStack_70,unaff_r5);
                                                        pUVar27 = extraout_r2_33;
                                                      }
                                                      unaff_r6 = __this->bonusBGImg;
                                                      if (unaff_r6 != (Player *)0x0) {
                                                        pNVar35 = (NetStatisticsUIForBoss *)
                                                                  &unaff_r6->cc;
                                                        unaff_r8 = (Player *)&pvStack_70;
                                                        for (pPVar28 = (Player *)0x0;
                                                            (int)pPVar28 <
                                                            (int)unaff_r6->playerTransform;
                                                            pPVar28 = (Player *)
                                                                      ((int)&pPVar28->klass + 1)) {
                                                          if ((Player *)unaff_r6->playerTransform <=
                                                              pPVar28) {
                                                            func_0x00e89b48();
                                                            func_0x00e89944();
                                                            pUVar27 = extraout_r2_36;
                                                          }
                                                          pUVar24 = __this->stateMgr;
                                                          if (pUVar24 != (UIStateManager *)0x0) {
                                                            pUVar27 = pUVar24->m_UIManager;
                                                          }
                                                          if (pUVar24 == (UIStateManager *)0x0 ||
                                                              pUVar27 == (UIManager *)0x0)
                                                          goto LAB_002458fe;
                                                          unaff_r5 = (Player *)
                                                                     (&((UnityEngine_Rect *)pNVar35)
                                                                       ->m_XMin)[(int)pPVar28];
                                                          func_0x00e97d5c(unaff_r8,6);
                                                          (*pTStack_6c->klass)(pvStack_70,unaff_r5);
                                                          pUVar27 = extraout_r2_35;
                                                        }
                                                        unaff_r6 = __this->bonusNum;
                                                        if (unaff_r6 != (Player *)0x0) {
                                                          pNVar35 = (NetStatisticsUIForBoss *)
                                                                    &unaff_r6->cc;
                                                          unaff_r8 = (Player *)&pvStack_70;
                                                          for (pPVar28 = (Player *)0x0;
                                                              (int)pPVar28 <
                                                              (int)unaff_r6->playerTransform;
                                                              pPVar28 = (Player *)
                                                                        ((int)&pPVar28->klass + 1))
                                                          {
                                                            if ((Player *)unaff_r6->playerTransform
                                                                <= pPVar28) {
                                                              func_0x00e89b48();
                                                              func_0x00e89944();
                                                              pUVar27 = extraout_r2_38;
                                                            }
                                                            pUVar24 = __this->stateMgr;
                                                            if (pUVar24 != (UIStateManager *)0x0) {
                                                              pUVar27 = pUVar24->m_UIManager;
                                                            }
                                                            if (pUVar24 == (UIStateManager *)0x0 ||
                                                                pUVar27 == (UIManager *)0x0)
                                                            goto LAB_002458fe;
                                                            unaff_r5 = (Player *)
                                                                       (&((UnityEngine_Rect *)
                                                                         pNVar35)->m_XMin)
                                                                       [(int)pPVar28];
                                                            func_0x00e97d5c(unaff_r8,6);
                                                            (*pTStack_6c->klass)
                                                                      (pvStack_70,unaff_r5);
                                                            pUVar27 = extraout_r2_37;
                                                          }
                                                          pUVar24 = __this->stateMgr;
                                                          if (pUVar24 != (UIStateManager *)0x0) {
                                                            pUVar27 = pUVar24->m_UIManager;
                                                          }
                                                          if (pUVar24 != (UIStateManager *)0x0 &&
                                                              pUVar27 != (UIManager *)0x0) {
                                                            pPVar28 = (Player *)__this->cashImg;
                                                            func_0x00e97d5c(&pvStack_70,6);
                                                            (*pTStack_6c->klass)(pvStack_70,pPVar28)
                                                            ;
                                                            unaff_r6 = __this->cashMarqueeImg;
                                                            if (unaff_r6 != (Player *)0x0) {
                                                              pNVar35 = (NetStatisticsUIForBoss *)
                                                                        &unaff_r6->cc;
                                                              unaff_r8 = (Player *)&pvStack_70;
                                                              pUVar27 = extraout_r2_39;
                                                              for (pPVar28 = (Player *)0x0;
                                                                  (int)pPVar28 <
                                                                  (int)unaff_r6->playerTransform;
                                                                  pPVar28 = (Player *)
                                                                            ((int)&pPVar28->klass +
                                                                            1)) {
                                                                if ((Player *)
                                                                    unaff_r6->playerTransform <=
                                                                    pPVar28) {
                                                                  func_0x00e89b48();
                                                                  func_0x00e89944();
                                                                  pUVar27 = extraout_r2_41;
                                                                }
                                                                pUVar24 = __this->stateMgr;
                                                                if (pUVar24 != (UIStateManager *)0x0
                                                                   ) {
                                                                  pUVar27 = pUVar24->m_UIManager;
                                                                }
                                                                if (pUVar24 == (UIStateManager *)0x0
                                                                    || pUVar27 == (UIManager *)0x0)
                                                                goto LAB_002458fe;
                                                                unaff_r5 = (Player *)
                                                                           (&((UnityEngine_Rect *)
                                                                             pNVar35)->m_XMin)
                                                                           [(int)pPVar28];
                                                                func_0x00e97d5c(unaff_r8,6);
                                                                (*pTStack_6c->klass)
                                                                          (pvStack_70,unaff_r5);
                                                                pUVar27 = extraout_r2_40;
                                                              }
                                                              unaff_r6 = __this->marqueeNum;
                                                              if (unaff_r6 != (Player *)0x0) {
                                                                pNVar35 = (NetStatisticsUIForBoss *)
                                                                          &unaff_r6->cc;
                                                                unaff_r8 = (Player *)&pvStack_70;
                                                                for (pPVar28 = (Player *)0x0;
                                                                    (int)pPVar28 <
                                                                    (int)unaff_r6->playerTransform;
                                                                    pPVar28 = (Player *)
                                                                              ((int)&pPVar28->klass
                                                                              + 1)) {
                                                                  if ((Player *)
                                                                      unaff_r6->playerTransform <=
                                                                      pPVar28) {
                                                                    func_0x00e89b48();
                                                                    func_0x00e89944();
                                                                    pUVar27 = extraout_r2_43;
                                                                  }
                                                                  pUVar24 = __this->stateMgr;
                                                                  if (pUVar24 !=
                                                                      (UIStateManager *)0x0) {
                                                                    pUVar27 = pUVar24->m_UIManager;
                                                                  }
                                                                  if (pUVar24 ==
                                                                      (UIStateManager *)0x0 ||
                                                                      pUVar27 == (UIManager *)0x0)
                                                                  goto LAB_002458fe;
                                                                  unaff_r5 = (Player *)
                                                                             (&((UnityEngine_Rect *)
                                                                               pNVar35)->m_XMin)
                                                                             [(int)pPVar28];
                                                                  func_0x00e97d5c(unaff_r8,6);
                                                                  (*pTStack_6c->klass)
                                                                            (pvStack_70,unaff_r5);
                                                                  pUVar27 = extraout_r2_42;
                                                                }
                                                                unaff_r6 = __this->
                                                  cashMarqueeMaskImg;
                                                  if (unaff_r6 != (Player *)0x0) {
                                                    pNVar35 = (NetStatisticsUIForBoss *)
                                                              &unaff_r6->cc;
                                                    unaff_r8 = (Player *)&pvStack_70;
                                                    for (pPVar28 = (Player *)0x0;
                                                        (int)pPVar28 <
                                                        (int)unaff_r6->playerTransform;
                                                        pPVar28 = (Player *)
                                                                  ((int)&pPVar28->klass + 1)) {
                                                      if ((Player *)unaff_r6->playerTransform <=
                                                          pPVar28) {
                                                        func_0x00e89b48();
                                                        func_0x00e89944();
                                                        pUVar27 = extraout_r2_45;
                                                      }
                                                      pUVar24 = __this->stateMgr;
                                                      if (pUVar24 != (UIStateManager *)0x0) {
                                                        pUVar27 = pUVar24->m_UIManager;
                                                      }
                                                      if (pUVar24 == (UIStateManager *)0x0 ||
                                                          pUVar27 == (UIManager *)0x0)
                                                      goto LAB_002458fe;
                                                      unaff_r5 = (Player *)
                                                                 (&((UnityEngine_Rect *)pNVar35)->
                                                                   m_XMin)[(int)pPVar28];
                                                      func_0x00e97d5c(unaff_r8,6);
                                                      (*pTStack_6c->klass)(pvStack_70,unaff_r5);
                                                      pUVar27 = extraout_r2_44;
                                                    }
                                                    pUVar24 = __this->stateMgr;
                                                    if (pUVar24 != (UIStateManager *)0x0) {
                                                      pUVar27 = pUVar24->m_UIManager;
                                                    }
                                                    if (pUVar24 != (UIStateManager *)0x0 &&
                                                        pUVar27 != (UIManager *)0x0) {
                                                      pPVar28 = (Player *)__this->congratulationImg;
                                                      func_0x00e97d5c(&pvStack_70,6);
                                                      (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                                      pUVar24 = __this->stateMgr;
                                                      pUVar27 = extraout_r2_46;
                                                      if (pUVar24 != (UIStateManager *)0x0) {
                                                        pUVar27 = pUVar24->m_UIManager;
                                                      }
                                                      if (pUVar24 != (UIStateManager *)0x0 &&
                                                          pUVar27 != (UIManager *)0x0) {
                                                        pUVar23 = __this->newsTxt;
                                                        func_0x00e97d5c(&pvStack_70,6);
                                                        (*pTStack_6c->klass)(pvStack_70,pUVar23);
                                                        pFVar25 = (FrUIText *)
                                                                  func_0x00e919f4(*(undefined4 *)
                                                                                   PTR_DAT_0127d224)
                                                        ;
                                                        auVar40._12_4_ = 0;
                                                        auVar40._0_12_ = extraout_var_56;
                                                        auVar40 = auVar40 << 0x20;
                                                        FrUIText::_ctor(pFVar25,(void *)0x0);
                                                        __this->tipsTxt = pFVar25;
                                                        pPVar28 = (Player *)0x0;
                                                        if (pFVar25 != (FrUIText *)0x0) {
                                                          FrUIText::set_AlignStyle
                                                                    (pFVar25,0,(void *)0x0);
                                                          unaff_r5 = (Player *)PTR_DAT_0127ccd8;
                                                          pFVar25 = __this->tipsTxt;
                                                          pvVar19 = *(void **)PTR_DAT_0127ccd8;
                                                          pvVar13 = extraout_r2_47;
                                                          if (((*(byte *)((int)pvVar19 + 0xad) & 1)
                                                               != 0) &&
                                                             (*(int *)((int)pvVar19 + 0x60) == 0)) {
                                                            pvVar19 = (void *)func_0x00e97f1c();
                                                            auVar1._12_4_ = 0;
                                                            auVar1._0_12_ = extraout_var_57;
                                                            auVar40 = auVar1 << 0x20;
                                                            pvVar13 = extraout_r2_48;
                                                          }
                                                          pSVar20 = UIConstant::GetMessage
                                                                              (pvVar19,0x25,pvVar13)
                                                          ;
                                                          pPVar28 = (Player *)0x0;
                                                          unaff_r8 = (Player *)__this;
                                                          if (pFVar25 != (FrUIText *)0x0) {
                                                            unaff_r11 = (Player *)0x0;
                                                            unaff_d10._0_4_ =
                                                                 (UnityEngine_Transform *)0xc32f0000
                                                            ;
                                                            unaff_d10._4_4_ = (void *)0x40a00000;
                                                            iVar16 = *(int *)(*(int *)unaff_r5 +
                                                                             0x50);
                                                            auVar41._4_12_ = auVar40._4_12_;
                                                            auVar41._0_4_ =
                                                                 *(undefined4 *)(iVar16 + 8);
                                                            color._8_8_ = auVar40._8_8_;
                                                            color._0_8_ = FloatVectorAdd(auVar41.
                                                  _0_8_,0x40a00000c32f0000,2);
                                                  unaff_r6 = *(Player **)(iVar16 + 0x178);
                                                  FrUIText::Set(pFVar25,*(System_String **)
                                                                         PTR_DAT_0127d408,pSVar20,
                                                                color,width,
                                                                *(void **)(iVar16 + 0x174));
                                                  pNVar35 = (NetStatisticsUIForBoss *)0x42a00000;
                                                  pPVar28 = (Player *)__this->tipsTxt;
                                                  auVar42._4_12_ = color._4_12_;
                                                  auVar42._0_4_ =
                                                       *(undefined4 *)
                                                        (*(int *)(*(int *)unaff_r5 + 0x50) + 8);
                                                  __this_37._8_8_ = color._8_8_;
                                                  __this_37._0_8_ =
                                                       FloatVectorAdd(auVar42._0_8_,
                                                                      0x40a00000c32f0000,2);
                                                  apvStack_3a8._0_8_ = auVar45._0_8_;
                                                  register0x00000348 = auVar45._8_8_;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_37,left_06,top_06,width_07,
                                                             height_06,apvStack_3a8);
                                                  if (pPVar28 != (Player *)0x0) {
                                                    pNVar35 = pNStack_39c;
                                                    FrUIText::set_Rect((FrUIText *)pPVar28,__this_37
                                                                       ,apvStack_3a8[0]);
                                                    unaff_r5 = (Player *)__this;
                                                    if (__this->player != (Player *)0x0) {
                                                      iVar16 = Player::GetBossMithril
                                                                         (__this->player,(void *)0x0
                                                                         );
                                                      unaff_r6 = (Player *)puVar3;
                                                      if (__this->tipsTxt != (FrUIText *)0x0) {
                                                        UIControl::set_Visible
                                                                  ((UIControl *)__this->tipsTxt,
                                                                   0 < iVar16,(void *)0x0);
                                                        pUVar24 = __this->stateMgr;
                                                        pUVar27 = extraout_r2_49;
                                                        if (pUVar24 != (UIStateManager *)0x0) {
                                                          pUVar27 = pUVar24->m_UIManager;
                                                        }
                                                        if (pUVar24 != (UIStateManager *)0x0 &&
                                                            pUVar27 != (UIManager *)0x0) {
                                                          pPVar28 = (Player *)__this->tipsTxt;
                                                          func_0x00e97d5c(&pvStack_70,6);
                                                          (*pTStack_6c->klass)(pvStack_70,pPVar28);
                                                          pUVar24 = __this->stateMgr;
                                                          pUVar27 = extraout_r2_50;
                                                          if (pUVar24 != (UIStateManager *)0x0) {
                                                            pUVar27 = pUVar24->m_UIPopupManager;
                                                          }
                                                          if (pUVar24 != (UIStateManager *)0x0 &&
                                                              pUVar27 != (UIManager *)0x0) {
                                                            pMVar30 = __this->msgUI;
                                                            func_0x00e97d5c(&pvStack_70,6);
                                                            (*pTStack_6c->klass)(pvStack_70,pMVar30)
                                                            ;
                                                            pPVar28 = (Player *)__this->ipadImg;
                                                            pUVar27 = extraout_r2_51;
                                                            if (pPVar28 != (Player *)0x0) {
                                                              pUVar24 = __this->stateMgr;
                                                              if (pUVar24 != (UIStateManager *)0x0)
                                                              {
                                                                pUVar27 = pUVar24->m_UIPopupManager;
                                                              }
                                                              if (pUVar24 == (UIStateManager *)0x0
                                                                  || pUVar27 == (UIManager *)0x0)
                                                              goto LAB_002458fe;
                                                              func_0x00e97d5c(&pvStack_70,6);
                                                              (*pTStack_6c->klass)
                                                                        (pvStack_70,pPVar28);
                                                              pUVar27 = extraout_r2_52;
                                                            }
                                                            SetBossCashVisible(__this,false,pUVar27)
                                                            ;
                                                            SetMonsterCashVisible
                                                                      (__this,false,method_06);
                                                            SetPickupCashVisible
                                                                      (__this,false,method_07);
                                                            SetBonusVisible(__this,false,method_08);
                                                            if (__this->userState !=
                                                                (UserState *)0x0) {
                                                              UserState::UnLockEquip
                                                                        (__this->userState,
                                                                         (void *)0x0);
                                                              if (__this->userState !=
                                                                  (UserState *)0x0) {
                                                                UserState::SetCash(__this->userState
                                                                                   ,__this->
                                                  totalCash,(void *)0x0);
                                                  if (__this->userState != (UserState *)0x0) {
                                                    UserState::SetExp(__this->userState,
                                                                      __this->totalExp,(void *)0x0);
                                                    if (__this->userState != (UserState *)0x0) {
                                                      UserState::SetMithril
                                                                (__this->userState,
                                                                 __this->totalMithril,(void *)0x0);
                                                      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) !=
                                                           0) && (*(int *)(*(int *)puVar3 + 0x60) ==
                                                                  0)) {
                                                        func_0x00e97f1c();
                                                      }
                                                      pGVar15 = GameApp::GetInstance
                                                                          ((void *)0x0,(void *)0x0);
                                                      if (pGVar15 != (GameApp *)0x0) {
                                                        GameApp::Save(pGVar15,(void *)0x0);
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
LAB_002458fe:
  func_0x00e899f0();
LAB_00245902:
  func_0x00e899f0();
LAB_00245906:
  func_0x00e89c8c();
  uVar46 = func_0x00237844();
  pPVar34 = (Player *)((ulonglong)uVar46 >> 0x20);
  iVar16 = (int)uVar46;
  *extraout_r3 = uVar46;
  *(undefined4 *)(extraout_r3 + 1) = extraout_r2_53;
  *(undefined8 **)((int)extraout_r3 + 0xc) = extraout_r3;
  *(Player **)(extraout_r3 + 2) = unaff_r5;
  pTStackY_414 = (Timer *)0x24590f;
  uStackY_438 = auVar45._0_8_;
  pPStackY_430 = unaff_r8;
  pNStackY_42c = pNVar35;
  pPStackY_428 = unaff_r11;
  pPStackY_424 = pPVar28;
  pPStackY_420 = unaff_r5;
  pPStackY_41c = unaff_r6;
  pTStackY_418 = (Timer *)(auStack_80 + 0xf);
  if (*(int *)(iVar16 + 0x34) != 0) {
    func_0x00e97d5c(&fStackY_440,0x14);
    pNVar35 = (NetStatisticsUIForBoss *)(*(code *)*puStackY_43c)(fStackY_440);
    if (pNVar35 == (NetStatisticsUIForBoss *)0x0) {
      if (*(int *)(iVar16 + 0x34) != 0) {
        func_0x00e97d5c(&fStackY_440,0x16);
        (*(code *)*puStackY_43c)(fStackY_440,pPVar34);
        return;
      }
    }
    else {
      iVar26 = GetTotalCash(pNVar35,pPVar34,method_09);
      auVar45._4_4_ = iVar26;
      auVar45._0_4_ = iVar26;
      if (*(int *)(iVar16 + 0x34) != 0) {
        func_0x00e97d5c(&fStackY_440,0x14);
        unaff_r6 = (Player *)(*(code *)*puStackY_43c)(fStackY_440);
        if (*(int *)(iVar16 + 0x34) != 0) {
          func_0x00e97d5c(&fStackY_440,0x1f);
          pNVar35 = (NetStatisticsUIForBoss *)(*(code *)*puStackY_43c)(fStackY_440,0);
          iVar26 = GetTotalCash(pNVar35,(Player *)pNVar35,method_10);
          if (*(int *)(iVar16 + 0x34) != 0) {
            auVar45._0_8_ = FixedToFP(auVar45._0_8_,0,0,0,0x20);
            uVar46 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
            if ((float)uVar46 <= (float)auVar45._0_8_) {
              func_0x00e97d5c(&fStackY_440,0x1d);
              (*(code *)*puStackY_43c)(fStackY_440,0,pPVar34);
              return;
            }
            pPVar28 = (Player *)&unaff_r6[-1].<SniperAttack>k__BackingField;
            func_0x00e97d5c(&fStackY_440,0x1f);
            pNVar35 = (NetStatisticsUIForBoss *)(*(code *)*puStackY_43c)(fStackY_440,pPVar28);
            iVar26 = GetTotalCash(pNVar35,(Player *)pNVar35,method_11);
            uVar46 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
            if (auVar45._0_4_ <= (float)uVar46) {
              if (*(int *)(iVar16 + 0x34) != 0) {
                func_0x00e97d5c(&fStackY_440,0x1d);
                pcVar32 = (code *)*puStackY_43c;
                goto LAB_00245a90;
              }
            }
            else {
              if ((int)pPVar28 < 2) {
                unaff_r6 = (Player *)0x0;
              }
              else {
                pPVar37 = (Player *)0x0;
                pbVar36 = (bool *)pPVar28;
                do {
                  if (*(int *)(iVar16 + 0x34) == 0) goto LAB_00245aa2;
                  unaff_r6 = (Player *)((int)pbVar36 / 2);
                  func_0x00e97d5c(&fStackY_440,0x1f);
                  pNVar35 = (NetStatisticsUIForBoss *)(*(code *)*puStackY_43c)(fStackY_440,unaff_r6)
                  ;
                  iVar26 = GetTotalCash(pNVar35,(Player *)pNVar35,method_12);
                  uVar46 = FixedToFP(CONCAT44(iVar26,iVar26),0,0,0,0x20);
                  if (auVar45._0_4_ == (float)uVar46) break;
                  if ((float)uVar46 <= auVar45._0_4_) {
                    pPVar28 = unaff_r6;
                  }
                  else {
                    pPVar37 = unaff_r6;
                  }
                  pbVar36 = (bool *)((int)&pPVar28->klass + (int)&pPVar37->klass);
                  unaff_r6 = pPVar37;
                } while (1 < (int)pPVar28 - (int)pPVar37);
              }
              if (*(int *)(iVar16 + 0x34) != 0) {
                func_0x00e97d5c(&fStackY_440,0x1d);
                unaff_r6 = (Player *)((int)&unaff_r6->klass + 1);
                pcVar32 = (code *)*puStackY_43c;
LAB_00245a90:
                (*pcVar32)(fStackY_440,unaff_r6,pPVar34);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00245aa2:
  _pUStackY_4e0 = func_0x00e899f0();
  cVar8 = cRam0141eacc;
  iStackY_444 = 0x245aa7;
  uStackY_4a0 = auVar45._0_8_;
  uStackY_498 = auVar45._8_8_;
  puStackY_4ac = (undefined1 *)&puStackY_520;
  __this_02 = (undefined4 *)0x141eacc;
  puStackY_4bc = PTR____gxx_personality_sj0_0127c070;
  puStackY_4b8 = &UNK_0125b914;
  pUStackY_4b0 = (UnityEngine_GameObject *)&UNK_00245c43;
  pppTStackY_4b4 = &ppTStackY_448;
  uStackY_490 = unaff_d10;
  uStackY_488 = unaff_d11;
  uStackY_480 = unaff_d12;
  uStackY_478 = unaff_d13;
  uStackY_470 = unaff_d14;
  ppTStackY_448 = &pTStackY_418;
  __Unwind_SjLj_Register(auStackY_4d4);
  if (cVar8 == '\0') {
    pPStackY_4d0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar11;
    pPStackY_4d0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    pPStackY_4d0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar11;
    pPStackY_4d0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar11;
    pPStackY_4d0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar11;
    pPStackY_4d0 = (Player *)0xffffffff;
    uVar11 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar11;
    cRam0141eacc = '\x01';
  }
  uStackY_4f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_4f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_4ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar33 = &uStackY_4f8;
  uStackY_4f8 = 0;
  if (pUStackY_4e0[3].monitor != (void *)0x0) {
    __this_02 = &uStackY_508;
    pPStackY_4d0 = (Player *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_02,pUStackY_4e0[3].monitor);
    pUStackY_4d8 = (UnityEngine_CharacterController *)0x0;
    uStackY_4f8 = uStackY_508;
    uStackY_4f4 = uStackY_504;
    uStackY_4f0 = uStackY_500;
    uStackY_4ec = uStackY_4fc;
    puStackY_520 = (undefined4 *)PTR_DAT_0127d13c;
    puStackY_51c = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      pPStackY_4d0 = (Player *)0x3;
      bVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                         (&uStackY_4f8,(void *)*puStackY_520);
      if (!bVar10) break;
      pPStackY_4d0 = (Player *)0x4;
      pPVar28 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStackY_4f8,(void *)*puStackY_51c);
      if (pPVar28 == (Player *)0x0) {
        pPStackY_4d0 = (Player *)0x1;
        pPVar28 = (Player *)func_0x00e899f0();
      }
      pPStackY_4d0 = (Player *)0x2;
      iVar16 = Player::GetMonsterCash(pPVar28,(void *)0x0);
      pUStackY_4d8 = (UnityEngine_CharacterController *)((int)&pUStackY_4d8->klass + iVar16);
    }
    pPVar34 = (Player *)0x0;
    puVar33 = (undefined4 *)0x1;
    unaff_r6 = (Player *)0xffffffff;
    uStackY_518 = uStackY_4f8;
    uStackY_514 = uStackY_4f4;
    uStackY_510 = uStackY_4f0;
    uStackY_50c = uStackY_4ec;
    pPStackY_4d0 = (Player *)0xffffffff;
    iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar16 == 0) goto LAB_00245df0;
    pPStackY_4d0 = (Player *)0xffffffff;
    func_0x00e97d9c(&pvStackY_4e8,0,*(undefined4 *)PTR_DAT_0127c314);
    pPStackY_4d0 = (Player *)0xffffffff;
    (*(code *)*puStackY_4e4)(pvStackY_4e8);
    __this_02 = (undefined4 *)0x1;
    if (pUStackY_4e0[3].monitor != (void *)0x0) {
      __this_02 = (undefined4 *)0x0;
      unaff_r6 = (Player *)0x10;
      puVar33 = (undefined4 *)0xffffffff;
      pPVar34 = (Player *)&pvStackY_4e8;
      do {
        pPStackY_4d0 = (Player *)0xffffffff;
        func_0x00e97d5c(pPVar34,0x14);
        pPStackY_4d0 = (Player *)0xffffffff;
        iVar16 = (*(code *)*puStackY_4e4)(pvStackY_4e8);
        if (iVar16 <= (int)__this_02) {
LAB_00245dc2:
          __Unwind_SjLj_Unregister(auStackY_4d4);
          return;
        }
        if (pUStackY_4e0[3].monitor == (void *)0x0) break;
        pPStackY_4d0 = (Player *)0xffffffff;
        func_0x00e97d5c(pPVar34,0x1f);
        pPStackY_4d0 = (Player *)0xffffffff;
        pPVar28 = (Player *)(*(code *)*puStackY_4e4)(pvStackY_4e8,__this_02);
        if (pPVar28 == pPStackY_4dc) {
          if (pPStackY_4dc != (Player *)0x0) {
            pPStackY_4d0 = (Player *)0xffffffff;
            auVar44 = extraout_var_58;
            pPVar34 = (Player *)Player::GetBounsCash(pPStackY_4dc,(void *)0x0);
            puVar5 = PTR_DAT_0127ee70;
            iVar16 = *(int *)PTR_DAT_0127ee70;
            if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
              pPStackY_4d0 = (Player *)0xffffffff;
              func_0x00e97f1c();
              iVar16 = *(int *)puVar5;
              auVar44 = extraout_var_59;
            }
            iVar16 = *(int *)(*(int *)(iVar16 + 0x50) + 0xc);
            puVar33 = (undefined4 *)0x0;
            if (iVar16 != 0) {
              if (*(undefined4 **)(iVar16 + 0xc) <= __this_02) {
                pPStackY_4d0 = (Player *)0xffffffff;
                func_0x00e89b48();
                pPStackY_4d0 = (Player *)0xffffffff;
                func_0x00e89944();
                auVar44 = extraout_var_60;
              }
              uVar46 = FixedToFP(CONCAT44(pPVar34,pPVar34),0,0,0,0x20);
              uVar47 = FixedToFP(CONCAT44(pUStackY_4d8,pUStackY_4d8),0,0,0,0x20);
              auVar43._0_4_ = *(undefined4 *)((int)&unaff_r6->klass + iVar16);
              auVar43._4_12_ = auVar44;
              pPStackY_4d0 = (Player *)0xffffffff;
              uVar47 = FloatVectorMult(uVar47,auVar43._0_8_,2,0x20);
              uVar46 = FloatVectorAdd(uVar46,uVar47,2);
              uVar46 = FPToFixed(uVar46,0,0,3,0x20);
              Player::SetBounsCash(pPStackY_4dc,(int)uVar46,(void *)0x0);
              goto LAB_00245dc2;
            }
          }
          break;
        }
        unaff_r6 = (Player *)&unaff_r6->monitor;
        __this_02 = (undefined4 *)((int)__this_02 + 1);
      } while (pUStackY_4e0[3].monitor != (void *)0x0);
    }
  }
  pPStackY_4d0 = (Player *)0xffffffff;
  func_0x00e899f0();
LAB_00245df0:
  pPStackY_4d0 = unaff_r6;
  func_0x00e899f0();
  pPStackY_4d0 = (Player *)0xffffffff;
  func_0x00237844(pPVar34);
  pPStackY_4d0 = (Player *)0xffffffff;
  iVar16 = __Unwind_SjLj_Resume();
  iStackY_538 = iVar16 << 4;
  iStackY_52c = iVar16 << 9;
  uStackY_524 = 0x245e0d;
  puStackY_534 = __this_02;
  puStackY_530 = puVar33;
  pppTStackY_528 = &ppTStackY_448;
  if (cRam0141eda8 == '\0') {
    uVar11 = func_0x00e8e7f8(0xd,iStackY_538,(int)*(short *)((int)&unaff_r6->klass + iVar16));
    *(undefined4 *)PTR_DAT_0127c318 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar11;
  }
  pvVar13 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStackY_538);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar13,(void *)0x0);
  return;
}



// bool NetStatisticsUIForBoss__Sort (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x241914

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::Sort(NetStatisticsUIForBoss *__this,Player *pl,void *method)

{
  undefined *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  NetStatisticsUIForBoss *pNVar5;
  PlayerSkill *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  Player *pPVar11;
  void *arg0;
  System_String *pSVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 *__this_00;
  code *pcVar13;
  undefined4 *puVar14;
  int unaff_r6;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 unaff_d8;
  undefined8 uVar16;
  int iStack_128;
  undefined4 *puStack_124;
  undefined4 *puStack_120;
  int iStack_11c;
  int **ppiStack_118;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *pvStack_d8;
  undefined4 *puStack_d4;
  UnityEngine_GameObject *pUStack_d0;
  Player *pPStack_cc;
  UnityEngine_CharacterController *pUStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  int iStack_34;
  float fStack_30;
  undefined4 *puStack_2c;
  
  if (__this->players != (void *)0x0) {
    func_0x00e97d5c(&fStack_30,0x14);
    pNVar5 = (NetStatisticsUIForBoss *)(*(code *)*puStack_2c)(fStack_30);
    if (pNVar5 == (NetStatisticsUIForBoss *)0x0) {
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&fStack_30,0x16);
        (*(code *)*puStack_2c)(fStack_30,pl);
        return true;
      }
    }
    else {
      pPVar6 = (PlayerSkill *)GetTotalCash(pNVar5,pl,method_00);
      unaff_d8._4_4_ = (float)pPVar6;
      unaff_d8._0_4_ = pPVar6;
      if (__this->players != (void *)0x0) {
        func_0x00e97d5c(&fStack_30,0x14);
        unaff_r6 = (*(code *)*puStack_2c)(fStack_30);
        if (__this->players != (void *)0x0) {
          func_0x00e97d5c(&fStack_30,0x1f);
          pNVar5 = (NetStatisticsUIForBoss *)(*(code *)*puStack_2c)(fStack_30,0);
          iVar7 = GetTotalCash(pNVar5,(Player *)pNVar5,method_01);
          if (__this->players != (void *)0x0) {
            unaff_d8 = FixedToFP(unaff_d8,0,0,0,0x20);
            uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            pPVar6 = (PlayerSkill *)unaff_d8;
            if ((float)uVar15 <= (float)pPVar6) {
              func_0x00e97d5c(&fStack_30,0x1d);
              (*(code *)*puStack_2c)(fStack_30,0,pl);
              return true;
            }
            iVar7 = unaff_r6 + -1;
            func_0x00e97d5c(&fStack_30,0x1f);
            pNVar5 = (NetStatisticsUIForBoss *)(*(code *)*puStack_2c)(fStack_30,iVar7);
            iVar8 = GetTotalCash(pNVar5,(Player *)pNVar5,method_02);
            uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
            if ((float)pPVar6 <= (float)uVar15) {
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&fStack_30,0x1d);
                pcVar13 = (code *)*puStack_2c;
                goto LAB_00245a90;
              }
            }
            else {
              if (iVar7 < 2) {
                unaff_r6 = 0;
              }
              else {
                iVar8 = 0;
                iVar9 = iVar7;
                do {
                  if (__this->players == (void *)0x0) goto LAB_00245aa2;
                  unaff_r6 = iVar9 / 2;
                  func_0x00e97d5c(&fStack_30,0x1f);
                  pNVar5 = (NetStatisticsUIForBoss *)(*(code *)*puStack_2c)(fStack_30,unaff_r6);
                  iVar9 = GetTotalCash(pNVar5,(Player *)pNVar5,method_03);
                  uVar15 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                  if ((float)pPVar6 == (float)uVar15) break;
                  if ((float)uVar15 <= (float)pPVar6) {
                    iVar7 = unaff_r6;
                  }
                  else {
                    iVar8 = unaff_r6;
                  }
                  iVar9 = iVar8 + iVar7;
                  unaff_r6 = iVar8;
                } while (1 < iVar7 - iVar8);
              }
              if (__this->players != (void *)0x0) {
                func_0x00e97d5c(&fStack_30,0x1d);
                unaff_r6 = unaff_r6 + 1;
                pcVar13 = (code *)*puStack_2c;
LAB_00245a90:
                (*pcVar13)(fStack_30,unaff_r6,pl);
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_00245aa2:
  _pUStack_d0 = func_0x00e899f0();
  cVar2 = cRam0141eacc;
  iStack_34 = 0x245aa7;
  puStack_9c = (undefined1 *)&puStack_110;
  __this_00 = (undefined4 *)0x141eacc;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125b914;
  pUStack_a0 = (UnityEngine_GameObject *)&UNK_00245c43;
  ppiStack_a4 = &piStack_38;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  __Unwind_SjLj_Register(auStack_c4);
  if (cVar2 == '\0') {
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar10;
    iStack_c0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar10;
    cRam0141eacc = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar14 = &uStack_e8;
  uStack_e8 = 0;
  if (pUStack_d0[3].monitor != (void *)0x0) {
    __this_00 = &uStack_f8;
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_00,pUStack_d0[3].monitor);
    pUStack_c8 = (UnityEngine_CharacterController *)0x0;
    uStack_e8 = uStack_f8;
    uStack_e4 = uStack_f4;
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    puStack_110 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_10c = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_c0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,(void *)*puStack_110);
      if (!bVar3) break;
      iStack_c0 = 4;
      pPVar11 = (Player *)
                System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_e8,(void *)*puStack_10c);
      if (pPVar11 == (Player *)0x0) {
        iStack_c0 = 1;
        pPVar11 = (Player *)func_0x00e899f0();
      }
      iStack_c0 = 2;
      iVar7 = Player::GetMonsterCash(pPVar11,(void *)0x0);
      pUStack_c8 = (UnityEngine_CharacterController *)((int)&pUStack_c8->klass + iVar7);
    }
    pl = (Player *)0x0;
    puVar14 = (undefined4 *)0x1;
    unaff_r6 = -1;
    uStack_108 = uStack_e8;
    uStack_104 = uStack_e4;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    iStack_c0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar7 == 0) goto LAB_00245df0;
    iStack_c0 = 0xffffffff;
    func_0x00e97d9c(&pvStack_d8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_c0 = 0xffffffff;
    (*(code *)*puStack_d4)(pvStack_d8);
    __this_00 = (undefined4 *)0x1;
    if (pUStack_d0[3].monitor != (void *)0x0) {
      __this_00 = (undefined4 *)0x0;
      unaff_r6 = 0x10;
      puVar14 = (undefined4 *)0xffffffff;
      pl = (Player *)&pvStack_d8;
      do {
        iStack_c0 = 0xffffffff;
        func_0x00e97d5c(pl,0x14);
        iStack_c0 = 0xffffffff;
        iVar7 = (*(code *)*puStack_d4)(pvStack_d8);
        if (iVar7 <= (int)__this_00) {
LAB_00245dc2:
          uVar4 = __Unwind_SjLj_Unregister(auStack_c4);
          return (bool)uVar4;
        }
        if (pUStack_d0[3].monitor == (void *)0x0) break;
        iStack_c0 = 0xffffffff;
        func_0x00e97d5c(pl,0x1f);
        iStack_c0 = 0xffffffff;
        pPVar11 = (Player *)(*(code *)*puStack_d4)(pvStack_d8,__this_00);
        if (pPVar11 == pPStack_cc) {
          if (pPStack_cc != (Player *)0x0) {
            iStack_c0 = 0xffffffff;
            pl = (Player *)Player::GetBounsCash(pPStack_cc,(void *)0x0);
            puVar1 = PTR_DAT_0127ee70;
            iVar7 = *(int *)PTR_DAT_0127ee70;
            uVar10 = extraout_s1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              iStack_c0 = 0xffffffff;
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
              uVar10 = extraout_s1_00;
            }
            iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
            puVar14 = (undefined4 *)0x0;
            if (iVar7 != 0) {
              if (*(undefined4 **)(iVar7 + 0xc) <= __this_00) {
                iStack_c0 = 0xffffffff;
                func_0x00e89b48();
                iStack_c0 = 0xffffffff;
                func_0x00e89944();
                uVar10 = extraout_s1_01;
              }
              uVar15 = FixedToFP(CONCAT44(pl,pl),0,0,0,0x20);
              uVar16 = FixedToFP(CONCAT44(pUStack_c8,pUStack_c8),0,0,0,0x20);
              iStack_c0 = 0xffffffff;
              uVar16 = FloatVectorMult(uVar16,CONCAT44(uVar10,*(undefined4 *)(iVar7 + unaff_r6)),2,
                                       0x20);
              uVar15 = FloatVectorAdd(uVar15,uVar16,2);
              uVar15 = FPToFixed(uVar15,0,0,3,0x20);
              Player::SetBounsCash(pPStack_cc,(int)uVar15,(void *)0x0);
              goto LAB_00245dc2;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        __this_00 = (undefined4 *)((int)__this_00 + 1);
      } while (pUStack_d0[3].monitor != (void *)0x0);
    }
  }
  iStack_c0 = 0xffffffff;
  func_0x00e899f0();
LAB_00245df0:
  iStack_c0 = unaff_r6;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00237844(pl);
  iStack_c0 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  iStack_128 = iVar7 << 4;
  iStack_11c = iVar7 << 9;
  uStack_114 = 0x245e0d;
  puStack_124 = __this_00;
  puStack_120 = puVar14;
  ppiStack_118 = &piStack_38;
  if (cRam0141eda8 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd,iStack_128,(int)*(short *)(unaff_r6 + iVar7));
    *(undefined4 *)PTR_DAT_0127c318 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar10;
  }
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_128);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar12 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
  return SUB41(pSVar12,0);
}



// void NetStatisticsUIForBoss__AddExtraBonus (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x241aa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::AddExtraBonus(NetStatisticsUIForBoss *__this,Player *pl,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  Player *pPVar6;
  int iVar7;
  void *arg0;
  undefined4 *__this_00;
  undefined4 *puVar8;
  int unaff_r6;
  undefined4 *unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  NetStatisticsUIForBoss *pNStack_a0;
  Player *pPStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141eacc;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_e0;
  __this_00 = (undefined4 *)0x141eacc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b914;
  puStack_70 = &UNK_00245c43;
  pNStack_a0 = __this;
  pPStack_9c = pl;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x43b);
    *(undefined4 *)PTR_DAT_0127d1d4 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023a);
    *(undefined4 *)PTR_DAT_0127d2a8 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023b);
    *(undefined4 *)PTR_DAT_0127d188 = uVar5;
    iStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000023c);
    *(undefined4 *)PTR_DAT_0127d13c = uVar5;
    cRam0141eacc = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar8 = &uStack_b8;
  uStack_b8 = 0;
  if (pNStack_a0->players != (void *)0x0) {
    __this_00 = &uStack_c8;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(__this_00,pNStack_a0->players);
    iStack_98 = 0;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    uStack_b0 = uStack_c0;
    uStack_ac = uStack_bc;
    puStack_e0 = (undefined4 *)PTR_DAT_0127d13c;
    puStack_dc = (undefined4 *)PTR_DAT_0127d188;
    while( true ) {
      iStack_90 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_e0);
      if (!bVar4) break;
      iStack_90 = 4;
      pPVar6 = (Player *)
               System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_dc);
      if (pPVar6 == (Player *)0x0) {
        iStack_90 = 1;
        pPVar6 = (Player *)func_0x00e899f0();
      }
      iStack_90 = 2;
      iVar7 = Player::GetMonsterCash(pPVar6,(void *)0x0);
      iStack_98 = iVar7 + iStack_98;
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)0x1;
    unaff_r6 = -1;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_d0 = uStack_b0;
    uStack_cc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d4);
    if (iVar7 == 0) goto LAB_00245df0;
    iStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    __this_00 = (undefined4 *)0x1;
    if (pNStack_a0->players != (void *)0x0) {
      __this_00 = (undefined4 *)0x0;
      unaff_r6 = 0x10;
      puVar8 = (undefined4 *)0xffffffff;
      unaff_r8 = &uStack_a8;
      do {
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x14);
        iStack_90 = 0xffffffff;
        iVar7 = (*(code *)*puStack_a4)(uStack_a8);
        if (iVar7 <= (int)__this_00) {
LAB_00245dc2:
          __Unwind_SjLj_Unregister(auStack_94);
          return;
        }
        if (pNStack_a0->players == (void *)0x0) break;
        iStack_90 = 0xffffffff;
        func_0x00e97d5c(unaff_r8,0x1f);
        iStack_90 = 0xffffffff;
        pPVar6 = (Player *)(*(code *)*puStack_a4)(uStack_a8,__this_00);
        if (pPVar6 == pPStack_9c) {
          if (pPStack_9c != (Player *)0x0) {
            iStack_90 = 0xffffffff;
            unaff_r8 = (undefined4 *)Player::GetBounsCash(pPStack_9c,(void *)0x0);
            puVar2 = PTR_DAT_0127ee70;
            iVar7 = *(int *)PTR_DAT_0127ee70;
            uVar5 = extraout_s1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              iStack_90 = 0xffffffff;
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
              uVar5 = extraout_s1_00;
            }
            iVar7 = *(int *)(*(int *)(iVar7 + 0x50) + 0xc);
            puVar8 = (undefined4 *)0x0;
            if (iVar7 != 0) {
              if (*(undefined4 **)(iVar7 + 0xc) <= __this_00) {
                iStack_90 = 0xffffffff;
                func_0x00e89b48();
                iStack_90 = 0xffffffff;
                func_0x00e89944();
                uVar5 = extraout_s1_01;
              }
              uVar9 = FixedToFP(CONCAT44(unaff_r8,unaff_r8),0,0,0,0x20);
              uVar10 = FixedToFP(CONCAT44(iStack_98,iStack_98),0,0,0,0x20);
              iStack_90 = 0xffffffff;
              uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar5,*(undefined4 *)(iVar7 + unaff_r6)),2,
                                       0x20);
              uVar9 = FloatVectorAdd(uVar9,uVar10,2);
              uVar9 = FPToFixed(uVar9,0,0,3,0x20);
              Player::SetBounsCash(pPStack_9c,(int)uVar9,(void *)0x0);
              goto LAB_00245dc2;
            }
          }
          break;
        }
        unaff_r6 = unaff_r6 + 4;
        __this_00 = (undefined4 *)((int)__this_00 + 1);
      } while (pNStack_a0->players != (void *)0x0);
    }
  }
  iStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00245df0:
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00237844(unaff_r8);
  iStack_90 = 0xffffffff;
  iVar7 = __Unwind_SjLj_Resume();
  iStack_f8 = iVar7 << 4;
  iStack_ec = iVar7 << 9;
  uStack_e4 = 0x245e0d;
  puStack_f4 = __this_00;
  puStack_f0 = puVar8;
  puStack_e8 = puVar1;
  if (cRam0141eda8 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd,iStack_f8,(int)*(short *)(unaff_r6 + iVar7));
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b4);
    cRam0141eda8 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0ac = uVar5;
  }
  arg0 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_f8);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,arg0,(void *)0x0);
  return;
}



// void NetStatisticsUIForBoss__SetBossCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x2421a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetBossCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->bossCashBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_0024620e;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->bossCashNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_0024620e:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForBoss__SetMonsterCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x242218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetMonsterCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->monsterCashBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_00246286;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->monsterCashNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_00246286:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForBoss__SetPickupCashVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x242290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetPickupCashVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->pickupCashBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_002462fe;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->pickupCashNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_002462fe:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForBoss__SetBonusVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x242308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetBonusVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->bonusBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_00246376;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->bonusNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_00246376:
  func_0x00e899f0();
  return;
}



// void NetStatisticsUIForBoss__SetPickupEnergyVisible (NetStatisticsUIForBoss_o* __this, bool visible, const MethodInfo* method);
// RVA 0x242380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::SetPickupEnergyVisible
               (NetStatisticsUIForBoss *__this,bool visible,void *method)

{
  UIControl *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = __this->pickupEnergyBGImg;
  if (pvVar3 != (void *)0x0) {
    for (uVar2 = 0; (int)uVar2 < (int)*(uint *)((int)pvVar3 + 0xc); uVar2 = uVar2 + 1) {
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
      if (pUVar1 == (UIControl *)0x0) goto LAB_002463ee;
      UIControl::set_Visible(pUVar1,visible,(void *)0x0);
    }
    pvVar3 = __this->pickupEnergyNum;
    if (pvVar3 != (void *)0x0) {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) {
          return;
        }
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIControl **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (pUVar1 == (UIControl *)0x0) break;
        UIControl::set_Visible(pUVar1,visible,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
LAB_002463ee:
  func_0x00e899f0();
  return;
}



// bool NetStatisticsUIForBoss__Update (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2423f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::Update(NetStatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  System_DateTime d1;
  System_DateTime d1_00;
  System_DateTime d1_01;
  UITouchInner touch;
  System_DateTime d1_02;
  UnityEngine_Rect value;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  byte bVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 extraout_r0;
  GameApp *pGVar8;
  GameWorld *__this_00;
  LocalPlayer *pLVar9;
  UserState *pUVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  FrUIText *__this_01;
  UIStateManager *pUVar11;
  UIManager *__this_02;
  int iVar12;
  Res2DManager *pRVar13;
  void *pvVar14;
  int iVar15;
  System_String *pSVar16;
  void *__this_03;
  NetStatisticsUIForBoss *__this_04;
  NetStatisticsUIForBoss *__this_05;
  Rank *pRVar17;
  undefined4 extraout_r0_04;
  UIMarquee *pUVar18;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  void *method_00;
  void *method_01;
  void *method_02;
  undefined4 uVar19;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  AudioManager *__this_06;
  int iVar20;
  uint uVar21;
  undefined *unaff_r5;
  undefined4 uVar22;
  FrUIText *unaff_r8;
  int unaff_r10;
  undefined4 *unaff_r11;
  int iVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar24;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar25;
  undefined4 extraout_s2;
  undefined4 uVar26;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined8 unaff_d8;
  undefined8 uVar27;
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  System_DateTime SStack_164;
  System_TimeSpan SStack_158;
  System_DateTime SStack_150;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined8 uStack_13c;
  int iStack_134;
  int iStack_130;
  undefined4 *puStack_12c;
  NetStatisticsUIForBoss *pNStack_128;
  UserState *pUStack_124;
  NetStatisticsUIForBoss *pNStack_120;
  int ***pppiStack_11c;
  undefined4 uStack_118;
  NetStatisticsUIForBoss *pNStack_114;
  UserState *pUStack_110;
  int **ppiStack_10c;
  undefined4 uStack_108;
  System_DateTime SStack_104;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  undefined *puStack_ec;
  NetStatisticsUIForBoss *pNStack_e8;
  int *piStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 *puStack_d8;
  FrUIText *pFStack_d4;
  int iStack_d0;
  undefined4 *puStack_cc;
  AudioManager *pAStack_c8;
  undefined *puStack_c4;
  NetStatisticsUIForBoss *pNStack_c0;
  int aiStack_bc [2];
  System_TimeSpan SStack_84;
  System_DateTime SStack_7c;
  System_TimeSpan SStack_70;
  System_DateTime SStack_68;
  System_TimeSpan SStack_5c;
  System_DateTime SStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  __this_06 = (AudioManager *)0x141eac0;
  if (cRam0141eac0 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uVar7 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar7;
    uVar7 = func_0x00e8e7f8(0x182);
    method = PTR_DAT_0127db40;
    *(undefined4 *)PTR_DAT_0127db40 = uVar7;
    cRam0141eac0 = '\x01';
  }
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_48 = 0;
  bVar5 = __this->state;
  if (bVar5 == 2) {
    switch(__this->subState) {
    case 0:
      UpdateExp(__this,method);
      bVar6 = UpdateCash(__this,method_02);
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (FrUIText *)0x0;
        System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
        __this_06 = (AudioManager *)(__this->time).kind;
        d1_01.kind = SStack_54.kind;
        d1_01.ticks._ticks = SStack_54.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_5c,(void *)0x0,d1_01,__this->time,(void *)0x0);
        uStack_34 = SStack_5c._ticks._4_4_;
        uStack_38 = (undefined4)SStack_5c._ticks;
        __this_07._ticks._4_4_ = 0;
        __this_07._ticks._0_4_ = &uStack_38;
        System.TimeSpan::get_TotalSeconds(__this_07,method_07);
        unaff_r5 = (undefined *)SStack_54.kind;
        if (1.5 < (double)CONCAT44(__this_07._ticks._4_4_,extraout_r0)) {
          bVar5 = 1;
          pvVar14 = __this_07._ticks._4_4_;
code_r0x002466ba:
          unaff_r8 = (FrUIText *)0x0;
          __this->subState = bVar5;
          CalcCash(__this,pvVar14);
        }
      }
      break;
    case 1:
      bVar6 = UpdateCash(__this,method);
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (FrUIText *)0x0;
        System.DateTime::get_Now(&SStack_68,(void *)0x0,(void *)0x0);
        __this_06 = (AudioManager *)(__this->time).kind;
        d1_00.kind = SStack_68.kind;
        d1_00.ticks._ticks = SStack_68.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_70,(void *)0x0,d1_00,__this->time,(void *)0x0);
        uStack_3c = SStack_70._ticks._4_4_;
        uStack_40 = (undefined4)SStack_70._ticks;
        __this_08._ticks._4_4_ = 0;
        __this_08._ticks._0_4_ = &uStack_40;
        System.TimeSpan::get_TotalSeconds(__this_08,method_08);
        unaff_r5 = (undefined *)SStack_68.kind;
        if (1.5 < (double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00)) {
          bVar5 = 2;
          pvVar14 = __this_08._ticks._4_4_;
          goto code_r0x002466ba;
        }
      }
      break;
    case 2:
      bVar6 = UpdateCash(__this,method);
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        unaff_r8 = (FrUIText *)0x0;
        System.DateTime::get_Now(&SStack_7c,(void *)0x0,(void *)0x0);
        __this_06 = (AudioManager *)(__this->time).kind;
        d1.kind = SStack_7c.kind;
        d1.ticks._ticks = SStack_7c.ticks._ticks;
        System.DateTime::op_Subtraction(&SStack_84,(void *)0x0,d1,__this->time,(void *)0x0);
        uStack_44 = SStack_84._ticks._4_4_;
        uStack_48 = (undefined4)SStack_84._ticks;
        __this_09._ticks._4_4_ = 0;
        __this_09._ticks._0_4_ = &uStack_48;
        System.TimeSpan::get_TotalSeconds(__this_09,method_09);
        unaff_r5 = (undefined *)SStack_7c.kind;
        if (1.5 < (double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_01)) {
          bVar5 = 3;
          pvVar14 = __this_09._ticks._4_4_;
          goto code_r0x002466ba;
        }
      }
      break;
    case 3:
      bVar6 = UpdateCash(__this,method);
      if (bVar6) {
        __this->subState = 4;
        __this->bWillStop = false;
        __this->curMarqueeIndex = 0;
        if (__this->continueBtn == (UIClickButton *)0x0) goto LAB_002468ca;
        UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
      }
      break;
    default:
      goto LAB_002467de;
    }
    if (3 < __this->subState) goto LAB_002467de;
    __this_06 = __this->marqueeNum;
    if (__this_06 != (AudioManager *)0x0) {
      if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((UIMarquee *)__this_06[1].soundVolume != (UIMarquee *)0x0) {
        UIMarquee::GetVelocity((UIMarquee *)__this_06[1].soundVolume,(void *)0x0);
        if (extraout_r0_02 == 0.0) goto LAB_002467de;
        __this_06 = __this->marqueeNum;
        if (__this_06 != (AudioManager *)0x0) {
          unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this->soundFreq);
          if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
            func_0x00e89b48(extraout_r0_02,extraout_r0_02);
            func_0x00e89944();
          }
          if ((UIMarquee *)__this_06[1].soundVolume != (UIMarquee *)0x0) {
            fVar24 = UIMarquee::GetVelocity((UIMarquee *)__this_06[1].soundVolume,(void *)0x0);
            unaff_d8 = FloatVectorAdd(unaff_d8,CONCAT44(extraout_r0_03,extraout_r0_03) &
                                               0x7fffffff7fffffff,2);
            __this->soundFreq = (float)unaff_d8;
            __this_06 = __this->marqueeNum;
            if (__this_06 != (AudioManager *)0x0) {
              if ((__this_06->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9) {
                func_0x00e89b48(fVar24,extraout_s1);
                func_0x00e89944();
              }
              if (__this_06[1].soundVolume != 0.0) {
                if (*(float *)((int)__this_06[1].soundVolume + 0x48) < (float)unaff_d8) {
                  __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                  unaff_r5 = PTR_DAT_0127e1d0;
                  if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  if (__this_06 == (AudioManager *)0x0) goto LAB_002468ca;
                  iVar12 = *(int *)unaff_r5;
                  unaff_r5 = (undefined *)0x0;
                  AudioManager::PlaySound
                            (__this_06,*(System_String **)(*(int *)(iVar12 + 0x50) + 0x24),
                             (void *)0x0);
                  __this->soundFreq = 0.0;
                }
LAB_002467de:
                if (((*(byte *)(*(int *)PTR_DAT_0127db40 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127db40 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pvVar14 = iPhoneInputMgr::MockTouches((void *)0x0,(void *)0x0);
                if (pvVar14 != (void *)0x0) {
                  unaff_r11 = (undefined4 *)((int)pvVar14 + 0x2c);
                  unaff_r8 = (FrUIText *)0x0;
                  uVar7 = extraout_s0;
                  uVar22 = extraout_s1_00;
                  uVar26 = extraout_s2;
                  fVar24 = extraout_s3;
                  while( true ) {
                    __this_01 = *(FrUIText **)((int)pvVar14 + 0xc);
                    if ((int)__this_01 <= (int)unaff_r8) break;
                    if (__this_01 <= unaff_r8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (__this->stateMgr == (UIStateManager *)0x0) goto LAB_002468ca;
                    auVar4 = *(undefined1 (*) [12])(unaff_r11 + -7);
                    uVar19 = *unaff_r11;
                    unaff_r10 = *(int *)*(undefined1 (*) [16])(unaff_r11 + -4);
                    __this_06 = (AudioManager *)unaff_r11[-3];
                    unaff_r5 = (undefined *)unaff_r11[-2];
                    auVar3 = *(undefined1 (*) [16])(unaff_r11 + -4);
                    bVar6 = UnityEngine.Object::op_Inequality
                                      ((void *)0x0,
                                       (UnityEngine_Object *)__this->stateMgr->m_UIManager,
                                       (UnityEngine_Object *)0x0,(void *)0x0);
                    uVar7 = extraout_s0_00;
                    uVar22 = extraout_s1_01;
                    uVar26 = extraout_s2_00;
                    fVar24 = extraout_s3_00;
                    if (bVar6) {
                      pUVar11 = __this->stateMgr;
                      __this_02 = (UIManager *)0x0;
                      if (pUVar11 != (UIStateManager *)0x0) {
                        __this_02 = pUVar11->m_UIManager;
                      }
                      if (pUVar11 == (UIStateManager *)0x0 || __this_02 == (UIManager *)0x0)
                      goto LAB_002468ca;
                      touch.phase = uVar19;
                      touch._12_16_ = auVar3;
                      touch._0_12_ = auVar4;
                      UIManager::HandleInput(__this_02,touch,(void *)0x0);
                      uVar7 = extraout_s0_01;
                      uVar22 = extraout_s1_02;
                      uVar26 = extraout_s2_01;
                      fVar24 = extraout_s3_01;
                    }
                    unaff_r11 = unaff_r11 + 8;
                    unaff_r8 = (FrUIText *)((int)&unaff_r8->klass + 1);
                  }
                  __this = (NetStatisticsUIForBoss *)__this->newsTxt;
                  if (__this != (NetStatisticsUIForBoss *)0x0) {
                    __this_01 = (FrUIText *)__this->bossTitleImg;
                  }
                  if (__this != (NetStatisticsUIForBoss *)0x0 && __this_01 != (FrUIText *)0x0) {
                    value.m_YMin = (float)uVar22;
                    value.m_XMin = (float)uVar7;
                    value.m_Width = (float)uVar26;
                    value.m_Height = fVar24;
                    FrUIText::set_Rect(__this_01,value,__this->rankingImg);
                    return false;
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
    if (bVar5 == 1) {
      func_0x00e97d5c(&uStack_30,10,__this);
      (*(code *)*uStack_2c)(uStack_30);
      __this->subState = 0;
      CalcExp(__this,method_00);
      CalcCash(__this,method_01);
      __this->state = 2;
      return false;
    }
    if (bVar5 != 0) {
      return false;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar8 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameWorld(pGVar8,(void *)0x0), __this_00 != (GameWorld *)0x0)) {
      __this_06 = (AudioManager *)0x0;
      pLVar9 = GameWorld::GetPlayer(__this_00,(void *)0x0);
      __this->player = (Player *)pLVar9;
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar8 != (GameApp *)0x0) {
        pUVar10 = GameApp::GetUserState(pGVar8,(void *)0x0);
        __this->userState = pUVar10;
        __this->curCash = 0;
        __this->curMaxCash = 0;
        __this->state = 1;
        return false;
      }
    }
  }
LAB_002468ca:
  iVar12 = func_0x00e899f0();
  aiStack_bc[1] = 0x2468cf;
  iVar20 = 0x141eac8;
  pFStack_d4 = unaff_r8;
  iStack_d0 = unaff_r10;
  puStack_cc = unaff_r11;
  pAStack_c8 = __this_06;
  puStack_c4 = unaff_r5;
  pNStack_c0 = __this;
  aiStack_bc[0] = (int)register0x00000054 + -8;
  if (cRam0141eac8 == '\0') {
    uVar7 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar7;
    cRam0141eac8 = '\x01';
  }
  pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar14 = (void *)0x0;
  if (pRVar13 != (Res2DManager *)0x0) {
    pvVar14 = pRVar13->vUI;
  }
  if (pRVar13 != (Res2DManager *)0x0 && pvVar14 != (void *)0x0) {
    if (*(uint *)((int)pvVar14 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (*(UserState **)(iVar12 + 0x10) != (UserState *)0x0) {
      unaff_r5 = UserState::GetRankList(*(UserState **)(iVar12 + 0x10),(void *)0x0);
      if ((*(UserState **)(iVar12 + 0x10) != (UserState *)0x0) &&
         (__this = (NetStatisticsUIForBoss *)
                   UserState::GetExp(*(UserState **)(iVar12 + 0x10),(void *)0x0),
         unaff_r5 != (undefined *)0x0)) {
        func_0x00e97d5c(&uStack_dc,0x14,unaff_r5);
        iVar20 = (*(code *)*puStack_d8)(uStack_dc);
        func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
        iVar15 = (*(code *)*puStack_d8)(uStack_dc,iVar20 + -1);
        if (iVar15 != 0) {
          pSVar16 = *(System_String **)(iVar15 + 0xc);
          if ((int)pSVar16 <= (int)__this) {
LAB_00246a1a:
            return SUB41(pSVar16,0);
          }
          if (*(UserState **)(iVar12 + 0x10) != (UserState *)0x0) {
            unaff_r10 = UserState::GetExp(*(UserState **)(iVar12 + 0x10),(void *)0x0);
            iVar20 = *(int *)(iVar12 + 0xb8);
            func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
            iVar15 = (*(code *)*puStack_d8)(uStack_dc,iVar20);
            if (iVar15 != 0) {
              unaff_r11 = *(undefined4 **)(iVar15 + 0xc);
              iVar20 = *(int *)(iVar12 + 0xb8);
              func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
              iVar15 = (*(code *)*puStack_d8)(uStack_dc,iVar20 + 1);
              if (iVar15 != 0) {
                __this = *(NetStatisticsUIForBoss **)(iVar15 + 0xc);
                iVar20 = *(int *)(iVar12 + 0xb8);
                func_0x00e97d5c(&uStack_dc,0x1f,unaff_r5);
                iVar15 = (*(code *)*puStack_d8)(uStack_dc,iVar20);
                if (iVar15 != 0) {
                  iVar12 = *(int *)(iVar15 + 0xc);
                  __this_03 = *(void **)PTR_DAT_0127ccd8;
                  pvVar14 = extraout_r2;
                  if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_03 + 0x60) == 0)) {
                    __this_03 = (void *)func_0x00e97f1c();
                    pvVar14 = extraout_r2_00;
                  }
                  pSVar16 = UIConstant::FormatNum(__this_03,(int)__this - iVar12,pvVar14);
                  pSVar16 = UIConstant::FormatNum(pSVar16,unaff_r10 - (int)unaff_r11,method_10);
                  goto LAB_00246a1a;
                }
              }
            }
          }
        }
      }
    }
  }
  __this_04 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  uStack_e0 = 0x246a27;
  pUVar10 = (UserState *)0x141eac4;
  iStack_f8 = iVar12;
  iStack_f4 = unaff_r10;
  iStack_f0 = iVar20;
  puStack_ec = unaff_r5;
  pNStack_e8 = __this;
  piStack_e4 = aiStack_bc;
  if (cRam0141eac4 == '\0') {
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    cRam0141eac4 = '\x01';
  }
  switch(__this_04->subState) {
  case 0:
    __this_04->curCash = 0;
    if (__this_04->player != (Player *)0x0) {
      iVar20 = Player::GetBossCash(__this_04->player,(void *)0x0);
      __this_04->curMaxCash = iVar20;
      __this_04->bWillStop = true;
      pSVar16 = System.Int32::ToString((int)&__this_04->curMaxCash,(void *)0x0);
      if (pSVar16 != (System_String *)0x0) {
        iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
        __this_04->curMarqueeIndex = iVar12;
        PlayMarquee(__this_04,method_03);
        SetBossCashVisible(__this_04,true,method_11);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    pUVar10 = (UserState *)&__this_04->curMaxCash;
    __this_04->curCash = *(int *)pUVar10;
    if (__this_04->player != (Player *)0x0) {
      __this = (NetStatisticsUIForBoss *)Player::GetMonsterCash(__this_04->player,(void *)0x0);
      if (__this_04->player != (Player *)0x0) {
        iVar20 = Player::GetBossCash(__this_04->player,(void *)0x0);
        __this_04->curMaxCash = (int)&__this->klass + iVar20;
        __this_04->bWillStop = true;
        pSVar16 = System.Int32::ToString((int)pUVar10,(void *)0x0);
        if (pSVar16 != (System_String *)0x0) {
          iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
          __this_04->curMarqueeIndex = iVar12;
          PlayMarquee(__this_04,method_04);
          SetMonsterCashVisible(__this_04,true,method_12);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    __this_04->curCash = __this_04->curMaxCash;
    if (__this_04->player != (Player *)0x0) {
      __this = (NetStatisticsUIForBoss *)0x0;
      pUVar10 = (UserState *)Player::GetMonsterCash(__this_04->player,(void *)0x0);
      if (__this_04->player != (Player *)0x0) {
        iVar12 = Player::GetBossCash(__this_04->player,(void *)0x0);
        __this_04->curMaxCash = (int)&pUVar10->klass + iVar12;
        __this_04->bWillStop = false;
        __this_04->curMarqueeIndex = 0;
        SetPickupCashVisible(__this_04,true,method_13);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    pUVar10 = (UserState *)&__this_04->curMaxCash;
    __this_04->curCash = *(int *)pUVar10;
    if (__this_04->player != (Player *)0x0) {
      iVar12 = Player::GetMonsterCash(__this_04->player,(void *)0x0);
      if (__this_04->player != (Player *)0x0) {
        unaff_r10 = Player::GetBounsCash(__this_04->player,(void *)0x0);
        if (__this_04->player != (Player *)0x0) {
          __this = (NetStatisticsUIForBoss *)Player::GetPickupCash(__this_04->player,(void *)0x0);
          if (__this_04->player != (Player *)0x0) {
            iVar20 = Player::GetBossCash(__this_04->player,(void *)0x0);
            __this_04->curMaxCash = (int)&__this->klass + iVar20 + unaff_r10 + iVar12;
            __this_04->bWillStop = true;
            pSVar16 = System.Int32::ToString((int)pUVar10,(void *)0x0);
            if (pSVar16 != (System_String *)0x0) {
              iVar12 = System.String::get_Length(pSVar16,(void *)0x0);
              __this_04->curMarqueeIndex = iVar12;
              PlayMarquee(__this_04,method_05);
              SetBonusVisible(__this_04,true,method_14);
              goto LAB_00246bc2;
            }
          }
        }
      }
    }
    break;
  default:
LAB_00246bc2:
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&SStack_104,(void *)0x0,(void *)0x0);
    (__this_04->time).kind = SStack_104.kind;
    (__this_04->time).ticks._ticks = SStack_104.ticks._ticks;
    return SUB41(SStack_104.kind,0);
  }
  __this_05 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  uStack_108 = 0x246c09;
  pNStack_114 = __this_04;
  pUStack_110 = pUVar10;
  ppiStack_10c = &piStack_e4;
  if (__this_05->userState != (UserState *)0x0) {
    UserState::SetExp(__this_05->userState,__this_05->totalExp,(void *)0x0);
    pUVar10 = __this_05->userState;
    if (pUVar10 != (UserState *)0x0) {
      iVar20 = UserState::GetExp(pUVar10,(void *)0x0);
      pRVar17 = UserState::GetRank(pUVar10,iVar20,(void *)0x0);
      if (pRVar17 != (Rank *)0x0) {
        if ((uint)pRVar17->rankID == __this_05->curRank) {
          return true;
        }
        pUVar10 = __this_05->userState;
        if (pUVar10 != (UserState *)0x0) {
          iVar20 = UserState::GetExp(pUVar10,(void *)0x0);
          pRVar17 = UserState::GetRank(pUVar10,iVar20,(void *)0x0);
          if (pRVar17 != (Rank *)0x0) {
            __this_05->curRank = (uint)pRVar17->rankID;
            bVar6 = IsUnlockEquip(__this_05,method_06);
            __this_05->unlock = bVar6;
            return true;
          }
        }
      }
    }
  }
  iVar20 = func_0x00e899f0();
  uStack_118 = 0x246c6f;
  uStack_13c = unaff_d8;
  iStack_134 = iVar12;
  iStack_130 = unaff_r10;
  puStack_12c = unaff_r11;
  pNStack_128 = __this_05;
  pUStack_124 = pUVar10;
  pNStack_120 = __this;
  pppiStack_11c = &ppiStack_10c;
  if (cRam0141ead4 == '\x01') {
    iVar12 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar12 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar12;
    cRam0141ead4 = '\x01';
  }
  uStack_140 = 0;
  uStack_144 = 0;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_150,(void *)0x0,(void *)0x0);
  d1_02.kind = SStack_150.kind;
  d1_02.ticks._ticks = SStack_150.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_158,(void *)0x0,d1_02,*(System_DateTime *)(iVar20 + 0xcc),(void *)0x0);
  uStack_140 = SStack_158._ticks._4_4_;
  uStack_144 = (undefined4)SStack_158._ticks;
  iVar12 = *(int *)(iVar20 + 0xc4);
  if (iVar12 < 1) {
    return true;
  }
  if (*(char *)(iVar20 + 0xc9) == '\0') {
    __this_10._ticks._4_4_ = 0;
    __this_10._ticks._0_4_ = &uStack_144;
    System.TimeSpan::get_TotalSeconds(__this_10,method_15);
    if ((double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_04) < 1.0) {
      return false;
    }
    iVar12 = *(int *)(iVar20 + 0xc4);
  }
  uVar21 = 9 - iVar12;
  if (*(char *)(iVar20 + 200) != '\0') {
    uVar25 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
    uVar7 = _powf((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x41200000,(int)uVar25);
    uVar27 = CONCAT44(uVar7,uVar7);
    uVar25 = FPToFixed(uVar27,0,0,3,0x20);
    iVar12 = (int)uVar25;
    piVar1 = (int *)(iVar20 + 0x98);
    iVar15 = *piVar1;
    uVar7 = ___modsi3(iVar12,(int)((ulonglong)uVar25 >> 0x20),*(undefined4 *)(iVar20 + 0xc0),iVar12)
    ;
    iVar12 = ___divsi3(uVar7,iVar12 / 10);
    if (iVar15 == 0) goto LAB_00247052;
    if (*(uint *)(iVar15 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar24 = UIMarquee::GetVelocity(pUVar18,(void *)0x0);
    uVar25 = CONCAT44(extraout_s1_03,fVar24);
    iVar15 = *piVar1;
    if (iVar15 == 0) goto LAB_00247052;
    if (*(uint *)(iVar15 + 0xc) <= uVar21) {
      func_0x00e89b48();
      uVar25 = func_0x00e89944();
    }
    uVar7 = (undefined4)uVar25;
    iVar15 = *(int *)(iVar15 + uVar21 * 4 + 0x10);
    if (iVar15 != 0) {
      uVar27 = CONCAT44(iVar12,iVar12);
      uVar7 = *(undefined4 *)(iVar15 + 0x48);
    }
    uVar27 = FixedToFP(uVar27,0,0,0,0x20);
    uVar25 = FloatVectorMult(uVar27,CONCAT44((int)((ulonglong)uVar25 >> 0x20),uVar7),2,0x20);
    iVar15 = *piVar1;
    if (iVar15 == 0) goto LAB_00247052;
    if (*(uint *)(iVar15 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
    if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar2 = FPToFixed(uVar25,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
    iVar15 = *piVar1;
    if (iVar15 == 0) goto LAB_00247052;
    uVar25 = FixedToFP((uVar2 << 0x20) + (uVar2 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar25 <= extraout_r0_05) {
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48(extraout_r0_05,extraout_r0_05);
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
      uVar25 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar25,2,0x20);
    }
    else {
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48(extraout_r0_05,extraout_r0_05);
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar18,(void *)0x0);
      iVar15 = *piVar1;
      if (iVar15 == 0) goto LAB_00247052;
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar25 = FloatVectorSub(CONCAT44(extraout_r0_06,extraout_r0_06),uVar25,2,0x20);
      UIMarquee::GetMarqueePos(pUVar18,(void *)0x0);
      uVar25 = FloatVectorAdd(uVar25,CONCAT44(extraout_r0_07,extraout_r0_07),2);
    }
    uVar25 = FPToFixed(uVar25,0,0,3,0x20);
    iVar15 = *piVar1;
    if (iVar15 == 0) goto LAB_00247052;
    if ((int)uVar25 == 0) {
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar18,iVar12,(void *)0x0);
      iVar12 = *piVar1;
      if (iVar12 == 0) goto LAB_00247052;
      if (*(uint *)(iVar12 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar12 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar18,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar15 + 0xc) <= uVar21) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar18 = *(UIMarquee **)(iVar15 + uVar21 * 4 + 0x10);
      if (pUVar18 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar25 = FixedToFP(uVar25,0,0,0,0x20);
      fVar24 = (float)uVar25 / 10.0;
      UIMarquee::Play(pUVar18,fVar24,(float)((ulonglong)uVar25 >> 0x20),(int)-fVar24,
                      (void *)0x41200000);
    }
    *(undefined1 *)(iVar20 + 200) = 0;
  }
  iVar12 = *(int *)(iVar20 + 0x98);
  if (iVar12 != 0) {
    if (*(uint *)(iVar12 + 0xc) <= uVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar18 = *(UIMarquee **)(iVar12 + uVar21 * 4 + 0x10);
    if (pUVar18 != (UIMarquee *)0x0) {
      iVar12 = UIMarquee::GetSelection(pUVar18,(void *)0x0);
      uVar22 = *(undefined4 *)(iVar20 + 0xc0);
      iVar23 = *(int *)(iVar20 + 0xc4);
      uVar25 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
      uVar7 = _powf((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0x41200000,(int)uVar25);
      uVar25 = FPToFixed(CONCAT44(uVar7,uVar7),0,0,3,0x20);
      iVar15 = (int)uVar25;
      uVar7 = ___modsi3(iVar15,(int)((ulonglong)uVar25 >> 0x20),uVar22,iVar15);
      iVar15 = ___divsi3(uVar7,iVar15 / 10);
      if (iVar12 != iVar15) {
        return false;
      }
      *(int *)(iVar20 + 0xc4) = iVar23 + -1;
      *(undefined1 *)(iVar20 + 200) = 1;
      if (0 < iVar23 + -1) {
        return false;
      }
      *(undefined4 *)(iVar20 + 0xbc) = uVar22;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_164,(void *)0x0,(void *)0x0);
      *(int *)(iVar20 + 0xd4) = SStack_164.kind;
      (((System_DateTime *)(iVar20 + 0xcc))->ticks)._ticks = SStack_164.ticks._ticks;
      return true;
    }
  }
LAB_00247052:
  uVar27 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar27 >> 0x20);
  uVar25 = *(undefined8 *)(iVar12 + 0x68);
  *(undefined8 *)uVar27 = *(undefined8 *)(iVar12 + 0x60);
  ((undefined8 *)uVar27)[1] = uVar25;
  return SUB81(uVar27,0);
}



// void NetStatisticsUIForBoss__CalcExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2428d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::CalcExp(NetStatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  System_DateTime d1;
  bool bVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  void *pvVar5;
  int iVar6;
  void *__this_00;
  System_String *pSVar7;
  NetStatisticsUIForBoss *pNVar8;
  int iVar9;
  Rank *pRVar10;
  undefined4 extraout_r0;
  UIMarquee *pUVar11;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  int iVar12;
  uint uVar13;
  void *unaff_r5;
  UserState *pUVar14;
  int unaff_r6;
  undefined4 uVar15;
  int unaff_r10;
  int iVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar20;
  System_TimeSpan __this_01;
  System_DateTime SStack_b0;
  System_TimeSpan SStack_a4;
  System_DateTime SStack_9c;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  System_DateTime SStack_50;
  NetStatisticsUIForBoss *pNStack_44;
  int iStack_40;
  int iStack_3c;
  void *pvStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar12 = 0x141eac8;
  if (cRam0141eac8 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141eac8 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  pvVar5 = (void *)0x0;
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar5 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if (__this->userState != (UserState *)0x0) {
      unaff_r5 = UserState::GetRankList(__this->userState,(void *)0x0);
      if ((__this->userState != (UserState *)0x0) &&
         (unaff_r6 = UserState::GetExp(__this->userState,(void *)0x0), unaff_r5 != (void *)0x0)) {
        func_0x00e97d5c(&uStack_28,0x14,unaff_r5);
        iVar12 = (*(code *)*uStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
        iVar6 = (*(code *)*uStack_24)(uStack_28,iVar12 + -1);
        if (iVar6 != 0) {
          if (*(int *)(iVar6 + 0xc) <= unaff_r6) {
            return;
          }
          if (__this->userState != (UserState *)0x0) {
            unaff_r10 = UserState::GetExp(__this->userState,(void *)0x0);
            iVar12 = __this->curRank;
            func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
            iVar6 = (*(code *)*uStack_24)(uStack_28,iVar12);
            if (iVar6 != 0) {
              iVar16 = *(int *)(iVar6 + 0xc);
              iVar12 = __this->curRank;
              func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
              iVar6 = (*(code *)*uStack_24)(uStack_28,iVar12 + 1);
              if (iVar6 != 0) {
                unaff_r6 = *(int *)(iVar6 + 0xc);
                iVar12 = __this->curRank;
                func_0x00e97d5c(&uStack_28,0x1f,unaff_r5);
                iVar6 = (*(code *)*uStack_24)(uStack_28,iVar12);
                if (iVar6 != 0) {
                  iVar12 = *(int *)(iVar6 + 0xc);
                  __this_00 = *(void **)PTR_DAT_0127ccd8;
                  pvVar5 = extraout_r2;
                  if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) &&
                     (*(int *)((int)__this_00 + 0x60) == 0)) {
                    __this_00 = (void *)func_0x00e97f1c();
                    pvVar5 = extraout_r2_00;
                  }
                  pSVar7 = UIConstant::FormatNum(__this_00,unaff_r6 - iVar12,pvVar5);
                  UIConstant::FormatNum(pSVar7,unaff_r10 - iVar16,method_04);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  pNVar8 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  uStack_2c = 0x246a27;
  pNStack_44 = __this;
  iStack_40 = unaff_r10;
  iStack_3c = iVar12;
  pvStack_38 = unaff_r5;
  iStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  if (cRam0141eac4 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141eac4 = '\x01';
  }
  switch(pNVar8->subState) {
  case 0:
    pNVar8->curCash = 0;
    if (pNVar8->player != (Player *)0x0) {
      iVar12 = Player::GetBossCash(pNVar8->player,(void *)0x0);
      pNVar8->curMaxCash = iVar12;
      pNVar8->bWillStop = true;
      pSVar7 = System.Int32::ToString((int)&pNVar8->curMaxCash,(void *)0x0);
      if (pSVar7 != (System_String *)0x0) {
        iVar12 = System.String::get_Length(pSVar7,(void *)0x0);
        pNVar8->curMarqueeIndex = iVar12;
        PlayMarquee(pNVar8,method_00);
        SetBossCashVisible(pNVar8,true,method_05);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    pNVar8->curCash = pNVar8->curMaxCash;
    if (pNVar8->player != (Player *)0x0) {
      iVar12 = Player::GetMonsterCash(pNVar8->player,(void *)0x0);
      if (pNVar8->player != (Player *)0x0) {
        iVar6 = Player::GetBossCash(pNVar8->player,(void *)0x0);
        pNVar8->curMaxCash = iVar6 + iVar12;
        pNVar8->bWillStop = true;
        pSVar7 = System.Int32::ToString((int)&pNVar8->curMaxCash,(void *)0x0);
        if (pSVar7 != (System_String *)0x0) {
          iVar12 = System.String::get_Length(pSVar7,(void *)0x0);
          pNVar8->curMarqueeIndex = iVar12;
          PlayMarquee(pNVar8,method_01);
          SetMonsterCashVisible(pNVar8,true,method_06);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    pNVar8->curCash = pNVar8->curMaxCash;
    if (pNVar8->player != (Player *)0x0) {
      iVar12 = Player::GetMonsterCash(pNVar8->player,(void *)0x0);
      if (pNVar8->player != (Player *)0x0) {
        iVar6 = Player::GetBossCash(pNVar8->player,(void *)0x0);
        pNVar8->curMaxCash = iVar6 + iVar12;
        pNVar8->bWillStop = false;
        pNVar8->curMarqueeIndex = 0;
        SetPickupCashVisible(pNVar8,true,method_07);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    pNVar8->curCash = pNVar8->curMaxCash;
    if (pNVar8->player != (Player *)0x0) {
      iVar12 = Player::GetMonsterCash(pNVar8->player,(void *)0x0);
      if (pNVar8->player != (Player *)0x0) {
        iVar6 = Player::GetBounsCash(pNVar8->player,(void *)0x0);
        if (pNVar8->player != (Player *)0x0) {
          iVar16 = Player::GetPickupCash(pNVar8->player,(void *)0x0);
          if (pNVar8->player != (Player *)0x0) {
            iVar9 = Player::GetBossCash(pNVar8->player,(void *)0x0);
            pNVar8->curMaxCash = iVar9 + iVar6 + iVar12 + iVar16;
            pNVar8->bWillStop = true;
            pSVar7 = System.Int32::ToString((int)&pNVar8->curMaxCash,(void *)0x0);
            if (pSVar7 != (System_String *)0x0) {
              iVar12 = System.String::get_Length(pSVar7,(void *)0x0);
              pNVar8->curMarqueeIndex = iVar12;
              PlayMarquee(pNVar8,method_02);
              SetBonusVisible(pNVar8,true,method_08);
              goto LAB_00246bc2;
            }
          }
        }
      }
    }
    break;
  default:
LAB_00246bc2:
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
    (pNVar8->time).kind = SStack_50.kind;
    (pNVar8->time).ticks._ticks = SStack_50.ticks._ticks;
    return;
  }
  pNVar8 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  if (pNVar8->userState != (UserState *)0x0) {
    UserState::SetExp(pNVar8->userState,pNVar8->totalExp,(void *)0x0);
    pUVar14 = pNVar8->userState;
    if (pUVar14 != (UserState *)0x0) {
      iVar12 = UserState::GetExp(pUVar14,(void *)0x0);
      pRVar10 = UserState::GetRank(pUVar14,iVar12,(void *)0x0);
      if (pRVar10 != (Rank *)0x0) {
        if ((uint)pRVar10->rankID == pNVar8->curRank) {
          return;
        }
        pUVar14 = pNVar8->userState;
        if (pUVar14 != (UserState *)0x0) {
          iVar12 = UserState::GetExp(pUVar14,(void *)0x0);
          pRVar10 = UserState::GetRank(pUVar14,iVar12,(void *)0x0);
          if (pRVar10 != (Rank *)0x0) {
            pNVar8->curRank = (uint)pRVar10->rankID;
            bVar2 = IsUnlockEquip(pNVar8,method_03);
            pNVar8->unlock = bVar2;
            return;
          }
        }
      }
    }
  }
  iVar12 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar6 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar6;
    cRam0141ead4 = '\x01';
  }
  uStack_8c = 0;
  uStack_90 = 0;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_9c,(void *)0x0,(void *)0x0);
  d1.kind = SStack_9c.kind;
  d1.ticks._ticks = SStack_9c.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_a4,(void *)0x0,d1,*(System_DateTime *)(iVar12 + 0xcc),(void *)0x0);
  uStack_8c = SStack_a4._ticks._4_4_;
  uStack_90 = (undefined4)SStack_a4._ticks;
  iVar6 = *(int *)(iVar12 + 0xc4);
  if (iVar6 < 1) {
    return;
  }
  if (*(char *)(iVar12 + 0xc9) == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_90;
    System.TimeSpan::get_TotalSeconds(__this_01,method_09);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar6 = *(int *)(iVar12 + 0xc4);
  }
  uVar13 = 9 - iVar6;
  if (*(char *)(iVar12 + 200) != '\0') {
    uVar18 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar18);
    uVar18 = CONCAT44(uVar3,uVar3);
    uVar19 = FPToFixed(uVar18,0,0,3,0x20);
    piVar1 = (int *)(iVar12 + 0x98);
    iVar16 = *piVar1;
    uVar3 = ___modsi3(*(undefined4 *)(iVar12 + 0xc0),(int)uVar19);
    iVar6 = ___divsi3(uVar3,(int)uVar19 / 10);
    if (iVar16 == 0) goto LAB_00247052;
    if (*(uint *)(iVar16 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
    if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar17 = UIMarquee::GetVelocity(pUVar11,(void *)0x0);
    uVar19 = CONCAT44(extraout_s1,fVar17);
    iVar16 = *piVar1;
    if (iVar16 == 0) goto LAB_00247052;
    if (*(uint *)(iVar16 + 0xc) <= uVar13) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar19 = CONCAT44(extraout_s1_00,uVar3);
    }
    iVar16 = *(int *)(iVar16 + uVar13 * 4 + 0x10);
    if (iVar16 != 0) {
      uVar18 = CONCAT44(iVar6,iVar6);
      uVar19 = CONCAT44((int)((ulonglong)uVar19 >> 0x20),*(undefined4 *)(iVar16 + 0x48));
    }
    uVar18 = FixedToFP(uVar18,0,0,0,0x20);
    uVar18 = FloatVectorMult(uVar18,uVar19,2,0x20);
    iVar16 = *piVar1;
    if (iVar16 == 0) goto LAB_00247052;
    if (*(uint *)(iVar16 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
    if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar20 = FPToFixed(uVar18,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
    iVar16 = *piVar1;
    if (iVar16 == 0) goto LAB_00247052;
    uVar18 = FixedToFP((uVar20 << 0x20) + (uVar20 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar18 <= extraout_r0_00) {
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
      uVar18 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar18,2,0x20);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar11,(void *)0x0);
      iVar16 = *piVar1;
      if (iVar16 == 0) goto LAB_00247052;
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar18 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar18,2,0x20);
      UIMarquee::GetMarqueePos(pUVar11,(void *)0x0);
      uVar18 = FloatVectorAdd(uVar18,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar18 = FPToFixed(uVar18,0,0,3,0x20);
    iVar16 = *piVar1;
    if (iVar16 == 0) goto LAB_00247052;
    if ((int)uVar18 == 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar11,iVar6,(void *)0x0);
      iVar6 = *piVar1;
      if (iVar6 == 0) goto LAB_00247052;
      if (*(uint *)(iVar6 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar6 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar11,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar16 + 0xc) <= uVar13) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar11 = *(UIMarquee **)(iVar16 + uVar13 * 4 + 0x10);
      if (pUVar11 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar18 = FixedToFP(uVar18,0,0,0,0x20);
      fVar17 = (float)uVar18 / 10.0;
      UIMarquee::Play(pUVar11,fVar17,(float)((ulonglong)uVar18 >> 0x20),(int)-fVar17,
                      (void *)0x41200000);
    }
    *(undefined1 *)(iVar12 + 200) = 0;
  }
  iVar6 = *(int *)(iVar12 + 0x98);
  if (iVar6 != 0) {
    if (*(uint *)(iVar6 + 0xc) <= uVar13) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar11 = *(UIMarquee **)(iVar6 + uVar13 * 4 + 0x10);
    if (pUVar11 != (UIMarquee *)0x0) {
      iVar6 = UIMarquee::GetSelection(pUVar11,(void *)0x0);
      uVar15 = *(undefined4 *)(iVar12 + 0xc0);
      iVar9 = *(int *)(iVar12 + 0xc4);
      uVar18 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar18);
      uVar18 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar15,(int)uVar18);
      iVar16 = ___divsi3(uVar3,(int)uVar18 / 10);
      if (iVar6 != iVar16) {
        return;
      }
      *(int *)(iVar12 + 0xc4) = iVar9 + -1;
      *(undefined1 *)(iVar12 + 200) = 1;
      if (0 < iVar9 + -1) {
        return;
      }
      *(undefined4 *)(iVar12 + 0xbc) = uVar15;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_b0,(void *)0x0,(void *)0x0);
      *(int *)(iVar12 + 0xd4) = SStack_b0.kind;
      (((System_DateTime *)(iVar12 + 0xcc))->ticks)._ticks = SStack_b0.ticks._ticks;
      return;
    }
  }
LAB_00247052:
  uVar19 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar19 >> 0x20);
  uVar18 = *(undefined8 *)(iVar12 + 0x68);
  *(undefined8 *)uVar19 = *(undefined8 *)(iVar12 + 0x60);
  ((undefined8 *)uVar19)[1] = uVar18;
  return;
}



// void NetStatisticsUIForBoss__CalcCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242a28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::CalcCash(NetStatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  System_DateTime d1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  System_String *pSVar8;
  NetStatisticsUIForBoss *__this_00;
  Rank *pRVar9;
  undefined4 extraout_r0;
  UIMarquee *pUVar10;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  uint uVar11;
  UserState *pUVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar17;
  System_TimeSpan __this_01;
  System_DateTime SStack_88;
  System_TimeSpan SStack_7c;
  System_DateTime SStack_74;
  undefined4 uStack_68;
  undefined4 uStack_64;
  System_DateTime SStack_28;
  
  if (cRam0141eac4 == '\0') {
    uVar3 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar3;
    cRam0141eac4 = '\x01';
  }
  switch(__this->subState) {
  case 0:
    __this->curCash = 0;
    if (__this->player != (Player *)0x0) {
      iVar4 = Player::GetBossCash(__this->player,(void *)0x0);
      __this->curMaxCash = iVar4;
      __this->bWillStop = true;
      pSVar8 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
      if (pSVar8 != (System_String *)0x0) {
        iVar4 = System.String::get_Length(pSVar8,(void *)0x0);
        __this->curMarqueeIndex = iVar4;
        PlayMarquee(__this,method_00);
        SetBossCashVisible(__this,true,method_04);
        goto LAB_00246bc2;
      }
    }
    break;
  case 1:
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar4 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetBossCash(__this->player,(void *)0x0);
        __this->curMaxCash = iVar5 + iVar4;
        __this->bWillStop = true;
        pSVar8 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
        if (pSVar8 != (System_String *)0x0) {
          iVar4 = System.String::get_Length(pSVar8,(void *)0x0);
          __this->curMarqueeIndex = iVar4;
          PlayMarquee(__this,method_01);
          SetMonsterCashVisible(__this,true,method_05);
          goto LAB_00246bc2;
        }
      }
    }
    break;
  case 2:
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar4 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetBossCash(__this->player,(void *)0x0);
        __this->curMaxCash = iVar5 + iVar4;
        __this->bWillStop = false;
        __this->curMarqueeIndex = 0;
        SetPickupCashVisible(__this,true,method_06);
        goto LAB_00246bc2;
      }
    }
    break;
  case 3:
    __this->curCash = __this->curMaxCash;
    if (__this->player != (Player *)0x0) {
      iVar4 = Player::GetMonsterCash(__this->player,(void *)0x0);
      if (__this->player != (Player *)0x0) {
        iVar5 = Player::GetBounsCash(__this->player,(void *)0x0);
        if (__this->player != (Player *)0x0) {
          iVar6 = Player::GetPickupCash(__this->player,(void *)0x0);
          if (__this->player != (Player *)0x0) {
            iVar7 = Player::GetBossCash(__this->player,(void *)0x0);
            __this->curMaxCash = iVar7 + iVar5 + iVar4 + iVar6;
            __this->bWillStop = true;
            pSVar8 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
            if (pSVar8 != (System_String *)0x0) {
              iVar4 = System.String::get_Length(pSVar8,(void *)0x0);
              __this->curMarqueeIndex = iVar4;
              PlayMarquee(__this,method_02);
              SetBonusVisible(__this,true,method_07);
              goto LAB_00246bc2;
            }
          }
        }
      }
    }
    break;
  default:
LAB_00246bc2:
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    System.DateTime::get_Now(&SStack_28,(void *)0x0,(void *)0x0);
    (__this->time).kind = SStack_28.kind;
    (__this->time).ticks._ticks = SStack_28.ticks._ticks;
    return;
  }
  __this_00 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  if (__this_00->userState != (UserState *)0x0) {
    UserState::SetExp(__this_00->userState,__this_00->totalExp,(void *)0x0);
    pUVar12 = __this_00->userState;
    if (pUVar12 != (UserState *)0x0) {
      iVar4 = UserState::GetExp(pUVar12,(void *)0x0);
      pRVar9 = UserState::GetRank(pUVar12,iVar4,(void *)0x0);
      if (pRVar9 != (Rank *)0x0) {
        if ((uint)pRVar9->rankID == __this_00->curRank) {
          return;
        }
        pUVar12 = __this_00->userState;
        if (pUVar12 != (UserState *)0x0) {
          iVar4 = UserState::GetExp(pUVar12,(void *)0x0);
          pRVar9 = UserState::GetRank(pUVar12,iVar4,(void *)0x0);
          if (pRVar9 != (Rank *)0x0) {
            __this_00->curRank = (uint)pRVar9->rankID;
            bVar2 = IsUnlockEquip(__this_00,method_03);
            __this_00->unlock = bVar2;
            return;
          }
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    cRam0141ead4 = '\x01';
  }
  uStack_64 = 0;
  uStack_68 = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_74,(void *)0x0,(void *)0x0);
  d1.kind = SStack_74.kind;
  d1.ticks._ticks = SStack_74.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_7c,(void *)0x0,d1,*(System_DateTime *)(iVar4 + 0xcc),(void *)0x0);
  uStack_64 = SStack_7c._ticks._4_4_;
  uStack_68 = (undefined4)SStack_7c._ticks;
  iVar5 = *(int *)(iVar4 + 0xc4);
  if (iVar5 < 1) {
    return;
  }
  if (*(char *)(iVar4 + 0xc9) == '\0') {
    __this_01._ticks._4_4_ = 0;
    __this_01._ticks._0_4_ = &uStack_68;
    System.TimeSpan::get_TotalSeconds(__this_01,method_08);
    if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < 1.0) {
      return;
    }
    iVar5 = *(int *)(iVar4 + 0xc4);
  }
  uVar11 = 9 - iVar5;
  if (*(char *)(iVar4 + 200) != '\0') {
    uVar15 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar15);
    uVar15 = CONCAT44(uVar3,uVar3);
    uVar16 = FPToFixed(uVar15,0,0,3,0x20);
    piVar1 = (int *)(iVar4 + 0x98);
    iVar6 = *piVar1;
    uVar3 = ___modsi3(*(undefined4 *)(iVar4 + 0xc0),(int)uVar16);
    iVar5 = ___divsi3(uVar3,(int)uVar16 / 10);
    if (iVar6 == 0) goto LAB_00247052;
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
    if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar14 = UIMarquee::GetVelocity(pUVar10,(void *)0x0);
    uVar16 = CONCAT44(extraout_s1,fVar14);
    iVar6 = *piVar1;
    if (iVar6 == 0) goto LAB_00247052;
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar16 = CONCAT44(extraout_s1_00,uVar3);
    }
    iVar6 = *(int *)(iVar6 + uVar11 * 4 + 0x10);
    if (iVar6 != 0) {
      uVar15 = CONCAT44(iVar5,iVar5);
      uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),*(undefined4 *)(iVar6 + 0x48));
    }
    uVar15 = FixedToFP(uVar15,0,0,0,0x20);
    uVar15 = FloatVectorMult(uVar15,uVar16,2,0x20);
    iVar6 = *piVar1;
    if (iVar6 == 0) goto LAB_00247052;
    if (*(uint *)(iVar6 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
    if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar17 = FPToFixed(uVar15,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
    iVar6 = *piVar1;
    if (iVar6 == 0) goto LAB_00247052;
    uVar15 = FixedToFP((uVar17 << 0x20) + (uVar17 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar15 <= extraout_r0_00) {
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
      uVar15 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar15,2,0x20);
    }
    else {
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar10,(void *)0x0);
      iVar6 = *piVar1;
      if (iVar6 == 0) goto LAB_00247052;
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar15 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar15,2,0x20);
      UIMarquee::GetMarqueePos(pUVar10,(void *)0x0);
      uVar15 = FloatVectorAdd(uVar15,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar15 = FPToFixed(uVar15,0,0,3,0x20);
    iVar6 = *piVar1;
    if (iVar6 == 0) goto LAB_00247052;
    if ((int)uVar15 == 0) {
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar10,iVar5,(void *)0x0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar5 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar10,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar6 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar10 = *(UIMarquee **)(iVar6 + uVar11 * 4 + 0x10);
      if (pUVar10 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar15 = FixedToFP(uVar15,0,0,0,0x20);
      fVar14 = (float)uVar15 / 10.0;
      UIMarquee::Play(pUVar10,fVar14,(float)((ulonglong)uVar15 >> 0x20),(int)-fVar14,
                      (void *)0x41200000);
    }
    *(undefined1 *)(iVar4 + 200) = 0;
  }
  iVar5 = *(int *)(iVar4 + 0x98);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar11) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar10 = *(UIMarquee **)(iVar5 + uVar11 * 4 + 0x10);
    if (pUVar10 != (UIMarquee *)0x0) {
      iVar5 = UIMarquee::GetSelection(pUVar10,(void *)0x0);
      uVar13 = *(undefined4 *)(iVar4 + 0xc0);
      iVar7 = *(int *)(iVar4 + 0xc4);
      uVar15 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar15);
      uVar15 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(uVar13,(int)uVar15);
      iVar6 = ___divsi3(uVar3,(int)uVar15 / 10);
      if (iVar5 != iVar6) {
        return;
      }
      *(int *)(iVar4 + 0xc4) = iVar7 + -1;
      *(undefined1 *)(iVar4 + 200) = 1;
      if (0 < iVar7 + -1) {
        return;
      }
      *(undefined4 *)(iVar4 + 0xbc) = uVar13;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_88,(void *)0x0,(void *)0x0);
      *(int *)(iVar4 + 0xd4) = SStack_88.kind;
      (((System_DateTime *)(iVar4 + 0xcc))->ticks)._ticks = SStack_88.ticks._ticks;
      return;
    }
  }
LAB_00247052:
  uVar16 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar16 >> 0x20);
  uVar15 = *(undefined8 *)(iVar4 + 0x68);
  *(undefined8 *)uVar16 = *(undefined8 *)(iVar4 + 0x60);
  ((undefined8 *)uVar16)[1] = uVar15;
  return;
}



// bool NetStatisticsUIForBoss__UpdateExp (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242c08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::UpdateExp(NetStatisticsUIForBoss *__this,void *method)

{
  int *piVar1;
  System_DateTime d1;
  bool bVar2;
  int iVar3;
  Rank *pRVar4;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 uVar6;
  UIMarquee *pUVar7;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  uint uVar8;
  UserState *pUVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar16;
  System_TimeSpan __this_00;
  System_DateTime SStack_60;
  System_TimeSpan SStack_54;
  System_DateTime SStack_4c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (__this->userState != (UserState *)0x0) {
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    pUVar9 = __this->userState;
    if (pUVar9 != (UserState *)0x0) {
      iVar3 = UserState::GetExp(pUVar9,(void *)0x0);
      pRVar4 = UserState::GetRank(pUVar9,iVar3,(void *)0x0);
      if (pRVar4 != (Rank *)0x0) {
        if ((uint)pRVar4->rankID == __this->curRank) {
          return true;
        }
        pUVar9 = __this->userState;
        if (pUVar9 != (UserState *)0x0) {
          iVar3 = UserState::GetExp(pUVar9,(void *)0x0);
          pRVar4 = UserState::GetRank(pUVar9,iVar3,(void *)0x0);
          if (pRVar4 != (Rank *)0x0) {
            __this->curRank = (uint)pRVar4->rankID;
            bVar2 = IsUnlockEquip(__this,method_00);
            __this->unlock = bVar2;
            return true;
          }
        }
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141ead4 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar5 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar5;
    cRam0141ead4 = '\x01';
  }
  uStack_3c = 0;
  uStack_40 = 0;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_4c,(void *)0x0,(void *)0x0);
  d1.kind = SStack_4c.kind;
  d1.ticks._ticks = SStack_4c.ticks._ticks;
  System.DateTime::op_Subtraction
            (&SStack_54,(void *)0x0,d1,*(System_DateTime *)(iVar3 + 0xcc),(void *)0x0);
  uStack_3c = SStack_54._ticks._4_4_;
  uStack_40 = (undefined4)SStack_54._ticks;
  iVar5 = *(int *)(iVar3 + 0xc4);
  if (iVar5 < 1) {
    return true;
  }
  if (*(char *)(iVar3 + 0xc9) == '\0') {
    __this_00._ticks._4_4_ = 0;
    __this_00._ticks._0_4_ = &uStack_40;
    System.TimeSpan::get_TotalSeconds(__this_00,method_01);
    if ((double)CONCAT44(__this_00._ticks._4_4_,extraout_r0) < 1.0) {
      return false;
    }
    iVar5 = *(int *)(iVar3 + 0xc4);
  }
  uVar8 = 9 - iVar5;
  if (*(char *)(iVar3 + 200) != '\0') {
    uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar6 = _powf(0x41200000,(int)uVar14);
    uVar14 = CONCAT44(uVar6,uVar6);
    uVar15 = FPToFixed(uVar14,0,0,3,0x20);
    piVar1 = (int *)(iVar3 + 0x98);
    iVar10 = *piVar1;
    uVar6 = ___modsi3(*(undefined4 *)(iVar3 + 0xc0),(int)uVar15);
    iVar5 = ___divsi3(uVar6,(int)uVar15 / 10);
    if (iVar10 == 0) goto LAB_00247052;
    if (*(uint *)(iVar10 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
    if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar13 = UIMarquee::GetVelocity(pUVar7,(void *)0x0);
    uVar15 = CONCAT44(extraout_s1,fVar13);
    iVar10 = *piVar1;
    if (iVar10 == 0) goto LAB_00247052;
    if (*(uint *)(iVar10 + 0xc) <= uVar8) {
      func_0x00e89b48();
      uVar6 = func_0x00e89944();
      uVar15 = CONCAT44(extraout_s1_00,uVar6);
    }
    iVar10 = *(int *)(iVar10 + uVar8 * 4 + 0x10);
    if (iVar10 != 0) {
      uVar14 = CONCAT44(iVar5,iVar5);
      uVar15 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),*(undefined4 *)(iVar10 + 0x48));
    }
    uVar14 = FixedToFP(uVar14,0,0,0,0x20);
    uVar14 = FloatVectorMult(uVar14,uVar15,2,0x20);
    iVar10 = *piVar1;
    if (iVar10 == 0) goto LAB_00247052;
    if (*(uint *)(iVar10 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
    if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar16 = FPToFixed(uVar14,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar7,(void *)0x0);
    iVar10 = *piVar1;
    if (iVar10 == 0) goto LAB_00247052;
    uVar14 = FixedToFP((uVar16 << 0x20) + (uVar16 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar14 <= extraout_r0_00) {
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar7,(void *)0x0);
      uVar14 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar14,2,0x20);
    }
    else {
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar7,(void *)0x0);
      iVar10 = *piVar1;
      if (iVar10 == 0) goto LAB_00247052;
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar14 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar14,2,0x20);
      UIMarquee::GetMarqueePos(pUVar7,(void *)0x0);
      uVar14 = FloatVectorAdd(uVar14,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar14 = FPToFixed(uVar14,0,0,3,0x20);
    iVar10 = *piVar1;
    if (iVar10 == 0) goto LAB_00247052;
    if ((int)uVar14 == 0) {
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar7,iVar5,(void *)0x0);
      iVar5 = *piVar1;
      if (iVar5 == 0) goto LAB_00247052;
      if (*(uint *)(iVar5 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar5 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar7,(void *)0x0);
    }
    else {
      if (*(uint *)(iVar10 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar7 = *(UIMarquee **)(iVar10 + uVar8 * 4 + 0x10);
      if (pUVar7 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar14 = FixedToFP(uVar14,0,0,0,0x20);
      fVar13 = (float)uVar14 / 10.0;
      UIMarquee::Play(pUVar7,fVar13,(float)((ulonglong)uVar14 >> 0x20),(int)-fVar13,
                      (void *)0x41200000);
    }
    *(undefined1 *)(iVar3 + 200) = 0;
  }
  iVar5 = *(int *)(iVar3 + 0x98);
  if (iVar5 != 0) {
    if (*(uint *)(iVar5 + 0xc) <= uVar8) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar7 = *(UIMarquee **)(iVar5 + uVar8 * 4 + 0x10);
    if (pUVar7 != (UIMarquee *)0x0) {
      iVar5 = UIMarquee::GetSelection(pUVar7,(void *)0x0);
      uVar11 = *(undefined4 *)(iVar3 + 0xc0);
      iVar12 = *(int *)(iVar3 + 0xc4);
      uVar14 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar6 = _powf(0x41200000,(int)uVar14);
      uVar14 = FPToFixed(CONCAT44(uVar6,uVar6),0,0,3,0x20);
      uVar6 = ___modsi3(uVar11,(int)uVar14);
      iVar10 = ___divsi3(uVar6,(int)uVar14 / 10);
      if (iVar5 != iVar10) {
        return false;
      }
      *(int *)(iVar3 + 0xc4) = iVar12 + -1;
      *(undefined1 *)(iVar3 + 200) = 1;
      if (0 < iVar12 + -1) {
        return false;
      }
      *(undefined4 *)(iVar3 + 0xbc) = uVar11;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_60,(void *)0x0,(void *)0x0);
      *(int *)(iVar3 + 0xd4) = SStack_60.kind;
      (((System_DateTime *)(iVar3 + 0xcc))->ticks)._ticks = SStack_60.ticks._ticks;
      return true;
    }
  }
LAB_00247052:
  uVar15 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  uVar14 = *(undefined8 *)(iVar3 + 0x68);
  *(undefined8 *)uVar15 = *(undefined8 *)(iVar3 + 0x60);
  ((undefined8 *)uVar15)[1] = uVar14;
  return SUB81(uVar15,0);
}



// bool NetStatisticsUIForBoss__UpdateCash (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x242c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::UpdateCash(NetStatisticsUIForBoss *__this,void *method)

{
  void **ppvVar1;
  System_DateTime d1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 uVar3;
  UIMarquee *pUVar4;
  int iVar5;
  float extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  ulonglong uVar13;
  System_TimeSpan __this_00;
  System_DateTime SStack_50;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141ead4 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar2 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar2;
    cRam0141ead4 = '\x01';
  }
  uStack_2c = 0;
  uStack_30 = 0;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
  d1.kind = SStack_3c.kind;
  d1.ticks._ticks = SStack_3c.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,__this->time,(void *)0x0);
  uStack_2c = SStack_44._ticks._4_4_;
  uStack_30 = (undefined4)SStack_44._ticks;
  iVar2 = __this->curMarqueeIndex;
  if (iVar2 < 1) {
    return true;
  }
  if (__this->subState == 0) {
    __this_00._ticks._4_4_ = 0;
    __this_00._ticks._0_4_ = &uStack_30;
    System.TimeSpan::get_TotalSeconds(__this_00,method_00);
    if ((double)CONCAT44(__this_00._ticks._4_4_,extraout_r0) < 1.0) {
      return false;
    }
    iVar2 = __this->curMarqueeIndex;
  }
  uVar6 = 9 - iVar2;
  if (__this->bWillStop != false) {
    uVar11 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar3 = _powf(0x41200000,(int)uVar11);
    uVar11 = CONCAT44(uVar3,uVar3);
    uVar12 = FPToFixed(uVar11,0,0,3,0x20);
    ppvVar1 = &__this->marqueeNum;
    pvVar7 = *ppvVar1;
    uVar3 = ___modsi3(__this->curMaxCash,(int)uVar12);
    iVar2 = ___divsi3(uVar3,(int)uVar12 / 10);
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
    if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
    fVar10 = UIMarquee::GetVelocity(pUVar4,(void *)0x0);
    uVar12 = CONCAT44(extraout_s1,fVar10);
    pvVar7 = *ppvVar1;
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      uVar3 = func_0x00e89944();
      uVar12 = CONCAT44(extraout_s1_00,uVar3);
    }
    iVar5 = *(int *)((int)pvVar7 + uVar6 * 4 + 0x10);
    if (iVar5 != 0) {
      uVar11 = CONCAT44(iVar2,iVar2);
      uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(iVar5 + 0x48));
    }
    uVar11 = FixedToFP(uVar11,0,0,0,0x20);
    uVar11 = FloatVectorMult(uVar11,uVar12,2,0x20);
    pvVar7 = *ppvVar1;
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
    if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
    uVar13 = FPToFixed(uVar11,0,0,3,0x20);
    UIMarquee::GetMarqueePos(pUVar4,(void *)0x0);
    pvVar7 = *ppvVar1;
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    uVar11 = FixedToFP((uVar13 << 0x20) + (uVar13 & 0xffffffff),0,0,0,0x20);
    if ((float)uVar11 <= extraout_r0_00) {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueePos(pUVar4,(void *)0x0);
      uVar11 = FloatVectorSub(CONCAT44(extraout_r0_03,extraout_r0_03),uVar11,2,0x20);
    }
    else {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::GetMarqueeMaxPos(pUVar4,(void *)0x0);
      pvVar7 = *ppvVar1;
      if (pvVar7 == (void *)0x0) goto LAB_00247052;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),uVar11,2,0x20);
      UIMarquee::GetMarqueePos(pUVar4,(void *)0x0);
      uVar11 = FloatVectorAdd(uVar11,CONCAT44(extraout_r0_02,extraout_r0_02),2);
    }
    uVar11 = FPToFixed(uVar11,0,0,3,0x20);
    pvVar7 = *ppvVar1;
    if (pvVar7 == (void *)0x0) goto LAB_00247052;
    if ((int)uVar11 == 0) {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::SetSelection(pUVar4,iVar2,(void *)0x0);
      pvVar7 = *ppvVar1;
      if (pvVar7 == (void *)0x0) goto LAB_00247052;
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      UIMarquee::Stop(pUVar4,(void *)0x0);
    }
    else {
      if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
      if (pUVar4 == (UIMarquee *)0x0) goto LAB_00247052;
      uVar11 = FixedToFP(uVar11,0,0,0,0x20);
      fVar10 = (float)uVar11 / 10.0;
      UIMarquee::Play(pUVar4,fVar10,(float)((ulonglong)uVar11 >> 0x20),(int)-fVar10,
                      (void *)0x41200000);
    }
    __this->bWillStop = false;
  }
  pvVar7 = __this->marqueeNum;
  if (pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar4 = *(UIMarquee **)((int)pvVar7 + uVar6 * 4 + 0x10);
    if (pUVar4 != (UIMarquee *)0x0) {
      iVar2 = UIMarquee::GetSelection(pUVar4,(void *)0x0);
      iVar8 = __this->curMaxCash;
      iVar9 = __this->curMarqueeIndex;
      uVar11 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      uVar3 = _powf(0x41200000,(int)uVar11);
      uVar11 = FPToFixed(CONCAT44(uVar3,uVar3),0,0,3,0x20);
      uVar3 = ___modsi3(iVar8,(int)uVar11);
      iVar5 = ___divsi3(uVar3,(int)uVar11 / 10);
      if (iVar2 != iVar5) {
        return false;
      }
      __this->curMarqueeIndex = iVar9 + -1;
      __this->bWillStop = true;
      if (0 < iVar9 + -1) {
        return false;
      }
      __this->curCash = iVar8;
      if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now(&SStack_50,(void *)0x0,(void *)0x0);
      (__this->time).kind = SStack_50.kind;
      (__this->time).ticks._ticks = SStack_50.ticks._ticks;
      return true;
    }
  }
LAB_00247052:
  uVar12 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  uVar11 = *(undefined8 *)(iVar2 + 0x68);
  *(undefined8 *)uVar12 = *(undefined8 *)(iVar2 + 0x60);
  ((undefined8 *)uVar12)[1] = uVar11;
  return SUB81(uVar12,0);
}



// void NetStatisticsUIForBoss__PlayMarquee (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243064

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::PlayMarquee(NetStatisticsUIForBoss *__this,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  int iVar4;
  UIMarquee *pUVar5;
  UserState *pUVar6;
  UIImage *__this_00;
  void *pvVar7;
  void *pvVar8;
  undefined4 extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  undefined4 extraout_r2_03;
  NetStatisticsUIForBoss *pNVar9;
  NetStatisticsUIForBoss *pNVar10;
  void *unaff_r6;
  void *pvVar11;
  Player *pPVar12;
  UnitUI *ui;
  undefined8 uVar13;
  undefined4 uStackY_48;
  undefined4 *puStackY_44;
  NetStatisticsUIForBoss *pNStackY_40;
  NetStatisticsUIForBoss *pNStackY_3c;
  int iStackY_38;
  undefined4 uStackY_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141ead0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3dc);
    *(undefined4 *)PTR_DAT_0127ee70 = uVar2;
    cRam0141ead0 = '\x01';
  }
  pNVar10 = (NetStatisticsUIForBoss *)__this->curMarqueeIndex;
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r6 = pRVar3->vUI;
  }
  pNVar9 = __this;
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (void *)0x0) {
    if (*(uint *)((int)unaff_r6 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ee70;
    ui = *(UnitUI **)((int)unaff_r6 + 0x4c);
    pNVar9 = (NetStatisticsUIForBoss *)(9 - (int)pNVar10);
    pPVar12 = (Player *)0x0;
    do {
      if (__this->subState == 0) {
        if ((int)pNVar9 <= (int)pPVar12) {
          pvVar11 = __this->marqueeNum;
          if (pvVar11 != (void *)0x0) {
            if (*(Player **)((int)pvVar11 + 0xc) <= pPVar12) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar4 = *(int *)puVar1;
            if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar4 = *(int *)puVar1;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 0x50) + 4);
            pNVar10 = __this;
            if (iVar4 != 0) {
              if (*(Player **)(iVar4 + 0xc) <= pPVar12) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pUVar5 = *(UIMarquee **)((int)pvVar11 + (int)pPVar12 * 4 + 0x10);
              if (pUVar5 != (UIMarquee *)0x0) {
                iVar4 = -(uint)*(byte *)((int)&pPVar12->cc + iVar4);
                uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
                UIMarquee::Play(pUVar5,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),
                                (int)(float)uVar13,
                                (void *)(*(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 8) ^ 0x80000000
                                        ));
                pNVar10 = __this->marqueeNum;
                if (pNVar10 != (NetStatisticsUIForBoss *)0x0) {
                  pvVar11 = extraout_r2_01;
                  if (pNVar10->player <= pPVar12) {
                    func_0x00e89b48();
                    func_0x00e89944();
                    pvVar11 = extraout_r2_02;
                  }
                  pUVar6 = (&pNVar10->userState)[(int)pPVar12];
                  if (pUVar6 != (UserState *)0x0) {
                    pvVar11 = pUVar6->cash;
                  }
                  if (pUVar6 != (UserState *)0x0 && pvVar11 != (void *)0x0) {
                    func_0x00e97d5c(&uStack_28,0x1f);
                    iVar4 = (*(code *)*uStack_24)(uStack_28,0);
                    if (iVar4 != 0) {
                      __this_00 = *(UIImage **)(iVar4 + 0x3c);
                      if (__this_00 != (UIImage *)0x0) goto LAB_0024728a;
                      goto LAB_002472b0;
                    }
                  }
                }
              }
            }
          }
          break;
        }
      }
      else if ((int)pNVar9 < (int)pPVar12) {
        pvVar11 = __this->marqueeNum;
        if (pvVar11 == (void *)0x0) break;
        if (*(Player **)((int)pvVar11 + 0xc) <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        iVar4 = *(int *)puVar1;
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar4 = *(int *)puVar1;
        }
        pNVar10 = *(NetStatisticsUIForBoss **)(*(int *)(iVar4 + 0x50) + 4);
        if (pNVar10 == (NetStatisticsUIForBoss *)0x0) break;
        if (pNVar10->player <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar5 = *(UIMarquee **)((int)pvVar11 + (int)pPVar12 * 4 + 0x10);
        if (pUVar5 == (UIMarquee *)0x0) break;
        iVar4 = -(uint)*(byte *)((int)&pPVar12->cc + (int)&pNVar10->klass);
        uVar13 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
        UIMarquee::Play(pUVar5,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),(int)(float)uVar13,
                        (void *)(*(uint *)(*(int *)(*(int *)puVar1 + 0x50) + 8) ^ 0x80000000));
        pNVar10 = __this->marqueeNum;
        if (pNVar10 == (NetStatisticsUIForBoss *)0x0) break;
        pvVar11 = extraout_r2;
        if (pNVar10->player <= pPVar12) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar11 = extraout_r2_00;
        }
        pUVar6 = (&pNVar10->userState)[(int)pPVar12];
        if (pUVar6 != (UserState *)0x0) {
          pvVar11 = pUVar6->cash;
        }
        if (pUVar6 == (UserState *)0x0 || pvVar11 == (void *)0x0) break;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar4 = (*(code *)*uStack_24)(uStack_28,0);
        __this_00 = (UIImage *)0x0;
        if (iVar4 != 0) {
          __this_00 = *(UIImage **)(iVar4 + 0x3c);
        }
        if (iVar4 == 0 || __this_00 == (UIImage *)0x0) break;
LAB_0024728a:
        UIImage::SetTexture(__this_00,ui,1,10,(void *)0x0);
      }
      pPVar12 = (Player *)((int)&pPVar12->klass + 1);
      if (8 < (int)pPVar12) {
        return;
      }
    } while( true );
  }
  func_0x00e899f0();
LAB_002472b0:
  iVar4 = func_0x00e899f0();
  uStackY_34 = 0x2472b5;
  pvVar11 = (void *)0x0;
  pNStackY_40 = pNVar9;
  pNStackY_3c = pNVar10;
  iStackY_38 = (int)register0x00000054 + -8;
  if (*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) {
    pvVar7 = UserState::GetArmorListForUnLock(*(UserState **)(iVar4 + 0x10),(void *)0x0);
    pvVar11 = (void *)0x0;
    if ((*(UserState **)(iVar4 + 0x10) != (UserState *)0x0) &&
       (pvVar8 = UserState::GetWeaponListForUnLock(*(UserState **)(iVar4 + 0x10),(void *)0x0),
       pvVar11 = pvVar8, pvVar7 != (void *)0x0)) {
      func_0x00e97d5c(&uStackY_48,0x14,pvVar7);
      pvVar11 = (void *)(*(code *)*puStackY_44)(uStackY_48);
      if (0 < (int)pvVar11) {
        return;
      }
      if (pvVar8 != (void *)0x0) {
        func_0x00e97d5c(&uStackY_48,0x14,pvVar8);
        (*(code *)*puStackY_44)(uStackY_48);
        return;
      }
    }
  }
  func_0x00e899f0(pvVar11);
  uVar13 = FixedToFP(CONCAT44(extraout_r2_03,extraout_r2_03),0,0,0,0x20);
  uVar2 = _powf(0x41200000,(int)uVar13);
  uVar13 = FPToFixed(CONCAT44(uVar2,uVar2),0,0,3,0x20);
  uVar2 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR____divsi3_0128797c)(uVar2,(int)uVar13 / 10);
  return;
}



// bool NetStatisticsUIForBoss__IsUnlockEquip (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x2432b4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetStatisticsUIForBoss::IsUnlockEquip(NetStatisticsUIForBoss *__this,void *method)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->userState != (UserState *)0x0) {
    pvVar2 = UserState::GetArmorListForUnLock(__this->userState,(void *)0x0);
    if ((__this->userState != (UserState *)0x0) &&
       (pvVar3 = UserState::GetWeaponListForUnLock(__this->userState,(void *)0x0),
       pvVar2 != (void *)0x0)) {
      func_0x00e97d5c(&uStack_18,0x14,pvVar2);
      iVar4 = (*(code *)*puStack_14)(uStack_18);
      if (0 < iVar4) {
        return true;
      }
      if (pvVar3 != (void *)0x0) {
        func_0x00e97d5c(&uStack_18,0x14,pvVar3);
        iVar4 = (*(code *)*puStack_14)(uStack_18);
        return 0 < iVar4;
      }
    }
  }
  func_0x00e899f0();
  uVar6 = FixedToFP(CONCAT44(extraout_r2,extraout_r2),0,0,0,0x20);
  uVar5 = _powf(0x41200000,(int)uVar6);
  uVar6 = FPToFixed(CONCAT44(uVar5,uVar5),0,0,3,0x20);
  uVar5 = ___modsi3(extraout_r1);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)PTR____divsi3_0128797c)(uVar5,(int)uVar6 / 10);
  return (bool)uVar1;
}



// int32_t NetStatisticsUIForBoss__GetValue (NetStatisticsUIForBoss_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x243318

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForBoss::GetValue(NetStatisticsUIForBoss *__this,int val,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = _powf(0x41200000,(int)uVar3);
  uVar3 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
  uVar1 = ___modsi3(val);
                    /* WARNING: Could not recover jumptable at 0x010a6844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)PTR____divsi3_0128797c)(uVar1,(int)uVar3 / 10);
  return iVar2;
}



// void NetStatisticsUIForBoss__Exit (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::Exit(NetStatisticsUIForBoss *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  bool bVar8;
  undefined4 uVar9;
  GameApp *pGVar10;
  int iVar11;
  NetworkManager *__this_00;
  undefined **ppuVar12;
  NetStatisticsUIForBoss *__this_01;
  MessageBoxUI *__this_02;
  MessageBoxUI *pMVar13;
  void *pvVar14;
  Res2DManager *pRVar15;
  UIImage *pUVar16;
  UserState *__this_03;
  NetStatisticsUIForBoss *pNVar17;
  Armor *__this_04;
  Weapon *__this_05;
  undefined4 extraout_r0;
  UIDialog *pUVar18;
  AudioManager *__this_06;
  FrUIText *pFVar19;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  System_String *extraout_r0_04;
  FrFont *pFVar20;
  undefined4 extraout_r0_05;
  UIScroller *__this_07;
  System_String *extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined1 extraout_r1;
  MessageBoxUI *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *pvVar21;
  undefined1 extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  NetStatisticsUIForBoss *command;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  int extraout_r2_07;
  int extraout_r2_08;
  void *method_08;
  void *method_09;
  void *method_10;
  System_String *text;
  undefined4 uVar22;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_11;
  undefined4 uVar23;
  NetStatisticsUIForBoss *unaff_r4;
  NetStatisticsUIForBoss *pNVar24;
  undefined8 *puVar25;
  undefined *unaff_r5;
  undefined *puVar26;
  uint uVar27;
  System_String *pSVar28;
  MessageBoxUI *unaff_r6;
  UIDialog *__this_08;
  FrUIText *__this_09;
  undefined1 *unaff_r7;
  undefined1 *puVar29;
  System_String *unaff_r8;
  System_String *unaff_r10;
  UnityEngine_Rect *method_12;
  undefined4 unaff_r11;
  NetStatisticsUIForBoss *pNVar30;
  undefined1 *puVar31;
  undefined4 unaff_lr;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar32 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar33 [16];
  float extraout_s0_01;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_08 [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_15;
  UnityEngine_Rect value_01;
  undefined1 extraout_var_15 [12];
  float width;
  float width_00;
  float left;
  float top;
  float width_01;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar36;
  undefined1 auStackY_a4 [128];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar29 = auStackY_a4 + 0x9c;
  puVar31 = auStackY_a4 + 0x80;
  puVar26 = (undefined *)0x141ead8;
  if (cRam0141ead8 == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar9;
    uVar9 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar9;
    cRam0141ead8 = '\x01';
  }
  if (__this->userState == (UserState *)0x0) {
LAB_0024755c:
    func_0x00e899f0();
LAB_00247560:
    unaff_lr = 0x247565;
    pNVar24 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  }
  else {
    UserState::UnLockEquip(__this->userState,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
    UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
    UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
    if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
    UserState::SetMithril(__this->userState,__this->totalMithril,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar10 == (GameApp *)0x0) goto LAB_0024755c;
    GameApp::Save(pGVar10,(void *)0x0);
    if (__this->player == (Player *)0x0) goto LAB_0024755c;
    iVar11 = Player::get_Hp(__this->player,(void *)0x0);
    if (iVar11 < 1) {
      if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
      UserState::AtomicDeadTimer(__this->userState,(void *)0x0);
      if (__this->userState == (UserState *)0x0) goto LAB_0024755c;
      bVar7 = UserState::GetDeadTimer(__this->userState,(void *)0x0);
      if (bVar7 != 0) goto LAB_00247494;
      puVar26 = (undefined *)UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
      pvVar14 = *(void **)PTR_DAT_0127ccd8;
      pvVar21 = extraout_r2_00;
      if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) && (*(int *)((int)pvVar14 + 0x60) == 0)) {
        pvVar14 = (void *)func_0x00e97f1c();
        pvVar21 = extraout_r2_01;
      }
      pSVar28 = UIConstant::GetMessage(pvVar14,(int)(puVar26 + 0x13),pvVar21);
      if (pSVar28 == (System_String *)0x0) goto LAB_0024755c;
      unaff_r8 = System.String::Replace
                           (pSVar28,*(System_String **)PTR_DAT_0127f0c8,
                            *(System_String **)PTR_DAT_0127c910,(void *)0x0);
      puVar26 = PTR_DAT_0127e7f0;
      unaff_r6 = __this->msgUI;
      iVar11 = *(int *)PTR_DAT_0127e7f0;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar26;
      }
      if (unaff_r6 == (MessageBoxUI *)0x0) goto LAB_0024755c;
      MessageBoxUI::CreateQuery
                (unaff_r6,unaff_r8,*(byte *)(*(int *)(iVar11 + 0x50) + 0x2d),
                 *(byte *)(*(int *)(iVar11 + 0x50) + 9),(void *)0x0);
      if (__this->msgUI != (MessageBoxUI *)0x0) {
        func_0x00e97d5c(&uStack_20,0xe);
        (*(code *)*uStack_1c)(uStack_20);
        return;
      }
      goto LAB_00247560;
    }
LAB_00247494:
    pNVar24 = __this;
    __this = unaff_r4;
    puVar26 = unaff_r5;
    puVar29 = unaff_r7;
    puVar31 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar31 + -4) = unaff_lr;
  *(undefined1 **)(puVar31 + -8) = puVar29;
  *(undefined **)(puVar31 + -0xc) = puVar26;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x10) = __this;
  uVar27 = 0x141eadc;
  if (cRam0141eadc == '\0') {
    uVar9 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar9;
    uVar9 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar9;
    uVar9 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar9;
    cRam0141eadc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar10 != (GameApp *)0x0) {
    __this_00 = GameApp::GetNetworkManager(pGVar10,(void *)0x0);
    if (__this_00 == (NetworkManager *)0x0) {
      if (pNVar24->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar31 + -0x18,7);
        (*(code *)**(undefined4 **)(puVar31 + -0x14))(*(undefined4 *)(puVar31 + -0x18));
        goto LAB_00247632;
      }
    }
    else {
      bVar8 = NetworkManager::IsConnected(__this_00,(void *)0x0);
      uVar27 = (uint)bVar8;
      if (pNVar24->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(puVar31 + -0x18,7);
        (*(code *)**(undefined4 **)(puVar31 + -0x14))(*(undefined4 *)(puVar31 + -0x18));
        if (uVar27 == 1) {
          ppuVar12 = &PTR_DAT_0127ea10;
          goto LAB_0024763c;
        }
LAB_00247632:
        ppuVar12 = &PTR_DAT_0127e700;
LAB_0024763c:
        UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar12,(void *)0x0);
        return;
      }
    }
  }
  __this_01 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  auVar32._4_12_ = extraout_var;
  auVar32._0_4_ = extraout_s0;
  *(undefined4 *)(puVar31 + -0x1c) = 0x247651;
  *(undefined1 **)(puVar31 + -0x20) = puVar31 + -8;
  *(MessageBoxUI **)(puVar31 + -0x24) = unaff_r6;
  *(uint *)(puVar31 + -0x28) = uVar27;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x2c) = pNVar24;
  *(undefined4 *)(puVar31 + -0x30) = unaff_r11;
  *(System_String **)(puVar31 + -0x34) = unaff_r10;
  *(System_String **)(puVar31 + -0x38) = unaff_r8;
  __this_08 = (UIDialog *)0x141eae0;
  pvVar21 = extraout_r3;
  if (cRam0141eae0 == '\0') {
    uVar9 = func_0x00e8e7f8(0x284);
    unaff_r10 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    uVar9 = func_0x00e8f1d0(0x3a3);
    auVar32._4_12_ = extraout_var_00;
    auVar32._0_4_ = extraout_s0_00;
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar9;
    pvVar21 = extraout_r3_00;
  }
  *(undefined8 *)(puVar31 + -0x50) = 0;
  *(undefined8 *)(puVar31 + -0x48) = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this_01,(UIControl *)control,(int)command,auVar32._0_4_,
             auVar32._4_4_,pvVar21);
  pMVar13 = control;
  pNVar30 = __this_01;
  if (control == (MessageBoxUI *)__this_01->skipBtn) {
    if (__this_01->subState == 5) {
      return;
    }
    __this_01->subState = 4;
    SetMonsterCashVisible(__this_01,true,method_04);
    SetPickupCashVisible(__this_01,true,method_05);
    SetBonusVisible(__this_01,true,method_06);
    SetBossCashVisible(__this_01,true,method_07);
    pNVar17 = command;
    if (__this_01->userState != (UserState *)0x0) {
      UserState::SetCash(__this_01->userState,__this_01->totalCash,(void *)0x0);
      pNVar17 = command;
      if (__this_01->userState != (UserState *)0x0) {
        UserState::SetExp(__this_01->userState,__this_01->totalExp,(void *)0x0);
        pNVar17 = command;
        if (__this_01->userState != (UserState *)0x0) {
          UserState::SetMithril(__this_01->userState,__this_01->totalMithril,(void *)0x0);
          UpdateExp(__this_01,method_02);
          bVar8 = IsUnlockEquip(__this_01,method_03);
          __this_01->unlock = bVar8;
          pNVar17 = command;
          if (__this_01->player != (Player *)0x0) {
            pNVar17 = (NetStatisticsUIForBoss *)
                      Player::GetMonsterCash(__this_01->player,(void *)0x0);
            if (__this_01->player != (Player *)0x0) {
              __this_08 = (UIDialog *)Player::GetBounsCash(__this_01->player,(void *)0x0);
              if (__this_01->player != (Player *)0x0) {
                pMVar13 = (MessageBoxUI *)Player::GetPickupCash(__this_01->player,(void *)0x0);
                if (__this_01->player != (Player *)0x0) {
                  iVar11 = Player::GetBossCash(__this_01->player,(void *)0x0);
                  __this_01->curMaxCash =
                       (int)((undefined *)((int)&pNVar17->klass + (int)&__this_08->klass) +
                             (int)pMVar13 + iVar11);
                  pSVar28 = System.Int32::ToString((int)&__this_01->curMaxCash,(void *)0x0);
                  if (pSVar28 != (System_String *)0x0) {
                    iVar11 = System.String::get_Length(pSVar28,(void *)0x0);
                    __this_01->curMarqueeIndex = iVar11;
                    pRVar15 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar15 != (Res2DManager *)0x0) {
                      pMVar13 = pRVar15->vUI;
                    }
                    if (pRVar15 != (Res2DManager *)0x0 && pMVar13 != (MessageBoxUI *)0x0) {
                      iVar11 = extraout_r2_02;
                      if ((uint)pMVar13->m_Id < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar1._12_4_ = 0;
                        auVar1._0_12_ = extraout_var_01;
                        auVar32 = auVar1 << 0x20;
                        iVar11 = extraout_r2_03;
                      }
                      pNVar17 = *(NetStatisticsUIForBoss **)&pMVar13->m_eventID;
                      pMVar13 = (MessageBoxUI *)(9 - __this_01->curMarqueeIndex);
                      *(NetStatisticsUIForBoss **)(puVar31 + -0x54) = pNVar17;
                      pNVar30 = (NetStatisticsUIForBoss *)0x4;
                      do {
                        pNVar24 = pNVar30;
                        unaff_r10 = (System_String *)&pNVar24[-1].soundFreq;
                        if ((int)unaff_r10 < (int)pMVar13) {
                          __this_08 = __this_01->marqueeNum;
                          pNVar30 = __this_01;
                          if (__this_08 == (UIDialog *)0x0) goto LAB_00247f9a;
                          if ((undefined1 *)__this_08->m_Id <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar11 = extraout_r2_04;
                          }
                          pvVar21 = (&__this_08->klass)[(int)pNVar24];
                          if (pvVar21 != (void *)0x0) {
                            iVar11 = *(int *)((int)pvVar21 + 0x3c);
                          }
                          if (pvVar21 == (void *)0x0 || iVar11 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(puVar31 + -0x40,0x1f);
                          iVar11 = (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                             (*(undefined4 *)(puVar31 + -0x40),0);
                          auVar2._12_4_ = 0;
                          auVar2._0_12_ = extraout_var_02;
                          auVar32 = auVar2 << 0x20;
                          pUVar16 = (UIImage *)0x0;
                          if (iVar11 != 0) {
                            pUVar16 = *(UIImage **)(iVar11 + 0x3c);
                          }
                          if (iVar11 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00247f9a;
                          *(undefined4 *)(puVar31 + -0x70) = 0;
                          UIImage::SetTexture(pUVar16,(UnitUI *)pNVar17,1,0,
                                              *(void **)(puVar31 + -0x70));
                          iVar11 = extraout_r2_05;
                        }
                        else {
                          auVar33._4_12_ = auVar32._4_12_;
                          auVar33._0_4_ = __this_01->curMarqueeIndex;
                          uVar36 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
                          uVar9 = _powf(0x41200000,(int)uVar36);
                          uVar36 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
                          uVar9 = ___modsi3(__this_01->curMaxCash,(int)uVar36);
                          __this_08 = (UIDialog *)___divsi3(uVar9,(int)uVar36 / 10);
                          pNVar30 = __this_01->marqueeNum;
                          pNVar17 = __this_01;
                          if (pNVar30 == (NetStatisticsUIForBoss *)0x0) goto LAB_00247f9a;
                          if (pNVar30->player <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((&pNVar30->klass)[(int)pNVar24] == (UIMarquee *)0x0)
                          goto LAB_00247f9a;
                          UIMarquee::SetSelection
                                    ((&pNVar30->klass)[(int)pNVar24],(int)__this_08,(void *)0x0);
                          pNVar17 = *(NetStatisticsUIForBoss **)(puVar31 + -0x54);
                          __this_08 = __this_01->marqueeNum;
                          pNVar30 = __this_01;
                          if (__this_08 == (UIDialog *)0x0) goto LAB_00247f9a;
                          if ((undefined1 *)__this_08->m_Id <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((&__this_08->klass)[(int)pNVar24] == (UIMarquee *)0x0)
                          goto LAB_00247f9a;
                          UIMarquee::Stop((&__this_08->klass)[(int)pNVar24],(void *)0x0);
                          __this_08 = __this_01->marqueeNum;
                          if (__this_08 == (UIDialog *)0x0) goto LAB_00247f9a;
                          iVar11 = extraout_r2_06;
                          if ((undefined1 *)__this_08->m_Id <= unaff_r10) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar11 = extraout_r2_07;
                          }
                          pvVar21 = (&__this_08->klass)[(int)pNVar24];
                          if (pvVar21 != (void *)0x0) {
                            iVar11 = *(int *)((int)pvVar21 + 0x3c);
                          }
                          if (pvVar21 == (void *)0x0 || iVar11 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(puVar31 + -0x40,0x1f);
                          iVar11 = (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                             (*(undefined4 *)(puVar31 + -0x40),0);
                          auVar3._12_4_ = 0;
                          auVar3._0_12_ = extraout_var_03;
                          auVar32 = auVar3 << 0x20;
                          pUVar16 = (UIImage *)0x0;
                          if (iVar11 != 0) {
                            pUVar16 = *(UIImage **)(iVar11 + 0x3c);
                          }
                          if (iVar11 == 0 || pUVar16 == (UIImage *)0x0) goto LAB_00247f9a;
                          *(undefined4 *)(puVar31 + -0x70) = 0;
                          UIImage::SetTexture(pUVar16,(UnitUI *)pNVar17,1,10,
                                              *(void **)(puVar31 + -0x70));
                          __this_01->curMarqueeIndex = __this_01->curMarqueeIndex + -1;
                          iVar11 = extraout_r2_08;
                        }
                        pNVar30 = (NetStatisticsUIForBoss *)((int)&pNVar24->klass + 1);
                      } while ((int)((int)&pNVar24[-1].soundFreq + 1) < 9);
                      pNVar30 = __this_01;
                      if (__this_01->continueBtn != (UIClickButton *)0x0) {
                        UIControl::set_Enable((UIControl *)__this_01->continueBtn,true,(void *)0x0);
                        __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                        pMVar13 = (MessageBoxUI *)PTR_DAT_0127e1d0;
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (__this_06 != (AudioManager *)0x0) goto LAB_00247f84;
                        pNVar24 = (NetStatisticsUIForBoss *)0x0;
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
LAB_00247f9a:
    func_0x00e899f0();
    __this_01 = pNVar30;
  }
  else {
    if (control != (MessageBoxUI *)__this_01->continueBtn) {
      __this_02 = __this_01->msgUI;
      if (control != __this_02) {
        return;
      }
      pNVar17 = command;
      if (__this_02 != (MessageBoxUI *)0x0) {
        bVar7 = MessageBoxUI::GetEventID(__this_02,(void *)0x0);
        puVar26 = PTR_DAT_0127e7f0;
        iVar11 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar26;
        }
        if (bVar7 != *(byte *)(*(int *)(iVar11 + 0x50) + 9)) {
          return;
        }
        pMVar13 = (MessageBoxUI *)AudioManager::GetInstance((void *)0x0,(void *)0x0);
        __this_08 = (UIDialog *)PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pNVar17 = command;
        if ((pMVar13 != (MessageBoxUI *)0x0) &&
           (AudioManager::PlaySound
                      ((AudioManager *)pMVar13,
                       (System_String *)**(undefined4 **)(*(int *)__this_08 + 0x50),(void *)0x0),
           pNVar17 = command, __this_01->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(puVar31 + -0x40,0xd);
          (*(code *)**(undefined4 **)(puVar31 + -0x3c))(*(undefined4 *)(puVar31 + -0x40));
          if (command != (NetStatisticsUIForBoss *)0xa) {
            GotoNextLevel(__this_01,method_01);
            return;
          }
          pNVar17 = command;
          if (__this_01->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(puVar31 + -0x40,7);
            (*(code *)**(undefined4 **)(puVar31 + -0x3c))(*(undefined4 *)(puVar31 + -0x40));
            pNVar17 = command;
            if (__this_01->userState != (UserState *)0x0) {
              __this_01->userState->bGotoIAP = true;
              pvVar14 = *(void **)PTR_DAT_0127ccd8;
              pvVar21 = extraout_r3_01;
              if (((*(byte *)((int)pvVar14 + 0xad) & 1) != 0) &&
                 (*(int *)((int)pvVar14 + 0x60) == 0)) {
                pvVar14 = (void *)func_0x00e97f1c();
                pvVar21 = extraout_r3_02;
              }
              UIConstant::GotoShopAndCustomize(pvVar14,2,4,pvVar21);
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    pNVar17 = command;
    if (__this_01->subState == 5) {
LAB_00247c08:
      Exit(__this_01,method_00);
    }
    else if (__this_01->subState == 4) {
      if (__this_01->unlock != false) {
        __this_01->subState = 5;
        SetMonsterCashVisible(__this_01,false,method_04);
        SetPickupCashVisible(__this_01,false,method_08);
        SetBossCashVisible(__this_01,false,method_09);
        pNVar17 = command;
        if (__this_01->bossTitleImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this_01->bossTitleImg,false,(void *)0x0);
          SetBonusVisible(__this_01,false,method_10);
          pNVar17 = command;
          if (__this_01->cashImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this_01->cashImg,false,(void *)0x0);
            pNVar17 = command;
            if (__this_01->rankingTitleImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this_01->rankingTitleImg,false,(void *)0x0);
              pNVar17 = command;
              if (__this_01->monsterTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this_01->monsterTitleImg,false,(void *)0x0);
                pNVar17 = command;
                if (__this_01->pickupTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this_01->pickupTitleImg,false,(void *)0x0);
                  pNVar17 = command;
                  if (__this_01->bonusTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this_01->bonusTitleImg,false,(void *)0x0);
                    pMVar13 = __this_01->rankingImg;
                    pNVar17 = command;
                    if (pMVar13 != (MessageBoxUI *)0x0) {
                      pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                      for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                          __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                        if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        if ((UIControl *)(&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08] ==
                            (UIControl *)0x0) goto LAB_00247f9a;
                        UIControl::set_Visible
                                  ((UIControl *)
                                   (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],false,
                                   (void *)0x0);
                      }
                      pMVar13 = __this_01->cashMarqueeImg;
                      if (pMVar13 != (MessageBoxUI *)0x0) {
                        pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                        for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                            __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                          if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((UIControl *)(&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08]
                              == (UIControl *)0x0) goto LAB_00247f9a;
                          UIControl::set_Visible
                                    ((UIControl *)
                                     (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],false,
                                     (void *)0x0);
                        }
                        pMVar13 = __this_01->marqueeNum;
                        if (pMVar13 != (MessageBoxUI *)0x0) {
                          pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                          for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                              __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                            if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            if ((UIControl *)
                                (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08] ==
                                (UIControl *)0x0) goto LAB_00247f9a;
                            UIControl::set_Visible
                                      ((UIControl *)
                                       (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],
                                       false,(void *)0x0);
                          }
                          pMVar13 = __this_01->cashMarqueeMaskImg;
                          if (pMVar13 != (MessageBoxUI *)0x0) {
                            pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                            for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                                __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                              if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((UIControl *)
                                  (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08] ==
                                  (UIControl *)0x0) goto LAB_00247f9a;
                              UIControl::set_Visible
                                        ((UIControl *)
                                         (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],
                                         false,(void *)0x0);
                            }
                            pMVar13 = __this_01->playerFlagImg;
                            if (pMVar13 != (MessageBoxUI *)0x0) {
                              pNVar17 = (NetStatisticsUIForBoss *)&pMVar13->m_Rect;
                              for (__this_08 = (UIDialog *)0x0; (int)__this_08 < pMVar13->m_Id;
                                  __this_08 = (UIDialog *)((int)&__this_08->klass + 1)) {
                                if ((UIDialog *)pMVar13->m_Id <= __this_08) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                if ((UIControl *)
                                    (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08] ==
                                    (UIControl *)0x0) goto LAB_00247f9a;
                                UIControl::set_Visible
                                          ((UIControl *)
                                           (&((UnityEngine_Rect *)pNVar17)->m_XMin)[(int)__this_08],
                                           false,(void *)0x0);
                              }
                              *(undefined **)(puVar31 + -0x54) = PTR_DAT_0127c380;
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              __this_03 = __this_01->userState;
                              *(NetStatisticsUIForBoss **)(puVar31 + -0x58) = __this_01;
                              if (__this_03 != (UserState *)0x0) {
                                pNVar30 = (NetStatisticsUIForBoss *)
                                          **(undefined4 **)(**(int **)(puVar31 + -0x54) + 0x50);
                                pNVar17 = UserState::GetArmorListForUnLock(__this_03,(void *)0x0);
                                puVar26 = PTR_DAT_0127f664;
                                if (pNVar17 != (NetStatisticsUIForBoss *)0x0) {
                                  pMVar13 = (MessageBoxUI *)(puVar31 + -0x40);
                                  __this_08 = (UIDialog *)0x0;
                                  while( true ) {
                                    func_0x00e97d5c(pMVar13,0x14,pNVar17);
                                    iVar11 = (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                                       (*(undefined4 *)(puVar31 + -0x40));
                                    pNVar24 = (NetStatisticsUIForBoss *)puVar26;
                                    if (iVar11 <= (int)__this_08) break;
                                    func_0x00e97d5c(pMVar13,0x1f,pNVar17);
                                    __this_04 = (Armor *)(*(code *)**(undefined4 **)
                                                                     (puVar31 + -0x3c))
                                                                   (*(undefined4 *)(puVar31 + -0x40)
                                                                    ,__this_08);
                                    if (__this_04 == (Armor *)0x0) goto LAB_00247f9a;
                                    unaff_r10 = Armor::get_Name(__this_04,(void *)0x0);
                                    if (((*(byte *)(**(int **)(puVar31 + -0x54) + 0xad) & 1) != 0)
                                       && (*(int *)(**(int **)(puVar31 + -0x54) + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pSVar28 = *(System_String **)puVar26;
                                    *(undefined4 *)(puVar31 + -0x70) = 0;
                                    pNVar30 = (NetStatisticsUIForBoss *)
                                              System.String::Concat
                                                        ((void *)0x0,(System_String *)pNVar30,
                                                         unaff_r10,pSVar28,
                                                         *(void **)(puVar31 + -0x70));
                                    __this_08 = (UIDialog *)((int)&__this_08->klass + 1);
                                  }
                                  if ((*(UserState **)(*(int *)(puVar31 + -0x58) + 0x10) !=
                                       (UserState *)0x0) &&
                                     (pMVar13 = UserState::GetWeaponListForUnLock
                                                          (*(UserState **)
                                                            (*(int *)(puVar31 + -0x58) + 0x10),
                                                           (void *)0x0),
                                     pMVar13 != (MessageBoxUI *)0x0)) {
                                    unaff_r10 = (System_String *)(puVar31 + -0x40);
                                    __this_08 = (UIDialog *)0x0;
                                    while( true ) {
                                      func_0x00e97d5c(unaff_r10,0x14,pMVar13);
                                      iVar11 = (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                                         (*(undefined4 *)(puVar31 + -0x40));
                                      if (iVar11 <= (int)__this_08) break;
                                      func_0x00e97d5c(unaff_r10,0x1f,pMVar13);
                                      __this_05 = (Weapon *)
                                                  (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                                            (*(undefined4 *)(puVar31 + -0x40),
                                                             __this_08);
                                      if (__this_05 == (Weapon *)0x0) goto LAB_00247f9a;
                                      pNVar17 = (NetStatisticsUIForBoss *)
                                                Weapon::get_Name(__this_05,(void *)0x0);
                                      if (((*(byte *)(**(int **)(puVar31 + -0x54) + 0xad) & 1) != 0)
                                         && (*(int *)(**(int **)(puVar31 + -0x54) + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar28 = *(System_String **)puVar26;
                                      *(undefined4 *)(puVar31 + -0x70) = 0;
                                      pNVar30 = (NetStatisticsUIForBoss *)
                                                System.String::Concat
                                                          ((void *)0x0,(System_String *)pNVar30,
                                                           (System_String *)pNVar17,pSVar28,
                                                           *(void **)(puVar31 + -0x70));
                                      __this_08 = (UIDialog *)((int)&__this_08->klass + 1);
                                    }
                                    uVar9 = *(undefined4 *)PTR_DAT_0127c63c;
                                    func_0x00e87108(uVar9);
                                    pMVar13 = (MessageBoxUI *)func_0x00e860a0(uVar9,1);
                                    __this_10.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_10.m_Width = (float)extraout_var_04._4_4_;
                                    __this_10.m_Height = (float)extraout_var_04._8_4_;
                                    __this_10.m_XMin = extraout_s0_01;
                                    if (pMVar13 != (MessageBoxUI *)0x0) {
                                      if (pMVar13->m_Id == 0) {
                                        func_0x00e89b48();
                                        __this_10.m_XMin = (float)func_0x00e89944();
                                        __this_10.m_YMin = (float)extraout_var_05._0_4_;
                                        __this_10.m_Width = (float)extraout_var_05._4_4_;
                                        __this_10.m_Height = (float)extraout_var_05._8_4_;
                                      }
                                      *(undefined2 *)&(pMVar13->m_Rect).m_XMin = 10;
                                      if (pNVar30 != (NetStatisticsUIForBoss *)0x0) {
                                        pSVar28 = System.String::Trim((System_String *)pNVar30,
                                                                      pMVar13,(void *)0x0);
                                        pMVar13 = (MessageBoxUI *)PTR_DAT_0127ccd8;
                                        *(System_String **)(puVar31 + -0x54) = pSVar28;
                                        pNVar24 = *(NetStatisticsUIForBoss **)(puVar31 + -0x58);
                                        __this_08 = pNVar24->newsTxt;
                                        iVar11 = *(int *)PTR_DAT_0127ccd8;
                                        if (((*(byte *)(iVar11 + 0xad) & 1) == 0) ||
                                           (*(int *)(iVar11 + 0x60) != 0)) {
                                          pUVar18 = __this_08;
                                        }
                                        else {
                                          __this_10.m_XMin = (float)func_0x00e97f1c();
                                          __this_10.m_YMin = (float)extraout_var_06._0_4_;
                                          __this_10.m_Width = (float)extraout_var_06._4_4_;
                                          __this_10.m_Height = (float)extraout_var_06._8_4_;
                                          pUVar18 = pNVar24->newsTxt;
                                          iVar11 = *(int *)pMVar13;
                                        }
                                        if (pUVar18 != (UIDialog *)0x0) {
                                          iVar11 = *(int *)(iVar11 + 0x50);
                                          pNVar17 = *(NetStatisticsUIForBoss **)(iVar11 + 0x114);
                                          __this_01 = *(NetStatisticsUIForBoss **)(iVar11 + 0x118);
                                          pMVar13 = *(MessageBoxUI **)(iVar11 + 0x11c);
                                          unaff_r10 = *(System_String **)(iVar11 + 0x120);
                                          fVar4 = (pUVar18->m_textShowRect).m_YMin;
                                          fVar5 = (pUVar18->m_textShowRect).m_Width;
                                          fVar6 = (pUVar18->m_textShowRect).m_Height;
                                          *(float *)(puVar31 + -0x50) =
                                               (pUVar18->m_textShowRect).m_XMin;
                                          *(float *)(puVar31 + -0x4c) = fVar4;
                                          *(float *)(puVar31 + -0x48) = fVar5;
                                          *(float *)(puVar31 + -0x44) = fVar6;
                                          UnityEngine.Rect::get_width(__this_10,puVar31 + -0x50);
                                          pNVar30 = __this_01;
                                          if (__this_08 != (UIDialog *)0x0) {
                                            value._8_8_ = extraout_var_07._4_8_;
                                            value.m_YMin = (float)extraout_r0;
                                            value.m_XMin = (float)extraout_r0;
                                            pSVar28 = *(System_String **)PTR_DAT_0127d408;
                                            *(undefined4 *)(puVar31 + -0x60) = 1;
                                            *(undefined4 *)(puVar31 + -100) = extraout_r0;
                                            *(System_String **)(puVar31 + -0x68) = unaff_r10;
                                            *(MessageBoxUI **)(puVar31 + -0x6c) = pMVar13;
                                            *(NetStatisticsUIForBoss **)(puVar31 + -0x70) =
                                                 __this_01;
                                            UIDialog::SetText(__this_08,pSVar28,
                                                              *(System_String **)(puVar31 + -0x54),
                                                              (UnityEngine_Color)value,width,
                                                              (int)pNVar17,
                                                              *(void **)(puVar31 + -0x70));
                                            pUVar18 = pNVar24->newsTxt;
                                            if (pUVar18 != (UIDialog *)0x0) {
                                              pvVar21 = (void *)(pUVar18->m_textShowRect).m_XMin;
                                              pNVar17 = (NetStatisticsUIForBoss *)
                                                        (pUVar18->m_textShowRect).m_Height;
                                              *(NetStatisticsUIForBoss **)(puVar31 + -0x70) =
                                                   pNVar17;
                                              *(undefined4 *)(puVar31 + -0x6c) = 0;
                                              UIControl::set_Rect((UIControl *)pUVar18,value,pvVar21
                                                                 );
                                              if (pNVar24->newsTxt != (UIDialog *)0x0) {
                                                func_0x00e97d5c(puVar31 + -0x40,0xe);
                                                (*(code *)**(undefined4 **)(puVar31 + -0x3c))
                                                          (*(undefined4 *)(puVar31 + -0x40));
                                                if (pNVar24->congratulationImg != (UIImage *)0x0) {
                                                  UIControl::set_Visible
                                                            ((UIControl *)pNVar24->congratulationImg
                                                             ,true,(void *)0x0);
                                                  goto LAB_00247f54;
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
        goto LAB_00247f9a;
      }
      goto LAB_00247c08;
    }
LAB_00247f54:
    __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pMVar13 = (MessageBoxUI *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pNVar24 = (NetStatisticsUIForBoss *)0x0;
    if (__this_06 != (AudioManager *)0x0) {
LAB_00247f84:
      AudioManager::PlaySound
                (__this_06,(System_String *)**(undefined4 **)(*(int *)pMVar13 + 0x50),(void *)0x0);
      return;
    }
  }
  uVar36 = func_0x00e899f0();
  __this_09 = (FrUIText *)((ulonglong)uVar36 >> 0x20);
  pUVar18 = (UIDialog *)uVar36;
  auVar34._12_4_ = 0;
  auVar34._0_12_ = extraout_var_08;
  auVar34 = auVar34 << 0x20;
  *(undefined4 *)(puVar31 + -0x74) = 0x247fa3;
  *(undefined1 **)(puVar31 + -0x78) = puVar31 + -0x20;
  *(UIDialog **)(puVar31 + -0x7c) = __this_08;
  *(MessageBoxUI **)(puVar31 + -0x80) = pMVar13;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x84) = pNVar24;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x88) = __this_01;
  *(System_String **)(puVar31 + -0x8c) = unaff_r10;
  *(NetStatisticsUIForBoss **)(puVar31 + -0x90) = pNVar17;
  puVar25 = (undefined8 *)((uint)(puVar31 + -0xa8) & 0xfffffff0);
  *puVar25 = unaff_d8;
  puVar25[1] = unaff_d9;
  puVar25[2] = unaff_d10;
  method_12 = &pUVar18->m_textShowRect;
  fVar4 = (pUVar18->m_textShowRect).m_YMin;
  fVar5 = (pUVar18->m_textShowRect).m_Width;
  fVar6 = (pUVar18->m_textShowRect).m_Height;
  *(float *)(puVar25 + -2) = method_12->m_XMin;
  *(float *)((int)puVar25 - 0xc) = fVar4;
  *(float *)(puVar25 + -1) = fVar5;
  *(float *)((int)puVar25 - 4) = fVar6;
  pSVar28 = text;
  if (pUVar18->m_text != (FrUIText *)0x0) {
    FrUIText::set_AlignStyle(pUVar18->m_text,*(int *)(puVar31 + -0x60),(void *)0x0);
    pFVar19 = pUVar18->m_text;
    if (pFVar19 != (FrUIText *)0x0) {
      auVar35._4_12_ = auVar34._4_12_;
      auVar35._0_4_ = *(undefined4 *)(puVar31 + -100);
      uVar9 = *(undefined4 *)(puVar31 + -0x68);
      uVar22 = *(undefined4 *)(puVar31 + -0x6c);
      uVar23 = *(undefined4 *)(puVar31 + -0x70);
      *(undefined4 *)(puVar25 + -8) = 0;
      *(undefined4 *)((int)puVar25 - 0x44) = auVar35._0_4_;
      *(undefined4 *)(puVar25 + -10) = uVar23;
      *(undefined4 *)((int)puVar25 - 0x4c) = uVar22;
      *(undefined4 *)(puVar25 + -9) = uVar9;
      color._0_8_ = auVar35._0_8_;
      color._8_8_ = auVar34._8_8_;
      FrUIText::Set(pFVar19,(System_String *)__this_09,text,color,width_00,method_11);
      if (pUVar18->m_text != (FrUIText *)0x0) {
        pSVar28 = (System_String *)0x0;
        __this_11.m_XMin = FrUIText::get_GetTextHeight(pUVar18->m_text,(void *)0x0);
        __this_11.m_YMin = (float)extraout_var_09._0_4_;
        __this_11.m_Width = (float)extraout_var_09._4_4_;
        __this_11.m_Height = (float)extraout_var_09._8_4_;
        UnityEngine.Rect::get_height(__this_11,puVar25 + -2);
        value_00._8_8_ = extraout_var_10._4_8_;
        value_00.m_YMin = extraout_r0_01;
        value_00.m_XMin = extraout_r0_01;
        if (extraout_r0_01 <= extraout_r0_00) {
          pUVar18->m_useScroller = true;
          if (*(int *)(puVar31 + -0x60) == 3) {
            if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(pUVar18->m_text,1,(void *)0x0);
          }
        }
        else {
          pUVar18->m_useScroller = false;
        }
        pFVar19 = pUVar18->m_text;
        if (pFVar19 != (FrUIText *)0x0) {
          pvVar21 = (void *)(pUVar18->m_textShowRect).m_XMin;
          *(float *)(puVar25 + -10) = (pUVar18->m_textShowRect).m_Height;
          *(undefined4 *)((int)puVar25 - 0x4c) = 0;
          FrUIText::set_Rect(pFVar19,value_00,pvVar21);
          if (pUVar18->m_useScroller == false) {
            UnityEngine.Rect::get_height(value_00,method_12);
            pSVar28 = extraout_r0_06;
            if ((pUVar18->m_text == (FrUIText *)0x0) ||
               (pFVar20 = FrUIText::get_Font(pUVar18->m_text,(void *)0x0), pFVar20 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            __this_09 = (FrUIText *)FrFont::get_CellHeight(pFVar20,(void *)0x0);
            if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar18->m_text,(void *)0x0);
            uVar36 = FixedToFP(CONCAT44(__this_09,__this_09),0,0,0,0x20);
            uVar36 = FloatVectorAdd(uVar36,CONCAT44(extraout_r0_07,extraout_r0_07),2);
            UIDialog::SetScroller
                      (pUVar18,(float)uVar36,(float)((ulonglong)uVar36 >> 0x20),
                       extraout_var_15._4_4_,(void *)0x0);
            if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            UIControlVisible::ClearClip((UIControlVisible *)pUVar18->m_text,(void *)0x0);
          }
          else {
            pSVar28 = (System_String *)(puVar25 + -2);
            __this_09 = pUVar18->m_text;
            __this_12.m_XMin = UnityEngine.Rect::get_x(value_00,pSVar28);
            __this_12.m_YMin = (float)extraout_var_11._0_4_;
            __this_12.m_Width = (float)extraout_var_11._4_4_;
            __this_12.m_Height = (float)extraout_var_11._8_4_;
            __this_13.m_XMin = UnityEngine.Rect::get_y(__this_12,method_12);
            __this_13.m_YMin = (float)extraout_var_12._0_4_;
            __this_13.m_Width = (float)extraout_var_12._4_4_;
            __this_13.m_Height = (float)extraout_var_12._8_4_;
            __this_14.m_XMin = UnityEngine.Rect::get_height(__this_13,method_12);
            __this_14.m_YMin = (float)extraout_var_13._0_4_;
            __this_14.m_Width = (float)extraout_var_13._4_4_;
            __this_14.m_Height = (float)extraout_var_13._8_4_;
            uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
            FloatVectorSub(uVar36,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            __this_15.m_XMin = UnityEngine.Rect::get_width(__this_14,pSVar28);
            __this_15.m_YMin = (float)extraout_var_14._0_4_;
            __this_15.m_Width = (float)extraout_var_14._4_4_;
            __this_15.m_Height = (float)extraout_var_14._8_4_;
            *(undefined4 *)((int)puVar25 - 0x4c) = 0;
            *(float *)(puVar25 + -10) = extraout_r0_00;
            *(undefined4 *)(puVar25 + -4) = 0;
            *(undefined4 *)((int)puVar25 - 0x1c) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            *(undefined4 *)(puVar25 + -3) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            *(undefined4 *)((int)puVar25 - 0x14) =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            UnityEngine.Rect::_ctor(__this_15,left,top,width_01,height,puVar25 + -4);
            if (__this_09 == (FrUIText *)0x0) goto LAB_002481ea;
            pvVar21 = *(void **)(puVar25 + -4);
            *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 0x14);
            *(undefined4 *)((int)puVar25 - 0x4c) = 0;
            FrUIText::set_Rect(__this_09,__this_15,pvVar21);
            UnityEngine.Rect::get_height(__this_15,method_12);
            pSVar28 = extraout_r0_04;
            if ((pUVar18->m_text == (FrUIText *)0x0) ||
               (pFVar20 = FrUIText::get_Font(pUVar18->m_text,(void *)0x0), pFVar20 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            __this_09 = (FrUIText *)FrFont::get_CellHeight(pFVar20,(void *)0x0);
            if (pUVar18->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            pSVar28 = (System_String *)0x0;
            FrUIText::get_LineSpacing(pUVar18->m_text,(void *)0x0);
            uVar36 = FixedToFP(CONCAT44(__this_09,__this_09),0,0,0,0x20);
            value_01._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            value_01._8_8_ = FloatVectorAdd(uVar36,CONCAT44(extraout_r0_05,extraout_r0_05),2);
            UIDialog::SetScroller
                      (pUVar18,(float)value_01._0_8_,(float)((ulonglong)value_01._0_8_ >> 0x20),
                       (float)value_01._8_8_,(void *)0x0);
            __this_07 = pUVar18->m_scroller;
            if (__this_07 == (UIScroller *)0x0) goto LAB_002481ea;
            pvVar21 = *(void **)(puVar25 + -2);
            *(undefined4 *)(puVar25 + -10) = *(undefined4 *)((int)puVar25 - 4);
            *(undefined4 *)((int)puVar25 - 0x4c) = 0;
            UIControl::set_Rect((UIControl *)__this_07,value_01,pvVar21);
          }
          if (pUVar18->m_text != (FrUIText *)0x0) {
            FrUIText::get_Rect((FrUIText *)(puVar25 + -6),pUVar18->m_text);
            fVar4 = *(float *)((int)puVar25 - 0x2c);
            fVar5 = *(float *)(puVar25 + -5);
            fVar6 = *(float *)((int)puVar25 - 0x24);
            (pUVar18->m_textPos).m_XMin = (float)((FrUIText *)(puVar25 + -6))->klass;
            (pUVar18->m_textPos).m_YMin = fVar4;
            (pUVar18->m_textPos).m_Width = fVar5;
            (pUVar18->m_textPos).m_Height = fVar6;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  *(undefined4 *)((int)puVar25 - 0x54) = 0x2481ef;
  *(undefined1 **)(puVar25 + -0xb) = puVar31 + -0x78;
  *(FrUIText **)((int)puVar25 - 0x5c) = __this_09;
  *(System_String **)(puVar25 + -0xc) = pSVar28;
  *(UIDialog **)((int)puVar25 - 100) = pUVar18;
  if (cRam0141edac == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar11 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar11;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar11 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar11 = *(int *)(iVar11 + 0x50);
  *(undefined1 *)(iVar11 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar11 + 0x2b4) = extraout_r2;
  return;
}



// void NetStatisticsUIForBoss__GotoNextLevel (NetStatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x243564

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::GotoNextLevel(NetStatisticsUIForBoss *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  GameApp *__this_00;
  NetworkManager *__this_01;
  undefined **ppuVar9;
  NetStatisticsUIForBoss *__this_02;
  MessageBoxUI *__this_03;
  int iVar10;
  AudioManager *pAVar11;
  void *__this_04;
  int iVar12;
  Res2DManager *pRVar13;
  int iVar14;
  UIImage *pUVar15;
  UIMarquee *pUVar16;
  UIControl *pUVar17;
  int iVar18;
  Armor *__this_05;
  System_String *pSVar19;
  Weapon *__this_06;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  FrFont *pFVar20;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined1 extraout_r1;
  MessageBoxUI *control;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIDialog *pUVar21;
  undefined1 extraout_r2;
  int command;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  void *method_08;
  void *method_09;
  void *method_10;
  System_String *text;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *method_11;
  void *pvVar22;
  int *piVar23;
  uint uVar24;
  UIDialog *pUVar25;
  FrUIText *__this_07;
  UnitUI *ui;
  UnityEngine_Rect *method_12;
  System_String *pSVar26;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar28 [16];
  float extraout_s0_01;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_08 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect value_01;
  undefined1 extraout_var_15 [12];
  float width;
  float width_00;
  float left;
  float top;
  float width_01;
  float height;
  undefined8 uVar31;
  void *pvStackY_e0;
  void *pvStackY_dc;
  void *pvStackY_d8;
  float fStackY_d4;
  void *pvStackY_d0;
  float fStackY_cc;
  float fStackY_c8;
  float fStackY_c4;
  void *pvStackY_c0;
  float fStackY_bc;
  float fStackY_b8;
  float fStackY_b4;
  undefined4 uStack_64;
  int iStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141eadc == '\0') {
    uVar8 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar8;
    uVar8 = func_0x00e8f1d0(0x428);
    *(undefined4 *)PTR_DAT_0127ea10 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3bd);
    *(undefined4 *)PTR_DAT_0127e700 = uVar8;
    cRam0141eadc = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    __this_01 = GameApp::GetNetworkManager(__this_00,(void *)0x0);
    if (__this_01 == (NetworkManager *)0x0) {
      if (__this->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        goto LAB_00247632;
      }
    }
    else {
      bVar6 = NetworkManager::IsConnected(__this_01,(void *)0x0);
      if (__this->stateMgr != (UIStateManager *)0x0) {
        func_0x00e97d5c(&uStack_18,7);
        (*(code *)*puStack_14)(uStack_18);
        if (bVar6) {
          ppuVar9 = &PTR_DAT_0127ea10;
          goto LAB_0024763c;
        }
LAB_00247632:
        ppuVar9 = &PTR_DAT_0127e700;
LAB_0024763c:
        UnityEngine.Application::LoadLevel((void *)0x0,*(System_String **)*ppuVar9,(void *)0x0);
        return;
      }
    }
  }
  __this_02 = (NetStatisticsUIForBoss *)func_0x00e899f0();
  auVar27._4_12_ = extraout_var;
  auVar27._0_4_ = extraout_s0;
  pvVar22 = extraout_r3;
  if (cRam0141eae0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3a3);
    auVar27._4_12_ = extraout_var_00;
    auVar27._0_4_ = extraout_s0_00;
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar8;
    pvVar22 = extraout_r3_00;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this_02,(UIControl *)control,command,auVar27._0_4_,
             auVar27._4_4_,pvVar22);
  if (control == (MessageBoxUI *)__this_02->skipBtn) {
    if (__this_02->subState == 5) {
      return;
    }
    __this_02->subState = 4;
    SetMonsterCashVisible(__this_02,true,method_04);
    SetPickupCashVisible(__this_02,true,method_05);
    SetBonusVisible(__this_02,true,method_06);
    SetBossCashVisible(__this_02,true,method_07);
    if (__this_02->userState != (UserState *)0x0) {
      UserState::SetCash(__this_02->userState,__this_02->totalCash,(void *)0x0);
      if (__this_02->userState != (UserState *)0x0) {
        UserState::SetExp(__this_02->userState,__this_02->totalExp,(void *)0x0);
        if (__this_02->userState != (UserState *)0x0) {
          UserState::SetMithril(__this_02->userState,__this_02->totalMithril,(void *)0x0);
          UpdateExp(__this_02,method_02);
          bVar6 = IsUnlockEquip(__this_02,method_03);
          __this_02->unlock = bVar6;
          if (__this_02->player != (Player *)0x0) {
            iVar10 = Player::GetMonsterCash(__this_02->player,(void *)0x0);
            if (__this_02->player != (Player *)0x0) {
              iVar18 = Player::GetBounsCash(__this_02->player,(void *)0x0);
              if (__this_02->player != (Player *)0x0) {
                pvVar22 = (void *)Player::GetPickupCash(__this_02->player,(void *)0x0);
                if (__this_02->player != (Player *)0x0) {
                  iVar12 = Player::GetBossCash(__this_02->player,(void *)0x0);
                  __this_02->curMaxCash = (int)pvVar22 + iVar12 + iVar18 + iVar10;
                  pSVar26 = System.Int32::ToString((int)&__this_02->curMaxCash,(void *)0x0);
                  if (pSVar26 != (System_String *)0x0) {
                    iVar10 = System.String::get_Length(pSVar26,(void *)0x0);
                    __this_02->curMarqueeIndex = iVar10;
                    pRVar13 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar13 != (Res2DManager *)0x0) {
                      pvVar22 = pRVar13->vUI;
                    }
                    if (pRVar13 != (Res2DManager *)0x0 && pvVar22 != (void *)0x0) {
                      iVar10 = extraout_r2_00;
                      if (*(uint *)((int)pvVar22 + 0xc) < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar1._12_4_ = 0;
                        auVar1._0_12_ = extraout_var_01;
                        auVar27 = auVar1 << 0x20;
                        iVar10 = extraout_r2_01;
                      }
                      iVar12 = __this_02->curMarqueeIndex;
                      ui = *(UnitUI **)((int)pvVar22 + 0x4c);
                      iVar18 = 4;
                      do {
                        uVar24 = iVar18 - 4;
                        if ((int)uVar24 < 9 - iVar12) {
                          pvVar22 = __this_02->marqueeNum;
                          if (pvVar22 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar10 = extraout_r2_02;
                          }
                          iVar14 = *(int *)((int)pvVar22 + iVar18 * 4);
                          if (iVar14 != 0) {
                            iVar10 = *(int *)(iVar14 + 0x3c);
                          }
                          if (iVar14 == 0 || iVar10 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_40,0x1f);
                          iVar10 = (*(code *)*puStack_3c)(uStack_40,0);
                          auVar2._12_4_ = 0;
                          auVar2._0_12_ = extraout_var_02;
                          auVar27 = auVar2 << 0x20;
                          pUVar15 = (UIImage *)0x0;
                          if (iVar10 != 0) {
                            pUVar15 = *(UIImage **)(iVar10 + 0x3c);
                          }
                          if (iVar10 == 0 || pUVar15 == (UIImage *)0x0) goto LAB_00247f9a;
                          UIImage::SetTexture(pUVar15,ui,1,0,(void *)0x0);
                          iVar10 = extraout_r2_03;
                        }
                        else {
                          auVar28._4_12_ = auVar27._4_12_;
                          auVar28._0_4_ = __this_02->curMarqueeIndex;
                          uVar31 = FixedToFP(auVar28._0_8_,0,0,0,0x20);
                          uVar8 = _powf(0x41200000,(int)uVar31);
                          uVar31 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
                          uVar8 = ___modsi3(__this_02->curMaxCash,(int)uVar31);
                          iVar10 = ___divsi3(uVar8,(int)uVar31 / 10);
                          pvVar22 = __this_02->marqueeNum;
                          if (pvVar22 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar16 = *(UIMarquee **)((int)pvVar22 + iVar18 * 4);
                          if (pUVar16 == (UIMarquee *)0x0) goto LAB_00247f9a;
                          UIMarquee::SetSelection(pUVar16,iVar10,(void *)0x0);
                          pvVar22 = __this_02->marqueeNum;
                          if (pvVar22 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar16 = *(UIMarquee **)((int)pvVar22 + iVar18 * 4);
                          if (pUVar16 == (UIMarquee *)0x0) goto LAB_00247f9a;
                          UIMarquee::Stop(pUVar16,(void *)0x0);
                          pvVar22 = __this_02->marqueeNum;
                          if (pvVar22 == (void *)0x0) goto LAB_00247f9a;
                          iVar10 = extraout_r2_04;
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar10 = extraout_r2_05;
                          }
                          iVar14 = *(int *)((int)pvVar22 + iVar18 * 4);
                          if (iVar14 != 0) {
                            iVar10 = *(int *)(iVar14 + 0x3c);
                          }
                          if (iVar14 == 0 || iVar10 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_40,0x1f);
                          iVar10 = (*(code *)*puStack_3c)(uStack_40,0);
                          auVar3._12_4_ = 0;
                          auVar3._0_12_ = extraout_var_03;
                          auVar27 = auVar3 << 0x20;
                          pUVar15 = (UIImage *)0x0;
                          if (iVar10 != 0) {
                            pUVar15 = *(UIImage **)(iVar10 + 0x3c);
                          }
                          if (iVar10 == 0 || pUVar15 == (UIImage *)0x0) goto LAB_00247f9a;
                          UIImage::SetTexture(pUVar15,ui,1,10,(void *)0x0);
                          __this_02->curMarqueeIndex = __this_02->curMarqueeIndex + -1;
                          iVar10 = extraout_r2_06;
                        }
                        iVar14 = iVar18 + -3;
                        iVar18 = iVar18 + 1;
                      } while (iVar14 < 9);
                      if (__this_02->continueBtn != (UIClickButton *)0x0) {
                        UIControl::set_Enable((UIControl *)__this_02->continueBtn,true,(void *)0x0);
                        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                        piVar23 = (int *)PTR_DAT_0127e1d0;
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (pAVar11 != (AudioManager *)0x0) goto LAB_00247f84;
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
LAB_00247f9a:
    func_0x00e899f0();
  }
  else {
    if (control != (MessageBoxUI *)__this_02->continueBtn) {
      __this_03 = __this_02->msgUI;
      if (control != __this_03) {
        return;
      }
      if (__this_03 != (MessageBoxUI *)0x0) {
        bVar7 = MessageBoxUI::GetEventID(__this_03,(void *)0x0);
        puVar4 = PTR_DAT_0127e7f0;
        iVar10 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar10 = *(int *)puVar4;
        }
        if (bVar7 != *(byte *)(*(int *)(iVar10 + 0x50) + 9)) {
          return;
        }
        pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar11 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar11,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), __this_02->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_40,0xd);
          (*(code *)*puStack_3c)(uStack_40);
          if (command != 10) {
            GotoNextLevel(__this_02,method_01);
            return;
          }
          if (__this_02->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(&uStack_40,7);
            (*(code *)*puStack_3c)(uStack_40);
            if (__this_02->userState != (UserState *)0x0) {
              __this_02->userState->bGotoIAP = true;
              __this_04 = *(void **)PTR_DAT_0127ccd8;
              pvVar22 = extraout_r3_01;
              if (((*(byte *)((int)__this_04 + 0xad) & 1) != 0) &&
                 (*(int *)((int)__this_04 + 0x60) == 0)) {
                __this_04 = (void *)func_0x00e97f1c();
                pvVar22 = extraout_r3_02;
              }
              UIConstant::GotoShopAndCustomize(__this_04,2,4,pvVar22);
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    if (__this_02->subState == 5) {
LAB_00247c08:
      Exit(__this_02,method_00);
    }
    else if (__this_02->subState == 4) {
      if (__this_02->unlock != false) {
        __this_02->subState = 5;
        SetMonsterCashVisible(__this_02,false,method_04);
        SetPickupCashVisible(__this_02,false,method_08);
        SetBossCashVisible(__this_02,false,method_09);
        if (__this_02->bossTitleImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this_02->bossTitleImg,false,(void *)0x0);
          SetBonusVisible(__this_02,false,method_10);
          if (__this_02->cashImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this_02->cashImg,false,(void *)0x0);
            if (__this_02->rankingTitleImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this_02->rankingTitleImg,false,(void *)0x0);
              if (__this_02->monsterTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this_02->monsterTitleImg,false,(void *)0x0);
                if (__this_02->pickupTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this_02->pickupTitleImg,false,(void *)0x0);
                  if (__this_02->bonusTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this_02->bonusTitleImg,false,(void *)0x0);
                    pvVar22 = __this_02->rankingImg;
                    if (pvVar22 != (void *)0x0) {
                      for (uVar24 = 0; (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                          uVar24 = uVar24 + 1) {
                        if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                        if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                        UIControl::set_Visible(pUVar17,false,(void *)0x0);
                      }
                      pvVar22 = __this_02->cashMarqueeImg;
                      if (pvVar22 != (void *)0x0) {
                        for (uVar24 = 0; (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                            uVar24 = uVar24 + 1) {
                          if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                          if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                          UIControl::set_Visible(pUVar17,false,(void *)0x0);
                        }
                        pvVar22 = __this_02->marqueeNum;
                        if (pvVar22 != (void *)0x0) {
                          for (uVar24 = 0; (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                              uVar24 = uVar24 + 1) {
                            if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                            if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                            UIControl::set_Visible(pUVar17,false,(void *)0x0);
                          }
                          pvVar22 = __this_02->cashMarqueeMaskImg;
                          if (pvVar22 != (void *)0x0) {
                            for (uVar24 = 0; (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                                uVar24 = uVar24 + 1) {
                              if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                              if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                              UIControl::set_Visible(pUVar17,false,(void *)0x0);
                            }
                            pvVar22 = __this_02->playerFlagImg;
                            if (pvVar22 != (void *)0x0) {
                              for (uVar24 = 0; puVar4 = PTR_DAT_0127c380,
                                  (int)uVar24 < (int)*(uint *)((int)pvVar22 + 0xc);
                                  uVar24 = uVar24 + 1) {
                                if (*(uint *)((int)pvVar22 + 0xc) <= uVar24) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar17 = *(UIControl **)((int)pvVar22 + uVar24 * 4 + 0x10);
                                if (pUVar17 == (UIControl *)0x0) goto LAB_00247f9a;
                                UIControl::set_Visible(pUVar17,false,(void *)0x0);
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              if (__this_02->userState != (UserState *)0x0) {
                                pSVar26 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                                pvVar22 = UserState::GetArmorListForUnLock
                                                    (__this_02->userState,(void *)0x0);
                                puVar5 = PTR_DAT_0127f664;
                                if (pvVar22 != (void *)0x0) {
                                  iVar10 = 0;
                                  while( true ) {
                                    func_0x00e97d5c(&uStack_40,0x14,pvVar22);
                                    iVar18 = (*(code *)*puStack_3c)(uStack_40);
                                    if (iVar18 <= iVar10) break;
                                    func_0x00e97d5c(&uStack_40,0x1f,pvVar22);
                                    __this_05 = (Armor *)(*(code *)*puStack_3c)(uStack_40,iVar10);
                                    if (__this_05 == (Armor *)0x0) goto LAB_00247f9a;
                                    pSVar19 = Armor::get_Name(__this_05,(void *)0x0);
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pSVar26 = System.String::Concat
                                                        ((void *)0x0,pSVar26,pSVar19,
                                                         *(System_String **)puVar5,(void *)0x0);
                                    iVar10 = iVar10 + 1;
                                  }
                                  if ((__this_02->userState != (UserState *)0x0) &&
                                     (pvVar22 = UserState::GetWeaponListForUnLock
                                                          (__this_02->userState,(void *)0x0),
                                     pvVar22 != (void *)0x0)) {
                                    iVar10 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_40,0x14,pvVar22);
                                      iVar18 = (*(code *)*puStack_3c)(uStack_40);
                                      if (iVar18 <= iVar10) break;
                                      func_0x00e97d5c(&uStack_40,0x1f,pvVar22);
                                      __this_06 = (Weapon *)(*(code *)*puStack_3c)(uStack_40,iVar10)
                                      ;
                                      if (__this_06 == (Weapon *)0x0) goto LAB_00247f9a;
                                      pSVar19 = Weapon::get_Name(__this_06,(void *)0x0);
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar26 = System.String::Concat
                                                          ((void *)0x0,pSVar26,pSVar19,
                                                           *(System_String **)puVar5,(void *)0x0);
                                      iVar10 = iVar10 + 1;
                                    }
                                    uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
                                    func_0x00e87108(uVar8);
                                    pvVar22 = (void *)func_0x00e860a0(uVar8,1);
                                    __this_08.m_YMin = (float)extraout_var_04._0_4_;
                                    __this_08.m_Width = (float)extraout_var_04._4_4_;
                                    __this_08.m_Height = (float)extraout_var_04._8_4_;
                                    __this_08.m_XMin = extraout_s0_01;
                                    if (pvVar22 != (void *)0x0) {
                                      if (*(int *)((int)pvVar22 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        __this_08.m_XMin = (float)func_0x00e89944();
                                        __this_08.m_YMin = (float)extraout_var_05._0_4_;
                                        __this_08.m_Width = (float)extraout_var_05._4_4_;
                                        __this_08.m_Height = (float)extraout_var_05._8_4_;
                                      }
                                      *(undefined2 *)((int)pvVar22 + 0x10) = 10;
                                      if (pSVar26 != (System_String *)0x0) {
                                        pSVar26 = System.String::Trim(pSVar26,pvVar22,(void *)0x0);
                                        puVar4 = PTR_DAT_0127ccd8;
                                        pUVar25 = __this_02->newsTxt;
                                        iVar10 = *(int *)PTR_DAT_0127ccd8;
                                        if (((*(byte *)(iVar10 + 0xad) & 1) == 0) ||
                                           (*(int *)(iVar10 + 0x60) != 0)) {
                                          pUVar21 = pUVar25;
                                        }
                                        else {
                                          __this_08.m_XMin = (float)func_0x00e97f1c();
                                          __this_08.m_YMin = (float)extraout_var_06._0_4_;
                                          __this_08.m_Width = (float)extraout_var_06._4_4_;
                                          __this_08.m_Height = (float)extraout_var_06._8_4_;
                                          pUVar21 = __this_02->newsTxt;
                                          iVar10 = *(int *)puVar4;
                                        }
                                        if (pUVar21 != (UIDialog *)0x0) {
                                          iVar18 = *(int *)(*(int *)(iVar10 + 0x50) + 0x114);
                                          pvVar22 = *(void **)(*(int *)(iVar10 + 0x50) + 0x118);
                                          uStack_50._0_4_ = (pUVar21->m_textShowRect).m_XMin;
                                          uStack_50._4_4_ = (pUVar21->m_textShowRect).m_YMin;
                                          uStack_48._0_4_ = (pUVar21->m_textShowRect).m_Width;
                                          uStack_48._4_4_ = (pUVar21->m_textShowRect).m_Height;
                                          UnityEngine.Rect::get_width(__this_08,&uStack_50);
                                          if (pUVar25 != (UIDialog *)0x0) {
                                            value._8_8_ = extraout_var_07._4_8_;
                                            value.m_YMin = (float)extraout_r0;
                                            value.m_XMin = (float)extraout_r0;
                                            iStack_60 = 1;
                                            UIDialog::SetText(pUVar25,*(System_String **)
                                                                       PTR_DAT_0127d408,pSVar26,
                                                              (UnityEngine_Color)value,width,iVar18,
                                                              pvVar22);
                                            pUVar25 = __this_02->newsTxt;
                                            uStack_64 = extraout_r0;
                                            if ((pUVar25 != (UIDialog *)0x0) &&
                                               (UIControl::set_Rect((UIControl *)pUVar25,value,
                                                                    (void *)(pUVar25->m_textShowRect
                                                                            ).m_XMin),
                                               __this_02->newsTxt != (UIDialog *)0x0)) {
                                              func_0x00e97d5c(&uStack_40,0xe);
                                              (*(code *)*puStack_3c)(uStack_40);
                                              if (__this_02->congratulationImg != (UIImage *)0x0) {
                                                UIControl::set_Visible
                                                          ((UIControl *)__this_02->congratulationImg
                                                           ,true,(void *)0x0);
                                                goto LAB_00247f54;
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
        goto LAB_00247f9a;
      }
      goto LAB_00247c08;
    }
LAB_00247f54:
    pAVar11 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    piVar23 = (int *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar11 != (AudioManager *)0x0) {
LAB_00247f84:
      AudioManager::PlaySound
                (pAVar11,(System_String *)**(undefined4 **)(*piVar23 + 0x50),(void *)0x0);
      return;
    }
  }
  uVar31 = func_0x00e899f0();
  pUVar25 = (UIDialog *)uVar31;
  auVar29._12_4_ = 0;
  auVar29._0_12_ = extraout_var_08;
  auVar29 = auVar29 << 0x20;
  method_12 = &pUVar25->m_textShowRect;
  pvStackY_c0 = (void *)method_12->m_XMin;
  fStackY_bc = (pUVar25->m_textShowRect).m_YMin;
  fStackY_b8 = (pUVar25->m_textShowRect).m_Width;
  fStackY_b4 = (pUVar25->m_textShowRect).m_Height;
  if (pUVar25->m_text != (FrUIText *)0x0) {
    FrUIText::set_AlignStyle(pUVar25->m_text,iStack_60,(void *)0x0);
    if (pUVar25->m_text != (FrUIText *)0x0) {
      auVar30._4_12_ = auVar29._4_12_;
      auVar30._0_4_ = uStack_64;
      color._0_8_ = auVar30._0_8_;
      color._8_8_ = auVar29._8_8_;
      FrUIText::Set(pUVar25->m_text,(System_String *)((ulonglong)uVar31 >> 0x20),text,color,width_00
                    ,method_11);
      if (pUVar25->m_text != (FrUIText *)0x0) {
        __this_09.m_XMin = FrUIText::get_GetTextHeight(pUVar25->m_text,(void *)0x0);
        __this_09.m_YMin = (float)extraout_var_09._0_4_;
        __this_09.m_Width = (float)extraout_var_09._4_4_;
        __this_09.m_Height = (float)extraout_var_09._8_4_;
        UnityEngine.Rect::get_height(__this_09,&pvStackY_c0);
        value_00._8_8_ = extraout_var_10._4_8_;
        value_00.m_YMin = extraout_r0_01;
        value_00.m_XMin = extraout_r0_01;
        if (extraout_r0_01 <= extraout_r0_00) {
          pUVar25->m_useScroller = true;
          if (iStack_60 == 3) {
            if (pUVar25->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(pUVar25->m_text,1,(void *)0x0);
          }
        }
        else {
          pUVar25->m_useScroller = false;
        }
        if (pUVar25->m_text != (FrUIText *)0x0) {
          FrUIText::set_Rect(pUVar25->m_text,value_00,(void *)(pUVar25->m_textShowRect).m_XMin);
          if (pUVar25->m_useScroller == false) {
            UnityEngine.Rect::get_height(value_00,method_12);
            if ((pUVar25->m_text == (FrUIText *)0x0) ||
               (pFVar20 = FrUIText::get_Font(pUVar25->m_text,(void *)0x0), pFVar20 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            iVar10 = FrFont::get_CellHeight(pFVar20,(void *)0x0);
            if (pUVar25->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar25->m_text,(void *)0x0);
            uVar31 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            uVar31 = FloatVectorAdd(uVar31,CONCAT44(extraout_r0_06,extraout_r0_06),2);
            UIDialog::SetScroller
                      (pUVar25,(float)uVar31,(float)((ulonglong)uVar31 >> 0x20),
                       extraout_var_15._4_4_,(void *)0x0);
            if (pUVar25->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            UIControlVisible::ClearClip((UIControlVisible *)pUVar25->m_text,(void *)0x0);
          }
          else {
            __this_07 = pUVar25->m_text;
            __this_10.m_XMin = UnityEngine.Rect::get_x(value_00,&pvStackY_c0);
            __this_10.m_YMin = (float)extraout_var_11._0_4_;
            __this_10.m_Width = (float)extraout_var_11._4_4_;
            __this_10.m_Height = (float)extraout_var_11._8_4_;
            __this_11.m_XMin = UnityEngine.Rect::get_y(__this_10,method_12);
            __this_11.m_YMin = (float)extraout_var_12._0_4_;
            __this_11.m_Width = (float)extraout_var_12._4_4_;
            __this_11.m_Height = (float)extraout_var_12._8_4_;
            __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,method_12);
            __this_12.m_YMin = (float)extraout_var_13._0_4_;
            __this_12.m_Width = (float)extraout_var_13._4_4_;
            __this_12.m_Height = (float)extraout_var_13._8_4_;
            uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
            FloatVectorSub(uVar31,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            __this_13.m_XMin = UnityEngine.Rect::get_width(__this_12,&pvStackY_c0);
            __this_13.m_YMin = (float)extraout_var_14._0_4_;
            __this_13.m_Width = (float)extraout_var_14._4_4_;
            __this_13.m_Height = (float)extraout_var_14._8_4_;
            fStackY_cc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStackY_c8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStackY_c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            pvStackY_d0 = (void *)0x0;
            UnityEngine.Rect::_ctor(__this_13,left,top,width_01,height,&pvStackY_d0);
            if (__this_07 == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_Rect(__this_07,__this_13,pvStackY_d0);
            UnityEngine.Rect::get_height(__this_13,method_12);
            if ((pUVar25->m_text == (FrUIText *)0x0) ||
               (pFVar20 = FrUIText::get_Font(pUVar25->m_text,(void *)0x0), pFVar20 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            iVar10 = FrFont::get_CellHeight(pFVar20,(void *)0x0);
            if (pUVar25->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar25->m_text,(void *)0x0);
            uVar31 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
            value_01._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            value_01._8_8_ = FloatVectorAdd(uVar31,CONCAT44(extraout_r0_05,extraout_r0_05),2);
            UIDialog::SetScroller
                      (pUVar25,(float)value_01._0_8_,(float)((ulonglong)value_01._0_8_ >> 0x20),
                       (float)value_01._8_8_,(void *)0x0);
            if (pUVar25->m_scroller == (UIScroller *)0x0) goto LAB_002481ea;
            UIControl::set_Rect((UIControl *)pUVar25->m_scroller,value_01,pvStackY_c0);
          }
          if (pUVar25->m_text != (FrUIText *)0x0) {
            FrUIText::get_Rect((FrUIText *)&pvStackY_e0,pUVar25->m_text);
            (pUVar25->m_textPos).m_XMin = (float)pvStackY_e0;
            (pUVar25->m_textPos).m_YMin = (float)pvStackY_dc;
            (pUVar25->m_textPos).m_Width = (float)pvStackY_d8;
            (pUVar25->m_textPos).m_Height = fStackY_d4;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar10 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar10 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar10;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  *(undefined1 *)(iVar10 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar10 + 0x2b4) = extraout_r2;
  return;
}



// void NetStatisticsUIForBoss__HandleEvent (NetStatisticsUIForBoss_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x243650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStatisticsUIForBoss::HandleEvent
               (NetStatisticsUIForBoss *__this,UIControl *control,int command,float wparam,
               float lparam,void *method)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  bool bVar7;
  undefined4 uVar8;
  MessageBoxUI *__this_00;
  int iVar9;
  AudioManager *pAVar10;
  void *__this_01;
  int iVar11;
  Res2DManager *pRVar12;
  int iVar13;
  UIImage *pUVar14;
  UIMarquee *pUVar15;
  UIControl *pUVar16;
  int iVar17;
  Armor *__this_02;
  System_String *pSVar18;
  Weapon *__this_03;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  FrFont *pFVar19;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined1 extraout_r1;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  UIDialog *pUVar20;
  undefined1 extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  int extraout_r2_05;
  int extraout_r2_06;
  void *method_08;
  void *method_09;
  void *method_10;
  System_String *text;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *method_11;
  void *pvVar21;
  int *piVar22;
  uint uVar23;
  UIDialog *pUVar24;
  FrUIText *__this_04;
  UnitUI *ui;
  UnityEngine_Rect *method_12;
  System_String *pSVar25;
  undefined8 in_d1;
  undefined1 auVar26 [16];
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar27 [16];
  float extraout_s0_00;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect value;
  undefined1 extraout_var_07 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Color color;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_10;
  UnityEngine_Rect value_01;
  undefined1 extraout_var_14 [12];
  float width;
  float width_00;
  float left;
  float top;
  float width_01;
  float height;
  undefined8 uVar30;
  void *pvStackY_c0;
  void *pvStackY_bc;
  void *pvStackY_b8;
  float fStackY_b4;
  void *pvStackY_b0;
  float fStackY_ac;
  float fStackY_a8;
  float fStackY_a4;
  void *pvStackY_a0;
  float fStackY_9c;
  float fStackY_98;
  float fStackY_94;
  undefined4 uStack_4c;
  int iStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  auVar26._4_4_ = lparam;
  auVar26._0_4_ = wparam;
  auVar26._8_8_ = in_d1;
  if (cRam0141eae0 == '\0') {
    uVar8 = func_0x00e8e7f8(0x284);
    *(undefined4 *)PTR_DAT_0127e1d0 = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x3a3);
    auVar26._4_12_ = extraout_var;
    auVar26._0_4_ = extraout_s0;
    cRam0141eae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127e698 = uVar8;
    method = extraout_r3;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  NetStatisticsUIBase::HandleEvent
            ((NetStatisticsUIBase *)__this,control,command,auVar26._0_4_,auVar26._4_4_,method);
  if ((UIClickButton *)control == __this->skipBtn) {
    if (__this->subState == 5) {
      return;
    }
    __this->subState = 4;
    SetMonsterCashVisible(__this,true,method_04);
    SetPickupCashVisible(__this,true,method_05);
    SetBonusVisible(__this,true,method_06);
    SetBossCashVisible(__this,true,method_07);
    if (__this->userState != (UserState *)0x0) {
      UserState::SetCash(__this->userState,__this->totalCash,(void *)0x0);
      if (__this->userState != (UserState *)0x0) {
        UserState::SetExp(__this->userState,__this->totalExp,(void *)0x0);
        if (__this->userState != (UserState *)0x0) {
          UserState::SetMithril(__this->userState,__this->totalMithril,(void *)0x0);
          UpdateExp(__this,method_02);
          bVar7 = IsUnlockEquip(__this,method_03);
          __this->unlock = bVar7;
          if (__this->player != (Player *)0x0) {
            iVar9 = Player::GetMonsterCash(__this->player,(void *)0x0);
            if (__this->player != (Player *)0x0) {
              iVar17 = Player::GetBounsCash(__this->player,(void *)0x0);
              if (__this->player != (Player *)0x0) {
                pvVar21 = (void *)Player::GetPickupCash(__this->player,(void *)0x0);
                if (__this->player != (Player *)0x0) {
                  iVar11 = Player::GetBossCash(__this->player,(void *)0x0);
                  __this->curMaxCash = (int)pvVar21 + iVar11 + iVar17 + iVar9;
                  pSVar25 = System.Int32::ToString((int)&__this->curMaxCash,(void *)0x0);
                  if (pSVar25 != (System_String *)0x0) {
                    iVar9 = System.String::get_Length(pSVar25,(void *)0x0);
                    __this->curMarqueeIndex = iVar9;
                    pRVar12 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
                    if (pRVar12 != (Res2DManager *)0x0) {
                      pvVar21 = pRVar12->vUI;
                    }
                    if (pRVar12 != (Res2DManager *)0x0 && pvVar21 != (void *)0x0) {
                      iVar9 = extraout_r2_00;
                      if (*(uint *)((int)pvVar21 + 0xc) < 0x10) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        auVar1._12_4_ = 0;
                        auVar1._0_12_ = extraout_var_00;
                        auVar26 = auVar1 << 0x20;
                        iVar9 = extraout_r2_01;
                      }
                      iVar11 = __this->curMarqueeIndex;
                      ui = *(UnitUI **)((int)pvVar21 + 0x4c);
                      iVar17 = 4;
                      do {
                        uVar23 = iVar17 - 4;
                        if ((int)uVar23 < 9 - iVar11) {
                          pvVar21 = __this->marqueeNum;
                          if (pvVar21 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar9 = extraout_r2_02;
                          }
                          iVar13 = *(int *)((int)pvVar21 + iVar17 * 4);
                          if (iVar13 != 0) {
                            iVar9 = *(int *)(iVar13 + 0x3c);
                          }
                          if (iVar13 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_28,0x1f);
                          iVar9 = (*(code *)*puStack_24)(uStack_28,0);
                          auVar2._12_4_ = 0;
                          auVar2._0_12_ = extraout_var_01;
                          auVar26 = auVar2 << 0x20;
                          pUVar14 = (UIImage *)0x0;
                          if (iVar9 != 0) {
                            pUVar14 = *(UIImage **)(iVar9 + 0x3c);
                          }
                          if (iVar9 == 0 || pUVar14 == (UIImage *)0x0) goto LAB_00247f9a;
                          UIImage::SetTexture(pUVar14,ui,1,0,(void *)0x0);
                          iVar9 = extraout_r2_03;
                        }
                        else {
                          auVar27._4_12_ = auVar26._4_12_;
                          auVar27._0_4_ = __this->curMarqueeIndex;
                          uVar30 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
                          uVar8 = _powf(0x41200000,(int)uVar30);
                          uVar30 = FPToFixed(CONCAT44(uVar8,uVar8),0,0,3,0x20);
                          uVar8 = ___modsi3(__this->curMaxCash,(int)uVar30);
                          iVar9 = ___divsi3(uVar8,(int)uVar30 / 10);
                          pvVar21 = __this->marqueeNum;
                          if (pvVar21 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar15 = *(UIMarquee **)((int)pvVar21 + iVar17 * 4);
                          if (pUVar15 == (UIMarquee *)0x0) goto LAB_00247f9a;
                          UIMarquee::SetSelection(pUVar15,iVar9,(void *)0x0);
                          pvVar21 = __this->marqueeNum;
                          if (pvVar21 == (void *)0x0) goto LAB_00247f9a;
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar15 = *(UIMarquee **)((int)pvVar21 + iVar17 * 4);
                          if (pUVar15 == (UIMarquee *)0x0) goto LAB_00247f9a;
                          UIMarquee::Stop(pUVar15,(void *)0x0);
                          pvVar21 = __this->marqueeNum;
                          if (pvVar21 == (void *)0x0) goto LAB_00247f9a;
                          iVar9 = extraout_r2_04;
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                            iVar9 = extraout_r2_05;
                          }
                          iVar13 = *(int *)((int)pvVar21 + iVar17 * 4);
                          if (iVar13 != 0) {
                            iVar9 = *(int *)(iVar13 + 0x3c);
                          }
                          if (iVar13 == 0 || iVar9 == 0) goto LAB_00247f9a;
                          func_0x00e97d5c(&uStack_28,0x1f);
                          iVar9 = (*(code *)*puStack_24)(uStack_28,0);
                          auVar3._12_4_ = 0;
                          auVar3._0_12_ = extraout_var_02;
                          auVar26 = auVar3 << 0x20;
                          pUVar14 = (UIImage *)0x0;
                          if (iVar9 != 0) {
                            pUVar14 = *(UIImage **)(iVar9 + 0x3c);
                          }
                          if (iVar9 == 0 || pUVar14 == (UIImage *)0x0) goto LAB_00247f9a;
                          UIImage::SetTexture(pUVar14,ui,1,10,(void *)0x0);
                          __this->curMarqueeIndex = __this->curMarqueeIndex + -1;
                          iVar9 = extraout_r2_06;
                        }
                        iVar13 = iVar17 + -3;
                        iVar17 = iVar17 + 1;
                      } while (iVar13 < 9);
                      if (__this->continueBtn != (UIClickButton *)0x0) {
                        UIControl::set_Enable((UIControl *)__this->continueBtn,true,(void *)0x0);
                        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                        piVar22 = (int *)PTR_DAT_0127e1d0;
                        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        if (pAVar10 != (AudioManager *)0x0) goto LAB_00247f84;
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
LAB_00247f9a:
    func_0x00e899f0();
  }
  else {
    if ((UIClickButton *)control != __this->continueBtn) {
      __this_00 = __this->msgUI;
      if ((MessageBoxUI *)control != __this_00) {
        return;
      }
      if (__this_00 != (MessageBoxUI *)0x0) {
        bVar6 = MessageBoxUI::GetEventID(__this_00,(void *)0x0);
        puVar4 = PTR_DAT_0127e7f0;
        iVar9 = *(int *)PTR_DAT_0127e7f0;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar4;
        }
        if (bVar6 != *(byte *)(*(int *)(iVar9 + 0x50) + 9)) {
          return;
        }
        pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
        puVar4 = PTR_DAT_0127e1d0;
        if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        if ((pAVar10 != (AudioManager *)0x0) &&
           (AudioManager::PlaySound
                      (pAVar10,(System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50),(void *)0x0
                      ), __this->msgUI != (MessageBoxUI *)0x0)) {
          func_0x00e97d5c(&uStack_28,0xd);
          (*(code *)*puStack_24)(uStack_28);
          if (command != 10) {
            GotoNextLevel(__this,method_01);
            return;
          }
          if (__this->stateMgr != (UIStateManager *)0x0) {
            func_0x00e97d5c(&uStack_28,7);
            (*(code *)*puStack_24)(uStack_28);
            if (__this->userState != (UserState *)0x0) {
              __this->userState->bGotoIAP = true;
              __this_01 = *(void **)PTR_DAT_0127ccd8;
              pvVar21 = extraout_r3_00;
              if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) &&
                 (*(int *)((int)__this_01 + 0x60) == 0)) {
                __this_01 = (void *)func_0x00e97f1c();
                pvVar21 = extraout_r3_01;
              }
              UIConstant::GotoShopAndCustomize(__this_01,2,4,pvVar21);
              UnityEngine.Application::LoadLevel
                        ((void *)0x0,*(System_String **)PTR_DAT_0127e698,(void *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_00247f9a;
    }
    if (__this->subState == 5) {
LAB_00247c08:
      Exit(__this,method_00);
    }
    else if (__this->subState == 4) {
      if (__this->unlock != false) {
        __this->subState = 5;
        SetMonsterCashVisible(__this,false,method_04);
        SetPickupCashVisible(__this,false,method_08);
        SetBossCashVisible(__this,false,method_09);
        if (__this->bossTitleImg != (UIImage *)0x0) {
          UIControl::set_Visible((UIControl *)__this->bossTitleImg,false,(void *)0x0);
          SetBonusVisible(__this,false,method_10);
          if (__this->cashImg != (UIImage *)0x0) {
            UIControl::set_Visible((UIControl *)__this->cashImg,false,(void *)0x0);
            if (__this->rankingTitleImg != (UIImage *)0x0) {
              UIControl::set_Visible((UIControl *)__this->rankingTitleImg,false,(void *)0x0);
              if (__this->monsterTitleImg != (UIImage *)0x0) {
                UIControl::set_Visible((UIControl *)__this->monsterTitleImg,false,(void *)0x0);
                if (__this->pickupTitleImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->pickupTitleImg,false,(void *)0x0);
                  if (__this->bonusTitleImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this->bonusTitleImg,false,(void *)0x0);
                    pvVar21 = __this->rankingImg;
                    if (pvVar21 != (void *)0x0) {
                      for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                          uVar23 = uVar23 + 1) {
                        if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                          func_0x00e89b48();
                          func_0x00e89944();
                        }
                        pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                        if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                        UIControl::set_Visible(pUVar16,false,(void *)0x0);
                      }
                      pvVar21 = __this->cashMarqueeImg;
                      if (pvVar21 != (void *)0x0) {
                        for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                            uVar23 = uVar23 + 1) {
                          if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                          if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                          UIControl::set_Visible(pUVar16,false,(void *)0x0);
                        }
                        pvVar21 = __this->marqueeNum;
                        if (pvVar21 != (void *)0x0) {
                          for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                              uVar23 = uVar23 + 1) {
                            if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                              func_0x00e89b48();
                              func_0x00e89944();
                            }
                            pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                            if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                            UIControl::set_Visible(pUVar16,false,(void *)0x0);
                          }
                          pvVar21 = __this->cashMarqueeMaskImg;
                          if (pvVar21 != (void *)0x0) {
                            for (uVar23 = 0; (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                                uVar23 = uVar23 + 1) {
                              if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                              if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                              UIControl::set_Visible(pUVar16,false,(void *)0x0);
                            }
                            pvVar21 = __this->playerFlagImg;
                            if (pvVar21 != (void *)0x0) {
                              for (uVar23 = 0; puVar4 = PTR_DAT_0127c380,
                                  (int)uVar23 < (int)*(uint *)((int)pvVar21 + 0xc);
                                  uVar23 = uVar23 + 1) {
                                if (*(uint *)((int)pvVar21 + 0xc) <= uVar23) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                }
                                pUVar16 = *(UIControl **)((int)pvVar21 + uVar23 * 4 + 0x10);
                                if (pUVar16 == (UIControl *)0x0) goto LAB_00247f9a;
                                UIControl::set_Visible(pUVar16,false,(void *)0x0);
                              }
                              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              if (__this->userState != (UserState *)0x0) {
                                pSVar25 = (System_String *)**(undefined4 **)(*(int *)puVar4 + 0x50);
                                pvVar21 = UserState::GetArmorListForUnLock
                                                    (__this->userState,(void *)0x0);
                                puVar5 = PTR_DAT_0127f664;
                                if (pvVar21 != (void *)0x0) {
                                  iVar9 = 0;
                                  while( true ) {
                                    func_0x00e97d5c(&uStack_28,0x14,pvVar21);
                                    iVar17 = (*(code *)*puStack_24)(uStack_28);
                                    if (iVar17 <= iVar9) break;
                                    func_0x00e97d5c(&uStack_28,0x1f,pvVar21);
                                    __this_02 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar9);
                                    if (__this_02 == (Armor *)0x0) goto LAB_00247f9a;
                                    pSVar18 = Armor::get_Name(__this_02,(void *)0x0);
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pSVar25 = System.String::Concat
                                                        ((void *)0x0,pSVar25,pSVar18,
                                                         *(System_String **)puVar5,(void *)0x0);
                                    iVar9 = iVar9 + 1;
                                  }
                                  if ((__this->userState != (UserState *)0x0) &&
                                     (pvVar21 = UserState::GetWeaponListForUnLock
                                                          (__this->userState,(void *)0x0),
                                     pvVar21 != (void *)0x0)) {
                                    iVar9 = 0;
                                    while( true ) {
                                      func_0x00e97d5c(&uStack_28,0x14,pvVar21);
                                      iVar17 = (*(code *)*puStack_24)(uStack_28);
                                      if (iVar17 <= iVar9) break;
                                      func_0x00e97d5c(&uStack_28,0x1f,pvVar21);
                                      __this_03 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar9);
                                      if (__this_03 == (Weapon *)0x0) goto LAB_00247f9a;
                                      pSVar18 = Weapon::get_Name(__this_03,(void *)0x0);
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pSVar25 = System.String::Concat
                                                          ((void *)0x0,pSVar25,pSVar18,
                                                           *(System_String **)puVar5,(void *)0x0);
                                      iVar9 = iVar9 + 1;
                                    }
                                    uVar8 = *(undefined4 *)PTR_DAT_0127c63c;
                                    func_0x00e87108(uVar8);
                                    pvVar21 = (void *)func_0x00e860a0(uVar8,1);
                                    __this_05.m_YMin = (float)extraout_var_03._0_4_;
                                    __this_05.m_Width = (float)extraout_var_03._4_4_;
                                    __this_05.m_Height = (float)extraout_var_03._8_4_;
                                    __this_05.m_XMin = extraout_s0_00;
                                    if (pvVar21 != (void *)0x0) {
                                      if (*(int *)((int)pvVar21 + 0xc) == 0) {
                                        func_0x00e89b48();
                                        __this_05.m_XMin = (float)func_0x00e89944();
                                        __this_05.m_YMin = (float)extraout_var_04._0_4_;
                                        __this_05.m_Width = (float)extraout_var_04._4_4_;
                                        __this_05.m_Height = (float)extraout_var_04._8_4_;
                                      }
                                      *(undefined2 *)((int)pvVar21 + 0x10) = 10;
                                      if (pSVar25 != (System_String *)0x0) {
                                        pSVar25 = System.String::Trim(pSVar25,pvVar21,(void *)0x0);
                                        puVar4 = PTR_DAT_0127ccd8;
                                        pUVar24 = __this->newsTxt;
                                        iVar9 = *(int *)PTR_DAT_0127ccd8;
                                        if (((*(byte *)(iVar9 + 0xad) & 1) == 0) ||
                                           (*(int *)(iVar9 + 0x60) != 0)) {
                                          pUVar20 = pUVar24;
                                        }
                                        else {
                                          __this_05.m_XMin = (float)func_0x00e97f1c();
                                          __this_05.m_YMin = (float)extraout_var_05._0_4_;
                                          __this_05.m_Width = (float)extraout_var_05._4_4_;
                                          __this_05.m_Height = (float)extraout_var_05._8_4_;
                                          pUVar20 = __this->newsTxt;
                                          iVar9 = *(int *)puVar4;
                                        }
                                        if (pUVar20 != (UIDialog *)0x0) {
                                          iVar17 = *(int *)(*(int *)(iVar9 + 0x50) + 0x114);
                                          pvVar21 = *(void **)(*(int *)(iVar9 + 0x50) + 0x118);
                                          uStack_38._0_4_ = (pUVar20->m_textShowRect).m_XMin;
                                          uStack_38._4_4_ = (pUVar20->m_textShowRect).m_YMin;
                                          uStack_30._0_4_ = (pUVar20->m_textShowRect).m_Width;
                                          uStack_30._4_4_ = (pUVar20->m_textShowRect).m_Height;
                                          UnityEngine.Rect::get_width(__this_05,&uStack_38);
                                          if (pUVar24 != (UIDialog *)0x0) {
                                            value._8_8_ = extraout_var_06._4_8_;
                                            value.m_YMin = (float)extraout_r0;
                                            value.m_XMin = (float)extraout_r0;
                                            iStack_48 = 1;
                                            UIDialog::SetText(pUVar24,*(System_String **)
                                                                       PTR_DAT_0127d408,pSVar25,
                                                              (UnityEngine_Color)value,width,iVar17,
                                                              pvVar21);
                                            pUVar24 = __this->newsTxt;
                                            uStack_4c = extraout_r0;
                                            if ((pUVar24 != (UIDialog *)0x0) &&
                                               (UIControl::set_Rect((UIControl *)pUVar24,value,
                                                                    (void *)(pUVar24->m_textShowRect
                                                                            ).m_XMin),
                                               __this->newsTxt != (UIDialog *)0x0)) {
                                              func_0x00e97d5c(&uStack_28,0xe);
                                              (*(code *)*puStack_24)(uStack_28);
                                              if (__this->congratulationImg != (UIImage *)0x0) {
                                                UIControl::set_Visible
                                                          ((UIControl *)__this->congratulationImg,
                                                           true,(void *)0x0);
                                                goto LAB_00247f54;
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
        goto LAB_00247f9a;
      }
      goto LAB_00247c08;
    }
LAB_00247f54:
    pAVar10 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    piVar22 = (int *)PTR_DAT_0127e1d0;
    if (((*(byte *)(*(int *)PTR_DAT_0127e1d0 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127e1d0 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pAVar10 != (AudioManager *)0x0) {
LAB_00247f84:
      AudioManager::PlaySound
                (pAVar10,(System_String *)**(undefined4 **)(*piVar22 + 0x50),(void *)0x0);
      return;
    }
  }
  uVar30 = func_0x00e899f0();
  pUVar24 = (UIDialog *)uVar30;
  auVar28._12_4_ = 0;
  auVar28._0_12_ = extraout_var_07;
  auVar28 = auVar28 << 0x20;
  method_12 = &pUVar24->m_textShowRect;
  pvStackY_a0 = (void *)method_12->m_XMin;
  fStackY_9c = (pUVar24->m_textShowRect).m_YMin;
  fStackY_98 = (pUVar24->m_textShowRect).m_Width;
  fStackY_94 = (pUVar24->m_textShowRect).m_Height;
  if (pUVar24->m_text != (FrUIText *)0x0) {
    FrUIText::set_AlignStyle(pUVar24->m_text,iStack_48,(void *)0x0);
    if (pUVar24->m_text != (FrUIText *)0x0) {
      auVar29._4_12_ = auVar28._4_12_;
      auVar29._0_4_ = uStack_4c;
      color._0_8_ = auVar29._0_8_;
      color._8_8_ = auVar28._8_8_;
      FrUIText::Set(pUVar24->m_text,(System_String *)((ulonglong)uVar30 >> 0x20),text,color,width_00
                    ,method_11);
      if (pUVar24->m_text != (FrUIText *)0x0) {
        __this_06.m_XMin = FrUIText::get_GetTextHeight(pUVar24->m_text,(void *)0x0);
        __this_06.m_YMin = (float)extraout_var_08._0_4_;
        __this_06.m_Width = (float)extraout_var_08._4_4_;
        __this_06.m_Height = (float)extraout_var_08._8_4_;
        UnityEngine.Rect::get_height(__this_06,&pvStackY_a0);
        value_00._8_8_ = extraout_var_09._4_8_;
        value_00.m_YMin = extraout_r0_01;
        value_00.m_XMin = extraout_r0_01;
        if (extraout_r0_01 <= extraout_r0_00) {
          pUVar24->m_useScroller = true;
          if (iStack_48 == 3) {
            if (pUVar24->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_AlignStyle(pUVar24->m_text,1,(void *)0x0);
          }
        }
        else {
          pUVar24->m_useScroller = false;
        }
        if (pUVar24->m_text != (FrUIText *)0x0) {
          FrUIText::set_Rect(pUVar24->m_text,value_00,(void *)(pUVar24->m_textShowRect).m_XMin);
          if (pUVar24->m_useScroller == false) {
            UnityEngine.Rect::get_height(value_00,method_12);
            if ((pUVar24->m_text == (FrUIText *)0x0) ||
               (pFVar19 = FrUIText::get_Font(pUVar24->m_text,(void *)0x0), pFVar19 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            iVar9 = FrFont::get_CellHeight(pFVar19,(void *)0x0);
            if (pUVar24->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar24->m_text,(void *)0x0);
            uVar30 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            uVar30 = FloatVectorAdd(uVar30,CONCAT44(extraout_r0_06,extraout_r0_06),2);
            UIDialog::SetScroller
                      (pUVar24,(float)uVar30,(float)((ulonglong)uVar30 >> 0x20),
                       extraout_var_14._4_4_,(void *)0x0);
            if (pUVar24->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            UIControlVisible::ClearClip((UIControlVisible *)pUVar24->m_text,(void *)0x0);
          }
          else {
            __this_04 = pUVar24->m_text;
            __this_07.m_XMin = UnityEngine.Rect::get_x(value_00,&pvStackY_a0);
            __this_07.m_YMin = (float)extraout_var_10._0_4_;
            __this_07.m_Width = (float)extraout_var_10._4_4_;
            __this_07.m_Height = (float)extraout_var_10._8_4_;
            __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,method_12);
            __this_08.m_YMin = (float)extraout_var_11._0_4_;
            __this_08.m_Width = (float)extraout_var_11._4_4_;
            __this_08.m_Height = (float)extraout_var_11._8_4_;
            __this_09.m_XMin = UnityEngine.Rect::get_height(__this_08,method_12);
            __this_09.m_YMin = (float)extraout_var_12._0_4_;
            __this_09.m_Width = (float)extraout_var_12._4_4_;
            __this_09.m_Height = (float)extraout_var_12._8_4_;
            uVar30 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),
                                    CONCAT44(extraout_r0_03,extraout_r0_03),2);
            FloatVectorSub(uVar30,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
            __this_10.m_XMin = UnityEngine.Rect::get_width(__this_09,&pvStackY_a0);
            __this_10.m_YMin = (float)extraout_var_13._0_4_;
            __this_10.m_Width = (float)extraout_var_13._4_4_;
            __this_10.m_Height = (float)extraout_var_13._8_4_;
            fStackY_ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStackY_a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStackY_a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            pvStackY_b0 = (void *)0x0;
            UnityEngine.Rect::_ctor(__this_10,left,top,width_01,height,&pvStackY_b0);
            if (__this_04 == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::set_Rect(__this_04,__this_10,pvStackY_b0);
            UnityEngine.Rect::get_height(__this_10,method_12);
            if ((pUVar24->m_text == (FrUIText *)0x0) ||
               (pFVar19 = FrUIText::get_Font(pUVar24->m_text,(void *)0x0), pFVar19 == (FrFont *)0x0)
               ) goto LAB_002481ea;
            iVar9 = FrFont::get_CellHeight(pFVar19,(void *)0x0);
            if (pUVar24->m_text == (FrUIText *)0x0) goto LAB_002481ea;
            FrUIText::get_LineSpacing(pUVar24->m_text,(void *)0x0);
            uVar30 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            value_01._0_8_ =
                 FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
            value_01._8_8_ = FloatVectorAdd(uVar30,CONCAT44(extraout_r0_05,extraout_r0_05),2);
            UIDialog::SetScroller
                      (pUVar24,(float)value_01._0_8_,(float)((ulonglong)value_01._0_8_ >> 0x20),
                       (float)value_01._8_8_,(void *)0x0);
            if (pUVar24->m_scroller == (UIScroller *)0x0) goto LAB_002481ea;
            UIControl::set_Rect((UIControl *)pUVar24->m_scroller,value_01,pvStackY_a0);
          }
          if (pUVar24->m_text != (FrUIText *)0x0) {
            FrUIText::get_Rect((FrUIText *)&pvStackY_c0,pUVar24->m_text);
            (pUVar24->m_textPos).m_XMin = (float)pvStackY_c0;
            (pUVar24->m_textPos).m_YMin = (float)pvStackY_bc;
            (pUVar24->m_textPos).m_Width = (float)pvStackY_b8;
            (pUVar24->m_textPos).m_Height = fStackY_b4;
            return;
          }
        }
      }
    }
  }
LAB_002481ea:
  func_0x00e899f0();
  if (cRam0141edac == '\x01') {
    iVar9 = *(int *)PTR_DAT_0127ccd8;
  }
  else {
    iVar9 = func_0x00e8e7f8(0x123);
    *(int *)PTR_DAT_0127ccd8 = iVar9;
    cRam0141edac = '\x01';
  }
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)PTR_DAT_0127ccd8;
  }
  iVar9 = *(int *)(iVar9 + 0x50);
  *(undefined1 *)(iVar9 + 0x2b5) = extraout_r1;
  *(undefined1 *)(iVar9 + 0x2b4) = extraout_r2;
  return;
}



// int32_t NetStatisticsUIForBoss__GetTotalCash (NetStatisticsUIForBoss_o* __this, Player_o* pl, const MethodInfo* method);
// RVA 0x244260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForBoss::GetTotalCash(NetStatisticsUIForBoss *__this,Player *pl,void *method)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  UIPanelX *__this_00;
  undefined4 uVar6;
  UIImage *pUVar7;
  UINumeric *pUVar8;
  int extraout_r0;
  
  if (pl != (Player *)0x0) {
    iVar2 = Player::GetBounsCash(pl,(void *)0x0);
    iVar3 = Player::GetPickupCash(pl,(void *)0x0);
    iVar4 = Player::GetMonsterCash(pl,(void *)0x0);
    iVar5 = Player::GetBossCash(pl,(void *)0x0);
    return iVar5 + iVar2 + iVar3 + iVar4;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0(__this);
  if (cRam0141eae4 == '\0') {
    uVar6 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x392);
    *(undefined4 *)PTR_DAT_0127d3ac = uVar6;
    cRam0141eae4 = '\x01';
  }
  UIPanelX::_ctor(__this_00,(void *)0x0);
  puVar1 = PTR_DAT_0127d3a0;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].klass = pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].m_Rect.m_Width = (float)pUVar7;
  pUVar7 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar7,(void *)0x0);
  __this_00[1].monitor = pUVar7;
  puVar1 = PTR_DAT_0127d3ac;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Parent = pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Id = (int)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_XMin = (float)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_YMin = (float)pUVar8;
  pUVar8 = (UINumeric *)func_0x00e919f4(*(undefined4 *)puVar1);
  UINumeric::_ctor(pUVar8,(void *)0x0);
  __this_00[1].m_Rect.m_Height = (float)pUVar8;
  return extraout_r0;
}



