// NetLoadingUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NetLoadingUI___ctor (NetLoadingUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1dfb4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::_ctor(NetLoadingUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141e498 == '\0') {
    uVar2 = func_0x00e8e7f8(0x3a0);
    *(undefined4 *)PTR_DAT_0127ee68 = uVar2;
    cRam0141e498 = '\x01';
  }
  UIPanelX::_ctor((UIPanelX *)__this,(void *)0x0);
  __this->stateMgr = stateMgr;
  puVar1 = PTR_DAT_0127ee68;
  iVar3 = *(int *)PTR_DAT_0127ee68;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->timeout = (uint)**(byte **)(iVar3 + 0x50);
  return;
}



// void NetLoadingUI__Create (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1dfbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Create(NetLoadingUI *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  UIControl *pUVar5;
  int iVar6;
  int iVar7;
  MessageBoxUI *pMVar8;
  int iVar9;
  void *module;
  uint uVar10;
  undefined4 extraout_r0;
  NetLoadingUI *extraout_r0_00;
  NetLoadingUI *extraout_r0_01;
  undefined4 extraout_r0_02;
  System_String *__this_00;
  IAPManager *__this_01;
  UnitUI *ui;
  void *method_00;
  NetLoadingUI *__this_02;
  MessageBoxUI *pMVar11;
  MessageBoxUI *unaff_r5;
  UIBlock *pUVar12;
  UIStateManager *pUVar13;
  UIImage *pUVar14;
  undefined8 uVar15;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined8 uVar22;
  UnityEngine_Rect UVar17;
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  float value;
  float value_00;
  undefined8 extraout_d2;
  undefined8 uVar23;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d3;
  undefined8 uVar24;
  undefined8 extraout_d3_00;
  undefined8 extraout_d3_01;
  void *pvVar25;
  float fVar26;
  NetworkManager *pNVar27;
  float fVar28;
  float fVar29;
  undefined4 uStackY_198;
  undefined4 *puStackY_194;
  NetLoadingUI *pNStackY_190;
  MessageBoxUI *pMStackY_18c;
  undefined1 *puStackY_188;
  undefined4 uStackY_184;
  void *pvStack_158;
  float fStack_154;
  NetworkManager *pNStack_150;
  MessageBoxUI *pMStack_14c;
  undefined1 auStack_148 [32];
  void *pvStack_128;
  float fStack_124;
  undefined1 auStack_120 [48];
  undefined1 auStack_f0 [40];
  void *pvStack_c8;
  float fStack_c4;
  NetworkManager *pNStack_c0;
  MessageBoxUI *pMStack_bc;
  longlong lStack_b8;
  NetworkManager *pNStack_b0;
  MessageBoxUI *pMStack_ac;
  longlong lStack_a8;
  NetworkManager *pNStack_a0;
  MessageBoxUI *pMStack_9c;
  longlong lStack_98;
  NetworkManager *pNStack_90;
  MessageBoxUI *pMStack_8c;
  longlong lStack_88;
  NetworkManager *pNStack_80;
  MessageBoxUI *pMStack_7c;
  longlong lStack_78;
  NetworkManager *pNStack_70;
  MessageBoxUI *pMStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141e4a0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x377);
    *(undefined4 *)PTR_DAT_0127ef6c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar3;
    cRam0141e4a0 = '\x01';
  }
  pvVar25 = (void *)0x0;
  fVar26 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pNVar27 = *(NetworkManager **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pMVar11 = *(MessageBoxUI **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  lStack_78 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_6c = pMVar11;
  pNStack_70 = pNVar27;
  lStack_88 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_7c = pMVar11;
  pNStack_80 = pNVar27;
  lStack_98 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_8c = pMVar11;
  pNStack_90 = pNVar27;
  lStack_a8 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_9c = pMVar11;
  pNStack_a0 = pNVar27;
  lStack_b8 = (ulonglong)(uint)fVar26 << 0x20;
  pMStack_ac = pMVar11;
  pNStack_b0 = pNVar27;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar4->vUI;
  }
  __this_02 = (NetLoadingUI *)0x141e4a0;
  if (pRVar4 != (Res2DManager *)0x0 && unaff_r5 != (MessageBoxUI *)0x0) {
    if ((uint)unaff_r5->m_Id < 0x17) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)&unaff_r5[1].m_Rect.m_Width + 3);
    pUVar5 = (UIControl *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ef6c);
    auVar16._12_4_ = 0;
    auVar16._0_12_ = extraout_var;
    auVar16 = auVar16 << 0x20;
    UIBlock::_ctor(pUVar5,(void *)0x0);
    __this->m_block = (UIBlock *)pUVar5;
    iVar6 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    UVar17._8_8_ = auVar16._8_8_;
    UVar17._0_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    pvStack_c8 = pvVar25;
    fStack_c4 = fVar26;
    pNStack_c0 = pNVar27;
    pMStack_bc = pMVar11;
    UnityEngine.Rect::_ctor
              (UVar17,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),(float)extraout_d3,
               (float)((ulonglong)extraout_d3 >> 0x20),&pvStack_c8);
    unaff_r5 = (MessageBoxUI *)0x0;
    if (pUVar5 != (UIControl *)0x0) {
      UIControl::set_Rect(pUVar5,UVar17,pvStack_c8);
      pUVar12 = __this->m_block;
      func_0x00e97d5c(&fStack_68,0xf,__this);
      (*(code *)*puStack_64)(fStack_68,pUVar12);
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      puVar1 = PTR_DAT_0127ccd8;
      iVar7 = *(int *)PTR_DAT_0127ccd8;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar1;
      }
      fVar28 = *(float *)(*(int *)(iVar7 + 0x50) + 0xc);
      pMVar8 = (MessageBoxUI *)UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar29 = *(float *)(*(int *)(*(int *)puVar1 + 0x50) + 8);
      iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar9 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
      func_0x00e87108(uVar3);
      module = (void *)func_0x00e860a0(uVar3,2);
      __this_02 = __this;
      unaff_r5 = pMVar8;
      if (module != (void *)0x0) {
        uVar10 = *(uint *)((int)module + 0xc);
        if (uVar10 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar10 = *(uint *)((int)module + 0xc);
        }
        *(undefined1 *)((int)module + 0x10) = 1;
        if (uVar10 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127d3a0;
        *(undefined1 *)((int)module + 0x11) = 2;
        unaff_r5 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)puVar2);
        __this_02 = (NetLoadingUI *)0x0;
        UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
        __this->m_loadImg = (UIImage *)unaff_r5;
        if (unaff_r5 != (MessageBoxUI *)0x0) {
          UIImage::AddObject((UIImage *)unaff_r5,ui,1,module,(void *)0x0);
          if (__this->m_loadImg != (UIImage *)0x0) {
            uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
            uVar22 = FixedToFP(CONCAT44(pMVar8,pMVar8),0,0,0,0x20);
            uVar23 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            uVar24 = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
            uVar15 = CONCAT44(pMVar8,(float)uVar15 / fVar28);
            fVar29 = (float)uVar22 / fVar29;
            fVar28 = (float)uVar23 / (float)uVar24;
            UVar17 = UIImage::GetObjectRect((UIImage *)(auStack_f0 + 0x18),__this->m_loadImg);
            __this_03._8_8_ = UVar17._8_8_;
            __this_03.m_XMin = 1.5;
            __this_03.m_YMin = 1.5;
            lStack_78 = auStack_f0._24_8_;
            pNStack_70 = (NetworkManager *)auStack_f0._32_4_;
            pMStack_6c = (MessageBoxUI *)auStack_f0._36_4_;
            if (1.5 <= fVar28) {
              UnityEngine.Rect::get_width(__this_03,&lStack_78);
              auVar18._8_8_ = extraout_var_00._4_8_;
              auVar18._0_8_ = FloatVectorMult(uVar15,CONCAT44(extraout_r0,extraout_r0),2,0x20);
              __this_03._4_12_ = auVar18._4_12_;
              __this_03.m_XMin = (float)auVar18._0_8_ / fVar29;
              UnityEngine.Rect::set_width(__this_03,value,&lStack_78);
            }
            unaff_r5 = (MessageBoxUI *)__this->m_loadImg;
            __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,&lStack_78);
            __this_04.m_YMin = (float)extraout_var_01._0_4_;
            __this_04.m_Width = (float)extraout_var_01._4_4_;
            __this_04.m_Height = (float)extraout_var_01._8_4_;
            auVar19._0_4_ = UnityEngine.Rect::get_height(__this_04,&lStack_78);
            auVar19._4_12_ = extraout_var_02;
            auStack_f0._20_4_ = 0.0;
            auStack_f0._16_4_ = (void *)0x0;
            UnityEngine.Vector2::_ctor
                      (auVar19._0_8_,extraout_var_02._4_4_,extraout_var_02._8_4_,auStack_f0 + 0x10);
            __this_02 = extraout_r0_00;
            if (unaff_r5 != (MessageBoxUI *)0x0) {
              UIImage::SetSize((UIImage *)unaff_r5,auVar19._0_8_,(void *)auStack_f0._16_4_);
              pUVar14 = __this->m_loadImg;
              if (pUVar14 != (UIImage *)0x0) {
                __this_02 = (NetLoadingUI *)auStack_f0;
                UVar17 = UIImage::GetObjectRect((UIImage *)__this_02,pUVar14);
                lStack_88 = auStack_f0._0_8_;
                pNStack_80 = (NetworkManager *)auStack_f0._8_4_;
                pMStack_7c = (MessageBoxUI *)auStack_f0._12_4_;
                UnityEngine.Rect::get_x(UVar17,&lStack_88);
                if (__this->m_loadImg != (UIImage *)0x0) {
                  UVar17 = UIImage::GetObjectRect((UIImage *)(auStack_120 + 0x20),__this->m_loadImg)
                  ;
                  lStack_98 = auStack_120._32_8_;
                  pNStack_90 = (NetworkManager *)auStack_120._40_4_;
                  pMStack_8c = (MessageBoxUI *)auStack_120._44_4_;
                  __this_05.m_XMin = UnityEngine.Rect::get_y(UVar17,&lStack_98);
                  __this_05.m_YMin = (float)extraout_var_03._0_4_;
                  __this_05.m_Width = (float)extraout_var_03._4_4_;
                  __this_05.m_Height = (float)extraout_var_03._8_4_;
                  __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,&lStack_78);
                  __this_06.m_YMin = (float)extraout_var_04._0_4_;
                  __this_06.m_Width = (float)extraout_var_04._4_4_;
                  __this_06.m_Height = (float)extraout_var_04._8_4_;
                  __this_07.m_XMin = UnityEngine.Rect::get_height(__this_06,&lStack_78);
                  __this_07.m_YMin = (float)extraout_var_05._0_4_;
                  __this_07.m_Width = (float)extraout_var_05._4_4_;
                  __this_07.m_Height = (float)extraout_var_05._8_4_;
                  auStack_120._16_4_ = pvVar25;
                  auStack_120._20_4_ = fVar26;
                  auStack_120._24_4_ = pNVar27;
                  auStack_120._28_4_ = pMVar11;
                  UnityEngine.Rect::_ctor
                            (__this_07,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),(float)extraout_d3_00,
                             (float)((ulonglong)extraout_d3_00 >> 0x20),auStack_120 + 0x10);
                  UIImage::set_Rect(pUVar14,__this_07,(void *)auStack_120._16_4_);
                  unaff_r5 = (MessageBoxUI *)func_0x00e919f4(*(undefined4 *)puVar2);
                  UIImage::_ctor((UIImage *)unaff_r5,(void *)0x0);
                  __this->m_loadLightImg = (UIImage *)unaff_r5;
                  __this_02 = extraout_r0_01;
                  if (unaff_r5 != (MessageBoxUI *)0x0) {
                    UIImage::AddObject((UIImage *)unaff_r5,ui,1,3,(void *)0x0);
                    if (__this->m_loadLightImg != (UIImage *)0x0) {
                      UVar17 = UIImage::GetObjectRect((UIImage *)auStack_120,__this->m_loadLightImg)
                      ;
                      __this_08._8_8_ = UVar17._8_8_;
                      __this_08.m_XMin = 1.5;
                      __this_08.m_YMin = 1.5;
                      lStack_78 = auStack_120._0_8_;
                      pNStack_70 = (NetworkManager *)auStack_120._8_4_;
                      pMStack_6c = (MessageBoxUI *)auStack_120._12_4_;
                      if (1.5 <= fVar28) {
                        UnityEngine.Rect::get_width(__this_08,&lStack_78);
                        auVar20._8_8_ = extraout_var_06._4_8_;
                        auVar20._0_8_ =
                             FloatVectorMult(uVar15,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
                        __this_08._4_12_ = auVar20._4_12_;
                        __this_08.m_XMin = (float)auVar20._0_8_ / fVar29;
                        UnityEngine.Rect::set_width(__this_08,value_00,&lStack_78);
                      }
                      __this_02 = (NetLoadingUI *)&lStack_78;
                      unaff_r5 = (MessageBoxUI *)__this->m_loadLightImg;
                      __this_09.m_XMin = UnityEngine.Rect::get_width(__this_08,__this_02);
                      __this_09.m_YMin = (float)extraout_var_07._0_4_;
                      __this_09.m_Width = (float)extraout_var_07._4_4_;
                      __this_09.m_Height = (float)extraout_var_07._8_4_;
                      auVar21._0_4_ = UnityEngine.Rect::get_height(__this_09,__this_02);
                      auVar21._4_12_ = extraout_var_08;
                      fStack_124 = 0.0;
                      pvStack_128 = (void *)0x0;
                      UnityEngine.Vector2::_ctor
                                (auVar21._0_8_,extraout_var_08._4_4_,extraout_var_08._8_4_,
                                 &pvStack_128);
                      if (unaff_r5 != (MessageBoxUI *)0x0) {
                        UIImage::SetSize((UIImage *)unaff_r5,auVar21._0_8_,pvStack_128);
                        pUVar14 = __this->m_loadLightImg;
                        if (pUVar14 != (UIImage *)0x0) {
                          __this_02 = (NetLoadingUI *)(auStack_148 + 0x10);
                          UVar17 = UIImage::GetObjectRect((UIImage *)__this_02,pUVar14);
                          lStack_a8 = auStack_148._16_8_;
                          pNStack_a0 = (NetworkManager *)auStack_148._24_4_;
                          pMStack_9c = (MessageBoxUI *)auStack_148._28_4_;
                          UnityEngine.Rect::get_x(UVar17,&lStack_a8);
                          if (__this->m_loadLightImg != (UIImage *)0x0) {
                            UVar17 = UIImage::GetObjectRect
                                               ((UIImage *)auStack_148,__this->m_loadLightImg);
                            lStack_b8 = auStack_148._0_8_;
                            pNStack_b0 = (NetworkManager *)auStack_148._8_4_;
                            pMStack_ac = (MessageBoxUI *)auStack_148._12_4_;
                            __this_10.m_XMin = UnityEngine.Rect::get_y(UVar17,&lStack_b8);
                            __this_10.m_YMin = (float)extraout_var_09._0_4_;
                            __this_10.m_Width = (float)extraout_var_09._4_4_;
                            __this_10.m_Height = (float)extraout_var_09._8_4_;
                            __this_11.m_XMin = UnityEngine.Rect::get_width(__this_10,&lStack_78);
                            __this_11.m_YMin = (float)extraout_var_10._0_4_;
                            __this_11.m_Width = (float)extraout_var_10._4_4_;
                            __this_11.m_Height = (float)extraout_var_10._8_4_;
                            __this_12.m_XMin = UnityEngine.Rect::get_height(__this_11,&lStack_78);
                            __this_12.m_YMin = (float)extraout_var_11._0_4_;
                            __this_12.m_Width = (float)extraout_var_11._4_4_;
                            __this_12.m_Height = (float)extraout_var_11._8_4_;
                            pvStack_158 = pvVar25;
                            fStack_154 = fVar26;
                            pNStack_150 = pNVar27;
                            pMStack_14c = pMVar11;
                            UnityEngine.Rect::_ctor
                                      (__this_12,(float)extraout_d2_01,
                                       (float)((ulonglong)extraout_d2_01 >> 0x20),
                                       (float)extraout_d3_01,
                                       (float)((ulonglong)extraout_d3_01 >> 0x20),&pvStack_158);
                            pMVar11 = pMStack_14c;
                            UIImage::set_Rect(pUVar14,__this_12,pvStack_158);
                            pUVar14 = __this->m_loadImg;
                            func_0x00e97d5c(&fStack_68,0xf,__this);
                            (*(code *)*puStack_64)(fStack_68,pUVar14);
                            pUVar14 = __this->m_loadLightImg;
                            func_0x00e97d5c(&fStack_68,0xf,__this);
                            (*(code *)*puStack_64)(fStack_68,pUVar14);
                            __this_02 = (NetLoadingUI *)PTR_DAT_0127e7f0;
                            pUVar13 = __this->stateMgr;
                            unaff_r5 = (MessageBoxUI *)
                                       func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e7f0);
                            UIPanelX::_ctor((UIPanelX *)unaff_r5,(void *)0x0);
                            unaff_r5->stateMgr = pUVar13;
                            __this->msgUI = unaff_r5;
                            if (unaff_r5 != (MessageBoxUI *)0x0) {
                              MessageBoxUI::Create(unaff_r5,method_00);
                              if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              __this_00 = UIConstant::GetMessage((void *)0x0,0x16,(void *)0x0);
                              if (__this_00 != (System_String *)0x0) {
                                unaff_r5 = (MessageBoxUI *)
                                           System.String::Replace
                                                     (__this_00,*(System_String **)PTR_DAT_0127f0c8,
                                                      *(System_String **)PTR_DAT_0127c910,
                                                      (void *)0x0);
                                iVar6 = *(int *)__this_02;
                                pMVar8 = __this->msgUI;
                                if (((*(byte *)(iVar6 + 0xad) & 1) != 0) &&
                                   (*(int *)(iVar6 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                  iVar6 = *(int *)__this_02;
                                }
                                if ((pMVar8 != (MessageBoxUI *)0x0) &&
                                   (MessageBoxUI::CreateConfirm
                                              (pMVar8,(System_String *)unaff_r5,
                                               *(byte *)(*(int *)(iVar6 + 0x50) + 0x2e),
                                               *(byte *)(*(int *)(iVar6 + 0x50) + 0xb),pMVar11),
                                   __this->msgUI != (MessageBoxUI *)0x0)) {
                                  func_0x00e97d5c(&fStack_68,0xd);
                                  (*(code *)*puStack_64)(fStack_68);
                                  pMVar11 = __this->msgUI;
                                  func_0x00e97d5c(&fStack_68,0xf,__this);
                                  (*(code *)*puStack_64)(fStack_68,pMVar11);
                                  UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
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
  pUVar5 = (UIControl *)func_0x00e899f0();
  uStackY_184 = 0x1e41eb;
  pNStackY_190 = __this_02;
  pMStackY_18c = unaff_r5;
  puStackY_188 = auStack_60 + 0x58;
  if (cRam0141e388 == '\0') {
    uVar3 = func_0x00e8e7f8(0x287);
    *(undefined4 *)PTR_DAT_0127e228 = uVar3;
    uVar3 = func_0x00e8f1d0(0x4c6);
    *(undefined4 *)PTR_DAT_0127f0f4 = uVar3;
    cRam0141e388 = '\x01';
  }
  UIControl::set_Visible(pUVar5,true,(void *)0x0);
  UIControl::set_Enable(pUVar5,true,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127e228 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127e228 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = IAPManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (IAPManager *)0x0) {
    __this_01 = (IAPManager *)func_0x00e899f0();
  }
  IAPManager::Delivered(__this_01,(void *)0x0);
  iVar6 = *(int *)PTR_DAT_0127f0f4;
  if (cRam01424638 == '\0') {
    uVar3 = func_0x00e8f1d0(0x7c5,iVar6,0);
    *(undefined4 *)PTR_DAT_01283fd8 = uVar3;
    cRam01424638 = '\x01';
  }
  if (iVar6 == 0) {
    uVar3 = *(undefined4 *)PTR_DAT_01283fd8;
  }
  else {
    func_0x00e97d5c(&uStackY_198,3,iVar6);
    uVar3 = (*(code *)*puStackY_194)(uStackY_198);
  }
  if (pcRam014249d8 == (code *)0x0) {
    pcRam014249d8 =
         (code *)func_0x00e8c184(
                                "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                );
  }
  (*pcRam014249d8)(0,uVar3,0);
  return;
}



// void NetLoadingUI__SetMessage (NetLoadingUI_o* __this, int32_t textIndex, uint8_t flag, uint8_t eventId, const MethodInfo* method);
// RVA 0x1e1108

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::SetMessage
               (NetLoadingUI *__this,int textIndex,byte flag,byte eventId,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  void *pvVar5;
  UIManager *pUVar6;
  IAPUI *__this_00;
  GameApp *pGVar7;
  Res2DManager *pRVar8;
  UserState *pUVar9;
  int iVar10;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  UIPanelX *__this_01;
  NetworkManager *__this_02;
  UINumeric *pUVar11;
  UnitUI *ui;
  undefined8 uVar12;
  undefined4 uStackY_88;
  undefined4 *puStackY_84;
  UIPanelX *pUStackY_80;
  NetworkManager *pNStackY_7c;
  undefined *puStackY_78;
  int ***pppiStackY_74;
  undefined4 uStackY_70;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  int **ppiStack_48;
  undefined4 uStack_44;
  System_DateTime SStack_40;
  int iStack_34;
  undefined4 uStack_30;
  NetLoadingUI *pNStack_2c;
  int *piStack_28;
  int iStack_24;
  void *in_stack_ffffffe0;
  
  if (cRam0141e4ac == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4bb);
    *(undefined4 *)PTR_DAT_0127f0c8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x84);
    *(undefined4 *)PTR_DAT_0127c910 = uVar2;
    cRam0141e4ac = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar3 = UIConstant::GetMessage((void *)0x0,textIndex,(void *)0x0);
  if (pSVar3 != (System_String *)0x0) {
    pSVar3 = System.String::Replace
                       (pSVar3,*(System_String **)PTR_DAT_0127f0c8,
                        *(System_String **)PTR_DAT_0127c910,(void *)0x0);
    if (__this->msgUI != (MessageBoxUI *)0x0) {
      MessageBoxUI::CreateConfirm(__this->msgUI,pSVar3,flag,eventId,in_stack_ffffffe0);
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar12;
  iStack_24 = 0x1e51d7;
  uStack_30 = 0x141e4ac;
  iStack_34 = textIndex;
  pNStack_2c = __this;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e4a8 == '\x01') {
    iVar4 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar4 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar4;
    cRam0141e4a8 = '\x01';
  }
  __this_01[1].m_ClipRect.m_XMin = (float)((ulonglong)uVar12 >> 0x20);
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_40,(void *)0x0,(void *)0x0);
  __this_01[1].m_Visible = (bool)(undefined1)SStack_40.kind;
  __this_01[1].m_Enable = (bool)SStack_40.kind._1_1_;
  __this_01[1].m_Clip = (bool)SStack_40.kind._2_1_;
  __this_01[1].field_0x23 = SStack_40.kind._3_1_;
  __this_01[1].m_Rect.m_Width = (float)(undefined4)SStack_40.ticks._ticks;
  __this_01[1].m_Rect.m_Height = (float)SStack_40.ticks._ticks._4_4_;
  pvVar5 = __this_01[1].klass;
  pUVar6 = (UIManager *)0x0;
  if (pvVar5 != (void *)0x0) {
    pUVar6 = *(UIManager **)((int)pvVar5 + 0x24);
  }
  if (pvVar5 != (void *)0x0 && pUVar6 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar6,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this_01,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this_01,true,(void *)0x0);
    UIPanelX::Show(__this_01,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  uStack_44 = 0x1e527f;
  __this_02 = (NetworkManager *)0x141e3a0;
  uStack_60 = (uint)eventId;
  uStack_5c = (uint)flag;
  ppiStack_48 = &piStack_28;
  if (cRam0141e3a0 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar2;
    uVar2 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar7 != (GameApp *)0x0) {
    __this_02 = GameApp::GetNetworkManagerIAP(pGVar7,(void *)0x0);
    if (__this_02 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(__this_02,(void *)0x0);
    }
    __this_01 = (UIPanelX *)PTR_DAT_0127e7d4;
    iVar4 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)__this_01;
    }
    pvVar5 = (void *)(uint)*(byte *)(*(int *)(iVar4 + 0x50) + 0x1c);
    if ((pvVar5 != (void *)0x0) && (__this_02 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar5);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      __this_02 = pRVar8->vUI;
    }
    if (pRVar8 != (Res2DManager *)0x0 && __this_02 != (NetworkManager *)0x0) {
      if (__this_02->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar4 = *(int *)puVar1;
      ui = *(UnitUI **)((int)&__this_02[1].port + 1);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 != (GameApp *)0x0) &&
         (pUVar9 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar9 != (UserState *)0x0)) {
        iVar4 = UserState::GetMithril(pUVar9,(void *)0x0);
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (pUVar9 = GameApp::GetUserState(pGVar7,(void *)0x0), pUVar9 != (UserState *)0x0)) {
          iVar10 = UserState::GetCash(pUVar9,(void *)0x0);
          pUVar11 = __this_00->cashNum;
          pvVar5 = extraout_r1;
          if (pUVar11 != (UINumeric *)0x0) {
            iStack_64 = iVar10;
            pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_64);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar3 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar5,(void *)0x0);
            pSVar3 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar3,(void *)0x0);
            UINumeric::SetNumeric(pUVar11,ui,1,pSVar3,(void *)0x0);
            pvVar5 = extraout_r1_00;
          }
          pUVar11 = __this_00->mithrilNum;
          if (pUVar11 != (UINumeric *)0x0) {
            iStack_68 = iVar4;
            pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_68);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar3 = System.String::Format
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar5,(void *)0x0);
            pSVar3 = System.String::Concat
                               ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar3,(void *)0x0);
            UINumeric::SetNumeric(pUVar11,ui,1,pSVar3,(void *)0x0);
            pvVar5 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar5);
          return;
        }
      }
    }
  }
  iVar4 = func_0x00e899f0();
  uStackY_70 = 0x1e554b;
  puStackY_78 = puVar1;
  pUStackY_80 = __this_01;
  pNStackY_7c = __this_02;
  pppiStackY_74 = &ppiStack_48;
  if (cRam0141e3a4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar10 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar10 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar10 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar10 == 0) {
    return;
  }
  if (iVar10 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar7 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar9 = GameApp::GetUserState(pGVar7,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar9 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar9,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar4 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_88,0xd);
    (*(code *)*puStackY_84)(uStackY_88);
    if (*(int *)(iVar4 + 0x3c) == 0) goto LAB_001e569c;
    pUVar6 = *(UIManager **)(*(int *)(iVar4 + 0x3c) + 0x24);
    if (pUVar6 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar10 = *(int *)puVar1;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar10 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar4 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_88,0xd);
    (*(code *)*puStackY_84)(uStackY_88);
    iVar4 = *(int *)(iVar4 + 0x3c);
    pUVar6 = (UIManager *)0x0;
    if (iVar4 != 0) {
      pUVar6 = *(UIManager **)(iVar4 + 0x24);
    }
    if (iVar4 != 0 && pUVar6 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar6,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar12 = func_0x00e899f0();
  pvVar5 = (void *)uVar12;
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar12 >> 0x20);
  *(undefined1 *)((int)pvVar5 + 0x10) = 0;
  return;
}



// void NetLoadingUI__Show (NetLoadingUI_o* __this, int32_t duration, const MethodInfo* method);
// RVA 0x1e11d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Show(NetLoadingUI *__this,int duration,void *method)

{
  undefined *puVar1;
  int iVar2;
  UIStateManager *pUVar3;
  UIManager *pUVar4;
  IAPUI *__this_00;
  undefined4 uVar5;
  GameApp *pGVar6;
  Res2DManager *pRVar7;
  UserState *pUVar8;
  int iVar9;
  System_String *pSVar10;
  void *pvVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  NetworkManager *__this_01;
  UINumeric *pUVar12;
  UnitUI *ui;
  undefined8 uVar13;
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  NetLoadingUI *pNStackY_60;
  NetworkManager *pNStackY_5c;
  undefined *puStackY_58;
  int **ppiStackY_54;
  undefined4 uStackY_50;
  int iStack_48;
  int iStack_44;
  int *piStack_28;
  undefined4 uStack_24;
  System_DateTime SStack_20;
  
  if (cRam0141e4a8 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c1ec;
  }
  else {
    iVar2 = func_0x00e8e7f8(10);
    *(int *)PTR_DAT_0127c1ec = iVar2;
    cRam0141e4a8 = '\x01';
  }
  __this->timeout = duration;
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_20,(void *)0x0,(void *)0x0);
  (__this->m_time).kind = SStack_20.kind;
  (__this->m_time).ticks._ticks = SStack_20.ticks._ticks;
  pUVar3 = __this->stateMgr;
  pUVar4 = (UIManager *)0x0;
  if (pUVar3 != (UIStateManager *)0x0) {
    pUVar4 = pUVar3->m_UIManager;
  }
  if (pUVar3 != (UIStateManager *)0x0 && pUVar4 != (UIManager *)0x0) {
    UIManager::SetEnable(pUVar4,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
    UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
    return;
  }
  __this_00 = (IAPUI *)func_0x00e899f0();
  uStack_24 = 0x1e527f;
  __this_01 = (NetworkManager *)0x141e3a0;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e3a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b3);
    *(undefined4 *)PTR_DAT_0127f0a8 = uVar5;
    uVar5 = func_0x00e8f1d0(0x4b4);
    *(undefined4 *)PTR_DAT_0127f0ac = uVar5;
    uVar5 = func_0x00e8f1d0(0x4c5);
    cRam0141e3a0 = '\x01';
    *(undefined4 *)PTR_DAT_0127f0f0 = uVar5;
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 != (GameApp *)0x0) {
    __this_01 = GameApp::GetNetworkManagerIAP(pGVar6,(void *)0x0);
    if (__this_01 != (NetworkManager *)0x0) {
      NetworkManager::ProcessReceivedPackets(__this_01,(void *)0x0);
    }
    __this = (NetLoadingUI *)PTR_DAT_0127e7d4;
    iVar2 = *(int *)PTR_DAT_0127e7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar2 = *(int *)__this;
    }
    pvVar11 = (void *)(uint)*(byte *)(*(int *)(iVar2 + 0x50) + 0x1c);
    if ((pvVar11 != (void *)0x0) && (__this_01 != (NetworkManager *)0x0)) {
      IAPUI::UpdatePrice(__this_00,pvVar11);
    }
    UIPanelX::Update((UIPanelX *)__this_00,(void *)0x0);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      __this_01 = pRVar7->vUI;
    }
    if (pRVar7 != (Res2DManager *)0x0 && __this_01 != (NetworkManager *)0x0) {
      if (__this_01->strIP < (void *)0x12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      iVar2 = *(int *)puVar1;
      ui = *(UnitUI **)((int)&__this_01[1].port + 1);
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar6 != (GameApp *)0x0) &&
         (pUVar8 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar8 != (UserState *)0x0)) {
        iVar2 = UserState::GetMithril(pUVar8,(void *)0x0);
        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar6 != (GameApp *)0x0) &&
           (pUVar8 = GameApp::GetUserState(pGVar6,(void *)0x0), pUVar8 != (UserState *)0x0)) {
          iVar9 = UserState::GetCash(pUVar8,(void *)0x0);
          pUVar12 = __this_00->cashNum;
          pvVar11 = extraout_r1;
          if (pUVar12 != (UINumeric *)0x0) {
            iStack_44 = iVar9;
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_44);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar11,(void *)0x0
                                );
            pSVar10 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0a8,pSVar10,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar12,ui,1,pSVar10,(void *)0x0);
            pvVar11 = extraout_r1_00;
          }
          pUVar12 = __this_00->mithrilNum;
          if (pUVar12 != (UINumeric *)0x0) {
            iStack_48 = iVar2;
            pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_48);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pSVar10 = System.String::Format
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0ac,pvVar11,(void *)0x0
                                );
            pSVar10 = System.String::Concat
                                ((void *)0x0,*(System_String **)PTR_DAT_0127f0f0,pSVar10,(void *)0x0
                                );
            UINumeric::SetNumeric(pUVar12,ui,1,pSVar10,(void *)0x0);
            pvVar11 = extraout_r1_01;
          }
          IAPUI::GetPurchaseStatus(__this_00,pvVar11);
          return;
        }
      }
    }
  }
  iVar2 = func_0x00e899f0();
  uStackY_50 = 0x1e554b;
  puStackY_58 = puVar1;
  pNStackY_60 = __this;
  pNStackY_5c = __this_01;
  ppiStackY_54 = &piStack_28;
  if (cRam0141e3a4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x312);
    *(undefined4 *)PTR_DAT_0127e7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    cRam0141e3a4 = '\x01';
  }
  puVar1 = PTR_DAT_0127e7d4;
  iVar9 = *(int *)PTR_DAT_0127e7d4;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar9 + 0x50) + 0x18) == 9) {
    return;
  }
  iVar9 = IAP::purchaseStatus((void *)0x0,(void *)0x0,(void *)0x0);
  if (iVar9 == 0) {
    return;
  }
  if (iVar9 == 1) {
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_001e569c;
    pUVar8 = GameApp::GetUserState(pGVar6,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 == (UserState *)0x0) goto LAB_001e569c;
    UserState::DeliverIAPItem(pUVar8,*(int *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18),(void *)0x0);
    *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x18) = 9;
    if (*(int *)(iVar2 + 0x78) == 0) goto LAB_001e569c;
    func_0x00e97d5c(&uStackY_68,0xd);
    (*(code *)*puStackY_64)(uStackY_68);
    if (*(int *)(iVar2 + 0x3c) == 0) goto LAB_001e569c;
    pUVar4 = *(UIManager **)(*(int *)(iVar2 + 0x3c) + 0x24);
    if (pUVar4 != (UIManager *)0x0) goto LAB_001e5690;
    func_0x00e899f0();
  }
  iVar9 = *(int *)puVar1;
  if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar9 = *(int *)puVar1;
  }
  *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x18) = 9;
  if (*(int *)(iVar2 + 0x78) != 0) {
    func_0x00e97d5c(&uStackY_68,0xd);
    (*(code *)*puStackY_64)(uStackY_68);
    iVar2 = *(int *)(iVar2 + 0x3c);
    pUVar4 = (UIManager *)0x0;
    if (iVar2 != 0) {
      pUVar4 = *(UIManager **)(iVar2 + 0x24);
    }
    if (iVar2 != 0 && pUVar4 != (UIManager *)0x0) {
LAB_001e5690:
      UIManager::SetEnable(pUVar4,false,(void *)0x0);
      return;
    }
  }
