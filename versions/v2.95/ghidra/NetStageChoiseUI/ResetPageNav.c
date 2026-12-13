// NetStageChoiseUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void NetStageChoiseUI__ResetPageNav (NetStageChoiseUI_o* __this, const MethodInfo* method);
// RVA 0x1f5dd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetStageChoiseUI::ResetPageNav(NetStageChoiseUI *__this,void *method)

{
  undefined1 *puVar1;
  undefined8 *method_00;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  Res2DManager *pRVar5;
  UnityEngine_GUILayoutEntry *control;
  int iVar6;
  int *piVar7;
  undefined *extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined *extraout_r0_02;
  undefined4 extraout_r0_03;
  void *pvVar8;
  UIControl *control_00;
  code *pcVar9;
  void *extraout_r2;
  void *extraout_r2_00;
  int unaff_r4;
  undefined *puVar10;
  UIPanelX *__this_00;
  UIImage *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  UIImage *unaff_r10;
  int unaff_r11;
  undefined4 unaff_lr;
  float extraout_s0;
  UnityEngine_Rect UVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_05;
  float left;
  float top;
  float width;
  float height;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined4 unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  undefined4 unaff_s31;
  undefined8 uVar12;
  undefined8 uVar13;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(UIImage **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x14) = unaff_r4;
    puVar1 = (undefined1 *)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -0x18) = unaff_r11;
    *(UIImage **)((int)register0x00000054 + -0x1c) = unaff_r10;
    *(undefined1 **)((int)register0x00000054 + -0x20) = unaff_r8;
    *(undefined8 *)((int)register0x00000054 + -0x60) = unaff_d8;
    *(undefined8 *)((int)register0x00000054 + -0x58) = unaff_d9;
    *(undefined8 *)((int)register0x00000054 + -0x50) = unaff_d10;
    *(undefined8 *)((int)register0x00000054 + -0x48) = unaff_d11;
    *(undefined8 *)((int)register0x00000054 + -0x40) = unaff_d12;
    *(undefined8 *)((int)register0x00000054 + -0x38) = unaff_d13;
    *(undefined4 *)((int)register0x00000054 + -0x30) = unaff_s28;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_s31;
    *(NetStageChoiseUI **)((int)register0x00000054 + -0x9c) = __this;
    unaff_r5 = (UIImage *)(uint)bRam0141e4c4;
    *(undefined **)((int)register0x00000054 + -0x7c) = PTR____gxx_personality_sj0_0127c070;
    *(undefined **)((int)register0x00000054 + -0x78) = &UNK_0125b18c;
    *(undefined1 **)((int)register0x00000054 + -0x74) = puVar1;
    *(undefined1 **)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x130);
    *(undefined **)((int)register0x00000054 + -0x70) = &UNK_001f9fad;
    __Unwind_SjLj_Register((undefined1 *)((int)register0x00000054 + -0x94));
    if (unaff_r5 == (UIImage *)0x0) {
      unaff_r5 = (UIImage *)0xffffffff;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x3b4);
      *(undefined4 *)PTR_DAT_0127d1d0 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(7);
      *(undefined4 *)PTR_DAT_0127c314 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e7f8(0x147);
      *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e1);
      *(undefined4 *)PTR_DAT_0127d2a4 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e2);
      *(undefined4 *)PTR_DAT_0127d184 = uVar4;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      uVar4 = func_0x00e8e864(0x800001e3);
      *(undefined4 *)PTR_DAT_0127d138 = uVar4;
      bRam0141e4c4 = 1;
    }
    unaff_s28 = 0;
    unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    unaff_s31 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar10 = (undefined *)0xffffffff;
    *(undefined4 *)((int)register0x00000054 + -0xb4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xb0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xac) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xa8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0xc4) = 0;
    *(undefined4 *)((int)register0x00000054 + -0xc0) = unaff_s29;
    *(undefined4 *)((int)register0x00000054 + -0xbc) = unaff_s30;
    *(undefined4 *)((int)register0x00000054 + -0xb8) = unaff_s31;
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    pRVar5 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar5 == (Res2DManager *)0x0) {
LAB_001fa320:
      *(undefined **)((int)register0x00000054 + -0x90) = puVar10;
      func_0x00e899f0();
    }
    else {
      puVar10 = pRVar5->vUI;
      if (puVar10 == (undefined *)0x0) {
LAB_001fa316:
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e899f0();
        goto LAB_001fa320;
      }
      if (*(uint *)(puVar10 + 0xc) < 4) {
        unaff_r5 = (UIImage *)0xffffffff;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89b48();
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e89944();
      }
      *(undefined4 *)((int)register0x00000054 + -0x98) = *(undefined4 *)(puVar10 + 0x1c);
      pvVar8 = *(void **)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
      if (pvVar8 == (void *)0x0) goto LAB_001fa316;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                ((undefined8 *)((int)register0x00000054 + -0xd4),pvVar8);
      *(undefined8 *)((int)register0x00000054 + -0xb4) =
           *(undefined8 *)((int)register0x00000054 + -0xd4);
      *(undefined8 *)((int)register0x00000054 + -0xac) =
           *(undefined8 *)((int)register0x00000054 + -0xcc);
      *(undefined **)((int)register0x00000054 + -0x118) = PTR_DAT_0127d138;
      *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d184;
      while( true ) {
        pvVar8 = (void *)**(undefined4 **)((int)register0x00000054 + -0x118);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 2;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          ((undefined1 *)((int)register0x00000054 + -0xb4),pvVar8);
        puVar10 = PTR_DAT_0127d1d0;
        if (!bVar2) break;
        pvVar8 = (void *)**(undefined4 **)((int)register0x00000054 + -0x11c);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 3;
        control = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            ((undefined1 *)((int)register0x00000054 + -0xb4),pvVar8);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 1;
        UIPanelX::Remove(*(UIPanelX **)((int)register0x00000054 + -0x9c),(UIControl *)control,
                         (void *)0x0);
      }
      unaff_r8 = (undefined1 *)0x0;
      unaff_r5 = (UIImage *)0x1;
      unaff_r6 = 0xffffffff;
      *(undefined8 *)((int)register0x00000054 + -0xe4) =
           *(undefined8 *)((int)register0x00000054 + -0xb4);
      *(undefined8 *)((int)register0x00000054 + -0xdc) =
           *(undefined8 *)((int)register0x00000054 + -0xac);
      uVar4 = *(undefined4 *)puVar10;
      *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
      iVar6 = func_0x00e91990(uVar4);
      if (iVar6 != 0) {
        uVar4 = *(undefined4 *)PTR_DAT_0127c314;
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        func_0x00e97d9c((undefined1 *)((int)register0x00000054 + -0xa4),0,uVar4);
        pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
        *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
        (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4));
        puVar10 = (undefined *)0x1;
        if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) != 0) {
          unaff_r5 = (UIImage *)0xffffffff;
          __this_00 = *(UIPanelX **)((int)register0x00000054 + -0x9c);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x17);
          pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4));
          control_00 = *(UIControl **)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
          *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
          UIPanelX::Remove(__this_00,control_00,(void *)0x0);
          puVar10 = PTR_DAT_0127cb44;
          if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 2) {
            iVar6 = *(int *)PTR_DAT_0127cb44;
            if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97f1c();
              iVar6 = *(int *)puVar10;
            }
            piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 0x60);
          }
          else {
            iVar6 = *(int *)PTR_DAT_0127cb44;
            if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x5c) == 1) {
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar6 = *(int *)puVar10;
              }
              piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 100);
            }
            else {
              if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97f1c();
                iVar6 = *(int *)puVar10;
              }
              piVar7 = (int *)(*(int *)(iVar6 + 0x50) + 0x5c);
            }
          }
          unaff_r11 = *piVar7;
          if (*(int *)((int)register0x00000054 + -0x98) != 0) {
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            *(undefined4 *)((int)register0x00000054 + -0x130) = 0x14;
            *(undefined4 *)((int)register0x00000054 + -300) = 0;
            UVar11 = UnitUI::GetModulePositionRect
                               ((UnitUI *)((int)register0x00000054 + -0xf4),
                                *(int *)((int)register0x00000054 + -0x98),0,0,
                                *(void **)((int)register0x00000054 + -0x130));
            method_00 = (undefined8 *)((int)register0x00000054 + -0xc4);
            *method_00 = *(undefined8 *)((int)register0x00000054 + -0xf4);
            *(undefined8 *)((int)register0x00000054 + -0xbc) =
                 *(undefined8 *)((int)register0x00000054 + -0xec);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UVar11.m_XMin = UnityEngine.Rect::get_x(UVar11,method_00);
            UVar11.m_YMin = (float)extraout_var._0_4_;
            UVar11.m_Width = (float)extraout_var._4_4_;
            UVar11.m_Height = (float)extraout_var._8_4_;
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            UnityEngine.Rect::get_width(UVar11,method_00);
            pvVar8 = extraout_r2;
            puVar10 = extraout_r0;
            if (0 < unaff_r11) {
              iVar6 = unaff_r11 * 0x20 + -0x20;
              unaff_r8 = (undefined1 *)((int)register0x00000054 + -0xc4);
              uVar12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                       0x20);
              uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
              unaff_d10 = 0xbf000000bf000000;
              unaff_d12 = 0x4200000042000000;
              uVar12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),uVar12,2);
              *(undefined **)((int)register0x00000054 + -0x11c) = PTR_DAT_0127d3a0;
              uVar13 = FloatVectorMult(uVar13,0x3f0000003f000000,2,0x20);
              iVar6 = 0;
              unaff_d8 = FloatVectorSub(uVar12,uVar13,2,0x20);
              do {
                unaff_r6 = 0xffffffff;
                *(int *)((int)register0x00000054 + -0x118) = iVar6;
                uVar4 = **(undefined4 **)((int)register0x00000054 + -0x11c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r5 = (UIImage *)func_0x00e919f4(uVar4);
                __this_01.m_YMin = (float)extraout_var_00._0_4_;
                __this_01.m_Width = (float)extraout_var_00._4_4_;
                __this_01.m_Height = (float)extraout_var_00._8_4_;
                __this_01.m_XMin = extraout_s0;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                UIImage::_ctor(unaff_r5,(void *)0x0);
                if (unaff_r5 == (UIImage *)0x0) goto LAB_001fa316;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) = 0;
                UIImage::AddObject(unaff_r5,*(UnitUI **)((int)register0x00000054 + -0x98),0,0x14,
                                   *(void **)((int)register0x00000054 + -0x130));
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_02.m_XMin = UnityEngine.Rect::get_width(__this_01,unaff_r8);
                __this_02.m_YMin = (float)extraout_var_01._0_4_;
                __this_02.m_Width = (float)extraout_var_01._4_4_;
                __this_02.m_Height = (float)extraout_var_01._8_4_;
                uVar12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0xbf000000bf000000,
                                         2,0x20);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_d9 = FloatVectorAdd(unaff_d8,uVar12,2);
                __this_03.m_XMin = UnityEngine.Rect::get_y(__this_02,unaff_r8);
                __this_03.m_YMin = (float)extraout_var_02._0_4_;
                __this_03.m_Width = (float)extraout_var_02._4_4_;
                __this_03.m_Height = (float)extraout_var_02._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,unaff_r8);
                __this_04.m_YMin = (float)extraout_var_03._0_4_;
                __this_04.m_Width = (float)extraout_var_03._4_4_;
                __this_04.m_Height = (float)extraout_var_03._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                __this_05.m_XMin = UnityEngine.Rect::get_height(__this_04,unaff_r8);
                __this_05.m_YMin = (float)extraout_var_04._0_4_;
                __this_05.m_Width = (float)extraout_var_04._4_4_;
                __this_05.m_Height = (float)extraout_var_04._8_4_;
                *(undefined4 *)((int)register0x00000054 + -0x104) = unaff_s28;
                *(undefined4 *)((int)register0x00000054 + -0x100) = unaff_s29;
                *(undefined4 *)((int)register0x00000054 + -0xfc) = unaff_s30;
                *(undefined4 *)((int)register0x00000054 + -0xf8) = unaff_s31;
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                unaff_r10 = (UIImage *)0x0;
                *(undefined4 *)((int)register0x00000054 + -0x130) = extraout_r0_03;
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                unaff_r6 = 0xffffffff;
                UnityEngine.Rect::_ctor
                          (__this_05,left,top,width,height,
                           (undefined4 *)((int)register0x00000054 + -0x104));
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0xf8);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r5,__this_05,*(void **)((int)register0x00000054 + -0x104));
                puVar10 = extraout_r0_02;
                if (*(int *)(*(int *)((int)register0x00000054 + -0x9c) + 0x50) == 0)
                goto LAB_001fa316;
                puVar10 = (undefined *)((int)register0x00000054 + -0xa4);
                unaff_r10 = *(UIImage **)((int)register0x00000054 + -0x9c);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar10,0x16);
                pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c(puVar10,0xf,unaff_r10);
                pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r5);
                unaff_d8 = FloatVectorAdd(unaff_d8,0x4200000042000000,2);
                iVar6 = *(int *)((int)register0x00000054 + -0x118) + 1;
                pvVar8 = extraout_r2_00;
              } while (iVar6 < unaff_r11);
            }
            unaff_r10 = *(UIImage **)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
            unaff_r5 = *(UIImage **)(*(int *)((int)register0x00000054 + -0x9c) + 0x50);
            bVar3 = *(byte *)(*(int *)((int)register0x00000054 + -0x9c) + 0x58);
            *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
            bVar3 = ConvertToUIIndex(*(NetStageChoiseUI **)((int)register0x00000054 + -0x9c),bVar3,
                                     pvVar8);
            unaff_r6 = (uint)bVar3;
            if (unaff_r5 != (UIImage *)0x0) {
              puVar10 = (undefined *)0xffffffff;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0x1f,unaff_r5);
              pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              pvVar8 = (void *)(*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4),unaff_r6);
              if (pvVar8 == (void *)0x0) goto LAB_001fa320;
              *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
              unaff_r5 = (UIImage *)0x0;
              UVar11 = UIImage::get_Rect((UIImage *)((int)register0x00000054 + -0x114),pvVar8);
              if (unaff_r10 != (UIImage *)0x0) {
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                *(undefined4 *)((int)register0x00000054 + -0x130) =
                     *(undefined4 *)((int)register0x00000054 + -0x108);
                *(undefined4 *)((int)register0x00000054 + -300) = 0;
                UIImage::set_Rect(unaff_r10,UVar11,*(void **)((int)register0x00000054 + -0x114));
                uVar4 = *(undefined4 *)(*(int *)((int)register0x00000054 + -0x9c) + 0x54);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                func_0x00e97d5c((undefined1 *)((int)register0x00000054 + -0xa4),0xf,
                                *(undefined4 *)((int)register0x00000054 + -0x9c));
                pcVar9 = (code *)**(undefined4 **)((int)register0x00000054 + -0xa0);
                *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
                (*pcVar9)(*(undefined4 *)((int)register0x00000054 + -0xa4),uVar4);
                __Unwind_SjLj_Unregister((undefined1 *)((int)register0x00000054 + -0x94));
                return;
              }
            }
          }
        }
        goto LAB_001fa316;
      }
    }
    *(uint *)((int)register0x00000054 + -0x90) = unaff_r6;
    func_0x00e899f0();
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    func_0x001c50f0(unaff_r8);
    *(undefined4 *)((int)register0x00000054 + -0x90) = 0xffffffff;
    uVar12 = __Unwind_SjLj_Resume();
    pvVar8 = (void *)((ulonglong)uVar12 >> 0x20);
    unaff_r6 = (int)uVar12 << 4;
    __this = (NetStageChoiseUI *)((int)pvVar8 << 6);
    *(undefined4 *)((int)register0x00000054 + -0x134) = 0x1fa343;
    *(int *)((int)register0x00000054 + -0x138) = (int)puVar1;
    *(int *)((int)register0x00000054 + -0x13c) = (int)puVar1 >> 0xd;
    ResetUIStage(__this,pvVar8);
    unaff_r4 = *(int *)((int)register0x00000054 + -0x13c);
    unaff_r7 = *(int *)((int)register0x00000054 + -0x138);
    unaff_lr = *(undefined4 *)((int)register0x00000054 + -0x134);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x130);
  } while( true );
}