LAB_001e569c:
  uVar13 = func_0x00e899f0();
  pvVar11 = (void *)uVar13;
  System.Object::_ctor(pvVar11,(void *)0x0);
  *(int *)((int)pvVar11 + 8) = (int)((ulonglong)uVar13 >> 0x20);
  *(undefined1 *)((int)pvVar11 + 0x10) = 0;
  return;
}



// bool NetLoadingUI__IsVisiableMessage (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1e4d3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetLoadingUI::IsVisiableMessage(NetLoadingUI *__this,void *method)

{
  MessageBoxUI *pMVar1;
  
  pMVar1 = __this->msgUI;
  if (pMVar1 == (MessageBoxUI *)0x0) {
    pMVar1 = (MessageBoxUI *)func_0x00e899f0();
  }
  return pMVar1->m_Visible;
}



// void NetLoadingUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f4ce8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::_cctor(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141e49c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ee68;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x3a0);
    *(int *)PTR_DAT_0127ee68 = iVar1;
    cRam0141e49c = '\x01';
  }
  **(undefined1 **)(iVar1 + 0x50) = 5;
  return;
}



// void NetLoadingUI__Close (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Close(NetLoadingUI *__this,void *method)

{
  UIControl *__this_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar1 = func_0x00e899f0(__this,0);
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar1 >> 0x20);
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar1,method_00);
    if (*(int *)((int)(void *)uVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void NetLoadingUI__Update (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4d38

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Update(NetLoadingUI *__this,void *method)

{
  System_DateTime d1;
  char cVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  undefined4 uVar5;
  undefined4 extraout_r0;
  void *pvVar6;
  UIControl *pUVar7;
  UIManager *__this_00;
  undefined *extraout_r1;
  undefined *puVar8;
  undefined4 extraout_r1_00;
  UIControl *extraout_r2;
  void *method_00;
  int extraout_r12;
  uint in_fpscr;
  float rotation;
  double dVar9;
  undefined4 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  System_TimeSpan __this_01;
  undefined4 *puStackY_200;
  undefined4 *puStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 uStackY_1f4;
  undefined4 uStackY_1f0;
  undefined4 uStackY_1ec;
  undefined4 uStackY_1e8;
  undefined4 uStackY_1e4;
  undefined4 uStackY_1e0;
  undefined4 uStackY_1dc;
  undefined4 uStackY_1d8;
  undefined4 *puStackY_1d4;
  undefined4 uStackY_1d0;
  undefined4 *puStackY_1cc;
  UIPanelX *pUStackY_1c8;
  undefined1 auStackY_1c4 [4];
  undefined4 uStackY_1c0;
  undefined *puStackY_1ac;
  undefined *puStackY_1a8;
  float ***pppfStackY_1a4;
  undefined *puStackY_1a0;
  undefined1 *puStackY_19c;
  float **ppfStackY_138;
  undefined4 uStackY_134;
  undefined1 auStackY_130 [12];
  UIControl *pUStackY_124;
  undefined4 *puStackY_120;
  undefined4 *puStackY_11c;
  undefined4 uStackY_118;
  undefined4 *puStackY_114;
  undefined4 uStackY_110;
  undefined4 *puStackY_10c;
  undefined4 uStackY_108;
  undefined4 *puStackY_104;
  undefined4 uStackY_100;
  undefined4 *puStackY_fc;
  int iStackY_f8;
  undefined1 auStackY_f4 [4];
  undefined4 uStackY_f0;
  undefined *puStackY_dc;
  undefined *puStackY_d8;
  float **ppfStackY_d4;
  undefined *puStackY_d0;
  undefined1 *puStackY_cc;
  float *pfStackY_64;
  undefined4 uStackY_60;
  float *pfStackY_5c;
  float afStackY_58 [2];
  System_TimeSpan SStack_3c;
  System_DateTime SStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e4a4 == '\0') {
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    cRam0141e4a4 = '\x01';
  }
  uStack_24 = 0;
  uStack_28 = 0;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (!bVar2) {
    return;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.DateTime::get_Now(&SStack_34,(void *)0x0,(void *)0x0);
  d1.kind = SStack_34.kind;
  d1.ticks._ticks = SStack_34.ticks._ticks;
  System.DateTime::op_Subtraction(&SStack_3c,(void *)0x0,d1,__this->m_time,(void *)0x0);
  uStack_24 = SStack_3c._ticks._4_4_;
  uStack_28 = (undefined4)SStack_3c._ticks;
  __this_01._ticks._4_4_ = 0;
  __this_01._ticks._0_4_ = &uStack_28;
  dVar9 = System.TimeSpan::get_TotalSeconds(__this_01,method_00);
  uVar11 = (undefined4)((ulonglong)dVar9 >> 0x20);
  dVar9 = (double)VectorSignedToFloat(__this->timeout,(byte)(in_fpscr >> 0x16) & 3);
  uVar5 = extraout_s3;
  if ((double)CONCAT44(__this_01._ticks._4_4_,extraout_r0) < dVar9) {
LAB_001f8e0e:
    uVar10 = FloatVectorAdd(CONCAT44(uVar5,__this->rotate),CONCAT44(uVar11,0xbe4ccccd),2);
    pvVar6 = (void *)_fmodf((int)uVar10,0x43b40000);
    __this->rotate = (float)pvVar6;
    if (__this->m_loadLightImg != (UIImage *)0x0) {
      UIImage::SetRotation(__this->m_loadLightImg,rotation,pvVar6);
      return;
    }
  }
  else if (__this->msgUI != (MessageBoxUI *)0x0) {
    bVar2 = UIControl::get_Visible((UIControl *)__this->msgUI,(void *)0x0);
    uVar5 = extraout_s3_00;
    uVar11 = extraout_s1;
    if (!bVar2) {
      if (__this->msgUI == (MessageBoxUI *)0x0) goto LAB_001f8e3e;
      func_0x00e97d5c(&uStack_20,0xe);
      (*(code *)*puStack_1c)(uStack_20);
      uVar5 = extraout_s3_01;
      uVar11 = extraout_s1_00;
    }
    goto LAB_001f8e0e;
  }
LAB_001f8e3e:
  func_0x00e899f0();
  pUVar7 = __this->klass;
  afStackY_58[0] = (__this->m_Rect).m_XMin;
  pfStackY_5c = &(__this->m_Rect).m_YMin;
  software_bkpt(0x4c);
  afStackY_58[1] = 2.897934e-39;
  pvVar6 = pUVar7[1].m_Parent;
  __this_00 = (UIManager *)0x0;
  if (pvVar6 != (void *)0x0) {
    __this_00 = *(UIManager **)((int)pvVar6 + 0x24);
  }
  if (pvVar6 != (void *)0x0 && __this_00 != (UIManager *)0x0) {
    UIManager::SetEnable(__this_00,true,(void *)0x0);
    UIControl::set_Visible(pUVar7,false,(void *)0x0);
    UIControl::set_Enable(pUVar7,false,(void *)0x0);
    UIControl::set_Visible(pUVar7,false,(void *)0x0);
    pUVar7->m_Enable = false;
    return;
  }
  pUVar7 = (UIControl *)func_0x00e899f0(__this_00,extraout_r1_00,__this->monitor,__this->m_Parent);
  cVar1 = cRam0141c690;
  uStackY_60 = 0x1f8e87;
  puStackY_cc = auStackY_130;
  puStackY_dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_d8 = &UNK_012580f0;
  puStackY_d0 = &UNK_00088745;
  ppfStackY_d4 = &pfStackY_64;
  pfStackY_64 = afStackY_58;
  func_0x00e0bfbc(auStackY_f4);
  if (cVar1 == '\0') {
    uStackY_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStackY_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    uStackY_f0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    cRam0141c690 = '\x01';
  }
  uStackY_f0 = 0xffffffff;
  UIControl::Draw(pUVar7,(void *)0x0);
  uStackY_f0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
  if (bVar2) {
    if (pUVar7[1].klass == (void *)0x0) {
      uStackY_f0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_f0 = 0xffffffff;
      func_0x00e0bfa0();
      uStackY_f0 = 0xffffffff;
      iVar3 = func_0x00085808(0);
      cVar1 = cRam0141c65c;
      pUStackY_1c8 = (UIPanelX *)((iVar3 - extraout_r12 * extraout_r12) * 0x20);
      uStackY_134 = 0x887fb;
      pppfStackY_1a4 = &ppfStackY_138;
      puStackY_19c = (undefined1 *)&puStackY_200;
      puStackY_1ac = PTR____gxx_personality_sj0_0127c070;
      puStackY_1a8 = &UNK_01258110;
      puStackY_1a0 = &UNK_0008897b;
      ppfStackY_138 = &pfStackY_64;
      func_0x00e0bfbc(auStackY_1c4);
      puVar8 = extraout_r1;
      if (cVar1 == '\0') {
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar5;
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar5;
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar5;
        uStackY_1c0 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000270);
        puVar8 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar5;
        cRam0141c65c = '\x01';
      }
      uStackY_1e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStackY_1e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStackY_1dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStackY_1e8 = 0;
      uStackY_1c0 = 0xffffffff;
      UIPanelX::Destory(pUStackY_1c8,puVar8);
      pvVar6 = (void *)pUStackY_1c8[1].m_Rect.m_XMin;
      if (pvVar6 == (void *)0x0) {
LAB_00088a24:
        if (pUStackY_1c8[1].m_Rect.m_YMin != 0.0) {
          uStackY_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1d0,7);
          uStackY_1c0 = 0xffffffff;
          (*(code *)*puStackY_1cc)(uStackY_1d0);
        }
        if (pUStackY_1c8[1].m_Rect.m_Width != 0.0) {
          uStackY_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1d0,7);
          uStackY_1c0 = 0xffffffff;
          (*(code *)*puStackY_1cc)(uStackY_1d0);
        }
        func_0x00e0bfa4(auStackY_1c4);
        return;
      }
      uStackY_1c0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_1e8,pvVar6);
      puStackY_1fc = (undefined4 *)PTR_DAT_0127d140;
      puStackY_200 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStackY_1c0 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStackY_1e8,(void *)*puStackY_1fc);
        if (!bVar2) break;
        uStackY_1c0 = 4;
        pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStackY_1e8,(void *)*puStackY_200);
        if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStackY_1c0 = 1;
          func_0x00e97d5c(&uStackY_1d8,7);
          uStackY_1c0 = 2;
          (*(code *)*puStackY_1d4)(uStackY_1d8);
        }
      }
      uStackY_1f8 = uStackY_1e8;
      uStackY_1f4 = uStackY_1e4;
      uStackY_1f0 = uStackY_1e0;
      uStackY_1ec = uStackY_1dc;
      uStackY_1c0 = 0xffffffff;
      iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar3 == 0) {
        uStackY_1c0 = 0xffffffff;
        func_0x00e899f0();
        uStackY_1c0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStackY_1c0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_1d0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_1c0 = 0xffffffff;
        (*(code *)*puStackY_1cc)(uStackY_1d0);
        if (pUStackY_1c8[1].m_Rect.m_XMin != 0.0) {
          uStackY_1c0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_1d0,0x17);
          uStackY_1c0 = 0xffffffff;
          (*(code *)*puStackY_1cc)(uStackY_1d0);
          goto LAB_00088a24;
        }
      }
      uStackY_1c0 = 0xffffffff;
      func_0x00e899f0();
      uStackY_1c0 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStackY_f0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_100,0x2b);
    uStackY_f0 = 0xffffffff;
    iStackY_f8 = (*(code *)*puStackY_fc)(uStackY_100);
    if (iStackY_f8 == 0) {
      uStackY_f0 = 8;
      func_0x00e899f0();
    }
    else {
      puStackY_11c = (undefined4 *)PTR_DAT_0127c754;
      puStackY_120 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStackY_f0 = 9;
      func_0x00e97d9c(&uStackY_108,1,*puStackY_11c,iStackY_f8);
      uStackY_f0 = 10;
      iVar3 = (*(code *)*puStackY_104)(uStackY_108);
      puVar8 = PTR_DAT_0127c314;
      if (iVar3 == 0) break;
      uStackY_f0 = 1;
      func_0x00e97d9c(&uStackY_118,0,*puStackY_11c,iStackY_f8);
      uStackY_f0 = 2;
      uVar5 = (*(code *)*puStackY_114)(uStackY_118);
      uStackY_f0 = 3;
      pUVar7 = (UIControl *)func_0x0008a690(uVar5,*puStackY_120);
      if (pUVar7 == (UIControl *)0x0) {
        uStackY_f0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r2;
      }
      uStackY_f0 = 5;
      pUStackY_124 = pUVar7;
      bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
      if (bVar2) {
        uStackY_f0 = 6;
        func_0x00e97d5c(&uStackY_110,5,pUStackY_124);
        uStackY_f0 = 7;
        (*(code *)*puStackY_10c)(uStackY_110);
      }
    }
    uStackY_f0 = 0xffffffff;
    iVar3 = func_0x00e91ac4(iStackY_f8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar3 != 0) {
      uStackY_f0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_100,0,*(undefined4 *)puVar8);
      uStackY_f0 = 0xffffffff;
      (*(code *)*puStackY_fc)(uStackY_100);
    }
  }
  func_0x00e0bfa4(auStackY_f4);
  return;
}



// void NetLoadingUI__Hide (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4e48

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Hide(NetLoadingUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UIStateManager *pUVar6;
  UIManager *__this_00;
  UIControl *pUVar7;
  undefined *extraout_r1;
  undefined *puVar8;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1b0;
  undefined4 *puStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 *puStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  UIPanelX *pUStack_178;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int ***pppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [12];
  UIControl *pUStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int iStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_14;
  int iStack_10;
  
  pUVar6 = __this->stateMgr;
  __this_00 = (UIManager *)0x0;
  if (pUVar6 != (UIStateManager *)0x0) {
    __this_00 = pUVar6->m_UIManager;
  }
  if (pUVar6 != (UIStateManager *)0x0 && __this_00 != (UIManager *)0x0) {
    UIManager::SetEnable(__this_00,true,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,false,(void *)0x0);
    UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
    __this->m_Enable = false;
    return;
  }
  pUVar7 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  iStack_10 = 0x1f8e87;
  puStack_7c = auStack_e0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_012580f0;
  puStack_80 = &UNK_00088745;
  ppiStack_84 = &piStack_14;
  piStack_14 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_a0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_a0 = 0xffffffff;
  UIControl::Draw(pUVar7,(void *)0x0);
  uStack_a0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
  if (bVar2) {
    if (pUVar7[1].klass == (void *)0x0) {
      uStack_a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_a0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_a0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_178 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_e4 = 0x887fb;
      pppiStack_154 = &ppiStack_e8;
      puStack_14c = (undefined1 *)&puStack_1b0;
      puStack_15c = PTR____gxx_personality_sj0_0127c070;
      puStack_158 = &UNK_01258110;
      puStack_150 = &UNK_0008897b;
      ppiStack_e8 = &piStack_14;
      func_0x00e0bfbc(auStack_174);
      puVar8 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_170 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar8 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_194 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_190 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_18c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_198 = 0;
      uStack_170 = 0xffffffff;
      UIPanelX::Destory(pUStack_178,puVar8);
      method_00 = (void *)pUStack_178[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_178[1].m_Rect.m_YMin != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        if (pUStack_178[1].m_Rect.m_Width != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,7);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
        }
        func_0x00e0bfa4(auStack_174);
        return;
      }
      uStack_170 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_198,method_00);
      puStack_1ac = (undefined4 *)PTR_DAT_0127d140;
      puStack_1b0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_170 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_198,(void *)*puStack_1ac);
        if (!bVar2) break;
        uStack_170 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_198,(void *)*puStack_1b0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_170 = 1;
          func_0x00e97d5c(&uStack_188,7);
          uStack_170 = 2;
          (*(code *)*puStack_184)(uStack_188);
        }
      }
      uStack_1a8 = uStack_198;
      uStack_1a4 = uStack_194;
      uStack_1a0 = uStack_190;
      uStack_19c = uStack_18c;
      uStack_170 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_170 = 0xffffffff;
        func_0x00e899f0();
        uStack_170 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_170 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_170 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        if (pUStack_178[1].m_Rect.m_XMin != 0.0) {
          uStack_170 = 0xffffffff;
          func_0x00e97d5c(&uStack_180,0x17);
          uStack_170 = 0xffffffff;
          (*(code *)*puStack_17c)(uStack_180);
          goto LAB_00088a24;
        }
      }
      uStack_170 = 0xffffffff;
      func_0x00e899f0();
      uStack_170 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x2b);
    uStack_a0 = 0xffffffff;
    iStack_a8 = (*(code *)*puStack_ac)(uStack_b0);
    if (iStack_a8 == 0) {
      uStack_a0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_cc = (undefined4 *)PTR_DAT_0127c754;
      puStack_d0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_a0 = 9;
      func_0x00e97d9c(&uStack_b8,1,*puStack_cc,iStack_a8);
      uStack_a0 = 10;
      iVar4 = (*(code *)*puStack_b4)(uStack_b8);
      puVar8 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_a0 = 1;
      func_0x00e97d9c(&uStack_c8,0,*puStack_cc,iStack_a8);
      uStack_a0 = 2;
      uVar3 = (*(code *)*puStack_c4)(uStack_c8);
      uStack_a0 = 3;
      pUVar7 = (UIControl *)func_0x0008a690(uVar3,*puStack_d0);
      if (pUVar7 == (UIControl *)0x0) {
        uStack_a0 = 4;
        func_0x00e899f0();
        pUVar7 = extraout_r2;
      }
      uStack_a0 = 5;
      pUStack_d4 = pUVar7;
      bVar2 = UIControl::get_Visible(pUVar7,(void *)0x0);
      if (bVar2) {
        uStack_a0 = 6;
        func_0x00e97d5c(&uStack_c0,5,pUStack_d4);
        uStack_a0 = 7;
        (*(code *)*puStack_bc)(uStack_c0);
      }
    }
    uStack_a0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar8);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
    }
  }
  func_0x00e0bfa4(auStack_a4);
  return;
}



// void NetLoadingUI__Draw (NetLoadingUI_o* __this, const MethodInfo* method);
// RVA 0x1f4e88

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::Draw(NetLoadingUI *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// void NetLoadingUI__HandleEvent (NetLoadingUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1f4e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetLoadingUI::HandleEvent
               (NetLoadingUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  byte bVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  int iVar4;
  UIStateManager *pUVar5;
  UIManager *__this_01;
  UIControl *__this_02;
  void *__this_03;
  MessageBoxUI *pMVar6;
  int iVar7;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar8;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141e4b0 == '\0') {
    uVar3 = func_0x00e8e7f8(0x318);
    *(undefined4 *)PTR_DAT_0127e7f0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141e4b0 = '\x01';
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  puVar2 = PTR_DAT_0127e7f0;
  pMVar6 = __this->msgUI;
  if ((MessageBoxUI *)control != pMVar6) {
    return;
  }
  if (pMVar6 != (MessageBoxUI *)0x0) {
    bVar1 = pMVar6->m_eventID;
    iVar4 = *(int *)PTR_DAT_0127e7f0;
    uVar8 = CONCAT44(lparam,wparam);
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) &&
       (uVar8 = CONCAT44(lparam,wparam), *(int *)(iVar4 + 0x60) == 0)) {
      uVar8 = func_0x00e97f1c(wparam,lparam);
      iVar4 = *(int *)puVar2;
    }
    iVar7 = *(int *)(iVar4 + 0x50);
    if (bVar1 == *(byte *)(iVar7 + 7)) {
      if (command != 9) {
        return;
      }
      if (__this->msgUI != (MessageBoxUI *)0x0) {
LAB_001f8f60:
        func_0x00e97d5c(&uStack_24,0xd);
        (*(code *)*puStack_20)(uStack_24);
        func_0x00e97d5c(&uStack_24,0xd,__this);
        (*(code *)*puStack_20)(uStack_24);
        return;
      }
    }
    else {
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        uVar8 = func_0x00e97f1c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        iVar4 = *(int *)puVar2;
        iVar7 = *(int *)(iVar4 + 0x50);
      }
      if (bVar1 == *(byte *)(iVar7 + 0xb)) {
        if (command != 9) {
          return;
        }
        if (__this->msgUI != (MessageBoxUI *)0x0) goto LAB_001f8f60;
        goto LAB_001f906e;
      }
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        uVar8 = func_0x00e97f1c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
        iVar4 = *(int *)puVar2;
        iVar7 = *(int *)(iVar4 + 0x50);
      }
      if (bVar1 == *(byte *)(iVar7 + 0xf)) {
        if (command != 9) {
          return;
        }
        if (__this->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&uStack_24,0xd);
          (*(code *)*puStack_20)(uStack_24);
          func_0x00e97d5c(&uStack_24,0xd,__this);
          (*(code *)*puStack_20)(uStack_24);
          pUVar5 = __this->stateMgr;
          __this_01 = (UIManager *)0x0;
          if (pUVar5 != (UIStateManager *)0x0) {
            __this_01 = pUVar5->m_UIManager;
          }
          if (pUVar5 != (UIStateManager *)0x0 && __this_01 != (UIManager *)0x0) {
            UIManager::SetEnable(__this_01,false,(void *)0x0);
            return;
          }
        }
      }
      else {
        if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
          func_0x00e97f1c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
          iVar7 = *(int *)(*(int *)puVar2 + 0x50);
        }
        if (bVar1 != *(byte *)(iVar7 + 0x14) || command != 9) {
          return;
        }
        if (__this->msgUI != (MessageBoxUI *)0x0) {
          func_0x00e97d5c(&uStack_24,0xd);
          (*(code *)*puStack_20)(uStack_24);
          func_0x00e97d5c(&uStack_24,0xd,__this);
          (*(code *)*puStack_20)(uStack_24);
          if (__this->m_Parent != (void *)0x0) {
            func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394);
            (*(code *)*puStack_20)(uStack_24,__this,0,0,0,puStack_20);
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_001f906e:
  __this_02 = (UIControl *)func_0x00e899f0();
  if (cRam0141e4b4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x378);
    *(undefined4 *)PTR_DAT_0127d324 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d8);
    *(undefined4 *)PTR_DAT_0127d2e4 = uVar3;
    cRam0141e4b4 = '\x01';
  }
  __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d324);
  System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127d2e4);
  __this_02[1].m_Rect.m_Height = (float)__this_03;
  if (cRam0141c68c == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xd0,0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_02[1].klass = __this_00;
  UIControl::_ctor(__this_02,(void *)0x0);
  UIControl::set_Visible(__this_02,false,(void *)0x0);
  __this_02->m_Enable = false;
  return;
}



