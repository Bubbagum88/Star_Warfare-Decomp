// UIListRoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIListRoom___ctor (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x821d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::_ctor(UIListRoom *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  
  if (cRam0141c64c == '\0') {
    uVar1 = func_0x00e8e7f8(0x46d);
    *(undefined4 *)PTR_DAT_0127d328 = uVar1;
    uVar1 = func_0x00e8e864(0x8000026d);
    method = PTR_DAT_0127d2e8;
    *(undefined4 *)PTR_DAT_0127d2e8 = uVar1;
    cRam0141c64c = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d328,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d2e8);
  __this->m_roomLst = __this_01;
  __this->m_selectIndex = -1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIListRoom___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8225c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  UIControl *__this_00;
  Res2DManager *pRVar6;
  void *pvVar7;
  UIImage *pUVar8;
  UIControl *__this_01;
  UnitUI *ui;
  UnityEngine_Rect UVar9;
  undefined8 uVar10;
  void *apvStack_4c [4];
  void *apvStack_3c [4];
  
  if (cRam0141c650 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ab);
    method = PTR_DAT_0127d3a4;
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar3;
    cRam0141c650 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar3,method);
  iVar4 = func_0x00e860a0(uVar3,3);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (uVar5 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x10) = 0xd;
    if (uVar5 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x11) = 0xe;
    if (uVar5 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar4 + 0x12) = 0xf;
    **(int **)(*(int *)PTR_DAT_0127d3a4 + 0x50) = iVar4;
    return;
  }
  uVar10 = func_0x00e899f0();
  ui = (UnitUI *)((ulonglong)uVar10 >> 0x20);
  __this_00 = (UIControl *)uVar10;
  if (cRam0141c654 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar3;
    cRam0141c654 = '\x01';
  }
  pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pRVar6 != (Res2DManager *)0x0) &&
     (pvVar7 = Res2DManager::GetGameText(pRVar6,(void *)0x0), pvVar7 != (void *)0x0)) {
    if (5 < *(int *)((int)pvVar7 + 0xc)) {
      pRVar6 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (*(uint *)((int)pvVar7 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pRVar6 == (Res2DManager *)0x0) goto LAB_000864ae;
      pvVar7 = Res2DManager::SplitString(pRVar6,*(System_String **)((int)pvVar7 + 0x24),(void *)0x0)
      ;
      __this_00[1].m_ClipRect.m_YMin = (float)pvVar7;
    }
    puVar1 = PTR_DAT_0127d3a0;
    pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar8,(void *)0x0);
    __this_00[1].m_Rect.m_Height = (float)pUVar8;
    puVar2 = PTR_DAT_0127d3a4;
    if (((*(byte *)(*(int *)PTR_DAT_0127d3a4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127d3a4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar8 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar8,ui,0,(void *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0);
      pUVar8 = (UIImage *)__this_00[1].m_Rect.m_Height;
      if (pUVar8 != (UIImage *)0x0) {
        UVar9 = UIImage::GetObjectRect((UIImage *)apvStack_3c,pUVar8);
        UIImage::set_Rect(pUVar8,UVar9,apvStack_3c[0]);
        __this_01 = (UIControl *)__this_00[1].m_Rect.m_Height;
        if (__this_01 != (UIControl *)0x0) {
          UIControl::SetParent(__this_01,__this_00,(void *)0x0);
          pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
          UIImage::_ctor(pUVar8,(void *)0x0);
          *(UIImage **)&__this_00[1].m_Visible = pUVar8;
          if (pUVar8 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar8,ui,0,0x17,(void *)0x0);
            pUVar8 = *(UIImage **)&__this_00[1].m_Visible;
            if (pUVar8 != (UIImage *)0x0) {
              UVar9 = UIImage::GetObjectRect((UIImage *)apvStack_4c,pUVar8);
              UIImage::set_Rect(pUVar8,UVar9,apvStack_4c[0]);
              if (*(UIControl **)&__this_00[1].m_Visible != (UIControl *)0x0) {
                UIControl::SetParent(*(UIControl **)&__this_00[1].m_Visible,__this_00,(void *)0x0);
                if (*(UIControl **)&__this_00[1].m_Visible != (UIControl *)0x0) {
                  UIControl::set_Visible(*(UIControl **)&__this_00[1].m_Visible,false,(void *)0x0);
                  __this_00[1].monitor = __this_00;
                  UIControl::set_Visible(__this_00,true,(void *)0x0);
                  UIControl::set_Enable(__this_00,true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000864ae:
  uVar10 = func_0x00e899f0();
  *(int *)((int)uVar10 + 0x38) = (int)((ulonglong)uVar10 >> 0x20);
  return;
}



// void UIListRoom__Create (UIListRoom_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8230c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Create(UIListRoom *__this,UnitUI *ui,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  void *pvVar5;
  UIImage *pUVar6;
  UnityEngine_Rect UVar7;
  undefined8 uVar8;
  void *apvStack_40 [4];
  void *apvStack_30 [4];
  
  if (cRam0141c654 == '\0') {
    uVar3 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3ab);
    *(undefined4 *)PTR_DAT_0127d3a4 = uVar3;
    cRam0141c654 = '\x01';
  }
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pRVar4 != (Res2DManager *)0x0) &&
     (pvVar5 = Res2DManager::GetGameText(pRVar4,(void *)0x0), pvVar5 != (void *)0x0)) {
    if (5 < *(int *)((int)pvVar5 + 0xc)) {
      pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (*(uint *)((int)pvVar5 + 0xc) < 6) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (pRVar4 == (Res2DManager *)0x0) goto LAB_000864ae;
      pvVar5 = Res2DManager::SplitString(pRVar4,*(System_String **)((int)pvVar5 + 0x24),(void *)0x0)
      ;
      __this->mMapNameDescriptions = pvVar5;
    }
    puVar1 = PTR_DAT_0127d3a0;
    pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar6,(void *)0x0);
    __this->m_brief = pUVar6;
    puVar2 = PTR_DAT_0127d3a4;
    if (((*(byte *)(*(int *)PTR_DAT_0127d3a4 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127d3a4 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pUVar6 != (UIImage *)0x0) {
      UIImage::AddObject(pUVar6,ui,0,(void *)**(undefined4 **)(*(int *)puVar2 + 0x50),(void *)0x0);
      pUVar6 = __this->m_brief;
      if (pUVar6 != (UIImage *)0x0) {
        UVar7 = UIImage::GetObjectRect((UIImage *)apvStack_30,pUVar6);
        UIImage::set_Rect(pUVar6,UVar7,apvStack_30[0]);
        if (__this->m_brief != (UIImage *)0x0) {
          UIControl::SetParent((UIControl *)__this->m_brief,__this,(void *)0x0);
          pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
          UIImage::_ctor(pUVar6,(void *)0x0);
          __this->m_selectionImg = pUVar6;
          if (pUVar6 != (UIImage *)0x0) {
            UIImage::AddObject(pUVar6,ui,0,0x17,(void *)0x0);
            pUVar6 = __this->m_selectionImg;
            if (pUVar6 != (UIImage *)0x0) {
              UVar7 = UIImage::GetObjectRect((UIImage *)apvStack_40,pUVar6);
              UIImage::set_Rect(pUVar6,UVar7,apvStack_40[0]);
              if (__this->m_selectionImg != (UIImage *)0x0) {
                UIControl::SetParent((UIControl *)__this->m_selectionImg,__this,(void *)0x0);
                if (__this->m_selectionImg != (UIImage *)0x0) {
                  UIControl::set_Visible((UIControl *)__this->m_selectionImg,false,(void *)0x0);
                  __this->m_UIHandler = __this;
                  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
                  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000864ae:
  uVar8 = func_0x00e899f0();
  *(int *)((int)uVar8 + 0x38) = (int)((ulonglong)uVar8 >> 0x20);
  return;
}



// void UIListRoom__Add (UIListRoom_o* __this, UIListRoom_UIRoomIcon_o* room, const MethodInfo* method);
// RVA 0x824d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Add(UIListRoom *__this,UIListRoom_UIRoomIcon *room,void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  undefined4 extraout_r0;
  undefined4 uVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FrUIText *extraout_r0_02;
  FrUIText *extraout_r0_03;
  UIControl *pUVar11;
  FrUIText *extraout_r0_04;
  undefined4 extraout_r0_05;
  FrUIText *extraout_r0_06;
  FrUIText *extraout_r0_07;
  FrUIText *pFVar12;
  System_String *pSVar13;
  undefined4 extraout_r0_08;
  int iVar14;
  FrUIText *extraout_r0_09;
  FrUIText *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  FrUIText *extraout_r0_13;
  FrUIText *extraout_r0_14;
  undefined4 extraout_r0_15;
  FrUIText *extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  FrUIText *extraout_r0_19;
  FrUIText *extraout_r0_20;
  FrUIText *extraout_r0_21;
  FrUIText *extraout_r0_22;
  FrUIText *extraout_r0_23;
  undefined4 extraout_r0_24;
  FrUIText *extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  FrUIText *extraout_r0_28;
  FrUIText *extraout_r0_29;
  FrUIText *extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  void *pvVar15;
  void *pvVar16;
  FrUIText *ui;
  float extraout_r2;
  float fVar17;
  float extraout_r2_00;
  float extraout_r2_01;
  float extraout_r2_02;
  float extraout_r2_03;
  float extraout_r2_04;
  int extraout_r2_05;
  FrUIText *__this_00;
  uint uVar18;
  UIImage *pUVar19;
  FrUIText *pFVar20;
  FrUIText *pFVar21;
  FrUIText *pFVar22;
  FrUIText *pFVar23;
  FrUIText *pFVar24;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Rect UVar25;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_19 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_16;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float width;
  float left_03;
  float extraout_s4_02;
  float extraout_s4_03;
  float left_04;
  float width_00;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float left_10;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float top_10;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float width_11;
  float width_12;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  float height_10;
  void *unaff_s16;
  void *pvVar27;
  void *unaff_s17;
  FrFont *pFVar28;
  void *unaff_s18;
  void *pvVar29;
  FrUIText *pFVar30;
  float unaff_s19;
  FrUIText *pFVar31;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined8 uVar36;
  undefined4 uStackY_740;
  undefined4 uStackY_73c;
  undefined4 uStackY_738;
  undefined4 uStackY_734;
  undefined4 uStackY_730;
  undefined4 uStackY_72c;
  int ****ppppiStackY_728;
  undefined4 uStackY_724;
  FrUIText *in_stack_fffff8e0;
  FrUIText *pFStack_6ec;
  FrUIText *pFStack_6e4;
  FrUIText *pFStack_6e0;
  void *pvStack_6d4;
  FrFont *pFStack_6d0;
  FrUIText *pFStack_6cc;
  FrUIText *pFStack_6c8;
  undefined1 auStack_6c4 [20];
  FrFont *pFStack_6b0;
  FrUIText *pFStack_6ac;
  FrUIText *pFStack_6a8;
  undefined1 auStack_6a4 [20];
  FrFont *pFStack_690;
  FrUIText *pFStack_68c;
  FrUIText *pFStack_688;
  void *pvStack_684;
  FrFont *pFStack_680;
  FrUIText *pFStack_67c;
  FrUIText *pFStack_678;
  undefined1 auStack_674 [16];
  undefined1 auStack_664 [20];
  FrFont *pFStack_650;
  FrUIText *pFStack_64c;
  FrUIText *pFStack_648;
  undefined1 auStack_644 [48];
  undefined1 auStack_614 [20];
  FrFont *pFStack_600;
  FrUIText *pFStack_5fc;
  FrUIText *pFStack_5f8;
  void *pvStack_5f4;
  FrFont *pFStack_5f0;
  FrUIText *pFStack_5ec;
  FrUIText *pFStack_5e8;
  undefined1 auStack_5e4 [16];
  undefined1 auStack_5d4 [20];
  FrFont *pFStack_5c0;
  FrUIText *pFStack_5bc;
  FrUIText *pFStack_5b8;
  void *pvStack_5b4;
  FrFont *pFStack_5b0;
  FrUIText *pFStack_5ac;
  FrUIText *pFStack_5a8;
  undefined1 auStack_5a4 [20];
  FrFont *pFStack_590;
  FrUIText *pFStack_58c;
  FrUIText *pFStack_588;
  undefined1 auStack_584 [20];
  FrFont *pFStack_570;
  FrUIText *pFStack_56c;
  FrUIText *pFStack_568;
  void *pvStack_564;
  FrFont *pFStack_560;
  FrUIText *pFStack_55c;
  FrUIText *pFStack_558;
  undefined1 auStack_554 [20];
  FrFont *pFStack_540;
  FrUIText *pFStack_53c;
  FrUIText *pFStack_538;
  undefined1 auStack_534 [16];
  bool abStack_524 [4];
  byte abStack_520 [4];
  void *pvStack_51c;
  FrFont *pFStack_518;
  FrUIText *pFStack_514;
  FrUIText *pFStack_510;
  undefined1 auStack_50c [20];
  FrFont *pFStack_4f8;
  FrUIText *pFStack_4f4;
  FrUIText *pFStack_4f0;
  undefined1 auStack_4ec [20];
  void *pvStack_4d8;
  void *pvStack_4d4;
  FrFont *pFStack_4d0;
  void *pvStack_4cc;
  FrFont *pFStack_4c8;
  FrUIText *pFStack_4c4;
  FrUIText *pFStack_4c0;
  undefined1 auStack_4bc [20];
  FrFont *pFStack_4a8;
  FrUIText *pFStack_4a4;
  FrUIText *pFStack_4a0;
  undefined1 auStack_49c [20];
  FrFont *pFStack_488;
  FrUIText *pFStack_484;
  FrUIText *pFStack_480;
  void *pvStack_47c;
  FrFont *pFStack_478;
  FrUIText *pFStack_474;
  FrUIText *pFStack_470;
  undefined1 auStack_46c [20];
  FrFont *pFStack_458;
  FrUIText *pFStack_454;
  FrUIText *pFStack_450;
  undefined1 auStack_44c [20];
  FrFont *pFStack_438;
  FrUIText *pFStack_434;
  FrUIText *pFStack_430;
  void *pvStack_42c;
  FrFont *pFStack_428;
  FrUIText *pFStack_424;
  FrUIText *pFStack_420;
  undefined1 auStack_41c [20];
  FrFont *pFStack_408;
  FrUIText *pFStack_404;
  FrUIText *pFStack_400;
  undefined1 auStack_3fc [20];
  FrFont *pFStack_3e8;
  FrUIText *pFStack_3e4;
  FrUIText *pFStack_3e0;
  void *pvStack_3dc;
  FrFont *pFStack_3d8;
  FrUIText *pFStack_3d4;
  FrUIText *pFStack_3d0;
  void *pvStack_3cc;
  FrFont *pFStack_3c8;
  FrUIText *pFStack_3c4;
  FrUIText *pFStack_3c0;
  void *pvStack_3bc;
  FrFont *pFStack_3b8;
  FrUIText *pFStack_3b4;
  FrUIText *pFStack_3b0;
  longlong lStack_3ac;
  UnityEngine_Color UStack_3a4;
  FrUIText *pFStack_394;
  FrUIText *pFStack_390;
  void *pvStack_38c;
  FrFont *pFStack_388;
  FrUIText *pFStack_384;
  FrUIText *pFStack_380;
  void *pvStack_37c;
  FrFont *pFStack_378;
  FrUIText *pFStack_374;
  FrUIText *pFStack_370;
  longlong lStack_36c;
  FrUIText *pFStack_364;
  FrUIText *pFStack_360;
  void *pvStack_35c;
  FrFont *pFStack_358;
  FrUIText *pFStack_354;
  FrUIText *pFStack_350;
  void *pvStack_34c;
  FrFont *pFStack_348;
  FrUIText *pFStack_344;
  FrUIText *pFStack_340;
  longlong lStack_33c;
  UnityEngine_Color UStack_334;
  FrUIText *pFStack_324;
  FrUIText *pFStack_320;
  void *pvStack_31c;
  FrFont *pFStack_318;
  FrUIText *pFStack_314;
  FrUIText *pFStack_310;
  longlong lStack_30c;
  FrUIText *pFStack_304;
  FrUIText *pFStack_300;
  void *pvStack_2fc;
  FrFont *pFStack_2f8;
  FrUIText *pFStack_2f4;
  FrUIText *pFStack_2f0;
  void *pvStack_2ec;
  FrFont *pFStack_2e8;
  FrUIText *pFStack_2e4;
  FrUIText *pFStack_2e0;
  void *pvStack_2dc;
  FrFont *pFStack_2d8;
  FrUIText *pFStack_2d4;
  FrUIText *pFStack_2d0;
  short sStack_2cc;
  longlong lStack_2c8;
  FrUIText *pFStack_2c0;
  FrUIText *pFStack_2bc;
  void *pvStack_2b8;
  FrFont *pFStack_2b4;
  FrUIText *pFStack_2b0;
  FrUIText *pFStack_2ac;
  void *pvStack_2a8;
  FrFont *pFStack_2a4;
  FrUIText *pFStack_2a0;
  FrUIText *pFStack_29c;
  longlong lStack_298;
  FrUIText *pFStack_290;
  FrUIText *pFStack_28c;
  undefined1 auStack_288 [92];
  FrUIText *pFStack_22c;
  void *pvStack_228;
  FrFont *pFStack_224;
  FrUIText *pFStack_220;
  FrUIText *pFStack_21c;
  void *pvStack_218;
  FrFont *pFStack_214;
  FrUIText *pFStack_210;
  FrUIText *pFStack_20c;
  void *pvStack_208;
  FrFont *pFStack_204;
  FrUIText *pFStack_200;
  FrUIText *pFStack_1fc;
  void *pvStack_1f8;
  FrFont *pFStack_1f4;
  FrUIText *pFStack_1f0;
  FrUIText *pFStack_1ec;
  longlong lStack_1e8;
  FrUIText *pFStack_1e0;
  FrUIText *pFStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  FrUIText *pFStack_1d0;
  FrUIText *pFStack_1cc;
  void *pvStack_1c8;
  FrFont *pFStack_1c4;
  FrUIText *pFStack_1c0;
  FrUIText *pFStack_1bc;
  void *pvStack_1b8;
  FrFont *pFStack_1b4;
  FrUIText *pFStack_1b0;
  FrUIText *pFStack_1ac;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  FrUIText *pFStack_1a0;
  FrUIText *pFStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  void *pvStack_190;
  void *pvStack_18c;
  void *pvStack_188;
  float fStack_184;
  undefined8 uStack_180;
  int ****ppppiStack_138;
  undefined4 uStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  UIImage *pUStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  float fStack_10c;
  undefined1 auStack_108 [20];
  void *pvStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [20];
  void *pvStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  longlong lStack_c8;
  void *pvStack_c0;
  float fStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  int ***pppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  UIListRoom_UIRoomIcon *pUStack_34;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if ((room != (UIListRoom_UIRoomIcon *)0x0) &&
     (UIListRoom.UIRoomIcon::SetParentEx(room,__this,method), __this->m_roomLst != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*puStack_14)(iStack_18,room);
    return;
  }
  iVar9 = func_0x00e899f0();
  uStack_1c = 0x86507;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar9 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_28,0x17);
    (*(code *)*puStack_24)(uStack_28);
    return;
  }
  iVar9 = func_0x00e899f0();
  uStack_2c = 0x8652b;
  pUStack_34 = room;
  ppiStack_30 = &piStack_20;
  if (*(int *)(iVar9 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_3c,0x17);
    (*(code *)*puStack_38)(uStack_3c);
    *(undefined4 *)(iVar9 + 0x5c) = 0;
    return;
  }
  uVar34 = func_0x00e899f0();
  uVar18 = (uint)((ulonglong)uVar34 >> 0x20);
  iVar9 = (int)uVar34;
  uStack_40 = 0x86555;
  pvVar27 = (void *)0x0;
  pvVar16 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar29 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  lStack_c8 = ZEXT48(pvVar16) << 0x20;
  fStack_bc = fVar17;
  pvStack_c0 = pvVar29;
  pvStack_b4 = pvVar16;
  pvStack_b0 = pvVar29;
  fStack_ac = fVar17;
  pvStack_a4 = pvVar16;
  pvStack_a0 = pvVar29;
  fStack_9c = fVar17;
  pvStack_94 = pvVar16;
  pvStack_90 = pvVar29;
  fStack_8c = fVar17;
  pppiStack_44 = &ppiStack_30;
  if (uVar18 == 0xffffffff) {
    *(undefined4 *)(iVar9 + 0x58) = 0xffffffff;
    if (*(int *)(iVar9 + 0x54) != 0) {
      *(undefined1 *)(*(int *)(iVar9 + 0x54) + 0x20) = 0;
      return;
    }
  }
  else {
    *(uint *)(iVar9 + 0x58) = uVar18 & 0xff;
    unaff_s16 = pvVar27;
    unaff_s17 = pvVar16;
    unaff_s18 = pvVar29;
    unaff_s19 = fVar17;
    if ((*(UIControl **)(iVar9 + 0x54) != (UIControl *)0x0) &&
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x54),true,(void *)0x0), unaff_s16 = pvVar27,
       unaff_s17 = pvVar16, unaff_s18 = pvVar29, unaff_s19 = fVar17, *(int *)(iVar9 + 0x4c) != 0)) {
      pUVar19 = *(UIImage **)(iVar9 + 0x54);
      func_0x00e97d5c(&uStack_88,0x1f);
      uVar34 = (*(code *)*puStack_84)(uStack_88,uVar18);
      pvVar15 = (void *)((ulonglong)uVar34 >> 0x20);
      iVar14 = (int)uVar34;
      if (iVar14 != 0) {
        pvVar15 = *(void **)(iVar14 + 0x3c);
        pUStack_11c = pUVar19;
      }
      unaff_s16 = pvVar27;
      unaff_s17 = pvVar16;
      unaff_s18 = pvVar29;
      unaff_s19 = fVar17;
      if (iVar14 != 0 && pvVar15 != (void *)0x0) {
        UVar25 = UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),pvVar15);
        pvStack_98 = (void *)auStack_e8._16_4_;
        pvStack_94 = pvStack_d4;
        pvStack_90 = pvStack_d0;
        fStack_8c = fStack_cc;
        UnityEngine.Rect::get_x(UVar25,&pvStack_98);
        unaff_s16 = pvVar27;
        unaff_s17 = pvVar16;
        unaff_s18 = pvVar29;
        unaff_s19 = fVar17;
        if (*(int *)(iVar9 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_88,0x1f);
          uVar34 = (*(code *)*puStack_84)(uStack_88,uVar18);
          pvVar15 = (void *)((ulonglong)uVar34 >> 0x20);
          iVar14 = (int)uVar34;
          if (iVar14 != 0) {
            pvVar15 = *(void **)(iVar14 + 0x3c);
          }
          unaff_s16 = pvVar27;
          unaff_s17 = pvVar16;
          unaff_s18 = pvVar29;
          unaff_s19 = fVar17;
          if (iVar14 != 0 && pvVar15 != (void *)0x0) {
            UVar25 = UIImage::get_Rect((UIImage *)auStack_e8,pvVar15);
            pvStack_a8 = (void *)auStack_e8._0_4_;
            pvStack_a4 = (void *)auStack_e8._4_4_;
            pvStack_a0 = (void *)auStack_e8._8_4_;
            fStack_9c = (float)auStack_e8._12_4_;
            UnityEngine.Rect::get_y(UVar25,&pvStack_a8);
            unaff_s16 = pvVar27;
            unaff_s17 = pvVar16;
            unaff_s18 = pvVar29;
            unaff_s19 = fVar17;
            if (*(void **)(iVar9 + 0x54) != (void *)0x0) {
              UVar25 = UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),*(void **)(iVar9 + 0x54));
              pvStack_b8 = (void *)auStack_108._16_4_;
              pvStack_b4 = pvStack_f4;
              pvStack_b0 = pvStack_f0;
              fStack_ac = fStack_ec;
              UnityEngine.Rect::get_width(UVar25,&pvStack_b8);
              unaff_s16 = pvVar27;
              unaff_s17 = pvVar16;
              unaff_s18 = pvVar29;
              unaff_s19 = fVar17;
              if (*(int *)(iVar9 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_88,0x1f);
                uVar34 = (*(code *)*puStack_84)(uStack_88,uVar18);
                pvVar15 = (void *)((ulonglong)uVar34 >> 0x20);
                iVar9 = (int)uVar34;
                if (iVar9 != 0) {
                  pvVar15 = *(void **)(iVar9 + 0x3c);
                }
                unaff_s16 = pvVar27;
                unaff_s17 = pvVar16;
                unaff_s18 = pvVar29;
                unaff_s19 = fVar17;
                if (iVar9 != 0 && pvVar15 != (void *)0x0) {
                  UVar25 = UIImage::get_Rect((UIImage *)auStack_108,pvVar15);
                  unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1200000c1200000,2)
                  ;
                  lStack_c8 = auStack_108._0_8_;
                  pvStack_c0 = (void *)auStack_108._8_4_;
                  fStack_bc = (float)auStack_108._12_4_;
                  UVar25.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_c8);
                  UVar25.m_YMin = (float)extraout_var._0_4_;
                  UVar25.m_Width = (float)extraout_var._4_4_;
                  UVar25.m_Height = (float)extraout_var._8_4_;
                  uStack_12c = 0;
                  pvStack_118 = pvVar27;
                  pvStack_114 = pvVar16;
                  pvStack_110 = pvVar29;
                  fStack_10c = fVar17;
                  UnityEngine.Rect::_ctor(UVar25,left,top,width_01,height,&pvStack_118);
                  unaff_s16 = pvVar27;
                  unaff_s17 = pvVar16;
                  unaff_s18 = pvVar29;
                  unaff_s19 = fVar17;
                  if (pUStack_11c != (UIImage *)0x0) {
                    fStack_130 = fStack_10c;
                    uStack_12c = 0;
                    UIImage::set_Rect(pUStack_11c,UVar25,pvStack_118);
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
  uVar35 = func_0x00e899f0();
  pFVar12 = (FrUIText *)(uVar35 >> 0x20);
  pFVar24 = (FrUIText *)uVar35;
  uStack_134 = 0x86721;
  pvStack_190 = unaff_s16;
  pvStack_18c = unaff_s17;
  pvStack_188 = unaff_s18;
  fStack_184 = unaff_s19;
  uStack_180 = unaff_d10;
  ppppiStack_138 = &pppiStack_44;
  if (cRam0141c658 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
  }
  pvVar27 = (void *)0x0;
  pFVar28 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pFVar30 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_1a8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  pvStack_1d8 = (void *)0x0;
  lStack_1e8 = ZEXT48(pFVar28) << 0x20;
  pFStack_1dc = pFVar31;
  pFStack_1e0 = pFVar30;
  pvStack_1f8 = (void *)0x0;
  pvStack_208 = (void *)0x0;
  pvStack_218 = (void *)0x0;
  pvStack_228 = (void *)0x0;
  auStack_288._80_4_ = 0.0;
  auStack_288._64_4_ = (void *)0x0;
  auStack_288._48_4_ = 0.0;
  auStack_288._32_8_ = ZEXT48(pFVar28) << 0x20;
  auStack_288._44_4_ = pFVar31;
  auStack_288._40_4_ = pFVar30;
  auStack_288._16_4_ = (void *)0x0;
  auStack_288._0_4_ = (void *)0x0;
  lStack_298 = ZEXT48(pFVar28) << 0x20;
  pFStack_28c = pFVar31;
  pFStack_290 = pFVar30;
  pvStack_2a8 = (void *)0x0;
  pvStack_2b8 = (void *)0x0;
  lStack_2c8 = ZEXT48(pFVar28) << 0x20;
  pFStack_2bc = pFVar31;
  pFStack_2c0 = pFVar30;
  sStack_2cc = 0;
  pvStack_1b8 = (void *)0x0;
  pvStack_2dc = (void *)0x0;
  pvStack_2ec = (void *)0x0;
  pvStack_2fc = (void *)0x0;
  lStack_30c = ZEXT48(pFVar28) << 0x20;
  pFStack_300 = pFVar31;
  pFStack_304 = pFVar30;
  pvStack_31c = (void *)0x0;
  UStack_334.b = 0.0;
  lStack_33c = ZEXT48(pFVar28) << 0x20;
  UStack_334.g = (float)pFVar31;
  UStack_334.r = (float)pFVar30;
  pvStack_34c = (void *)0x0;
  pvStack_35c = (void *)0x0;
  lStack_36c = ZEXT48(pFVar28) << 0x20;
  pFStack_360 = pFVar31;
  pFStack_364 = pFVar30;
  pvStack_37c = (void *)0x0;
  pvStack_38c = (void *)0x0;
  UStack_3a4.b = 0.0;
  lStack_3ac = ZEXT48(pFVar28) << 0x20;
  UStack_3a4.g = (float)pFVar31;
  UStack_3a4.r = (float)pFVar30;
  pvStack_3bc = (void *)0x0;
  pvStack_3cc = (void *)0x0;
  pvStack_3dc = (void *)0x0;
  pFStack_3d8 = pFVar28;
  pFStack_3d4 = pFVar30;
  pFStack_3d0 = pFVar31;
  pFStack_3c8 = pFVar28;
  pFStack_3c4 = pFVar30;
  pFStack_3c0 = pFVar31;
  pFStack_3b8 = pFVar28;
  pFStack_3b4 = pFVar30;
  pFStack_3b0 = pFVar31;
  UStack_3a4.a = (float)pFVar28;
  pFStack_394 = pFVar30;
  pFStack_390 = pFVar31;
  pFStack_388 = pFVar28;
  pFStack_384 = pFVar30;
  pFStack_380 = pFVar31;
  pFStack_378 = pFVar28;
  pFStack_374 = pFVar30;
  pFStack_370 = pFVar31;
  pFStack_358 = pFVar28;
  pFStack_354 = pFVar30;
  pFStack_350 = pFVar31;
  pFStack_348 = pFVar28;
  pFStack_344 = pFVar30;
  pFStack_340 = pFVar31;
  UStack_334.a = (float)pFVar28;
  pFStack_324 = pFVar30;
  pFStack_320 = pFVar31;
  pFStack_318 = pFVar28;
  pFStack_314 = pFVar30;
  pFStack_310 = pFVar31;
  pFStack_2f8 = pFVar28;
  pFStack_2f4 = pFVar30;
  pFStack_2f0 = pFVar31;
  pFStack_2e8 = pFVar28;
  pFStack_2e4 = pFVar30;
  pFStack_2e0 = pFVar31;
  pFStack_2d8 = pFVar28;
  pFStack_2d4 = pFVar30;
  pFStack_2d0 = pFVar31;
  pFStack_2b4 = pFVar28;
  pFStack_2b0 = pFVar30;
  pFStack_2ac = pFVar31;
  pFStack_2a4 = pFVar28;
  pFStack_2a0 = pFVar30;
  pFStack_29c = pFVar31;
  auStack_288._4_4_ = pFVar28;
  auStack_288._8_4_ = pFVar30;
  auStack_288._12_4_ = pFVar31;
  auStack_288._20_4_ = pFVar28;
  auStack_288._24_4_ = pFVar30;
  auStack_288._28_4_ = pFVar31;
  auStack_288._52_4_ = pFVar28;
  auStack_288._56_4_ = pFVar30;
  auStack_288._60_4_ = pFVar31;
  auStack_288._68_4_ = pFVar28;
  auStack_288._72_4_ = pFVar30;
  auStack_288._76_4_ = pFVar31;
  auStack_288._84_4_ = pFVar28;
  auStack_288._88_4_ = pFVar30;
  pFStack_22c = pFVar31;
  pFStack_224 = pFVar28;
  pFStack_220 = pFVar30;
  pFStack_21c = pFVar31;
  pFStack_214 = pFVar28;
  pFStack_210 = pFVar30;
  pFStack_20c = pFVar31;
  pFStack_204 = pFVar28;
  pFStack_200 = pFVar30;
  pFStack_1fc = pFVar31;
  pFStack_1f4 = pFVar28;
  pFStack_1f0 = pFVar30;
  pFStack_1ec = pFVar31;
  pFStack_1d4 = pFVar28;
  pFStack_1d0 = pFVar30;
  pFStack_1cc = pFVar31;
  pFStack_1c4 = pFVar28;
  pFStack_1c0 = pFVar30;
  pFStack_1bc = pFVar31;
  pFStack_1b4 = pFVar28;
  pFStack_1b0 = pFVar30;
  pFStack_1ac = pFVar31;
  pFStack_1a4 = pFVar28;
  pFStack_1a0 = pFVar30;
  pFStack_19c = pFVar31;
  uVar2 = CONCAT44(0x141c658,__this_00);
  if (__this_00 == (FrUIText *)0x0) {
LAB_0008845a:
    uVar35 = uVar2;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    uVar1 = uVar35;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
LAB_0008847e:
    func_0x00e899f0();
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    uVar35 = uVar1;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
LAB_000884aa:
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    pFVar20 = (FrUIText *)0x0;
    sVar8 = Room::getPing((Room *)__this_00,(void *)0x0);
    if (0x32 < sVar8) {
      if (sVar8 < 0x65) {
        pFVar20 = (FrUIText *)0x1;
      }
      else if (sVar8 < 0xc9) {
        pFVar20 = (FrUIText *)0x2;
      }
      else {
        pFVar20 = (FrUIText *)0x3;
        if (0x15e < sVar8) {
          pFVar20 = (FrUIText *)0x4;
        }
      }
    }
    uVar1 = CONCAT44(pFVar20,__this_00);
    pFVar22 = __this_00;
    if ((pFVar24->m_Color).g == 0.0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
LAB_000883d2:
      pFVar12 = pFVar20;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      pFVar23 = pFVar22;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      pFVar21 = pFVar12;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      pFVar12 = pFVar21;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      pFVar21 = pFVar23;
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      pFVar22 = pFVar21;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
      pFVar24 = pFVar12;
LAB_00088412:
      pFVar21 = pFVar24;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      pFVar20 = pFVar21;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      pFVar21 = pFVar22;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
      pFVar23 = pFVar21;
LAB_0008843a:
      pFVar21 = pFVar23;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
      pFVar23 = pFVar21;
LAB_00088442:
      uVar2 = CONCAT44(pFVar20,pFVar23);
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    if (iVar9 == 0) goto LAB_000883a6;
    if ((*(UIControl **)(iVar9 + 0x40) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x40),true,(void *)0x0),
       (pFVar24->m_Color).g == 0.0)) goto LAB_000883aa;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    pUVar19 = (UIImage *)0x0;
    if (iVar9 != 0) {
      pUVar19 = *(UIImage **)(iVar9 + 0x40);
    }
    if (iVar9 == 0 || pUVar19 == (UIImage *)0x0) goto LAB_00088482;
    in_stack_fffff8e0 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar19,(UnitUI *)ui,10,(int)pFVar20,(void *)0x0);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    if (iVar9 == 0) goto LAB_000883ae;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883b2;
    pFVar22 = *(FrUIText **)(iVar9 + 0x40);
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    if (iVar9 == 0) goto LAB_000883b2;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883b6;
    pFVar20 = (FrUIText *)(auStack_3fc + 0x10);
    uVar1 = CONCAT44(pFVar20,pFVar22);
    UVar25 = UIImage::get_Rect((UIImage *)pFVar20,*(void **)(iVar9 + 0x3c));
    pvStack_1b8 = (void *)auStack_3fc._16_4_;
    pFStack_1b4 = pFStack_3e8;
    pFStack_1b0 = pFStack_3e4;
    pFStack_1ac = pFStack_3e0;
    UnityEngine.Rect::get_x(UVar25,&pvStack_1b8);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar34 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
    iVar9 = (int)uVar34;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
      pFStack_6e4 = pFVar22;
    }
    if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_00088486;
    pFVar20 = (FrUIText *)auStack_3fc;
    UVar25 = UIImage::get_Rect((UIImage *)pFVar20,pvVar16);
    pvStack_1c8 = (void *)auStack_3fc._0_4_;
    pFStack_1c4 = (FrFont *)auStack_3fc._4_4_;
    pFStack_1c0 = (FrUIText *)auStack_3fc._8_4_;
    pFStack_1bc = (FrUIText *)auStack_3fc._12_4_;
    UnityEngine.Rect::get_width(UVar25,&pvStack_1c8);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    if (iVar9 == 0) goto LAB_000883ba;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883be;
    UVar25 = UIImage::get_Rect((UIImage *)(auStack_41c + 0x10),*(void **)(iVar9 + 0x3c));
    pvStack_1d8 = (void *)auStack_41c._16_4_;
    pFStack_1d4 = pFStack_408;
    pFStack_1d0 = pFStack_404;
    pFStack_1cc = pFStack_400;
    UnityEngine.Rect::get_y(UVar25,&pvStack_1d8);
    pFVar20 = extraout_r0_02;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar34 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
    iVar9 = (int)uVar34;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
    }
    uVar1 = CONCAT44(extraout_r0_02,pFVar22);
    if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_0008848a;
    UVar25 = UIImage::get_Rect((UIImage *)auStack_41c,pvVar16);
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_r0_01,extraout_r0_01),2);
    uVar34 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0xc2a00000);
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    FloatVectorAdd(uVar32,uVar34,2);
    lStack_1e8 = auStack_41c._0_8_;
    pFStack_1e0 = (FrUIText *)auStack_41c._8_4_;
    pFStack_1dc = (FrUIText *)auStack_41c._12_4_;
    __this_01.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_1e8);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    in_stack_fffff8e0 = extraout_r0_03;
    pvStack_42c = pvVar27;
    pFStack_428 = pFVar28;
    pFStack_424 = pFVar30;
    pFStack_420 = pFVar31;
    UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_02,height_00,&pvStack_42c);
    pFVar23 = pFStack_420;
    pFVar20 = extraout_r0_03;
    pFVar22 = (FrUIText *)0x0;
    if ((pFStack_6e4 == (FrUIText *)0x0) ||
       (in_stack_fffff8e0 = pFStack_420,
       UIImage::set_Rect((UIImage *)pFStack_6e4,__this_01,pvStack_42c), pFVar20 = pFVar23,
       pFVar22 = pFVar24, (pFVar24->m_Color).g == 0.0)) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    pUVar11 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar11 = *(UIControl **)(iVar9 + 0x44);
    }
    if (iVar9 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_0008848e;
    UIControl::set_Visible(pUVar11,true,(void *)0x0);
    bVar5 = Room::getGameMode((Room *)__this_00,(void *)0x0);
    if (bVar5 == 2) {
      if ((pFVar24->m_Color).g != 0.0) {
        func_0x00e97d5c(&uStack_198,0x1f);
        iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
        if (iVar9 != 0) {
          pUVar19 = *(UIImage **)(iVar9 + 0x44);
          bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
          puVar4 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = uVar35 & 0xffffffff;
          if (pUVar19 != (UIImage *)0x0) {
            iVar9 = 8;
            uVar18 = (uint)bVar5 - *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 100);
            pFVar23 = ui;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    bVar5 = Room::getGameMode((Room *)__this_00,(void *)0x0);
    pFVar23 = (FrUIText *)(uint)bVar5;
    uVar1 = uVar35;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    if (iVar9 == 0) goto LAB_0008847e;
    pUVar19 = *(UIImage **)(iVar9 + 0x44);
    uVar2 = CONCAT44(pUVar19,pFVar24);
    uVar1 = CONCAT44(pUVar19,pFVar24);
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    puVar4 = PTR_DAT_0127cb44;
    uVar18 = (uint)bVar5;
    if (pFVar23 != (FrUIText *)0x1) {
      iVar14 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar4;
      }
      if (pUVar19 != (UIImage *)0x0) {
        iVar9 = 9;
        uVar18 = (uVar18 - *(int *)(*(int *)(iVar14 + 0x50) + 0x60)) -
                 *(int *)(*(int *)(iVar14 + 0x50) + 100);
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (pUVar19 == (UIImage *)0x0) goto LAB_0008847e;
    iVar9 = 7;
LAB_00086cb2:
    in_stack_fffff8e0 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar19,(UnitUI *)ui,iVar9,uVar18,(void *)0x0);
    uVar2 = uVar35;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    fVar17 = extraout_r2;
    if (iVar9 != 0) {
      fVar17 = (pFVar24->m_Color).g;
    }
    if (iVar9 == 0 || fVar17 == 0.0) goto LAB_00088492;
    pUVar19 = *(UIImage **)(iVar9 + 0x44);
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar32 = (*(code *)*puStack_194)(uStack_198,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
    iVar9 = (int)uVar32;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
      pFVar23 = pFVar12;
    }
    if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_00088496;
    pFVar20 = (FrUIText *)(auStack_44c + 0x10);
    UVar25 = UIImage::get_Rect((UIImage *)pFVar20,pvVar16);
    pvStack_1f8 = (void *)auStack_44c._16_4_;
    pFStack_1f4 = pFStack_438;
    pFStack_1f0 = pFStack_434;
    pFStack_1ec = pFStack_430;
    UnityEngine.Rect::get_x(UVar25,&pvStack_1f8);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar23);
    if (iVar9 == 0) goto LAB_000883c6;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883ca;
    pFVar20 = (FrUIText *)auStack_44c;
    uVar35 = CONCAT44(pFVar20,pFVar24);
    UVar25 = UIImage::get_Rect((UIImage *)pFVar20,*(void **)(iVar9 + 0x3c));
    pvStack_208 = (void *)auStack_44c._0_4_;
    pFStack_204 = (FrFont *)auStack_44c._4_4_;
    pFStack_200 = (FrUIText *)auStack_44c._8_4_;
    pFStack_1fc = (FrUIText *)auStack_44c._12_4_;
    UnityEngine.Rect::get_width(UVar25,&pvStack_208);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar32 = (*(code *)*puStack_194)(uStack_198,pFVar23);
    pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
    iVar9 = (int)uVar32;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
    }
    if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_0008849a;
    UVar25 = UIImage::get_Rect((UIImage *)(auStack_46c + 0x10),pvVar16);
    pvStack_218 = (void *)auStack_46c._16_4_;
    pFStack_214 = pFStack_458;
    pFStack_210 = pFStack_454;
    pFStack_20c = pFStack_450;
    UnityEngine.Rect::get_y(UVar25,&pvStack_218);
    pFVar20 = extraout_r0_06;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar23);
    if (iVar9 == 0) goto LAB_000883ce;
    pFVar20 = extraout_r0_06;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883d2;
    UVar25 = UIImage::get_Rect((UIImage *)auStack_46c,*(void **)(iVar9 + 0x3c));
    uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_r0_05,extraout_r0_05),2);
    __this_02._4_12_ = UVar25._4_12_;
    __this_02.m_XMin = -92.0;
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000,2);
    uVar33 = FloatVectorAdd(uVar33,uVar34,2);
    pvStack_228 = (void *)auStack_46c._0_4_;
    pFStack_224 = (FrFont *)auStack_46c._4_4_;
    pFStack_220 = (FrUIText *)auStack_46c._8_4_;
    pFStack_21c = (FrUIText *)auStack_46c._12_4_;
    uVar33 = FloatVectorAdd(uVar33,__this_02._0_8_,2);
    __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,&pvStack_228);
    __this_03.m_YMin = (float)extraout_var_01._0_4_;
    __this_03.m_Width = (float)extraout_var_01._4_4_;
    __this_03.m_Height = (float)extraout_var_01._8_4_;
    in_stack_fffff8e0 = extraout_r0_07;
    pvStack_47c = pvVar27;
    pFStack_478 = pFVar28;
    pFStack_474 = pFVar30;
    pFStack_470 = pFVar31;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_03,height_01,&pvStack_47c);
    pFVar12 = pFStack_470;
    pFVar20 = extraout_r0_07;
    if (pUVar19 == (UIImage *)0x0) goto LAB_000883d2;
    in_stack_fffff8e0 = pFStack_470;
    UIImage::set_Rect(pUVar19,__this_03,pvStack_47c);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_198,0x1f);
    pFVar12 = (FrUIText *)(*(code *)*puStack_194)(uStack_198,pFVar23);
    uVar35 = CONCAT44(pFVar12,pFVar23);
    pSVar13 = Room::getRoomName((Room *)__this_00,(void *)0x0);
    pFVar22 = pFVar23;
    if (pFVar12 == (FrUIText *)0x0) goto LAB_000883d6;
    (pFVar12->m_Color).g = (float)pSVar13;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar23);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar36 = (*(code *)*puStack_194)(uStack_198,pFVar23);
    pvVar16 = (void *)((ulonglong)uVar36 >> 0x20);
    iVar14 = (int)uVar36;
    pFVar21 = extraout_r0_04;
    if (iVar14 != 0) {
      pvVar16 = *(void **)(iVar14 + 0x3c);
      pFVar21 = pFVar23;
    }
    if (iVar14 == 0 || pvVar16 == (void *)0x0) goto LAB_0008849e;
    pFVar12 = (FrUIText *)(auStack_49c + 0x10);
    UVar25 = UIImage::get_Rect((UIImage *)pFVar12,pvVar16);
    auStack_288._80_4_ = auStack_49c._16_4_;
    auStack_288._84_4_ = pFStack_488;
    auStack_288._88_4_ = pFStack_484;
    pFStack_22c = pFStack_480;
    UnityEngine.Rect::get_x(UVar25,auStack_288 + 0x50);
    puVar4 = PTR_DAT_0127ccd8;
    pFStack_6e4 = (FrUIText *)PTR_DAT_0127ccd8;
    iVar14 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar4;
    }
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883de;
    uVar10 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar14 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    if (iVar14 == 0) goto LAB_000883de;
    if (*(void **)(iVar14 + 0x3c) == (void *)0x0) goto LAB_000883e2;
    pFVar12 = (FrUIText *)auStack_49c;
    UVar25 = UIImage::get_Rect((UIImage *)pFVar12,*(void **)(iVar14 + 0x3c));
    auStack_288._64_4_ = auStack_49c._0_4_;
    auStack_288._68_4_ = auStack_49c._4_4_;
    auStack_288._72_4_ = auStack_49c._8_4_;
    auStack_288._76_4_ = auStack_49c._12_4_;
    UnityEngine.Rect::get_y(UVar25,auStack_288 + 0x40);
    uVar35 = CONCAT44(pFVar12,extraout_r0_09);
    pFVar23 = extraout_r0_09;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar36 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    pvVar16 = (void *)((ulonglong)uVar36 >> 0x20);
    iVar14 = (int)uVar36;
    if (iVar14 != 0) {
      pvVar16 = *(void **)(iVar14 + 0x3c);
    }
    if (iVar14 == 0 || pvVar16 == (void *)0x0) goto LAB_000884a2;
    UVar25 = UIImage::get_Rect((UIImage *)(auStack_4bc + 0x10),pvVar16);
    auStack_288._48_4_ = auStack_4bc._16_4_;
    auStack_288._52_4_ = pFStack_4a8;
    auStack_288._56_4_ = pFStack_4a4;
    auStack_288._60_4_ = pFStack_4a0;
    UnityEngine.Rect::get_height(UVar25,auStack_288 + 0x30);
    pFVar12 = extraout_r0_10;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar14 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    if (iVar14 == 0) goto LAB_000883e6;
    pFVar12 = extraout_r0_10;
    if (*(void **)(iVar14 + 0x3c) == (void *)0x0) goto LAB_000883ea;
    pFVar23 = (FrUIText *)0x0;
    UVar25 = UIImage::get_Rect((UIImage *)auStack_4bc,*(void **)(iVar14 + 0x3c));
    uVar36 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar33 >> 0x20),uVar10),
                            CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),0x42700000);
    uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar32,2);
    uVar10 = (undefined4)((ulonglong)uVar33 >> 0x20);
    uVar33 = FloatVectorAdd(uVar36,0x4180000041800000,2);
    auStack_288._32_8_ = auStack_4bc._0_8_;
    auStack_288._40_8_ = auStack_4bc._8_8_;
    FloatVectorSub(uVar33,CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
    __this_04.m_XMin = UnityEngine.Rect::get_height(UVar25,auStack_288 + 0x20);
    __this_04.m_YMin = (float)extraout_var_02._0_4_;
    __this_04.m_Width = (float)extraout_var_02._4_4_;
    __this_04.m_Height = (float)extraout_var_02._8_4_;
    pvStack_4cc = pvVar27;
    pFStack_4c8 = pFVar28;
    pFStack_4c4 = pFVar30;
    pFStack_4c0 = pFVar31;
    UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_04,height_02,&pvStack_4cc);
    in_stack_fffff8e0 = pFStack_4c4;
    UIConstant::GetRectForScreenAdaptived((FrUIText *)(auStack_4ec + 0x10),__this_04,(void *)0x0);
    pFVar12 = (FrUIText *)(auStack_4ec + 0x10);
    if (iVar9 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar9 + 0x50) = auStack_4ec._16_4_;
    *(void **)(iVar9 + 0x54) = pvStack_4d8;
    *(void **)(iVar9 + 0x58) = pvStack_4d4;
    *(FrFont **)(iVar9 + 0x5c) = pFStack_4d0;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    if (iVar9 == 0) goto LAB_000883ee;
    if ((*(UIControl **)(iVar9 + 100) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 100),true,(void *)0x0),
       (pFVar24->m_Color).g == 0.0)) goto LAB_000883f2;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    pFVar20 = pFVar21;
    if (iVar9 == 0) goto LAB_0008843a;
    if (*(int *)(iVar9 + 100) == 0) {
LAB_00087380:
      uVar35 = CONCAT44(pFVar24,pFVar21);
      pFVar20 = pFVar21;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if ((iVar9 == 0) || (*(UIControl **)(iVar9 + 0x60) == (UIControl *)0x0)) goto LAB_000883f6;
      UIControl::set_Visible(*(UIControl **)(iVar9 + 0x60),true,(void *)0x0);
      pFVar12 = pFVar21;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_000883fa;
      pFVar20 = *(FrUIText **)(iVar9 + 0x60);
      abStack_520[0] = Room::getJoinedPlayer((Room *)__this_00,(void *)0x0);
      puVar3 = PTR_DAT_0127ca3c;
      pFVar23 = (FrUIText *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_520);
      abStack_524[0] = (bool)Room::getMaxPlayer((Room *)__this_00,(void *)0x0);
      pvVar16 = (void *)func_0x00e91990(*(undefined4 *)puVar3,abStack_524);
      color_00.g = (float)extraout_var_07._0_4_;
      color_00.b = (float)extraout_var_07._4_4_;
      color_00.a = (float)extraout_var_07._8_4_;
      color_00.r = extraout_s0_00;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_08._0_4_;
        color_00.b = (float)extraout_var_08._4_4_;
        color_00.a = (float)extraout_var_08._8_4_;
      }
      in_stack_fffff8e0 = (FrUIText *)0x0;
      pSVar13 = System.String::Concat
                          ((void *)0x0,pFVar23,*(void **)PTR_DAT_0127c93c,pvVar16,(void *)0x0);
      iVar9 = *(int *)puVar4;
      fVar17 = extraout_s4_02;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_09._0_4_;
        color_00.b = (float)extraout_var_09._4_4_;
        color_00.a = (float)extraout_var_09._8_4_;
        iVar9 = *(int *)puVar4;
        fVar17 = extraout_s4_03;
      }
      puVar3 = PTR_DAT_0127d408;
      pFVar12 = (FrUIText *)0x0;
      if (pFVar20 == (FrUIText *)0x0) goto LAB_000883fe;
      in_stack_fffff8e0 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0xf8);
      FrUIText::Set(pFVar20,*(System_String **)PTR_DAT_0127d408,pSVar13,color_00,fVar17,
                    *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
      pFVar12 = pFVar24;
      pFVar23 = (FrUIText *)0x42800000;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      pFVar20 = (FrUIText *)0x0;
      if (iVar9 != 0) {
        pFVar20 = *(FrUIText **)(iVar9 + 0x60);
      }
      if (iVar9 == 0 || pFVar20 == (FrUIText *)0x0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(pFVar20,3,(void *)0x0);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_00088402;
      pFVar22 = pFVar21;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088406;
      pFVar20 = *(FrUIText **)(iVar9 + 0x60);
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_00088406;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_0008840a;
      UVar25 = UIImage::get_Rect((UIImage *)auStack_534,*(void **)(iVar9 + 0x3c));
      pvStack_2a8 = (void *)auStack_534._0_4_;
      pFStack_2a4 = (FrFont *)auStack_534._4_4_;
      pFStack_2a0 = (FrUIText *)auStack_534._8_4_;
      pFStack_29c = (FrUIText *)auStack_534._12_4_;
      UnityEngine.Rect::get_x(UVar25,&pvStack_2a8);
      uVar35 = CONCAT44(pFVar24,extraout_r0_14);
      pFVar22 = extraout_r0_14;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_198,0x1f);
      uVar33 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
      iVar9 = (int)uVar33;
      if (iVar9 != 0) {
        pvVar16 = *(void **)(iVar9 + 0x3c);
        pFStack_6ec = pFVar20;
      }
      if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_000884aa;
      UVar25 = UIImage::get_Rect((UIImage *)(auStack_554 + 0x10),pvVar16);
      pvStack_2b8 = (void *)auStack_554._16_4_;
      pFStack_2b4 = pFStack_540;
      pFStack_2b0 = pFStack_53c;
      pFStack_2ac = pFStack_538;
      UnityEngine.Rect::get_y(UVar25,&pvStack_2b8);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_0008840e;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_00088412;
      pFVar22 = (FrUIText *)auStack_554;
      UVar25 = UIImage::get_Rect((UIImage *)pFVar22,*(void **)(iVar9 + 0x3c));
      FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),CONCAT44(uVar10,0x43c80000),2);
      FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),0xc0000000c0000000,2);
      lStack_2c8 = auStack_554._0_8_;
      pFStack_2c0 = (FrUIText *)auStack_554._8_4_;
      pFStack_2bc = (FrUIText *)auStack_554._12_4_;
      __this_06.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_2c8);
      __this_06.m_YMin = (float)extraout_var_10._0_4_;
      __this_06.m_Width = (float)extraout_var_10._4_4_;
      __this_06.m_Height = (float)extraout_var_10._8_4_;
      in_stack_fffff8e0 = extraout_r0_16;
      pvStack_564 = pvVar27;
      pFStack_560 = pFVar28;
      pFStack_55c = pFVar30;
      pFStack_558 = pFVar31;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_06,height_04,&pvStack_564);
      if (pFStack_6ec == (FrUIText *)0x0) goto LAB_00088412;
      in_stack_fffff8e0 = pFStack_558;
      FrUIText::set_Rect(pFStack_6ec,__this_06,pvStack_564);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_00088416;
      pFVar20 = pFVar21;
      if ((*(UIControl **)(iVar9 + 0x68) == (UIControl *)0x0) ||
         (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x68),true,(void *)0x0),
         (pFVar24->m_Color).g == 0.0)) goto LAB_0008841a;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      color_01.g = (float)extraout_var_11._0_4_;
      color_01.b = (float)extraout_var_11._4_4_;
      color_01.a = (float)extraout_var_11._8_4_;
      color_01.r = extraout_s0_01;
      if (iVar9 == 0) goto LAB_0008841e;
      pFVar20 = *(FrUIText **)(iVar9 + 0x68);
      sStack_2cc = Room::getPing((Room *)__this_00,(void *)0x0);
      pSVar13 = System.Int16::ToString((short)&pvStack_190 + -0x13c,(void *)0x0);
      if (pFVar20 == (FrUIText *)0x0) goto LAB_0008841e;
      iVar9 = *(int *)(*(int *)puVar4 + 0x50);
      in_stack_fffff8e0 = *(FrUIText **)(iVar9 + 0xf8);
      pFVar22 = *(FrUIText **)(iVar9 + 0xfc);
      FrUIText::Set(pFVar20,*(System_String **)puVar3,pSVar13,color_01,width_00,
                    *(void **)(iVar9 + 0xf4));
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      pFVar20 = pFVar21;
      if (iVar9 == 0) goto LAB_00088422;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088426;
      pFVar12 = *(FrUIText **)(iVar9 + 0x68);
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_00088426;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_0008842a;
      pFVar20 = (FrUIText *)(auStack_584 + 0x10);
      uVar35 = CONCAT44(pFVar20,pFVar21);
      UVar25 = UIImage::get_Rect((UIImage *)pFVar20,*(void **)(iVar9 + 0x3c));
      pvStack_2dc = (void *)auStack_584._16_4_;
      pFStack_2d8 = pFStack_570;
      pFStack_2d4 = pFStack_56c;
      pFStack_2d0 = pFStack_568;
      UnityEngine.Rect::get_x(UVar25,&pvStack_2dc);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_198,0x1f);
      uVar33 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
      iVar9 = (int)uVar33;
      if (iVar9 != 0) {
        pvVar16 = *(void **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_000884ae;
      pFVar20 = (FrUIText *)auStack_584;
      UVar25 = UIImage::get_Rect((UIImage *)pFVar20,pvVar16);
      pvStack_2ec = (void *)auStack_584._0_4_;
      pFStack_2e8 = (FrFont *)auStack_584._4_4_;
      pFStack_2e4 = (FrUIText *)auStack_584._8_4_;
      pFStack_2e0 = (FrUIText *)auStack_584._12_4_;
      UnityEngine.Rect::get_width(UVar25,&pvStack_2ec);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_0008842e;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_00088432;
      UVar25 = UIImage::get_Rect((UIImage *)(auStack_5a4 + 0x10),*(void **)(iVar9 + 0x3c));
      pvStack_2fc = (void *)auStack_5a4._16_4_;
      pFStack_2f8 = pFStack_590;
      pFStack_2f4 = pFStack_58c;
      pFStack_2f0 = pFStack_588;
      UnityEngine.Rect::get_y(UVar25,&pvStack_2fc);
      uVar35 = CONCAT44(extraout_r0_19,pFVar21);
      pFVar20 = extraout_r0_19;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_198,0x1f);
      uVar33 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
      iVar9 = (int)uVar33;
      if (iVar9 != 0) {
        pvVar16 = *(void **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_000884b2;
      UVar25 = UIImage::get_Rect((UIImage *)auStack_5a4,pvVar16);
      uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),
                              CONCAT44(extraout_r0_18,extraout_r0_18),2);
      FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),0xc1700000c1700000,2);
      uVar34 = FloatVectorAdd(uVar33,uVar34,2);
      lStack_30c = auStack_5a4._0_8_;
      pFStack_304 = (FrUIText *)auStack_5a4._8_4_;
      pFStack_300 = (FrUIText *)auStack_5a4._12_4_;
      FloatVectorAdd(uVar34,0x41a0000041a00000,2);
      __this_07.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_30c);
      __this_07.m_YMin = (float)extraout_var_12._0_4_;
      __this_07.m_Width = (float)extraout_var_12._4_4_;
      __this_07.m_Height = (float)extraout_var_12._8_4_;
      in_stack_fffff8e0 = extraout_r0_20;
      pvStack_5b4 = pvVar27;
      pFStack_5b0 = pFVar28;
      pFStack_5ac = pFVar30;
      pFStack_5a8 = pFVar31;
      UnityEngine.Rect::_ctor(__this_07,left_05,top_05,width_07,height_05,&pvStack_5b4);
      pFVar22 = pFStack_5a8;
      pFVar20 = extraout_r0_20;
      if ((pFVar12 == (FrUIText *)0x0) ||
         (in_stack_fffff8e0 = pFStack_5a8, FrUIText::set_Rect(pFVar12,__this_07,pvStack_5b4),
         pFVar20 = pFVar22, (pFVar24->m_Color).g == 0.0)) goto LAB_00088436;
      func_0x00e97d5c(&uStack_198,0x1f);
      pFVar20 = (FrUIText *)(*(code *)*puStack_194)(uStack_198,pFVar21);
      uVar35 = CONCAT44(pFVar20,pFVar21);
      bVar6 = Room::isHasPassword((Room *)__this_00,(void *)0x0);
      fVar17 = extraout_r2_01;
      if (pFVar20 != (FrUIText *)0x0) {
        *(bool *)&pFVar20[1].klass = bVar6;
        fVar17 = (pFVar24->m_Color).g;
      }
      if (pFVar20 == (FrUIText *)0x0 || fVar17 == 0.0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_0008843e;
      pFVar22 = pFVar21;
      pFVar12 = __this_00;
      if (*(char *)(iVar9 + 0x6c) == '\0') {
LAB_00087b1c:
        if ((pFVar24->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_198,0x1f);
          iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
          pUVar11 = (UIControl *)0x0;
          if (iVar9 != 0) {
            pUVar11 = *(UIControl **)(iVar9 + 0x78);
          }
          if (iVar9 != 0 && pUVar11 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar11,true,(void *)0x0);
            bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
            if (bVar5 == 2) {
              if ((pFVar24->m_Color).g != 0.0) {
                func_0x00e97d5c(&uStack_198,0x1f);
                iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                pUVar19 = (UIImage *)0x0;
                if (iVar9 != 0) {
                  pUVar19 = *(UIImage **)(iVar9 + 0x78);
                }
                if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                  iVar9 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
              if (bVar5 == 1) {
                if ((pFVar24->m_Color).g != 0.0) {
                  func_0x00e97d5c(&uStack_198,0x1f);
                  iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                  pUVar19 = (UIImage *)0x0;
                  if (iVar9 != 0) {
                    pUVar19 = *(UIImage **)(iVar9 + 0x78);
                  }
                  if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                    iVar9 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                if (bVar5 == 4) {
                  if ((pFVar24->m_Color).g != 0.0) {
                    func_0x00e97d5c(&uStack_198,0x1f);
                    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                    pUVar19 = (UIImage *)0x0;
                    if (iVar9 != 0) {
                      pUVar19 = *(UIImage **)(iVar9 + 0x78);
                    }
                    if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                      iVar9 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                  if (bVar5 == 3) {
                    if ((pFVar24->m_Color).g != 0.0) {
                      func_0x00e97d5c(&uStack_198,0x1f);
                      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                      pUVar19 = (UIImage *)0x0;
                      if (iVar9 != 0) {
                        pUVar19 = *(UIImage **)(iVar9 + 0x78);
                      }
                      if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                        iVar9 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                    if (bVar5 == 5) {
                      if ((pFVar24->m_Color).g != 0.0) {
                        func_0x00e97d5c(&uStack_198,0x1f);
                        iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                        pUVar19 = (UIImage *)0x0;
                        if (iVar9 != 0) {
                          pUVar19 = *(UIImage **)(iVar9 + 0x78);
                        }
                        if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                          iVar9 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                      if (bVar5 == 8) {
                        if ((pFVar24->m_Color).g != 0.0) {
                          func_0x00e97d5c(&uStack_198,0x1f);
                          iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                          pUVar19 = (UIImage *)0x0;
                          if (iVar9 != 0) {
                            pUVar19 = *(UIImage **)(iVar9 + 0x78);
                          }
                          if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
LAB_00087d7c:
                            iVar9 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                        if (bVar5 == 6) {
                          if ((pFVar24->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_198,0x1f);
                            iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                            pUVar19 = (UIImage *)0x0;
                            if (iVar9 != 0) {
                              pUVar19 = *(UIImage **)(iVar9 + 0x78);
                            }
                            if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                              iVar9 = 0x2a;
LAB_00087d86:
                              in_stack_fffff8e0 = (FrUIText *)0x0;
                              UIImage::SetTexture(pUVar19,(UnitUI *)ui,0,iVar9,(void *)0x0);
                              if ((pFVar24->m_Color).g != 0.0) {
                                func_0x00e97d5c(&uStack_198,0x1f);
                                iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                                fVar17 = extraout_r2_03;
                                if (iVar9 != 0) {
                                  fVar17 = (pFVar24->m_Color).g;
                                }
                                if (iVar9 != 0 && fVar17 != 0.0) {
                                  pFVar20 = *(FrUIText **)(iVar9 + 0x78);
                                  func_0x00e97d5c(&uStack_198,0x1f);
                                  uVar34 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                                  pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                  iVar9 = (int)uVar34;
                                  if (iVar9 != 0) {
                                    pvVar16 = *(void **)(iVar9 + 0x3c);
                                    pFVar12 = pFVar22;
                                  }
                                  if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                    UVar25 = UIImage::get_Rect((UIImage *)(auStack_614 + 0x10),
                                                               pvVar16);
                                    pvStack_34c = (void *)auStack_614._16_4_;
                                    pFStack_348 = pFStack_600;
                                    pFStack_344 = pFStack_5fc;
                                    pFStack_340 = pFStack_5f8;
                                    UnityEngine.Rect::get_x(UVar25,&pvStack_34c);
                                    pFVar22 = extraout_r0_23;
                                    if ((pFVar24->m_Color).g != 0.0) {
                                      func_0x00e97d5c(&uStack_198,0x1f);
                                      uVar34 = (*(code *)*puStack_194)(uStack_198,pFVar12);
                                      pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                      iVar9 = (int)uVar34;
                                      if (iVar9 != 0) {
                                        pvVar16 = *(void **)(iVar9 + 0x3c);
                                        pFStack_6e4 = pFVar20;
                                      }
                                      pFVar22 = extraout_r0_23;
                                      if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                        UVar25 = UIImage::get_Rect((UIImage *)auStack_614,pvVar16);
                                        pvStack_35c = (void *)auStack_614._0_4_;
                                        pFStack_358 = (FrFont *)auStack_614._4_4_;
                                        pFStack_354 = (FrUIText *)auStack_614._8_4_;
                                        pFStack_350 = (FrUIText *)auStack_614._12_4_;
                                        UnityEngine.Rect::get_y(UVar25,&pvStack_35c);
                                        pFVar22 = extraout_r0_23;
                                        if ((pFVar24->m_Color).g != 0.0) {
                                          func_0x00e97d5c(&uStack_198,0x1f);
                                          uVar34 = (*(code *)*puStack_194)(uStack_198,pFVar12);
                                          pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                          iVar9 = (int)uVar34;
                                          pFVar23 = pFVar20;
                                          if (iVar9 != 0) {
                                            pvVar16 = *(void **)(iVar9 + 0x3c);
                                            pFVar23 = pFVar24;
                                          }
                                          pFVar20 = pFVar23;
                                          pFVar22 = extraout_r0_23;
                                          if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                            UVar25 = UIImage::get_Rect((UIImage *)
                                                                       (auStack_644 + 0x20),pvVar16)
                                            ;
                                            uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_23,
                                                                             extraout_r0_23),
                                                                    CONCAT44(uVar10,0x43c80000),2);
                                            __this_09._4_12_ = UVar25._4_12_;
                                            __this_09.m_XMin = -100.0;
                                            FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),
                                                           0x41a0000041a00000,2);
                                            FloatVectorAdd(uVar34,__this_09._0_8_,2);
                                            lStack_36c = auStack_644._32_8_;
                                            pFStack_364 = (FrUIText *)auStack_644._40_4_;
                                            pFStack_360 = (FrUIText *)auStack_644._44_4_;
                                            __this_10.m_XMin =
                                                 UnityEngine.Rect::get_height(__this_09,&lStack_36c)
                                            ;
                                            __this_10.m_YMin = (float)extraout_var_14._0_4_;
                                            __this_10.m_Width = (float)extraout_var_14._4_4_;
                                            __this_10.m_Height = (float)extraout_var_14._8_4_;
                                            in_stack_fffff8e0 = extraout_r0_25;
                                            auStack_644._16_4_ = pvVar27;
                                            auStack_644._20_4_ = pFVar28;
                                            auStack_644._24_4_ = pFVar30;
                                            auStack_644._28_4_ = pFVar31;
                                            UnityEngine.Rect::_ctor
                                                      (__this_10,left_07,top_07,width_09,height_07,
                                                       auStack_644 + 0x10);
                                            pFVar22 = (FrUIText *)(auStack_644 + 0x20);
                                            if ((pFStack_6e4 != (FrUIText *)0x0) &&
                                               (in_stack_fffff8e0 = (FrUIText *)auStack_644._28_4_,
                                               UIImage::set_Rect((UIImage *)pFStack_6e4,__this_10,
                                                                 (void *)auStack_644._16_4_),
                                               pFVar20 = pFVar12, pFVar22 = pFVar23,
                                               (pFVar23->m_Color).g != 0.0)) {
                                              func_0x00e97d5c(&uStack_198,0x1f);
                                              iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
                                              pUVar11 = (UIControl *)0x0;
                                              if (iVar9 != 0) {
                                                pUVar11 = *(UIControl **)(iVar9 + 0x70);
                                              }
                                              if ((iVar9 != 0 && pUVar11 != (UIControl *)0x0) &&
                                                 (UIControl::set_Visible(pUVar11,true,(void *)0x0),
                                                 (pFVar23->m_Color).g != 0.0)) {
                                                func_0x00e97d5c(&uStack_198,0x1f);
                                                iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar12);
                                                pUVar19 = (UIImage *)0x0;
                                                if (iVar9 != 0) {
                                                  pUVar19 = *(UIImage **)(iVar9 + 0x70);
                                                }
                                                if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                                                  in_stack_fffff8e0 = (FrUIText *)0x0;
                                                  UIImage::SetTexture(pUVar19,(UnitUI *)ui,0,0x19,
                                                                      (void *)0x0);
                                                  if ((pFVar23->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_198,0x1f);
                                                    iVar9 = (*(code *)*puStack_194)
                                                                      (uStack_198,pFVar12);
                                                    fVar17 = extraout_r2_04;
                                                    if (iVar9 != 0) {
                                                      fVar17 = (pFVar23->m_Color).g;
                                                    }
                                                    if (iVar9 != 0 && fVar17 != 0.0) {
                                                      pFStack_6e4 = *(FrUIText **)(iVar9 + 0x70);
                                                      func_0x00e97d5c(&uStack_198,0x1f);
                                                      uVar34 = (*(code *)*puStack_194)
                                                                         (uStack_198,pFVar12);
                                                      pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                      iVar9 = (int)uVar34;
                                                      if (iVar9 != 0) {
                                                        pvVar16 = *(void **)(iVar9 + 0x3c);
                                                      }
                                                      if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                                        UVar25 = UIImage::get_Rect((UIImage *)
                                                                                   auStack_644,
                                                                                   pvVar16);
                                                        pvStack_37c = (void *)auStack_644._0_4_;
                                                        pFStack_378 = (FrFont *)auStack_644._4_4_;
                                                        pFStack_374 = (FrUIText *)auStack_644._8_4_;
                                                        pFStack_370 = (FrUIText *)auStack_644._12_4_
                                                        ;
                                                        UnityEngine.Rect::get_x(UVar25,&pvStack_37c)
                                                        ;
                                                        pFVar20 = (FrUIText *)auStack_644;
                                                        if ((pFVar23->m_Color).g != 0.0) {
                                                          func_0x00e97d5c(&uStack_198,0x1f);
                                                          uVar34 = (*(code *)*puStack_194)
                                                                             (uStack_198,pFVar12);
                                                          pvVar16 = (void *)((ulonglong)uVar34 >>
                                                                            0x20);
                                                          iVar9 = (int)uVar34;
                                                          if (iVar9 != 0) {
                                                            pvVar16 = *(void **)(iVar9 + 0x3c);
                                                          }
                                                          if (iVar9 != 0 && pvVar16 != (void *)0x0)
                                                          {
                                                            pFVar20 = (FrUIText *)
                                                                      (auStack_664 + 0x10);
                                                            UVar25 = UIImage::get_Rect((UIImage *)
                                                                                       pFVar20,
                                                  pvVar16);
                                                  pvStack_38c = (void *)auStack_664._16_4_;
                                                  pFStack_388 = pFStack_650;
                                                  pFStack_384 = pFStack_64c;
                                                  pFStack_380 = pFStack_648;
                                                  UnityEngine.Rect::get_y(UVar25,&pvStack_38c);
                                                  if ((pFVar23->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_198,0x1f);
                                                    uVar34 = (*(code *)*puStack_194)
                                                                       (uStack_198,pFVar12);
                                                    pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                    iVar9 = (int)uVar34;
                                                    if (iVar9 != 0) {
                                                      pvVar16 = *(void **)(iVar9 + 0x70);
                                                    }
                                                    if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                                      UVar25 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_664,
                                                                          pvVar16);
                                                      UStack_3a4.b = (float)auStack_664._0_4_;
                                                      UStack_3a4.a = (float)auStack_664._4_4_;
                                                      pFStack_394 = (FrUIText *)auStack_664._8_4_;
                                                      pFStack_390 = (FrUIText *)auStack_664._12_4_;
                                                      UnityEngine.Rect::get_width
                                                                (UVar25,&UStack_3a4.b);
                                                      pFVar20 = extraout_r0_28;
                                                      if ((pFVar23->m_Color).g != 0.0) {
                                                        func_0x00e97d5c(&uStack_198,0x1f);
                                                        uVar34 = (*(code *)*puStack_194)
                                                                           (uStack_198,pFVar12);
                                                        pvVar16 = (void *)((ulonglong)uVar34 >> 0x20
                                                                          );
                                                        iVar9 = (int)uVar34;
                                                        pFVar24 = ui;
                                                        if (iVar9 != 0) {
                                                          pvVar16 = *(void **)(iVar9 + 0x3c);
                                                          pFVar24 = pFVar23;
                                                        }
                                                        pFVar20 = extraout_r0_28;
                                                        if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                                          UVar25 = UIImage::get_Rect((UIImage *)
                                                                                     auStack_674,
                                                                                     pvVar16);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_27,
                                                                                  extraout_r0_27),
                                                                         0xc1c80000c1c80000,2);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_26,
                                                                                  extraout_r0_26),
                                                                         uVar32,2);
                                                          lStack_3ac = auStack_674._0_8_;
                                                          UStack_3a4.r = (float)auStack_674._8_4_;
                                                          UStack_3a4.g = (float)auStack_674._12_4_;
                                                          __this_11.m_XMin =
                                                               UnityEngine.Rect::get_height
                                                                         (UVar25,&lStack_3ac);
                                                          __this_11.m_YMin =
                                                               (float)extraout_var_15._0_4_;
                                                          __this_11.m_Width =
                                                               (float)extraout_var_15._4_4_;
                                                          __this_11.m_Height =
                                                               (float)extraout_var_15._8_4_;
                                                          in_stack_fffff8e0 = extraout_r0_29;
                                                          pvStack_684 = pvVar27;
                                                          pFStack_680 = pFVar28;
                                                          pFStack_67c = pFVar30;
                                                          pFStack_678 = pFVar31;
                                                          UnityEngine.Rect::_ctor
                                                                    (__this_11,left_08,top_08,
                                                                     width_10,height_08,&pvStack_684
                                                                    );
                                                          pFVar20 = extraout_r0_28;
                                                          pFVar22 = (FrUIText *)auStack_674;
                                                          if (pFStack_6e4 != (FrUIText *)0x0) {
                                                            in_stack_fffff8e0 = pFStack_678;
                                                            UIImage::set_Rect((UIImage *)pFStack_6e4
                                                                              ,__this_11,pvStack_684
                                                                             );
                                                            bVar5 = Room::getMinJoinRankID
                                                                              ((Room *)__this_00,
                                                                               (void *)0x0);
                                                            bVar7 = Room::getMaxJoinRankID
                                                                              ((Room *)__this_00,
                                                                               (void *)0x0);
                                                            pFVar20 = pFVar12;
                                                            if ((pFVar24->m_Color).g != 0.0) {
                                                              func_0x00e97d5c(&uStack_198,0x1f);
                                                              iVar14 = (*(code *)*puStack_194)
                                                                                 (uStack_198,pFVar12
                                                                                 );
                                                              iVar9 = extraout_r2_05;
                                                              if (iVar14 != 0) {
                                                                iVar9 = *(int *)(iVar14 + 0x74);
                                                              }
                                                              if (iVar14 != 0 && iVar9 != 0) {
                                                                func_0x00e97d5c(&uStack_198,0x17);
                                                                (*(code *)*puStack_194)(uStack_198);
                                                                if (ui != (FrUIText *)0x0) {
                                                                  in_stack_fffff8e0 =
                                                                       (FrUIText *)0x0;
                                                                  UnitUI::GetModuleRect
                                                                            ((UnitUI *)
                                                                             (auStack_6a4 + 0x10),
                                                                             (int)ui,0,3,(void *)0x0
                                                                            );
                                                                  puVar4 = PTR_DAT_0127d3a0;
                                                                  pvStack_1a8 = (void *)auStack_6a4.
                                                                                        _16_4_;
                                                                  pFStack_1a4 = pFStack_690;
                                                                  pFStack_1a0 = pFStack_68c;
                                                                  pFStack_19c = pFStack_688;
                                                                  if ((uint)bVar5 <= (uint)bVar7) {
                                                                    pFVar20 = (FrUIText *)
                                                                              (bVar5 - 1);
                                                                    pFStack_6e0 = __this_00;
                                                                    do {
                                                                      pFVar22 = (FrUIText *)
                                                                                func_0x00e919f4(*(
                                                  undefined4 *)puVar4);
                                                  UIImage::_ctor((UIImage *)pFVar22,(void *)0x0);
                                                  if (pFVar22 == (FrUIText *)0x0) goto LAB_000883a2;
                                                  pFVar20 = (FrUIText *)((int)&pFVar20->klass + 1);
                                                  in_stack_fffff8e0 = (FrUIText *)0x0;
                                                  UIImage::SetTexture((UIImage *)pFVar22,
                                                                      (UnitUI *)ui,3,(int)pFVar20,
                                                                      (void *)0x0);
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x1f);
                                                  uVar34 = (*(code *)*puStack_194)
                                                                     (uStack_198,pFVar21);
                                                  pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                  iVar9 = (int)uVar34;
                                                  if (iVar9 != 0) {
                                                    pvVar16 = *(void **)(iVar9 + 0x3c);
                                                    pFStack_6e4 = pFVar20;
                                                    pFStack_6e0 = pFVar22;
                                                  }
                                                  if (iVar9 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UVar25 = UIImage::get_Rect((UIImage *)auStack_6a4,
                                                                             pvVar16);
                                                  pvStack_3bc = (void *)auStack_6a4._0_4_;
                                                  pFStack_3b8 = (FrFont *)auStack_6a4._4_4_;
                                                  pFStack_3b4 = (FrUIText *)auStack_6a4._8_4_;
                                                  pFStack_3b0 = (FrUIText *)auStack_6a4._12_4_;
                                                  __this_12.m_XMin =
                                                       UnityEngine.Rect::get_x(UVar25,&pvStack_3bc);
                                                  __this_12.m_YMin = (float)extraout_var_16._0_4_;
                                                  __this_12.m_Width = (float)extraout_var_16._4_4_;
                                                  __this_12.m_Height = (float)extraout_var_16._8_4_;
                                                  UnityEngine.Rect::get_width
                                                            (__this_12,&pvStack_1a8);
                                                  pFVar20 = extraout_r0_30;
                                                  pFVar22 = (FrUIText *)auStack_6a4;
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x1f);
                                                  uVar34 = (*(code *)*puStack_194)
                                                                     (uStack_198,pFVar21);
                                                  pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                  iVar9 = (int)uVar34;
                                                  if (iVar9 != 0) {
                                                    pvVar16 = *(void **)(iVar9 + 0x3c);
                                                  }
                                                  pFVar20 = extraout_r0_30;
                                                  if (iVar9 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  pFVar22 = (FrUIText *)(auStack_6c4 + 0x10);
                                                  UVar25 = UIImage::get_Rect((UIImage *)pFVar22,
                                                                             pvVar16);
                                                  pvStack_3cc = (void *)auStack_6c4._16_4_;
                                                  pFStack_3c8 = pFStack_6b0;
                                                  pFStack_3c4 = pFStack_6ac;
                                                  pFStack_3c0 = pFStack_6a8;
                                                  __this_13.m_XMin =
                                                       UnityEngine.Rect::get_y(UVar25,&pvStack_3cc);
                                                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                                                  UnityEngine.Rect::get_width
                                                            (__this_13,&pvStack_1a8);
                                                  pFVar20 = extraout_r0_30;
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x1f);
                                                  uVar34 = (*(code *)*puStack_194)
                                                                     (uStack_198,pFVar21);
                                                  pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                  iVar9 = (int)uVar34;
                                                  if (iVar9 != 0) {
                                                    pvVar16 = *(void **)(iVar9 + 0x3c);
                                                  }
                                                  pFVar20 = extraout_r0_30;
                                                  if (iVar9 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UIImage::get_Rect((UIImage *)auStack_6c4,pvVar16);
                                                  uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_30,
                                                                                   extraout_r0_30),
                                                                          uVar32,2);
                                                  __this_14._0_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_32,
                                                                               extraout_r0_32),
                                                                      0xc1c80000c1c80000,2);
                                                  uVar34 = FixedToFP(CONCAT44(pFStack_6e4,
                                                                              pFStack_6e4),0,0,0,
                                                                     0x20);
                                                  uVar34 = FloatVectorMult(uVar34,CONCAT44(
                                                  extraout_r0_31,extraout_r0_31),2,0x20);
                                                  __this_14._8_8_ = FloatVectorAdd(uVar33,uVar34,2);
                                                  pvStack_3dc = (void *)auStack_6c4._0_4_;
                                                  pFStack_3d8 = (FrFont *)auStack_6c4._4_4_;
                                                  pFStack_3d4 = (FrUIText *)auStack_6c4._8_4_;
                                                  pFStack_3d0 = (FrUIText *)auStack_6c4._12_4_;
                                                  __this_15.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_14,&pvStack_3dc);
                                                  __this_15.m_YMin = (float)extraout_var_18._0_4_;
                                                  __this_15.m_Width = (float)extraout_var_18._4_4_;
                                                  __this_15.m_Height = (float)extraout_var_18._8_4_;
                                                  pvStack_6d4 = pvVar27;
                                                  pFStack_6d0 = pFVar28;
                                                  pFStack_6cc = pFVar30;
                                                  pFStack_6c8 = pFVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_15,left_09,top_09,width_11,
                                                             height_09,&pvStack_6d4);
                                                  in_stack_fffff8e0 = pFStack_6c8;
                                                  UIImage::set_Rect((UIImage *)pFStack_6e0,__this_15
                                                                    ,pvStack_6d4);
                                                  pFVar20 = pFStack_6e4;
                                                  pFVar22 = pFStack_6e0;
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x1f);
                                                  iVar9 = (*(code *)*puStack_194)
                                                                    (uStack_198,pFVar21);
                                                  if ((iVar9 == 0) || (*(int *)(iVar9 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x16);
                                                  (*(code *)*puStack_194)(uStack_198,pFStack_6e0);
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_198,0x1f);
                                                  pvVar16 = (void *)(*(code *)*puStack_194)
                                                                              (uStack_198,pFVar21);
                                                  UIControl::SetParent
                                                            ((UIControl *)pFStack_6e0,pvVar16,
                                                             (void *)0x0);
                                                  } while ((int)pFStack_6e4 < (int)(uint)bVar7);
                                                  }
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
                        else {
                          bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                          pFVar20 = (FrUIText *)(uint)bVar5;
                          if ((pFVar24->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_198,0x1f);
                            iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar22);
                            pUVar19 = (UIImage *)0x0;
                            if (iVar9 != 0) {
                              pUVar19 = *(UIImage **)(iVar9 + 0x78);
                            }
                            if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                              if (pFVar20 != (FrUIText *)0x9) goto LAB_00087d7c;
                              iVar9 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      pUVar11 = (UIControl *)0x0;
      if (iVar9 != 0) {
        pUVar11 = *(UIControl **)(iVar9 + 0x48);
      }
      uVar35 = CONCAT44(pFVar20,pFVar21);
      if (iVar9 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_000884ba;
      UIControl::set_Visible(pUVar11,true,(void *)0x0);
      uVar2 = CONCAT44(pFVar20,pFVar21);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      uVar2 = CONCAT44(pFVar20,pFVar21);
      if (iVar9 == 0) goto LAB_0008844a;
      uVar2 = CONCAT44(pFVar20,pFVar21);
      if (*(UIImage **)(iVar9 + 0x48) == (UIImage *)0x0) goto LAB_0008844e;
      in_stack_fffff8e0 = (FrUIText *)0x0;
      UIImage::SetTexture(*(UIImage **)(iVar9 + 0x48),(UnitUI *)ui,0,0x18,(void *)0x0);
      uVar2 = CONCAT44(pFVar20,pFVar21);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      fVar17 = extraout_r2_02;
      if (iVar9 != 0) {
        fVar17 = (pFVar24->m_Color).g;
      }
      uVar35 = CONCAT44(pFVar20,pFVar21);
      if (iVar9 == 0 || fVar17 == 0.0) goto LAB_000884be;
      pFStack_6e4 = *(FrUIText **)(iVar9 + 0x48);
      func_0x00e97d5c(&uStack_198,0x1f);
      uVar34 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
      iVar9 = (int)uVar34;
      if (iVar9 != 0) {
        pvVar16 = *(void **)(iVar9 + 0x3c);
        pFVar20 = pFVar21;
      }
      uVar35 = CONCAT44(pFVar20,pFVar21);
      if (iVar9 != 0 && pvVar16 != (void *)0x0) {
        UVar25 = UIImage::get_Rect((UIImage *)(auStack_5d4 + 0x10),pvVar16);
        pvStack_31c = (void *)auStack_5d4._16_4_;
        pFStack_318 = pFStack_5c0;
        pFStack_314 = pFStack_5bc;
        pFStack_310 = pFStack_5b8;
        UnityEngine.Rect::get_x(UVar25,&pvStack_31c);
        uVar35 = CONCAT44(pFVar20,extraout_r0_21);
        uVar2 = CONCAT44(pFVar20,extraout_r0_21);
        if ((pFVar24->m_Color).g == 0.0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_198,0x1f);
        iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar20);
        uVar2 = uVar35;
        if (iVar9 == 0) goto LAB_00088452;
        if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
          UVar25 = UIImage::get_Rect((UIImage *)auStack_5d4,*(void **)(iVar9 + 0x3c));
          UStack_334.b = (float)auStack_5d4._0_4_;
          UStack_334.a = (float)auStack_5d4._4_4_;
          pFStack_324 = (FrUIText *)auStack_5d4._8_4_;
          pFStack_320 = (FrUIText *)auStack_5d4._12_4_;
          UnityEngine.Rect::get_y(UVar25,&UStack_334.b);
          if ((pFVar24->m_Color).g != 0.0) {
            func_0x00e97d5c(&uStack_198,0x1f);
            uVar34 = (*(code *)*puStack_194)(uStack_198,pFVar20);
            pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
            iVar9 = (int)uVar34;
            pFVar22 = __this_00;
            pFVar12 = pFVar24;
            if (iVar9 != 0) {
              pvVar16 = *(void **)(iVar9 + 0x3c);
              pFVar22 = pFVar24;
              pFVar12 = __this_00;
            }
            pFVar24 = pFVar22;
            pFVar22 = extraout_r0_21;
            if (iVar9 != 0 && pvVar16 != (void *)0x0) {
              UVar25 = UIImage::get_Rect((UIImage *)auStack_5e4,pvVar16);
              FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),0x41a0000041a00000,2);
              lStack_33c = auStack_5e4._0_8_;
              UStack_334.r = (float)auStack_5e4._8_4_;
              UStack_334.g = (float)auStack_5e4._12_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_33c);
              __this_08.m_YMin = (float)extraout_var_13._0_4_;
              __this_08.m_Width = (float)extraout_var_13._4_4_;
              __this_08.m_Height = (float)extraout_var_13._8_4_;
              in_stack_fffff8e0 = extraout_r0_22;
              pvStack_5f4 = pvVar27;
              pFStack_5f0 = pFVar28;
              pFStack_5ec = pFVar30;
              pFStack_5e8 = pFVar31;
              UnityEngine.Rect::_ctor(__this_08,left_06,top_06,width_08,height_06,&pvStack_5f4);
              pFVar22 = (FrUIText *)0x0;
              if (pFStack_6e4 != (FrUIText *)0x0) {
                in_stack_fffff8e0 = pFStack_5e8;
                UIImage::set_Rect((UIImage *)pFStack_6e4,__this_08,pvStack_5f4);
                pFVar22 = pFVar20;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    pFVar23 = (FrUIText *)pFVar24->m_TextHeight;
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    pFVar20 = (FrUIText *)(uint)bVar5;
    if (pFVar23 == (FrUIText *)0x0) goto LAB_0008843a;
    if ((FrUIText *)pFVar23->m_Id <= pFVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&(pFVar23->m_Rect).m_XMin)[(int)pFVar20] == 0.0) goto LAB_00087380;
    uVar1 = CONCAT44(pFVar21,pFVar23);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
    color.r = extraout_s0;
    uVar1 = CONCAT44(pFVar21,pFVar23);
    if (iVar9 == 0) goto LAB_00088466;
    pFVar12 = *(FrUIText **)(iVar9 + 100);
    fVar17 = pFVar24->m_TextHeight;
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    uVar1 = CONCAT44(pFVar21,fVar17);
    if (fVar17 == 0.0) goto LAB_0008846a;
    width = extraout_s4;
    if (*(uint *)((int)fVar17 + 0xc) <= (uint)bVar5) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_04._0_4_;
      color.b = (float)extraout_var_04._4_4_;
      color.a = (float)extraout_var_04._8_4_;
      width = extraout_s4_00;
    }
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_05._0_4_;
      color.b = (float)extraout_var_05._4_4_;
      color.a = (float)extraout_var_05._8_4_;
      iVar9 = *(int *)puVar4;
      width = extraout_s4_01;
    }
    uVar1 = CONCAT44(pFVar21,fVar17);
    if (pFVar12 == (FrUIText *)0x0) goto LAB_0008846a;
    in_stack_fffff8e0 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0xf8);
    uVar2 = ZEXT48(pFVar21) << 0x20;
    uVar1 = ZEXT48(in_stack_fffff8e0);
    uVar35 = ZEXT48(pFVar21) << 0x20;
    FrUIText::Set(pFVar12,*(System_String **)PTR_DAT_0127d408,
                  *(System_String **)((int)fVar17 + 0x10 + (uint)bVar5 * 4),color,width,
                  *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
    uVar1 = uVar1 << 0x20;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    uVar1 = uVar2;
    if (iVar9 == 0) goto LAB_0008846e;
    if (*(FrUIText **)(iVar9 + 100) == (FrUIText *)0x0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(FrUIText **)(iVar9 + 100),0,(void *)0x0);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_198,0x1f);
    iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    fVar17 = extraout_r2_00;
    if (iVar9 != 0) {
      fVar17 = (pFVar24->m_Color).g;
    }
    if (iVar9 == 0 || fVar17 == 0.0) goto LAB_000884c6;
    pFStack_6ec = *(FrUIText **)(iVar9 + 100);
    func_0x00e97d5c(&uStack_198,0x1f);
    uVar33 = (*(code *)*puStack_194)(uStack_198,pFVar21);
    pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
    iVar9 = (int)uVar33;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
    }
    if (iVar9 != 0 && pvVar16 != (void *)0x0) {
      UVar25 = UIImage::get_Rect((UIImage *)auStack_4ec,pvVar16);
      auStack_288._16_4_ = auStack_4ec._0_4_;
      auStack_288._20_4_ = auStack_4ec._4_4_;
      auStack_288._24_4_ = auStack_4ec._8_4_;
      auStack_288._28_4_ = auStack_4ec._12_4_;
      UnityEngine.Rect::get_x(UVar25,auStack_288 + 0x10);
      uVar35 = CONCAT44(pFVar21,extraout_r0_11);
      uVar1 = uVar35;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_198,0x1f);
      iVar9 = (*(code *)*puStack_194)(uStack_198,pFVar21);
      if (iVar9 == 0) goto LAB_00088476;
      if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
        UVar25 = UIImage::get_Rect((UIImage *)(auStack_50c + 0x10),*(void **)(iVar9 + 0x3c));
        auStack_288._0_4_ = auStack_50c._16_4_;
        auStack_288._4_4_ = pFStack_4f8;
        auStack_288._8_4_ = pFStack_4f4;
        auStack_288._12_4_ = pFStack_4f0;
        UnityEngine.Rect::get_y(UVar25,(FrUIText *)auStack_288);
        if ((pFVar24->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_198,0x1f);
          uVar33 = (*(code *)*puStack_194)(uStack_198,pFVar21);
          pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
          iVar9 = (int)uVar33;
          pFVar12 = (FrUIText *)auStack_288;
          if (iVar9 != 0) {
            pvVar16 = *(void **)(iVar9 + 0x3c);
            pFVar12 = pFVar24;
          }
          pFVar24 = pFVar12;
          if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_000884ce;
          pFVar23 = (FrUIText *)auStack_50c;
          UVar25 = UIImage::get_Rect((UIImage *)pFVar23,pvVar16);
          uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar32,2);
          uVar10 = (undefined4)((ulonglong)uVar33 >> 0x20);
          FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0xc1f00000c1f00000,2);
          lStack_298 = auStack_50c._0_8_;
          pFStack_290 = (FrUIText *)auStack_50c._8_4_;
          pFStack_28c = (FrUIText *)auStack_50c._12_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_298);
          __this_05.m_YMin = (float)extraout_var_06._0_4_;
          __this_05.m_Width = (float)extraout_var_06._4_4_;
          __this_05.m_Height = (float)extraout_var_06._8_4_;
          in_stack_fffff8e0 = extraout_r0_13;
          pvStack_51c = pvVar27;
          pFStack_518 = pFVar28;
          pFStack_514 = pFVar30;
          pFStack_510 = pFVar31;
          UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_05,height_03,&pvStack_51c);
          pFVar20 = pFVar21;
          if (pFStack_6ec != (FrUIText *)0x0) {
            in_stack_fffff8e0 = pFStack_510;
            FrUIText::set_Rect(pFStack_6ec,__this_05,pvStack_51c);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar9 = func_0x00e899f0();
  uStackY_724 = 0x884d3;
  uStackY_73c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_738 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_734 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar26._4_12_ = extraout_var_19;
  auVar26._0_4_ = in_stack_fffff8e0;
  uStackY_740 = 0;
  __this_16._0_8_ = auVar26._0_8_;
  __this_16._8_8_ = extraout_var_19._4_8_;
  uStackY_730 = (int)(uVar35 >> 0x20);
  uStackY_72c = (int)uVar35;
  ppppiStackY_728 = (int ****)&ppppiStack_138;
  UnityEngine.Rect::_ctor(__this_16,left_10,top_10,width_12,height_10,&uStackY_740);
  *(undefined4 *)(iVar9 + 0x3c) = uStackY_740;
  *(undefined4 *)(iVar9 + 0x40) = uStackY_73c;
  *(undefined4 *)(iVar9 + 0x44) = uStackY_738;
  *(undefined4 *)(iVar9 + 0x48) = uStackY_734;
  return;
}



// void UIListRoom__ClearRoomList (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x82508

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::ClearRoomList(UIListRoom *__this,void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  undefined4 extraout_r0;
  undefined4 uVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FrUIText *extraout_r0_02;
  FrUIText *extraout_r0_03;
  UIControl *pUVar11;
  FrUIText *extraout_r0_04;
  undefined4 extraout_r0_05;
  FrUIText *extraout_r0_06;
  FrUIText *extraout_r0_07;
  FrUIText *pFVar12;
  System_String *pSVar13;
  undefined4 extraout_r0_08;
  int iVar14;
  FrUIText *extraout_r0_09;
  FrUIText *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  FrUIText *extraout_r0_13;
  FrUIText *extraout_r0_14;
  undefined4 extraout_r0_15;
  FrUIText *extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  FrUIText *extraout_r0_19;
  FrUIText *extraout_r0_20;
  FrUIText *extraout_r0_21;
  FrUIText *extraout_r0_22;
  FrUIText *extraout_r0_23;
  undefined4 extraout_r0_24;
  FrUIText *extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  FrUIText *extraout_r0_28;
  FrUIText *extraout_r0_29;
  FrUIText *extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  void *pvVar15;
  void *pvVar16;
  FrUIText *ui;
  float extraout_r2;
  float fVar17;
  float extraout_r2_00;
  float extraout_r2_01;
  float extraout_r2_02;
  float extraout_r2_03;
  float extraout_r2_04;
  int extraout_r2_05;
  FrUIText *__this_00;
  uint uVar18;
  UIImage *pUVar19;
  FrUIText *pFVar20;
  FrUIText *pFVar21;
  FrUIText *pFVar22;
  FrUIText *pFVar23;
  FrUIText *pFVar24;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Rect UVar25;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_19 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect __this_16;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float width;
  float left_03;
  float extraout_s4_02;
  float extraout_s4_03;
  float left_04;
  float width_00;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float left_10;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float top_10;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float width_11;
  float width_12;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  float height_10;
  void *unaff_s16;
  void *pvVar27;
  void *unaff_s17;
  FrFont *pFVar28;
  void *unaff_s18;
  void *pvVar29;
  FrUIText *pFVar30;
  float unaff_s19;
  FrUIText *pFVar31;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined8 uVar36;
  undefined4 uStackY_720;
  undefined4 uStackY_71c;
  undefined4 uStackY_718;
  undefined4 uStackY_714;
  undefined4 uStackY_710;
  undefined4 uStackY_70c;
  int ****ppppiStackY_708;
  undefined4 uStackY_704;
  FrUIText *in_stack_fffff900;
  FrUIText *pFStack_6cc;
  FrUIText *pFStack_6c4;
  FrUIText *pFStack_6c0;
  void *pvStack_6b4;
  FrFont *pFStack_6b0;
  FrUIText *pFStack_6ac;
  FrUIText *pFStack_6a8;
  undefined1 auStack_6a4 [20];
  FrFont *pFStack_690;
  FrUIText *pFStack_68c;
  FrUIText *pFStack_688;
  undefined1 auStack_684 [20];
  FrFont *pFStack_670;
  FrUIText *pFStack_66c;
  FrUIText *pFStack_668;
  void *pvStack_664;
  FrFont *pFStack_660;
  FrUIText *pFStack_65c;
  FrUIText *pFStack_658;
  undefined1 auStack_654 [16];
  undefined1 auStack_644 [20];
  FrFont *pFStack_630;
  FrUIText *pFStack_62c;
  FrUIText *pFStack_628;
  undefined1 auStack_624 [48];
  undefined1 auStack_5f4 [20];
  FrFont *pFStack_5e0;
  FrUIText *pFStack_5dc;
  FrUIText *pFStack_5d8;
  void *pvStack_5d4;
  FrFont *pFStack_5d0;
  FrUIText *pFStack_5cc;
  FrUIText *pFStack_5c8;
  undefined1 auStack_5c4 [16];
  undefined1 auStack_5b4 [20];
  FrFont *pFStack_5a0;
  FrUIText *pFStack_59c;
  FrUIText *pFStack_598;
  void *pvStack_594;
  FrFont *pFStack_590;
  FrUIText *pFStack_58c;
  FrUIText *pFStack_588;
  undefined1 auStack_584 [20];
  FrFont *pFStack_570;
  FrUIText *pFStack_56c;
  FrUIText *pFStack_568;
  undefined1 auStack_564 [20];
  FrFont *pFStack_550;
  FrUIText *pFStack_54c;
  FrUIText *pFStack_548;
  void *pvStack_544;
  FrFont *pFStack_540;
  FrUIText *pFStack_53c;
  FrUIText *pFStack_538;
  undefined1 auStack_534 [20];
  FrFont *pFStack_520;
  FrUIText *pFStack_51c;
  FrUIText *pFStack_518;
  undefined1 auStack_514 [16];
  bool abStack_504 [4];
  byte abStack_500 [4];
  void *pvStack_4fc;
  FrFont *pFStack_4f8;
  FrUIText *pFStack_4f4;
  FrUIText *pFStack_4f0;
  undefined1 auStack_4ec [20];
  FrFont *pFStack_4d8;
  FrUIText *pFStack_4d4;
  FrUIText *pFStack_4d0;
  undefined1 auStack_4cc [20];
  void *pvStack_4b8;
  void *pvStack_4b4;
  FrFont *pFStack_4b0;
  void *pvStack_4ac;
  FrFont *pFStack_4a8;
  FrUIText *pFStack_4a4;
  FrUIText *pFStack_4a0;
  undefined1 auStack_49c [20];
  FrFont *pFStack_488;
  FrUIText *pFStack_484;
  FrUIText *pFStack_480;
  undefined1 auStack_47c [20];
  FrFont *pFStack_468;
  FrUIText *pFStack_464;
  FrUIText *pFStack_460;
  void *pvStack_45c;
  FrFont *pFStack_458;
  FrUIText *pFStack_454;
  FrUIText *pFStack_450;
  undefined1 auStack_44c [20];
  FrFont *pFStack_438;
  FrUIText *pFStack_434;
  FrUIText *pFStack_430;
  undefined1 auStack_42c [20];
  FrFont *pFStack_418;
  FrUIText *pFStack_414;
  FrUIText *pFStack_410;
  void *pvStack_40c;
  FrFont *pFStack_408;
  FrUIText *pFStack_404;
  FrUIText *pFStack_400;
  undefined1 auStack_3fc [20];
  FrFont *pFStack_3e8;
  FrUIText *pFStack_3e4;
  FrUIText *pFStack_3e0;
  undefined1 auStack_3dc [20];
  FrFont *pFStack_3c8;
  FrUIText *pFStack_3c4;
  FrUIText *pFStack_3c0;
  void *pvStack_3bc;
  FrFont *pFStack_3b8;
  FrUIText *pFStack_3b4;
  FrUIText *pFStack_3b0;
  void *pvStack_3ac;
  FrFont *pFStack_3a8;
  FrUIText *pFStack_3a4;
  FrUIText *pFStack_3a0;
  void *pvStack_39c;
  FrFont *pFStack_398;
  FrUIText *pFStack_394;
  FrUIText *pFStack_390;
  longlong lStack_38c;
  UnityEngine_Color UStack_384;
  FrUIText *pFStack_374;
  FrUIText *pFStack_370;
  void *pvStack_36c;
  FrFont *pFStack_368;
  FrUIText *pFStack_364;
  FrUIText *pFStack_360;
  void *pvStack_35c;
  FrFont *pFStack_358;
  FrUIText *pFStack_354;
  FrUIText *pFStack_350;
  longlong lStack_34c;
  FrUIText *pFStack_344;
  FrUIText *pFStack_340;
  void *pvStack_33c;
  FrFont *pFStack_338;
  FrUIText *pFStack_334;
  FrUIText *pFStack_330;
  void *pvStack_32c;
  FrFont *pFStack_328;
  FrUIText *pFStack_324;
  FrUIText *pFStack_320;
  longlong lStack_31c;
  UnityEngine_Color UStack_314;
  FrUIText *pFStack_304;
  FrUIText *pFStack_300;
  void *pvStack_2fc;
  FrFont *pFStack_2f8;
  FrUIText *pFStack_2f4;
  FrUIText *pFStack_2f0;
  longlong lStack_2ec;
  FrUIText *pFStack_2e4;
  FrUIText *pFStack_2e0;
  void *pvStack_2dc;
  FrFont *pFStack_2d8;
  FrUIText *pFStack_2d4;
  FrUIText *pFStack_2d0;
  void *pvStack_2cc;
  FrFont *pFStack_2c8;
  FrUIText *pFStack_2c4;
  FrUIText *pFStack_2c0;
  void *pvStack_2bc;
  FrFont *pFStack_2b8;
  FrUIText *pFStack_2b4;
  FrUIText *pFStack_2b0;
  short sStack_2ac;
  longlong lStack_2a8;
  FrUIText *pFStack_2a0;
  FrUIText *pFStack_29c;
  void *pvStack_298;
  FrFont *pFStack_294;
  FrUIText *pFStack_290;
  FrUIText *pFStack_28c;
  void *pvStack_288;
  FrFont *pFStack_284;
  FrUIText *pFStack_280;
  FrUIText *pFStack_27c;
  longlong lStack_278;
  FrUIText *pFStack_270;
  FrUIText *pFStack_26c;
  undefined1 auStack_268 [92];
  FrUIText *pFStack_20c;
  void *pvStack_208;
  FrFont *pFStack_204;
  FrUIText *pFStack_200;
  FrUIText *pFStack_1fc;
  void *pvStack_1f8;
  FrFont *pFStack_1f4;
  FrUIText *pFStack_1f0;
  FrUIText *pFStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  FrUIText *pFStack_1e0;
  FrUIText *pFStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  FrUIText *pFStack_1d0;
  FrUIText *pFStack_1cc;
  longlong lStack_1c8;
  FrUIText *pFStack_1c0;
  FrUIText *pFStack_1bc;
  void *pvStack_1b8;
  FrFont *pFStack_1b4;
  FrUIText *pFStack_1b0;
  FrUIText *pFStack_1ac;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  FrUIText *pFStack_1a0;
  FrUIText *pFStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  FrUIText *pFStack_190;
  FrUIText *pFStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  FrUIText *pFStack_180;
  FrUIText *pFStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  void *pvStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  float fStack_164;
  undefined8 uStack_160;
  int ***pppiStack_118;
  undefined4 uStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  UIImage *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *pvStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [20];
  void *pvStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  longlong lStack_a8;
  void *pvStack_a0;
  float fStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  int **ppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_roomLst != (void *)0x0) {
    func_0x00e97d5c(&iStack_10,0x17);
    (*(code *)*puStack_c)(iStack_10);
    return;
  }
  iVar9 = func_0x00e899f0();
  uStack_14 = 0x8652b;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar9 + 0x4c) != 0) {
    func_0x00e97d5c(&uStack_24,0x17);
    (*(code *)*puStack_20)(uStack_24);
    *(undefined4 *)(iVar9 + 0x5c) = 0;
    return;
  }
  uVar34 = func_0x00e899f0();
  uVar18 = (uint)((ulonglong)uVar34 >> 0x20);
  iVar9 = (int)uVar34;
  uStack_28 = 0x86555;
  pvVar27 = (void *)0x0;
  pvVar16 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar29 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  lStack_a8 = ZEXT48(pvVar16) << 0x20;
  fStack_9c = fVar17;
  pvStack_a0 = pvVar29;
  pvStack_94 = pvVar16;
  pvStack_90 = pvVar29;
  fStack_8c = fVar17;
  pvStack_84 = pvVar16;
  pvStack_80 = pvVar29;
  fStack_7c = fVar17;
  pvStack_74 = pvVar16;
  pvStack_70 = pvVar29;
  fStack_6c = fVar17;
  ppiStack_2c = &piStack_18;
  if (uVar18 == 0xffffffff) {
    *(undefined4 *)(iVar9 + 0x58) = 0xffffffff;
    if (*(int *)(iVar9 + 0x54) != 0) {
      *(undefined1 *)(*(int *)(iVar9 + 0x54) + 0x20) = 0;
      return;
    }
  }
  else {
    *(uint *)(iVar9 + 0x58) = uVar18 & 0xff;
    unaff_s16 = pvVar27;
    unaff_s17 = pvVar16;
    unaff_s18 = pvVar29;
    unaff_s19 = fVar17;
    if ((*(UIControl **)(iVar9 + 0x54) != (UIControl *)0x0) &&
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x54),true,(void *)0x0), unaff_s16 = pvVar27,
       unaff_s17 = pvVar16, unaff_s18 = pvVar29, unaff_s19 = fVar17, *(int *)(iVar9 + 0x4c) != 0)) {
      pUVar19 = *(UIImage **)(iVar9 + 0x54);
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar34 = (*(code *)*puStack_64)(uStack_68,uVar18);
      pvVar15 = (void *)((ulonglong)uVar34 >> 0x20);
      iVar14 = (int)uVar34;
      if (iVar14 != 0) {
        pvVar15 = *(void **)(iVar14 + 0x3c);
        pUStack_fc = pUVar19;
      }
      unaff_s16 = pvVar27;
      unaff_s17 = pvVar16;
      unaff_s18 = pvVar29;
      unaff_s19 = fVar17;
      if (iVar14 != 0 && pvVar15 != (void *)0x0) {
        UVar25 = UIImage::get_Rect((UIImage *)(auStack_c8 + 0x10),pvVar15);
        pvStack_78 = (void *)auStack_c8._16_4_;
        pvStack_74 = pvStack_b4;
        pvStack_70 = pvStack_b0;
        fStack_6c = fStack_ac;
        UnityEngine.Rect::get_x(UVar25,&pvStack_78);
        unaff_s16 = pvVar27;
        unaff_s17 = pvVar16;
        unaff_s18 = pvVar29;
        unaff_s19 = fVar17;
        if (*(int *)(iVar9 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_68,0x1f);
          uVar34 = (*(code *)*puStack_64)(uStack_68,uVar18);
          pvVar15 = (void *)((ulonglong)uVar34 >> 0x20);
          iVar14 = (int)uVar34;
          if (iVar14 != 0) {
            pvVar15 = *(void **)(iVar14 + 0x3c);
          }
          unaff_s16 = pvVar27;
          unaff_s17 = pvVar16;
          unaff_s18 = pvVar29;
          unaff_s19 = fVar17;
          if (iVar14 != 0 && pvVar15 != (void *)0x0) {
            UVar25 = UIImage::get_Rect((UIImage *)auStack_c8,pvVar15);
            pvStack_88 = (void *)auStack_c8._0_4_;
            pvStack_84 = (void *)auStack_c8._4_4_;
            pvStack_80 = (void *)auStack_c8._8_4_;
            fStack_7c = (float)auStack_c8._12_4_;
            UnityEngine.Rect::get_y(UVar25,&pvStack_88);
            unaff_s16 = pvVar27;
            unaff_s17 = pvVar16;
            unaff_s18 = pvVar29;
            unaff_s19 = fVar17;
            if (*(void **)(iVar9 + 0x54) != (void *)0x0) {
              UVar25 = UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),*(void **)(iVar9 + 0x54));
              pvStack_98 = (void *)auStack_e8._16_4_;
              pvStack_94 = pvStack_d4;
              pvStack_90 = pvStack_d0;
              fStack_8c = fStack_cc;
              UnityEngine.Rect::get_width(UVar25,&pvStack_98);
              unaff_s16 = pvVar27;
              unaff_s17 = pvVar16;
              unaff_s18 = pvVar29;
              unaff_s19 = fVar17;
              if (*(int *)(iVar9 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_68,0x1f);
                uVar34 = (*(code *)*puStack_64)(uStack_68,uVar18);
                pvVar15 = (void *)((ulonglong)uVar34 >> 0x20);
                iVar9 = (int)uVar34;
                if (iVar9 != 0) {
                  pvVar15 = *(void **)(iVar9 + 0x3c);
                }
                unaff_s16 = pvVar27;
                unaff_s17 = pvVar16;
                unaff_s18 = pvVar29;
                unaff_s19 = fVar17;
                if (iVar9 != 0 && pvVar15 != (void *)0x0) {
                  UVar25 = UIImage::get_Rect((UIImage *)auStack_e8,pvVar15);
                  unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1200000c1200000,2)
                  ;
                  lStack_a8 = auStack_e8._0_8_;
                  pvStack_a0 = (void *)auStack_e8._8_4_;
                  fStack_9c = (float)auStack_e8._12_4_;
                  UVar25.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_a8);
                  UVar25.m_YMin = (float)extraout_var._0_4_;
                  UVar25.m_Width = (float)extraout_var._4_4_;
                  UVar25.m_Height = (float)extraout_var._8_4_;
                  uStack_10c = 0;
                  pvStack_f8 = pvVar27;
                  pvStack_f4 = pvVar16;
                  pvStack_f0 = pvVar29;
                  fStack_ec = fVar17;
                  UnityEngine.Rect::_ctor(UVar25,left,top,width_01,height,&pvStack_f8);
                  unaff_s16 = pvVar27;
                  unaff_s17 = pvVar16;
                  unaff_s18 = pvVar29;
                  unaff_s19 = fVar17;
                  if (pUStack_fc != (UIImage *)0x0) {
                    fStack_110 = fStack_ec;
                    uStack_10c = 0;
                    UIImage::set_Rect(pUStack_fc,UVar25,pvStack_f8);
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
  uVar35 = func_0x00e899f0();
  pFVar12 = (FrUIText *)(uVar35 >> 0x20);
  pFVar24 = (FrUIText *)uVar35;
  uStack_114 = 0x86721;
  pvStack_170 = unaff_s16;
  pvStack_16c = unaff_s17;
  pvStack_168 = unaff_s18;
  fStack_164 = unaff_s19;
  uStack_160 = unaff_d10;
  pppiStack_118 = &ppiStack_2c;
  if (cRam0141c658 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
  }
  pvVar27 = (void *)0x0;
  pFVar28 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pFVar30 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar31 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_188 = (void *)0x0;
  pvStack_1a8 = (void *)0x0;
  pvStack_1b8 = (void *)0x0;
  lStack_1c8 = ZEXT48(pFVar28) << 0x20;
  pFStack_1bc = pFVar31;
  pFStack_1c0 = pFVar30;
  pvStack_1d8 = (void *)0x0;
  pvStack_1e8 = (void *)0x0;
  pvStack_1f8 = (void *)0x0;
  pvStack_208 = (void *)0x0;
  auStack_268._80_4_ = 0.0;
  auStack_268._64_4_ = (void *)0x0;
  auStack_268._48_4_ = 0.0;
  auStack_268._32_8_ = ZEXT48(pFVar28) << 0x20;
  auStack_268._44_4_ = pFVar31;
  auStack_268._40_4_ = pFVar30;
  auStack_268._16_4_ = (void *)0x0;
  auStack_268._0_4_ = (void *)0x0;
  lStack_278 = ZEXT48(pFVar28) << 0x20;
  pFStack_26c = pFVar31;
  pFStack_270 = pFVar30;
  pvStack_288 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  lStack_2a8 = ZEXT48(pFVar28) << 0x20;
  pFStack_29c = pFVar31;
  pFStack_2a0 = pFVar30;
  sStack_2ac = 0;
  pvStack_198 = (void *)0x0;
  pvStack_2bc = (void *)0x0;
  pvStack_2cc = (void *)0x0;
  pvStack_2dc = (void *)0x0;
  lStack_2ec = ZEXT48(pFVar28) << 0x20;
  pFStack_2e0 = pFVar31;
  pFStack_2e4 = pFVar30;
  pvStack_2fc = (void *)0x0;
  UStack_314.b = 0.0;
  lStack_31c = ZEXT48(pFVar28) << 0x20;
  UStack_314.g = (float)pFVar31;
  UStack_314.r = (float)pFVar30;
  pvStack_32c = (void *)0x0;
  pvStack_33c = (void *)0x0;
  lStack_34c = ZEXT48(pFVar28) << 0x20;
  pFStack_340 = pFVar31;
  pFStack_344 = pFVar30;
  pvStack_35c = (void *)0x0;
  pvStack_36c = (void *)0x0;
  UStack_384.b = 0.0;
  lStack_38c = ZEXT48(pFVar28) << 0x20;
  UStack_384.g = (float)pFVar31;
  UStack_384.r = (float)pFVar30;
  pvStack_39c = (void *)0x0;
  pvStack_3ac = (void *)0x0;
  pvStack_3bc = (void *)0x0;
  pFStack_3b8 = pFVar28;
  pFStack_3b4 = pFVar30;
  pFStack_3b0 = pFVar31;
  pFStack_3a8 = pFVar28;
  pFStack_3a4 = pFVar30;
  pFStack_3a0 = pFVar31;
  pFStack_398 = pFVar28;
  pFStack_394 = pFVar30;
  pFStack_390 = pFVar31;
  UStack_384.a = (float)pFVar28;
  pFStack_374 = pFVar30;
  pFStack_370 = pFVar31;
  pFStack_368 = pFVar28;
  pFStack_364 = pFVar30;
  pFStack_360 = pFVar31;
  pFStack_358 = pFVar28;
  pFStack_354 = pFVar30;
  pFStack_350 = pFVar31;
  pFStack_338 = pFVar28;
  pFStack_334 = pFVar30;
  pFStack_330 = pFVar31;
  pFStack_328 = pFVar28;
  pFStack_324 = pFVar30;
  pFStack_320 = pFVar31;
  UStack_314.a = (float)pFVar28;
  pFStack_304 = pFVar30;
  pFStack_300 = pFVar31;
  pFStack_2f8 = pFVar28;
  pFStack_2f4 = pFVar30;
  pFStack_2f0 = pFVar31;
  pFStack_2d8 = pFVar28;
  pFStack_2d4 = pFVar30;
  pFStack_2d0 = pFVar31;
  pFStack_2c8 = pFVar28;
  pFStack_2c4 = pFVar30;
  pFStack_2c0 = pFVar31;
  pFStack_2b8 = pFVar28;
  pFStack_2b4 = pFVar30;
  pFStack_2b0 = pFVar31;
  pFStack_294 = pFVar28;
  pFStack_290 = pFVar30;
  pFStack_28c = pFVar31;
  pFStack_284 = pFVar28;
  pFStack_280 = pFVar30;
  pFStack_27c = pFVar31;
  auStack_268._4_4_ = pFVar28;
  auStack_268._8_4_ = pFVar30;
  auStack_268._12_4_ = pFVar31;
  auStack_268._20_4_ = pFVar28;
  auStack_268._24_4_ = pFVar30;
  auStack_268._28_4_ = pFVar31;
  auStack_268._52_4_ = pFVar28;
  auStack_268._56_4_ = pFVar30;
  auStack_268._60_4_ = pFVar31;
  auStack_268._68_4_ = pFVar28;
  auStack_268._72_4_ = pFVar30;
  auStack_268._76_4_ = pFVar31;
  auStack_268._84_4_ = pFVar28;
  auStack_268._88_4_ = pFVar30;
  pFStack_20c = pFVar31;
  pFStack_204 = pFVar28;
  pFStack_200 = pFVar30;
  pFStack_1fc = pFVar31;
  pFStack_1f4 = pFVar28;
  pFStack_1f0 = pFVar30;
  pFStack_1ec = pFVar31;
  pFStack_1e4 = pFVar28;
  pFStack_1e0 = pFVar30;
  pFStack_1dc = pFVar31;
  pFStack_1d4 = pFVar28;
  pFStack_1d0 = pFVar30;
  pFStack_1cc = pFVar31;
  pFStack_1b4 = pFVar28;
  pFStack_1b0 = pFVar30;
  pFStack_1ac = pFVar31;
  pFStack_1a4 = pFVar28;
  pFStack_1a0 = pFVar30;
  pFStack_19c = pFVar31;
  pFStack_194 = pFVar28;
  pFStack_190 = pFVar30;
  pFStack_18c = pFVar31;
  pFStack_184 = pFVar28;
  pFStack_180 = pFVar30;
  pFStack_17c = pFVar31;
  uVar2 = CONCAT44(0x141c658,__this_00);
  if (__this_00 == (FrUIText *)0x0) {
LAB_0008845a:
    uVar35 = uVar2;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    uVar1 = uVar35;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
LAB_0008847e:
    func_0x00e899f0();
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    uVar35 = uVar1;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
LAB_000884aa:
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    pFVar20 = (FrUIText *)0x0;
    sVar8 = Room::getPing((Room *)__this_00,(void *)0x0);
    if (0x32 < sVar8) {
      if (sVar8 < 0x65) {
        pFVar20 = (FrUIText *)0x1;
      }
      else if (sVar8 < 0xc9) {
        pFVar20 = (FrUIText *)0x2;
      }
      else {
        pFVar20 = (FrUIText *)0x3;
        if (0x15e < sVar8) {
          pFVar20 = (FrUIText *)0x4;
        }
      }
    }
    uVar1 = CONCAT44(pFVar20,__this_00);
    pFVar22 = __this_00;
    if ((pFVar24->m_Color).g == 0.0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
LAB_000883d2:
      pFVar12 = pFVar20;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      pFVar23 = pFVar22;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      pFVar21 = pFVar12;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      pFVar12 = pFVar21;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      pFVar21 = pFVar23;
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      pFVar22 = pFVar21;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
      pFVar24 = pFVar12;
LAB_00088412:
      pFVar21 = pFVar24;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      pFVar20 = pFVar21;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      pFVar21 = pFVar22;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
      pFVar23 = pFVar21;
LAB_0008843a:
      pFVar21 = pFVar23;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
      pFVar23 = pFVar21;
LAB_00088442:
      uVar2 = CONCAT44(pFVar20,pFVar23);
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    if (iVar9 == 0) goto LAB_000883a6;
    if ((*(UIControl **)(iVar9 + 0x40) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x40),true,(void *)0x0),
       (pFVar24->m_Color).g == 0.0)) goto LAB_000883aa;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    pUVar19 = (UIImage *)0x0;
    if (iVar9 != 0) {
      pUVar19 = *(UIImage **)(iVar9 + 0x40);
    }
    if (iVar9 == 0 || pUVar19 == (UIImage *)0x0) goto LAB_00088482;
    in_stack_fffff900 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar19,(UnitUI *)ui,10,(int)pFVar20,(void *)0x0);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    if (iVar9 == 0) goto LAB_000883ae;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883b2;
    pFVar22 = *(FrUIText **)(iVar9 + 0x40);
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    if (iVar9 == 0) goto LAB_000883b2;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883b6;
    pFVar20 = (FrUIText *)(auStack_3dc + 0x10);
    uVar1 = CONCAT44(pFVar20,pFVar22);
    UVar25 = UIImage::get_Rect((UIImage *)pFVar20,*(void **)(iVar9 + 0x3c));
    pvStack_198 = (void *)auStack_3dc._16_4_;
    pFStack_194 = pFStack_3c8;
    pFStack_190 = pFStack_3c4;
    pFStack_18c = pFStack_3c0;
    UnityEngine.Rect::get_x(UVar25,&pvStack_198);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar34 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
    iVar9 = (int)uVar34;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
      pFStack_6c4 = pFVar22;
    }
    if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_00088486;
    pFVar20 = (FrUIText *)auStack_3dc;
    UVar25 = UIImage::get_Rect((UIImage *)pFVar20,pvVar16);
    pvStack_1a8 = (void *)auStack_3dc._0_4_;
    pFStack_1a4 = (FrFont *)auStack_3dc._4_4_;
    pFStack_1a0 = (FrUIText *)auStack_3dc._8_4_;
    pFStack_19c = (FrUIText *)auStack_3dc._12_4_;
    UnityEngine.Rect::get_width(UVar25,&pvStack_1a8);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    if (iVar9 == 0) goto LAB_000883ba;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883be;
    UVar25 = UIImage::get_Rect((UIImage *)(auStack_3fc + 0x10),*(void **)(iVar9 + 0x3c));
    pvStack_1b8 = (void *)auStack_3fc._16_4_;
    pFStack_1b4 = pFStack_3e8;
    pFStack_1b0 = pFStack_3e4;
    pFStack_1ac = pFStack_3e0;
    UnityEngine.Rect::get_y(UVar25,&pvStack_1b8);
    pFVar20 = extraout_r0_02;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar34 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
    iVar9 = (int)uVar34;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
    }
    uVar1 = CONCAT44(extraout_r0_02,pFVar22);
    if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_0008848a;
    UVar25 = UIImage::get_Rect((UIImage *)auStack_3fc,pvVar16);
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_r0_01,extraout_r0_01),2);
    uVar34 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0xc2a00000);
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    FloatVectorAdd(uVar32,uVar34,2);
    lStack_1c8 = auStack_3fc._0_8_;
    pFStack_1c0 = (FrUIText *)auStack_3fc._8_4_;
    pFStack_1bc = (FrUIText *)auStack_3fc._12_4_;
    __this_01.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_1c8);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    in_stack_fffff900 = extraout_r0_03;
    pvStack_40c = pvVar27;
    pFStack_408 = pFVar28;
    pFStack_404 = pFVar30;
    pFStack_400 = pFVar31;
    UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_02,height_00,&pvStack_40c);
    pFVar23 = pFStack_400;
    pFVar20 = extraout_r0_03;
    pFVar22 = (FrUIText *)0x0;
    if ((pFStack_6c4 == (FrUIText *)0x0) ||
       (in_stack_fffff900 = pFStack_400,
       UIImage::set_Rect((UIImage *)pFStack_6c4,__this_01,pvStack_40c), pFVar20 = pFVar23,
       pFVar22 = pFVar24, (pFVar24->m_Color).g == 0.0)) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    pUVar11 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar11 = *(UIControl **)(iVar9 + 0x44);
    }
    if (iVar9 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_0008848e;
    UIControl::set_Visible(pUVar11,true,(void *)0x0);
    bVar5 = Room::getGameMode((Room *)__this_00,(void *)0x0);
    if (bVar5 == 2) {
      if ((pFVar24->m_Color).g != 0.0) {
        func_0x00e97d5c(&uStack_178,0x1f);
        iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
        if (iVar9 != 0) {
          pUVar19 = *(UIImage **)(iVar9 + 0x44);
          bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
          puVar4 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = uVar35 & 0xffffffff;
          if (pUVar19 != (UIImage *)0x0) {
            iVar9 = 8;
            uVar18 = (uint)bVar5 - *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 100);
            pFVar23 = ui;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    bVar5 = Room::getGameMode((Room *)__this_00,(void *)0x0);
    pFVar23 = (FrUIText *)(uint)bVar5;
    uVar1 = uVar35;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    if (iVar9 == 0) goto LAB_0008847e;
    pUVar19 = *(UIImage **)(iVar9 + 0x44);
    uVar2 = CONCAT44(pUVar19,pFVar24);
    uVar1 = CONCAT44(pUVar19,pFVar24);
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    puVar4 = PTR_DAT_0127cb44;
    uVar18 = (uint)bVar5;
    if (pFVar23 != (FrUIText *)0x1) {
      iVar14 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar4;
      }
      if (pUVar19 != (UIImage *)0x0) {
        iVar9 = 9;
        uVar18 = (uVar18 - *(int *)(*(int *)(iVar14 + 0x50) + 0x60)) -
                 *(int *)(*(int *)(iVar14 + 0x50) + 100);
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (pUVar19 == (UIImage *)0x0) goto LAB_0008847e;
    iVar9 = 7;
LAB_00086cb2:
    in_stack_fffff900 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar19,(UnitUI *)ui,iVar9,uVar18,(void *)0x0);
    uVar2 = uVar35;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    fVar17 = extraout_r2;
    if (iVar9 != 0) {
      fVar17 = (pFVar24->m_Color).g;
    }
    if (iVar9 == 0 || fVar17 == 0.0) goto LAB_00088492;
    pUVar19 = *(UIImage **)(iVar9 + 0x44);
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar32 = (*(code *)*puStack_174)(uStack_178,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
    iVar9 = (int)uVar32;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
      pFVar23 = pFVar12;
    }
    if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_00088496;
    pFVar20 = (FrUIText *)(auStack_42c + 0x10);
    UVar25 = UIImage::get_Rect((UIImage *)pFVar20,pvVar16);
    pvStack_1d8 = (void *)auStack_42c._16_4_;
    pFStack_1d4 = pFStack_418;
    pFStack_1d0 = pFStack_414;
    pFStack_1cc = pFStack_410;
    UnityEngine.Rect::get_x(UVar25,&pvStack_1d8);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar23);
    if (iVar9 == 0) goto LAB_000883c6;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883ca;
    pFVar20 = (FrUIText *)auStack_42c;
    uVar35 = CONCAT44(pFVar20,pFVar24);
    UVar25 = UIImage::get_Rect((UIImage *)pFVar20,*(void **)(iVar9 + 0x3c));
    pvStack_1e8 = (void *)auStack_42c._0_4_;
    pFStack_1e4 = (FrFont *)auStack_42c._4_4_;
    pFStack_1e0 = (FrUIText *)auStack_42c._8_4_;
    pFStack_1dc = (FrUIText *)auStack_42c._12_4_;
    UnityEngine.Rect::get_width(UVar25,&pvStack_1e8);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar32 = (*(code *)*puStack_174)(uStack_178,pFVar23);
    pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
    iVar9 = (int)uVar32;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
    }
    if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_0008849a;
    UVar25 = UIImage::get_Rect((UIImage *)(auStack_44c + 0x10),pvVar16);
    pvStack_1f8 = (void *)auStack_44c._16_4_;
    pFStack_1f4 = pFStack_438;
    pFStack_1f0 = pFStack_434;
    pFStack_1ec = pFStack_430;
    UnityEngine.Rect::get_y(UVar25,&pvStack_1f8);
    pFVar20 = extraout_r0_06;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar23);
    if (iVar9 == 0) goto LAB_000883ce;
    pFVar20 = extraout_r0_06;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883d2;
    UVar25 = UIImage::get_Rect((UIImage *)auStack_44c,*(void **)(iVar9 + 0x3c));
    uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_r0_05,extraout_r0_05),2);
    __this_02._4_12_ = UVar25._4_12_;
    __this_02.m_XMin = -92.0;
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000,2);
    uVar33 = FloatVectorAdd(uVar33,uVar34,2);
    pvStack_208 = (void *)auStack_44c._0_4_;
    pFStack_204 = (FrFont *)auStack_44c._4_4_;
    pFStack_200 = (FrUIText *)auStack_44c._8_4_;
    pFStack_1fc = (FrUIText *)auStack_44c._12_4_;
    uVar33 = FloatVectorAdd(uVar33,__this_02._0_8_,2);
    __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,&pvStack_208);
    __this_03.m_YMin = (float)extraout_var_01._0_4_;
    __this_03.m_Width = (float)extraout_var_01._4_4_;
    __this_03.m_Height = (float)extraout_var_01._8_4_;
    in_stack_fffff900 = extraout_r0_07;
    pvStack_45c = pvVar27;
    pFStack_458 = pFVar28;
    pFStack_454 = pFVar30;
    pFStack_450 = pFVar31;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_03,height_01,&pvStack_45c);
    pFVar12 = pFStack_450;
    pFVar20 = extraout_r0_07;
    if (pUVar19 == (UIImage *)0x0) goto LAB_000883d2;
    in_stack_fffff900 = pFStack_450;
    UIImage::set_Rect(pUVar19,__this_03,pvStack_45c);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_178,0x1f);
    pFVar12 = (FrUIText *)(*(code *)*puStack_174)(uStack_178,pFVar23);
    uVar35 = CONCAT44(pFVar12,pFVar23);
    pSVar13 = Room::getRoomName((Room *)__this_00,(void *)0x0);
    pFVar22 = pFVar23;
    if (pFVar12 == (FrUIText *)0x0) goto LAB_000883d6;
    (pFVar12->m_Color).g = (float)pSVar13;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar23);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar36 = (*(code *)*puStack_174)(uStack_178,pFVar23);
    pvVar16 = (void *)((ulonglong)uVar36 >> 0x20);
    iVar14 = (int)uVar36;
    pFVar21 = extraout_r0_04;
    if (iVar14 != 0) {
      pvVar16 = *(void **)(iVar14 + 0x3c);
      pFVar21 = pFVar23;
    }
    if (iVar14 == 0 || pvVar16 == (void *)0x0) goto LAB_0008849e;
    pFVar12 = (FrUIText *)(auStack_47c + 0x10);
    UVar25 = UIImage::get_Rect((UIImage *)pFVar12,pvVar16);
    auStack_268._80_4_ = auStack_47c._16_4_;
    auStack_268._84_4_ = pFStack_468;
    auStack_268._88_4_ = pFStack_464;
    pFStack_20c = pFStack_460;
    UnityEngine.Rect::get_x(UVar25,auStack_268 + 0x50);
    puVar4 = PTR_DAT_0127ccd8;
    pFStack_6c4 = (FrUIText *)PTR_DAT_0127ccd8;
    iVar14 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar4;
    }
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883de;
    uVar10 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar14 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    if (iVar14 == 0) goto LAB_000883de;
    if (*(void **)(iVar14 + 0x3c) == (void *)0x0) goto LAB_000883e2;
    pFVar12 = (FrUIText *)auStack_47c;
    UVar25 = UIImage::get_Rect((UIImage *)pFVar12,*(void **)(iVar14 + 0x3c));
    auStack_268._64_4_ = auStack_47c._0_4_;
    auStack_268._68_4_ = auStack_47c._4_4_;
    auStack_268._72_4_ = auStack_47c._8_4_;
    auStack_268._76_4_ = auStack_47c._12_4_;
    UnityEngine.Rect::get_y(UVar25,auStack_268 + 0x40);
    uVar35 = CONCAT44(pFVar12,extraout_r0_09);
    pFVar23 = extraout_r0_09;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar36 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    pvVar16 = (void *)((ulonglong)uVar36 >> 0x20);
    iVar14 = (int)uVar36;
    if (iVar14 != 0) {
      pvVar16 = *(void **)(iVar14 + 0x3c);
    }
    if (iVar14 == 0 || pvVar16 == (void *)0x0) goto LAB_000884a2;
    UVar25 = UIImage::get_Rect((UIImage *)(auStack_49c + 0x10),pvVar16);
    auStack_268._48_4_ = auStack_49c._16_4_;
    auStack_268._52_4_ = pFStack_488;
    auStack_268._56_4_ = pFStack_484;
    auStack_268._60_4_ = pFStack_480;
    UnityEngine.Rect::get_height(UVar25,auStack_268 + 0x30);
    pFVar12 = extraout_r0_10;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar14 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    if (iVar14 == 0) goto LAB_000883e6;
    pFVar12 = extraout_r0_10;
    if (*(void **)(iVar14 + 0x3c) == (void *)0x0) goto LAB_000883ea;
    pFVar23 = (FrUIText *)0x0;
    UVar25 = UIImage::get_Rect((UIImage *)auStack_49c,*(void **)(iVar14 + 0x3c));
    uVar36 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar33 >> 0x20),uVar10),
                            CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),0x42700000);
    uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar32,2);
    uVar10 = (undefined4)((ulonglong)uVar33 >> 0x20);
    uVar33 = FloatVectorAdd(uVar36,0x4180000041800000,2);
    auStack_268._32_8_ = auStack_49c._0_8_;
    auStack_268._40_8_ = auStack_49c._8_8_;
    FloatVectorSub(uVar33,CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
    __this_04.m_XMin = UnityEngine.Rect::get_height(UVar25,auStack_268 + 0x20);
    __this_04.m_YMin = (float)extraout_var_02._0_4_;
    __this_04.m_Width = (float)extraout_var_02._4_4_;
    __this_04.m_Height = (float)extraout_var_02._8_4_;
    pvStack_4ac = pvVar27;
    pFStack_4a8 = pFVar28;
    pFStack_4a4 = pFVar30;
    pFStack_4a0 = pFVar31;
    UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_04,height_02,&pvStack_4ac);
    in_stack_fffff900 = pFStack_4a4;
    UIConstant::GetRectForScreenAdaptived((FrUIText *)(auStack_4cc + 0x10),__this_04,(void *)0x0);
    pFVar12 = (FrUIText *)(auStack_4cc + 0x10);
    if (iVar9 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar9 + 0x50) = auStack_4cc._16_4_;
    *(void **)(iVar9 + 0x54) = pvStack_4b8;
    *(void **)(iVar9 + 0x58) = pvStack_4b4;
    *(FrFont **)(iVar9 + 0x5c) = pFStack_4b0;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    if (iVar9 == 0) goto LAB_000883ee;
    if ((*(UIControl **)(iVar9 + 100) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 100),true,(void *)0x0),
       (pFVar24->m_Color).g == 0.0)) goto LAB_000883f2;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    pFVar20 = pFVar21;
    if (iVar9 == 0) goto LAB_0008843a;
    if (*(int *)(iVar9 + 100) == 0) {
LAB_00087380:
      uVar35 = CONCAT44(pFVar24,pFVar21);
      pFVar20 = pFVar21;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if ((iVar9 == 0) || (*(UIControl **)(iVar9 + 0x60) == (UIControl *)0x0)) goto LAB_000883f6;
      UIControl::set_Visible(*(UIControl **)(iVar9 + 0x60),true,(void *)0x0);
      pFVar12 = pFVar21;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_000883fa;
      pFVar20 = *(FrUIText **)(iVar9 + 0x60);
      abStack_500[0] = Room::getJoinedPlayer((Room *)__this_00,(void *)0x0);
      puVar3 = PTR_DAT_0127ca3c;
      pFVar23 = (FrUIText *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_500);
      abStack_504[0] = (bool)Room::getMaxPlayer((Room *)__this_00,(void *)0x0);
      pvVar16 = (void *)func_0x00e91990(*(undefined4 *)puVar3,abStack_504);
      color_00.g = (float)extraout_var_07._0_4_;
      color_00.b = (float)extraout_var_07._4_4_;
      color_00.a = (float)extraout_var_07._8_4_;
      color_00.r = extraout_s0_00;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_08._0_4_;
        color_00.b = (float)extraout_var_08._4_4_;
        color_00.a = (float)extraout_var_08._8_4_;
      }
      in_stack_fffff900 = (FrUIText *)0x0;
      pSVar13 = System.String::Concat
                          ((void *)0x0,pFVar23,*(void **)PTR_DAT_0127c93c,pvVar16,(void *)0x0);
      iVar9 = *(int *)puVar4;
      fVar17 = extraout_s4_02;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_09._0_4_;
        color_00.b = (float)extraout_var_09._4_4_;
        color_00.a = (float)extraout_var_09._8_4_;
        iVar9 = *(int *)puVar4;
        fVar17 = extraout_s4_03;
      }
      puVar3 = PTR_DAT_0127d408;
      pFVar12 = (FrUIText *)0x0;
      if (pFVar20 == (FrUIText *)0x0) goto LAB_000883fe;
      in_stack_fffff900 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0xf8);
      FrUIText::Set(pFVar20,*(System_String **)PTR_DAT_0127d408,pSVar13,color_00,fVar17,
                    *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
      pFVar12 = pFVar24;
      pFVar23 = (FrUIText *)0x42800000;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      pFVar20 = (FrUIText *)0x0;
      if (iVar9 != 0) {
        pFVar20 = *(FrUIText **)(iVar9 + 0x60);
      }
      if (iVar9 == 0 || pFVar20 == (FrUIText *)0x0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(pFVar20,3,(void *)0x0);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_00088402;
      pFVar22 = pFVar21;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088406;
      pFVar20 = *(FrUIText **)(iVar9 + 0x60);
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_00088406;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_0008840a;
      UVar25 = UIImage::get_Rect((UIImage *)auStack_514,*(void **)(iVar9 + 0x3c));
      pvStack_288 = (void *)auStack_514._0_4_;
      pFStack_284 = (FrFont *)auStack_514._4_4_;
      pFStack_280 = (FrUIText *)auStack_514._8_4_;
      pFStack_27c = (FrUIText *)auStack_514._12_4_;
      UnityEngine.Rect::get_x(UVar25,&pvStack_288);
      uVar35 = CONCAT44(pFVar24,extraout_r0_14);
      pFVar22 = extraout_r0_14;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_178,0x1f);
      uVar33 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
      iVar9 = (int)uVar33;
      if (iVar9 != 0) {
        pvVar16 = *(void **)(iVar9 + 0x3c);
        pFStack_6cc = pFVar20;
      }
      if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_000884aa;
      UVar25 = UIImage::get_Rect((UIImage *)(auStack_534 + 0x10),pvVar16);
      pvStack_298 = (void *)auStack_534._16_4_;
      pFStack_294 = pFStack_520;
      pFStack_290 = pFStack_51c;
      pFStack_28c = pFStack_518;
      UnityEngine.Rect::get_y(UVar25,&pvStack_298);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_0008840e;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_00088412;
      pFVar22 = (FrUIText *)auStack_534;
      UVar25 = UIImage::get_Rect((UIImage *)pFVar22,*(void **)(iVar9 + 0x3c));
      FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),CONCAT44(uVar10,0x43c80000),2);
      FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),0xc0000000c0000000,2);
      lStack_2a8 = auStack_534._0_8_;
      pFStack_2a0 = (FrUIText *)auStack_534._8_4_;
      pFStack_29c = (FrUIText *)auStack_534._12_4_;
      __this_06.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_2a8);
      __this_06.m_YMin = (float)extraout_var_10._0_4_;
      __this_06.m_Width = (float)extraout_var_10._4_4_;
      __this_06.m_Height = (float)extraout_var_10._8_4_;
      in_stack_fffff900 = extraout_r0_16;
      pvStack_544 = pvVar27;
      pFStack_540 = pFVar28;
      pFStack_53c = pFVar30;
      pFStack_538 = pFVar31;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_06,height_04,&pvStack_544);
      if (pFStack_6cc == (FrUIText *)0x0) goto LAB_00088412;
      in_stack_fffff900 = pFStack_538;
      FrUIText::set_Rect(pFStack_6cc,__this_06,pvStack_544);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_00088416;
      pFVar20 = pFVar21;
      if ((*(UIControl **)(iVar9 + 0x68) == (UIControl *)0x0) ||
         (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x68),true,(void *)0x0),
         (pFVar24->m_Color).g == 0.0)) goto LAB_0008841a;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      color_01.g = (float)extraout_var_11._0_4_;
      color_01.b = (float)extraout_var_11._4_4_;
      color_01.a = (float)extraout_var_11._8_4_;
      color_01.r = extraout_s0_01;
      if (iVar9 == 0) goto LAB_0008841e;
      pFVar20 = *(FrUIText **)(iVar9 + 0x68);
      sStack_2ac = Room::getPing((Room *)__this_00,(void *)0x0);
      pSVar13 = System.Int16::ToString((short)&pvStack_170 + -0x13c,(void *)0x0);
      if (pFVar20 == (FrUIText *)0x0) goto LAB_0008841e;
      iVar9 = *(int *)(*(int *)puVar4 + 0x50);
      in_stack_fffff900 = *(FrUIText **)(iVar9 + 0xf8);
      pFVar22 = *(FrUIText **)(iVar9 + 0xfc);
      FrUIText::Set(pFVar20,*(System_String **)puVar3,pSVar13,color_01,width_00,
                    *(void **)(iVar9 + 0xf4));
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      pFVar20 = pFVar21;
      if (iVar9 == 0) goto LAB_00088422;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088426;
      pFVar12 = *(FrUIText **)(iVar9 + 0x68);
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_00088426;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_0008842a;
      pFVar20 = (FrUIText *)(auStack_564 + 0x10);
      uVar35 = CONCAT44(pFVar20,pFVar21);
      UVar25 = UIImage::get_Rect((UIImage *)pFVar20,*(void **)(iVar9 + 0x3c));
      pvStack_2bc = (void *)auStack_564._16_4_;
      pFStack_2b8 = pFStack_550;
      pFStack_2b4 = pFStack_54c;
      pFStack_2b0 = pFStack_548;
      UnityEngine.Rect::get_x(UVar25,&pvStack_2bc);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_178,0x1f);
      uVar33 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
      iVar9 = (int)uVar33;
      if (iVar9 != 0) {
        pvVar16 = *(void **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_000884ae;
      pFVar20 = (FrUIText *)auStack_564;
      UVar25 = UIImage::get_Rect((UIImage *)pFVar20,pvVar16);
      pvStack_2cc = (void *)auStack_564._0_4_;
      pFStack_2c8 = (FrFont *)auStack_564._4_4_;
      pFStack_2c4 = (FrUIText *)auStack_564._8_4_;
      pFStack_2c0 = (FrUIText *)auStack_564._12_4_;
      UnityEngine.Rect::get_width(UVar25,&pvStack_2cc);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_0008842e;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_00088432;
      UVar25 = UIImage::get_Rect((UIImage *)(auStack_584 + 0x10),*(void **)(iVar9 + 0x3c));
      pvStack_2dc = (void *)auStack_584._16_4_;
      pFStack_2d8 = pFStack_570;
      pFStack_2d4 = pFStack_56c;
      pFStack_2d0 = pFStack_568;
      UnityEngine.Rect::get_y(UVar25,&pvStack_2dc);
      uVar35 = CONCAT44(extraout_r0_19,pFVar21);
      pFVar20 = extraout_r0_19;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_178,0x1f);
      uVar33 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
      iVar9 = (int)uVar33;
      if (iVar9 != 0) {
        pvVar16 = *(void **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_000884b2;
      UVar25 = UIImage::get_Rect((UIImage *)auStack_584,pvVar16);
      uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),
                              CONCAT44(extraout_r0_18,extraout_r0_18),2);
      FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),0xc1700000c1700000,2);
      uVar34 = FloatVectorAdd(uVar33,uVar34,2);
      lStack_2ec = auStack_584._0_8_;
      pFStack_2e4 = (FrUIText *)auStack_584._8_4_;
      pFStack_2e0 = (FrUIText *)auStack_584._12_4_;
      FloatVectorAdd(uVar34,0x41a0000041a00000,2);
      __this_07.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_2ec);
      __this_07.m_YMin = (float)extraout_var_12._0_4_;
      __this_07.m_Width = (float)extraout_var_12._4_4_;
      __this_07.m_Height = (float)extraout_var_12._8_4_;
      in_stack_fffff900 = extraout_r0_20;
      pvStack_594 = pvVar27;
      pFStack_590 = pFVar28;
      pFStack_58c = pFVar30;
      pFStack_588 = pFVar31;
      UnityEngine.Rect::_ctor(__this_07,left_05,top_05,width_07,height_05,&pvStack_594);
      pFVar22 = pFStack_588;
      pFVar20 = extraout_r0_20;
      if ((pFVar12 == (FrUIText *)0x0) ||
         (in_stack_fffff900 = pFStack_588, FrUIText::set_Rect(pFVar12,__this_07,pvStack_594),
         pFVar20 = pFVar22, (pFVar24->m_Color).g == 0.0)) goto LAB_00088436;
      func_0x00e97d5c(&uStack_178,0x1f);
      pFVar20 = (FrUIText *)(*(code *)*puStack_174)(uStack_178,pFVar21);
      uVar35 = CONCAT44(pFVar20,pFVar21);
      bVar6 = Room::isHasPassword((Room *)__this_00,(void *)0x0);
      fVar17 = extraout_r2_01;
      if (pFVar20 != (FrUIText *)0x0) {
        *(bool *)&pFVar20[1].klass = bVar6;
        fVar17 = (pFVar24->m_Color).g;
      }
      if (pFVar20 == (FrUIText *)0x0 || fVar17 == 0.0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_0008843e;
      pFVar22 = pFVar21;
      pFVar12 = __this_00;
      if (*(char *)(iVar9 + 0x6c) == '\0') {
LAB_00087b1c:
        if ((pFVar24->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_178,0x1f);
          iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
          pUVar11 = (UIControl *)0x0;
          if (iVar9 != 0) {
            pUVar11 = *(UIControl **)(iVar9 + 0x78);
          }
          if (iVar9 != 0 && pUVar11 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar11,true,(void *)0x0);
            bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
            if (bVar5 == 2) {
              if ((pFVar24->m_Color).g != 0.0) {
                func_0x00e97d5c(&uStack_178,0x1f);
                iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                pUVar19 = (UIImage *)0x0;
                if (iVar9 != 0) {
                  pUVar19 = *(UIImage **)(iVar9 + 0x78);
                }
                if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                  iVar9 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
              if (bVar5 == 1) {
                if ((pFVar24->m_Color).g != 0.0) {
                  func_0x00e97d5c(&uStack_178,0x1f);
                  iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                  pUVar19 = (UIImage *)0x0;
                  if (iVar9 != 0) {
                    pUVar19 = *(UIImage **)(iVar9 + 0x78);
                  }
                  if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                    iVar9 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                if (bVar5 == 4) {
                  if ((pFVar24->m_Color).g != 0.0) {
                    func_0x00e97d5c(&uStack_178,0x1f);
                    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                    pUVar19 = (UIImage *)0x0;
                    if (iVar9 != 0) {
                      pUVar19 = *(UIImage **)(iVar9 + 0x78);
                    }
                    if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                      iVar9 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                  if (bVar5 == 3) {
                    if ((pFVar24->m_Color).g != 0.0) {
                      func_0x00e97d5c(&uStack_178,0x1f);
                      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                      pUVar19 = (UIImage *)0x0;
                      if (iVar9 != 0) {
                        pUVar19 = *(UIImage **)(iVar9 + 0x78);
                      }
                      if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                        iVar9 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                    if (bVar5 == 5) {
                      if ((pFVar24->m_Color).g != 0.0) {
                        func_0x00e97d5c(&uStack_178,0x1f);
                        iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                        pUVar19 = (UIImage *)0x0;
                        if (iVar9 != 0) {
                          pUVar19 = *(UIImage **)(iVar9 + 0x78);
                        }
                        if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                          iVar9 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                      if (bVar5 == 8) {
                        if ((pFVar24->m_Color).g != 0.0) {
                          func_0x00e97d5c(&uStack_178,0x1f);
                          iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                          pUVar19 = (UIImage *)0x0;
                          if (iVar9 != 0) {
                            pUVar19 = *(UIImage **)(iVar9 + 0x78);
                          }
                          if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
LAB_00087d7c:
                            iVar9 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                        if (bVar5 == 6) {
                          if ((pFVar24->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_178,0x1f);
                            iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                            pUVar19 = (UIImage *)0x0;
                            if (iVar9 != 0) {
                              pUVar19 = *(UIImage **)(iVar9 + 0x78);
                            }
                            if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                              iVar9 = 0x2a;
LAB_00087d86:
                              in_stack_fffff900 = (FrUIText *)0x0;
                              UIImage::SetTexture(pUVar19,(UnitUI *)ui,0,iVar9,(void *)0x0);
                              if ((pFVar24->m_Color).g != 0.0) {
                                func_0x00e97d5c(&uStack_178,0x1f);
                                iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                                fVar17 = extraout_r2_03;
                                if (iVar9 != 0) {
                                  fVar17 = (pFVar24->m_Color).g;
                                }
                                if (iVar9 != 0 && fVar17 != 0.0) {
                                  pFVar20 = *(FrUIText **)(iVar9 + 0x78);
                                  func_0x00e97d5c(&uStack_178,0x1f);
                                  uVar34 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                                  pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                  iVar9 = (int)uVar34;
                                  if (iVar9 != 0) {
                                    pvVar16 = *(void **)(iVar9 + 0x3c);
                                    pFVar12 = pFVar22;
                                  }
                                  if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                    UVar25 = UIImage::get_Rect((UIImage *)(auStack_5f4 + 0x10),
                                                               pvVar16);
                                    pvStack_32c = (void *)auStack_5f4._16_4_;
                                    pFStack_328 = pFStack_5e0;
                                    pFStack_324 = pFStack_5dc;
                                    pFStack_320 = pFStack_5d8;
                                    UnityEngine.Rect::get_x(UVar25,&pvStack_32c);
                                    pFVar22 = extraout_r0_23;
                                    if ((pFVar24->m_Color).g != 0.0) {
                                      func_0x00e97d5c(&uStack_178,0x1f);
                                      uVar34 = (*(code *)*puStack_174)(uStack_178,pFVar12);
                                      pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                      iVar9 = (int)uVar34;
                                      if (iVar9 != 0) {
                                        pvVar16 = *(void **)(iVar9 + 0x3c);
                                        pFStack_6c4 = pFVar20;
                                      }
                                      pFVar22 = extraout_r0_23;
                                      if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                        UVar25 = UIImage::get_Rect((UIImage *)auStack_5f4,pvVar16);
                                        pvStack_33c = (void *)auStack_5f4._0_4_;
                                        pFStack_338 = (FrFont *)auStack_5f4._4_4_;
                                        pFStack_334 = (FrUIText *)auStack_5f4._8_4_;
                                        pFStack_330 = (FrUIText *)auStack_5f4._12_4_;
                                        UnityEngine.Rect::get_y(UVar25,&pvStack_33c);
                                        pFVar22 = extraout_r0_23;
                                        if ((pFVar24->m_Color).g != 0.0) {
                                          func_0x00e97d5c(&uStack_178,0x1f);
                                          uVar34 = (*(code *)*puStack_174)(uStack_178,pFVar12);
                                          pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                          iVar9 = (int)uVar34;
                                          pFVar23 = pFVar20;
                                          if (iVar9 != 0) {
                                            pvVar16 = *(void **)(iVar9 + 0x3c);
                                            pFVar23 = pFVar24;
                                          }
                                          pFVar20 = pFVar23;
                                          pFVar22 = extraout_r0_23;
                                          if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                            UVar25 = UIImage::get_Rect((UIImage *)
                                                                       (auStack_624 + 0x20),pvVar16)
                                            ;
                                            uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_23,
                                                                             extraout_r0_23),
                                                                    CONCAT44(uVar10,0x43c80000),2);
                                            __this_09._4_12_ = UVar25._4_12_;
                                            __this_09.m_XMin = -100.0;
                                            FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),
                                                           0x41a0000041a00000,2);
                                            FloatVectorAdd(uVar34,__this_09._0_8_,2);
                                            lStack_34c = auStack_624._32_8_;
                                            pFStack_344 = (FrUIText *)auStack_624._40_4_;
                                            pFStack_340 = (FrUIText *)auStack_624._44_4_;
                                            __this_10.m_XMin =
                                                 UnityEngine.Rect::get_height(__this_09,&lStack_34c)
                                            ;
                                            __this_10.m_YMin = (float)extraout_var_14._0_4_;
                                            __this_10.m_Width = (float)extraout_var_14._4_4_;
                                            __this_10.m_Height = (float)extraout_var_14._8_4_;
                                            in_stack_fffff900 = extraout_r0_25;
                                            auStack_624._16_4_ = pvVar27;
                                            auStack_624._20_4_ = pFVar28;
                                            auStack_624._24_4_ = pFVar30;
                                            auStack_624._28_4_ = pFVar31;
                                            UnityEngine.Rect::_ctor
                                                      (__this_10,left_07,top_07,width_09,height_07,
                                                       auStack_624 + 0x10);
                                            pFVar22 = (FrUIText *)(auStack_624 + 0x20);
                                            if ((pFStack_6c4 != (FrUIText *)0x0) &&
                                               (in_stack_fffff900 = (FrUIText *)auStack_624._28_4_,
                                               UIImage::set_Rect((UIImage *)pFStack_6c4,__this_10,
                                                                 (void *)auStack_624._16_4_),
                                               pFVar20 = pFVar12, pFVar22 = pFVar23,
                                               (pFVar23->m_Color).g != 0.0)) {
                                              func_0x00e97d5c(&uStack_178,0x1f);
                                              iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
                                              pUVar11 = (UIControl *)0x0;
                                              if (iVar9 != 0) {
                                                pUVar11 = *(UIControl **)(iVar9 + 0x70);
                                              }
                                              if ((iVar9 != 0 && pUVar11 != (UIControl *)0x0) &&
                                                 (UIControl::set_Visible(pUVar11,true,(void *)0x0),
                                                 (pFVar23->m_Color).g != 0.0)) {
                                                func_0x00e97d5c(&uStack_178,0x1f);
                                                iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar12);
                                                pUVar19 = (UIImage *)0x0;
                                                if (iVar9 != 0) {
                                                  pUVar19 = *(UIImage **)(iVar9 + 0x70);
                                                }
                                                if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                                                  in_stack_fffff900 = (FrUIText *)0x0;
                                                  UIImage::SetTexture(pUVar19,(UnitUI *)ui,0,0x19,
                                                                      (void *)0x0);
                                                  if ((pFVar23->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_178,0x1f);
                                                    iVar9 = (*(code *)*puStack_174)
                                                                      (uStack_178,pFVar12);
                                                    fVar17 = extraout_r2_04;
                                                    if (iVar9 != 0) {
                                                      fVar17 = (pFVar23->m_Color).g;
                                                    }
                                                    if (iVar9 != 0 && fVar17 != 0.0) {
                                                      pFStack_6c4 = *(FrUIText **)(iVar9 + 0x70);
                                                      func_0x00e97d5c(&uStack_178,0x1f);
                                                      uVar34 = (*(code *)*puStack_174)
                                                                         (uStack_178,pFVar12);
                                                      pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                      iVar9 = (int)uVar34;
                                                      if (iVar9 != 0) {
                                                        pvVar16 = *(void **)(iVar9 + 0x3c);
                                                      }
                                                      if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                                        UVar25 = UIImage::get_Rect((UIImage *)
                                                                                   auStack_624,
                                                                                   pvVar16);
                                                        pvStack_35c = (void *)auStack_624._0_4_;
                                                        pFStack_358 = (FrFont *)auStack_624._4_4_;
                                                        pFStack_354 = (FrUIText *)auStack_624._8_4_;
                                                        pFStack_350 = (FrUIText *)auStack_624._12_4_
                                                        ;
                                                        UnityEngine.Rect::get_x(UVar25,&pvStack_35c)
                                                        ;
                                                        pFVar20 = (FrUIText *)auStack_624;
                                                        if ((pFVar23->m_Color).g != 0.0) {
                                                          func_0x00e97d5c(&uStack_178,0x1f);
                                                          uVar34 = (*(code *)*puStack_174)
                                                                             (uStack_178,pFVar12);
                                                          pvVar16 = (void *)((ulonglong)uVar34 >>
                                                                            0x20);
                                                          iVar9 = (int)uVar34;
                                                          if (iVar9 != 0) {
                                                            pvVar16 = *(void **)(iVar9 + 0x3c);
                                                          }
                                                          if (iVar9 != 0 && pvVar16 != (void *)0x0)
                                                          {
                                                            pFVar20 = (FrUIText *)
                                                                      (auStack_644 + 0x10);
                                                            UVar25 = UIImage::get_Rect((UIImage *)
                                                                                       pFVar20,
                                                  pvVar16);
                                                  pvStack_36c = (void *)auStack_644._16_4_;
                                                  pFStack_368 = pFStack_630;
                                                  pFStack_364 = pFStack_62c;
                                                  pFStack_360 = pFStack_628;
                                                  UnityEngine.Rect::get_y(UVar25,&pvStack_36c);
                                                  if ((pFVar23->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_178,0x1f);
                                                    uVar34 = (*(code *)*puStack_174)
                                                                       (uStack_178,pFVar12);
                                                    pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                    iVar9 = (int)uVar34;
                                                    if (iVar9 != 0) {
                                                      pvVar16 = *(void **)(iVar9 + 0x70);
                                                    }
                                                    if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                                      UVar25 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_644,
                                                                          pvVar16);
                                                      UStack_384.b = (float)auStack_644._0_4_;
                                                      UStack_384.a = (float)auStack_644._4_4_;
                                                      pFStack_374 = (FrUIText *)auStack_644._8_4_;
                                                      pFStack_370 = (FrUIText *)auStack_644._12_4_;
                                                      UnityEngine.Rect::get_width
                                                                (UVar25,&UStack_384.b);
                                                      pFVar20 = extraout_r0_28;
                                                      if ((pFVar23->m_Color).g != 0.0) {
                                                        func_0x00e97d5c(&uStack_178,0x1f);
                                                        uVar34 = (*(code *)*puStack_174)
                                                                           (uStack_178,pFVar12);
                                                        pvVar16 = (void *)((ulonglong)uVar34 >> 0x20
                                                                          );
                                                        iVar9 = (int)uVar34;
                                                        pFVar24 = ui;
                                                        if (iVar9 != 0) {
                                                          pvVar16 = *(void **)(iVar9 + 0x3c);
                                                          pFVar24 = pFVar23;
                                                        }
                                                        pFVar20 = extraout_r0_28;
                                                        if (iVar9 != 0 && pvVar16 != (void *)0x0) {
                                                          UVar25 = UIImage::get_Rect((UIImage *)
                                                                                     auStack_654,
                                                                                     pvVar16);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_27,
                                                                                  extraout_r0_27),
                                                                         0xc1c80000c1c80000,2);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_26,
                                                                                  extraout_r0_26),
                                                                         uVar32,2);
                                                          lStack_38c = auStack_654._0_8_;
                                                          UStack_384.r = (float)auStack_654._8_4_;
                                                          UStack_384.g = (float)auStack_654._12_4_;
                                                          __this_11.m_XMin =
                                                               UnityEngine.Rect::get_height
                                                                         (UVar25,&lStack_38c);
                                                          __this_11.m_YMin =
                                                               (float)extraout_var_15._0_4_;
                                                          __this_11.m_Width =
                                                               (float)extraout_var_15._4_4_;
                                                          __this_11.m_Height =
                                                               (float)extraout_var_15._8_4_;
                                                          in_stack_fffff900 = extraout_r0_29;
                                                          pvStack_664 = pvVar27;
                                                          pFStack_660 = pFVar28;
                                                          pFStack_65c = pFVar30;
                                                          pFStack_658 = pFVar31;
                                                          UnityEngine.Rect::_ctor
                                                                    (__this_11,left_08,top_08,
                                                                     width_10,height_08,&pvStack_664
                                                                    );
                                                          pFVar20 = extraout_r0_28;
                                                          pFVar22 = (FrUIText *)auStack_654;
                                                          if (pFStack_6c4 != (FrUIText *)0x0) {
                                                            in_stack_fffff900 = pFStack_658;
                                                            UIImage::set_Rect((UIImage *)pFStack_6c4
                                                                              ,__this_11,pvStack_664
                                                                             );
                                                            bVar5 = Room::getMinJoinRankID
                                                                              ((Room *)__this_00,
                                                                               (void *)0x0);
                                                            bVar7 = Room::getMaxJoinRankID
                                                                              ((Room *)__this_00,
                                                                               (void *)0x0);
                                                            pFVar20 = pFVar12;
                                                            if ((pFVar24->m_Color).g != 0.0) {
                                                              func_0x00e97d5c(&uStack_178,0x1f);
                                                              iVar14 = (*(code *)*puStack_174)
                                                                                 (uStack_178,pFVar12
                                                                                 );
                                                              iVar9 = extraout_r2_05;
                                                              if (iVar14 != 0) {
                                                                iVar9 = *(int *)(iVar14 + 0x74);
                                                              }
                                                              if (iVar14 != 0 && iVar9 != 0) {
                                                                func_0x00e97d5c(&uStack_178,0x17);
                                                                (*(code *)*puStack_174)(uStack_178);
                                                                if (ui != (FrUIText *)0x0) {
                                                                  in_stack_fffff900 =
                                                                       (FrUIText *)0x0;
                                                                  UnitUI::GetModuleRect
                                                                            ((UnitUI *)
                                                                             (auStack_684 + 0x10),
                                                                             (int)ui,0,3,(void *)0x0
                                                                            );
                                                                  puVar4 = PTR_DAT_0127d3a0;
                                                                  pvStack_188 = (void *)auStack_684.
                                                                                        _16_4_;
                                                                  pFStack_184 = pFStack_670;
                                                                  pFStack_180 = pFStack_66c;
                                                                  pFStack_17c = pFStack_668;
                                                                  if ((uint)bVar5 <= (uint)bVar7) {
                                                                    pFVar20 = (FrUIText *)
                                                                              (bVar5 - 1);
                                                                    pFStack_6c0 = __this_00;
                                                                    do {
                                                                      pFVar22 = (FrUIText *)
                                                                                func_0x00e919f4(*(
                                                  undefined4 *)puVar4);
                                                  UIImage::_ctor((UIImage *)pFVar22,(void *)0x0);
                                                  if (pFVar22 == (FrUIText *)0x0) goto LAB_000883a2;
                                                  pFVar20 = (FrUIText *)((int)&pFVar20->klass + 1);
                                                  in_stack_fffff900 = (FrUIText *)0x0;
                                                  UIImage::SetTexture((UIImage *)pFVar22,
                                                                      (UnitUI *)ui,3,(int)pFVar20,
                                                                      (void *)0x0);
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x1f);
                                                  uVar34 = (*(code *)*puStack_174)
                                                                     (uStack_178,pFVar21);
                                                  pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                  iVar9 = (int)uVar34;
                                                  if (iVar9 != 0) {
                                                    pvVar16 = *(void **)(iVar9 + 0x3c);
                                                    pFStack_6c4 = pFVar20;
                                                    pFStack_6c0 = pFVar22;
                                                  }
                                                  if (iVar9 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UVar25 = UIImage::get_Rect((UIImage *)auStack_684,
                                                                             pvVar16);
                                                  pvStack_39c = (void *)auStack_684._0_4_;
                                                  pFStack_398 = (FrFont *)auStack_684._4_4_;
                                                  pFStack_394 = (FrUIText *)auStack_684._8_4_;
                                                  pFStack_390 = (FrUIText *)auStack_684._12_4_;
                                                  __this_12.m_XMin =
                                                       UnityEngine.Rect::get_x(UVar25,&pvStack_39c);
                                                  __this_12.m_YMin = (float)extraout_var_16._0_4_;
                                                  __this_12.m_Width = (float)extraout_var_16._4_4_;
                                                  __this_12.m_Height = (float)extraout_var_16._8_4_;
                                                  UnityEngine.Rect::get_width
                                                            (__this_12,&pvStack_188);
                                                  pFVar20 = extraout_r0_30;
                                                  pFVar22 = (FrUIText *)auStack_684;
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x1f);
                                                  uVar34 = (*(code *)*puStack_174)
                                                                     (uStack_178,pFVar21);
                                                  pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                  iVar9 = (int)uVar34;
                                                  if (iVar9 != 0) {
                                                    pvVar16 = *(void **)(iVar9 + 0x3c);
                                                  }
                                                  pFVar20 = extraout_r0_30;
                                                  if (iVar9 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  pFVar22 = (FrUIText *)(auStack_6a4 + 0x10);
                                                  UVar25 = UIImage::get_Rect((UIImage *)pFVar22,
                                                                             pvVar16);
                                                  pvStack_3ac = (void *)auStack_6a4._16_4_;
                                                  pFStack_3a8 = pFStack_690;
                                                  pFStack_3a4 = pFStack_68c;
                                                  pFStack_3a0 = pFStack_688;
                                                  __this_13.m_XMin =
                                                       UnityEngine.Rect::get_y(UVar25,&pvStack_3ac);
                                                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                                                  UnityEngine.Rect::get_width
                                                            (__this_13,&pvStack_188);
                                                  pFVar20 = extraout_r0_30;
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x1f);
                                                  uVar34 = (*(code *)*puStack_174)
                                                                     (uStack_178,pFVar21);
                                                  pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                                                  iVar9 = (int)uVar34;
                                                  if (iVar9 != 0) {
                                                    pvVar16 = *(void **)(iVar9 + 0x3c);
                                                  }
                                                  pFVar20 = extraout_r0_30;
                                                  if (iVar9 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UIImage::get_Rect((UIImage *)auStack_6a4,pvVar16);
                                                  uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_30,
                                                                                   extraout_r0_30),
                                                                          uVar32,2);
                                                  __this_14._0_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_32,
                                                                               extraout_r0_32),
                                                                      0xc1c80000c1c80000,2);
                                                  uVar34 = FixedToFP(CONCAT44(pFStack_6c4,
                                                                              pFStack_6c4),0,0,0,
                                                                     0x20);
                                                  uVar34 = FloatVectorMult(uVar34,CONCAT44(
                                                  extraout_r0_31,extraout_r0_31),2,0x20);
                                                  __this_14._8_8_ = FloatVectorAdd(uVar33,uVar34,2);
                                                  pvStack_3bc = (void *)auStack_6a4._0_4_;
                                                  pFStack_3b8 = (FrFont *)auStack_6a4._4_4_;
                                                  pFStack_3b4 = (FrUIText *)auStack_6a4._8_4_;
                                                  pFStack_3b0 = (FrUIText *)auStack_6a4._12_4_;
                                                  __this_15.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_14,&pvStack_3bc);
                                                  __this_15.m_YMin = (float)extraout_var_18._0_4_;
                                                  __this_15.m_Width = (float)extraout_var_18._4_4_;
                                                  __this_15.m_Height = (float)extraout_var_18._8_4_;
                                                  pvStack_6b4 = pvVar27;
                                                  pFStack_6b0 = pFVar28;
                                                  pFStack_6ac = pFVar30;
                                                  pFStack_6a8 = pFVar31;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_15,left_09,top_09,width_11,
                                                             height_09,&pvStack_6b4);
                                                  in_stack_fffff900 = pFStack_6a8;
                                                  UIImage::set_Rect((UIImage *)pFStack_6c0,__this_15
                                                                    ,pvStack_6b4);
                                                  pFVar20 = pFStack_6c4;
                                                  pFVar22 = pFStack_6c0;
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x1f);
                                                  iVar9 = (*(code *)*puStack_174)
                                                                    (uStack_178,pFVar21);
                                                  if ((iVar9 == 0) || (*(int *)(iVar9 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x16);
                                                  (*(code *)*puStack_174)(uStack_178,pFStack_6c0);
                                                  if ((pFVar24->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_178,0x1f);
                                                  pvVar16 = (void *)(*(code *)*puStack_174)
                                                                              (uStack_178,pFVar21);
                                                  UIControl::SetParent
                                                            ((UIControl *)pFStack_6c0,pvVar16,
                                                             (void *)0x0);
                                                  } while ((int)pFStack_6c4 < (int)(uint)bVar7);
                                                  }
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
                        else {
                          bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                          pFVar20 = (FrUIText *)(uint)bVar5;
                          if ((pFVar24->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_178,0x1f);
                            iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar22);
                            pUVar19 = (UIImage *)0x0;
                            if (iVar9 != 0) {
                              pUVar19 = *(UIImage **)(iVar9 + 0x78);
                            }
                            if (iVar9 != 0 && pUVar19 != (UIImage *)0x0) {
                              if (pFVar20 != (FrUIText *)0x9) goto LAB_00087d7c;
                              iVar9 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      pUVar11 = (UIControl *)0x0;
      if (iVar9 != 0) {
        pUVar11 = *(UIControl **)(iVar9 + 0x48);
      }
      uVar35 = CONCAT44(pFVar20,pFVar21);
      if (iVar9 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_000884ba;
      UIControl::set_Visible(pUVar11,true,(void *)0x0);
      uVar2 = CONCAT44(pFVar20,pFVar21);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      uVar2 = CONCAT44(pFVar20,pFVar21);
      if (iVar9 == 0) goto LAB_0008844a;
      uVar2 = CONCAT44(pFVar20,pFVar21);
      if (*(UIImage **)(iVar9 + 0x48) == (UIImage *)0x0) goto LAB_0008844e;
      in_stack_fffff900 = (FrUIText *)0x0;
      UIImage::SetTexture(*(UIImage **)(iVar9 + 0x48),(UnitUI *)ui,0,0x18,(void *)0x0);
      uVar2 = CONCAT44(pFVar20,pFVar21);
      if ((pFVar24->m_Color).g == 0.0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      fVar17 = extraout_r2_02;
      if (iVar9 != 0) {
        fVar17 = (pFVar24->m_Color).g;
      }
      uVar35 = CONCAT44(pFVar20,pFVar21);
      if (iVar9 == 0 || fVar17 == 0.0) goto LAB_000884be;
      pFStack_6c4 = *(FrUIText **)(iVar9 + 0x48);
      func_0x00e97d5c(&uStack_178,0x1f);
      uVar34 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
      iVar9 = (int)uVar34;
      if (iVar9 != 0) {
        pvVar16 = *(void **)(iVar9 + 0x3c);
        pFVar20 = pFVar21;
      }
      uVar35 = CONCAT44(pFVar20,pFVar21);
      if (iVar9 != 0 && pvVar16 != (void *)0x0) {
        UVar25 = UIImage::get_Rect((UIImage *)(auStack_5b4 + 0x10),pvVar16);
        pvStack_2fc = (void *)auStack_5b4._16_4_;
        pFStack_2f8 = pFStack_5a0;
        pFStack_2f4 = pFStack_59c;
        pFStack_2f0 = pFStack_598;
        UnityEngine.Rect::get_x(UVar25,&pvStack_2fc);
        uVar35 = CONCAT44(pFVar20,extraout_r0_21);
        uVar2 = CONCAT44(pFVar20,extraout_r0_21);
        if ((pFVar24->m_Color).g == 0.0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_178,0x1f);
        iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar20);
        uVar2 = uVar35;
        if (iVar9 == 0) goto LAB_00088452;
        if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
          UVar25 = UIImage::get_Rect((UIImage *)auStack_5b4,*(void **)(iVar9 + 0x3c));
          UStack_314.b = (float)auStack_5b4._0_4_;
          UStack_314.a = (float)auStack_5b4._4_4_;
          pFStack_304 = (FrUIText *)auStack_5b4._8_4_;
          pFStack_300 = (FrUIText *)auStack_5b4._12_4_;
          UnityEngine.Rect::get_y(UVar25,&UStack_314.b);
          if ((pFVar24->m_Color).g != 0.0) {
            func_0x00e97d5c(&uStack_178,0x1f);
            uVar34 = (*(code *)*puStack_174)(uStack_178,pFVar20);
            pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
            iVar9 = (int)uVar34;
            pFVar22 = __this_00;
            pFVar12 = pFVar24;
            if (iVar9 != 0) {
              pvVar16 = *(void **)(iVar9 + 0x3c);
              pFVar22 = pFVar24;
              pFVar12 = __this_00;
            }
            pFVar24 = pFVar22;
            pFVar22 = extraout_r0_21;
            if (iVar9 != 0 && pvVar16 != (void *)0x0) {
              UVar25 = UIImage::get_Rect((UIImage *)auStack_5c4,pvVar16);
              FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),0x41a0000041a00000,2);
              lStack_31c = auStack_5c4._0_8_;
              UStack_314.r = (float)auStack_5c4._8_4_;
              UStack_314.g = (float)auStack_5c4._12_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_31c);
              __this_08.m_YMin = (float)extraout_var_13._0_4_;
              __this_08.m_Width = (float)extraout_var_13._4_4_;
              __this_08.m_Height = (float)extraout_var_13._8_4_;
              in_stack_fffff900 = extraout_r0_22;
              pvStack_5d4 = pvVar27;
              pFStack_5d0 = pFVar28;
              pFStack_5cc = pFVar30;
              pFStack_5c8 = pFVar31;
              UnityEngine.Rect::_ctor(__this_08,left_06,top_06,width_08,height_06,&pvStack_5d4);
              pFVar22 = (FrUIText *)0x0;
              if (pFStack_6c4 != (FrUIText *)0x0) {
                in_stack_fffff900 = pFStack_5c8;
                UIImage::set_Rect((UIImage *)pFStack_6c4,__this_08,pvStack_5d4);
                pFVar22 = pFVar20;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    pFVar23 = (FrUIText *)pFVar24->m_TextHeight;
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    pFVar20 = (FrUIText *)(uint)bVar5;
    if (pFVar23 == (FrUIText *)0x0) goto LAB_0008843a;
    if ((FrUIText *)pFVar23->m_Id <= pFVar20) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&(pFVar23->m_Rect).m_XMin)[(int)pFVar20] == 0.0) goto LAB_00087380;
    uVar1 = CONCAT44(pFVar21,pFVar23);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
    color.r = extraout_s0;
    uVar1 = CONCAT44(pFVar21,pFVar23);
    if (iVar9 == 0) goto LAB_00088466;
    pFVar12 = *(FrUIText **)(iVar9 + 100);
    fVar17 = pFVar24->m_TextHeight;
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    uVar1 = CONCAT44(pFVar21,fVar17);
    if (fVar17 == 0.0) goto LAB_0008846a;
    width = extraout_s4;
    if (*(uint *)((int)fVar17 + 0xc) <= (uint)bVar5) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_04._0_4_;
      color.b = (float)extraout_var_04._4_4_;
      color.a = (float)extraout_var_04._8_4_;
      width = extraout_s4_00;
    }
    iVar9 = *(int *)puVar4;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_05._0_4_;
      color.b = (float)extraout_var_05._4_4_;
      color.a = (float)extraout_var_05._8_4_;
      iVar9 = *(int *)puVar4;
      width = extraout_s4_01;
    }
    uVar1 = CONCAT44(pFVar21,fVar17);
    if (pFVar12 == (FrUIText *)0x0) goto LAB_0008846a;
    in_stack_fffff900 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0xf8);
    uVar2 = ZEXT48(pFVar21) << 0x20;
    uVar1 = ZEXT48(in_stack_fffff900);
    uVar35 = ZEXT48(pFVar21) << 0x20;
    FrUIText::Set(pFVar12,*(System_String **)PTR_DAT_0127d408,
                  *(System_String **)((int)fVar17 + 0x10 + (uint)bVar5 * 4),color,width,
                  *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
    uVar1 = uVar1 << 0x20;
    if ((pFVar24->m_Color).g == 0.0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    uVar1 = uVar2;
    if (iVar9 == 0) goto LAB_0008846e;
    if (*(FrUIText **)(iVar9 + 100) == (FrUIText *)0x0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(FrUIText **)(iVar9 + 100),0,(void *)0x0);
    if ((pFVar24->m_Color).g == 0.0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_178,0x1f);
    iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    fVar17 = extraout_r2_00;
    if (iVar9 != 0) {
      fVar17 = (pFVar24->m_Color).g;
    }
    if (iVar9 == 0 || fVar17 == 0.0) goto LAB_000884c6;
    pFStack_6cc = *(FrUIText **)(iVar9 + 100);
    func_0x00e97d5c(&uStack_178,0x1f);
    uVar33 = (*(code *)*puStack_174)(uStack_178,pFVar21);
    pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
    iVar9 = (int)uVar33;
    if (iVar9 != 0) {
      pvVar16 = *(void **)(iVar9 + 0x3c);
    }
    if (iVar9 != 0 && pvVar16 != (void *)0x0) {
      UVar25 = UIImage::get_Rect((UIImage *)auStack_4cc,pvVar16);
      auStack_268._16_4_ = auStack_4cc._0_4_;
      auStack_268._20_4_ = auStack_4cc._4_4_;
      auStack_268._24_4_ = auStack_4cc._8_4_;
      auStack_268._28_4_ = auStack_4cc._12_4_;
      UnityEngine.Rect::get_x(UVar25,auStack_268 + 0x10);
      uVar35 = CONCAT44(pFVar21,extraout_r0_11);
      uVar1 = uVar35;
      if ((pFVar24->m_Color).g == 0.0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_178,0x1f);
      iVar9 = (*(code *)*puStack_174)(uStack_178,pFVar21);
      if (iVar9 == 0) goto LAB_00088476;
      if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
        UVar25 = UIImage::get_Rect((UIImage *)(auStack_4ec + 0x10),*(void **)(iVar9 + 0x3c));
        auStack_268._0_4_ = auStack_4ec._16_4_;
        auStack_268._4_4_ = pFStack_4d8;
        auStack_268._8_4_ = pFStack_4d4;
        auStack_268._12_4_ = pFStack_4d0;
        UnityEngine.Rect::get_y(UVar25,(FrUIText *)auStack_268);
        if ((pFVar24->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_178,0x1f);
          uVar33 = (*(code *)*puStack_174)(uStack_178,pFVar21);
          pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
          iVar9 = (int)uVar33;
          pFVar12 = (FrUIText *)auStack_268;
          if (iVar9 != 0) {
            pvVar16 = *(void **)(iVar9 + 0x3c);
            pFVar12 = pFVar24;
          }
          pFVar24 = pFVar12;
          if (iVar9 == 0 || pvVar16 == (void *)0x0) goto LAB_000884ce;
          pFVar23 = (FrUIText *)auStack_4ec;
          UVar25 = UIImage::get_Rect((UIImage *)pFVar23,pvVar16);
          uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar32,2);
          uVar10 = (undefined4)((ulonglong)uVar33 >> 0x20);
          FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0xc1f00000c1f00000,2);
          lStack_278 = auStack_4ec._0_8_;
          pFStack_270 = (FrUIText *)auStack_4ec._8_4_;
          pFStack_26c = (FrUIText *)auStack_4ec._12_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_height(UVar25,&lStack_278);
          __this_05.m_YMin = (float)extraout_var_06._0_4_;
          __this_05.m_Width = (float)extraout_var_06._4_4_;
          __this_05.m_Height = (float)extraout_var_06._8_4_;
          in_stack_fffff900 = extraout_r0_13;
          pvStack_4fc = pvVar27;
          pFStack_4f8 = pFVar28;
          pFStack_4f4 = pFVar30;
          pFStack_4f0 = pFVar31;
          UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_05,height_03,&pvStack_4fc);
          pFVar20 = pFVar21;
          if (pFStack_6cc != (FrUIText *)0x0) {
            in_stack_fffff900 = pFStack_4f0;
            FrUIText::set_Rect(pFStack_6cc,__this_05,pvStack_4fc);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar9 = func_0x00e899f0();
  uStackY_704 = 0x884d3;
  uStackY_71c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_718 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_714 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar26._4_12_ = extraout_var_19;
  auVar26._0_4_ = in_stack_fffff900;
  uStackY_720 = 0;
  __this_16._0_8_ = auVar26._0_8_;
  __this_16._8_8_ = extraout_var_19._4_8_;
  uStackY_710 = (int)(uVar35 >> 0x20);
  uStackY_70c = (int)uVar35;
  ppppiStackY_708 = &pppiStack_118;
  UnityEngine.Rect::_ctor(__this_16,left_10,top_10,width_12,height_10,&uStackY_720);
  *(undefined4 *)(iVar9 + 0x3c) = uStackY_720;
  *(undefined4 *)(iVar9 + 0x40) = uStackY_71c;
  *(undefined4 *)(iVar9 + 0x44) = uStackY_718;
  *(undefined4 *)(iVar9 + 0x48) = uStackY_714;
  return;
}



// void UIListRoom__Clear (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x8252c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Clear(UIListRoom *__this,void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int *piVar3;
  undefined *puVar4;
  undefined *puVar5;
  byte bVar6;
  bool bVar7;
  byte bVar8;
  short sVar9;
  undefined4 extraout_r0;
  undefined4 uVar10;
  int iVar11;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FrUIText *extraout_r0_02;
  FrUIText *extraout_r0_03;
  UIControl *pUVar12;
  FrUIText *extraout_r0_04;
  undefined4 extraout_r0_05;
  FrUIText *extraout_r0_06;
  FrUIText *extraout_r0_07;
  FrUIText *pFVar13;
  System_String *pSVar14;
  undefined4 extraout_r0_08;
  int iVar15;
  FrUIText *extraout_r0_09;
  FrUIText *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  FrUIText *extraout_r0_13;
  FrUIText *extraout_r0_14;
  undefined4 extraout_r0_15;
  FrUIText *extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  FrUIText *extraout_r0_19;
  FrUIText *extraout_r0_20;
  FrUIText *extraout_r0_21;
  FrUIText *extraout_r0_22;
  FrUIText *extraout_r0_23;
  undefined4 extraout_r0_24;
  FrUIText *extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  FrUIText *extraout_r0_28;
  FrUIText *extraout_r0_29;
  FrUIText *extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  void *pvVar16;
  void *pvVar17;
  FrUIText *ui;
  float extraout_r2;
  float fVar18;
  float extraout_r2_00;
  float extraout_r2_01;
  float extraout_r2_02;
  float extraout_r2_03;
  float extraout_r2_04;
  int extraout_r2_05;
  FrUIText *__this_00;
  uint uVar19;
  UIImage *pUVar20;
  FrUIText *pFVar21;
  FrUIText *pFVar22;
  FrUIText *pFVar23;
  FrUIText *pFVar24;
  FrUIText *pFVar25;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Rect UVar26;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_19 [12];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_16;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float width;
  float left_03;
  float extraout_s4_02;
  float extraout_s4_03;
  float left_04;
  float width_00;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float left_10;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float top_10;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float width_11;
  float width_12;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  float height_10;
  void *unaff_s16;
  void *pvVar28;
  void *unaff_s17;
  FrFont *pFVar29;
  void *unaff_s18;
  void *pvVar30;
  FrUIText *pFVar31;
  float unaff_s19;
  FrUIText *pFVar32;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  ulonglong uVar36;
  undefined8 uVar37;
  undefined4 uStackY_710;
  undefined4 uStackY_70c;
  undefined4 uStackY_708;
  undefined4 uStackY_704;
  undefined4 uStackY_700;
  undefined4 uStackY_6fc;
  int ***pppiStackY_6f8;
  undefined4 uStackY_6f4;
  FrUIText *in_stack_fffff910;
  FrUIText *pFStack_6bc;
  FrUIText *pFStack_6b4;
  FrUIText *pFStack_6b0;
  void *pvStack_6a4;
  FrFont *pFStack_6a0;
  FrUIText *pFStack_69c;
  FrUIText *pFStack_698;
  undefined1 auStack_694 [20];
  FrFont *pFStack_680;
  FrUIText *pFStack_67c;
  FrUIText *pFStack_678;
  undefined1 auStack_674 [20];
  FrFont *pFStack_660;
  FrUIText *pFStack_65c;
  FrUIText *pFStack_658;
  void *pvStack_654;
  FrFont *pFStack_650;
  FrUIText *pFStack_64c;
  FrUIText *pFStack_648;
  undefined1 auStack_644 [16];
  undefined1 auStack_634 [20];
  FrFont *pFStack_620;
  FrUIText *pFStack_61c;
  FrUIText *pFStack_618;
  undefined1 auStack_614 [48];
  undefined1 auStack_5e4 [20];
  FrFont *pFStack_5d0;
  FrUIText *pFStack_5cc;
  FrUIText *pFStack_5c8;
  void *pvStack_5c4;
  FrFont *pFStack_5c0;
  FrUIText *pFStack_5bc;
  FrUIText *pFStack_5b8;
  undefined1 auStack_5b4 [16];
  undefined1 auStack_5a4 [20];
  FrFont *pFStack_590;
  FrUIText *pFStack_58c;
  FrUIText *pFStack_588;
  void *pvStack_584;
  FrFont *pFStack_580;
  FrUIText *pFStack_57c;
  FrUIText *pFStack_578;
  undefined1 auStack_574 [20];
  FrFont *pFStack_560;
  FrUIText *pFStack_55c;
  FrUIText *pFStack_558;
  undefined1 auStack_554 [20];
  FrFont *pFStack_540;
  FrUIText *pFStack_53c;
  FrUIText *pFStack_538;
  void *pvStack_534;
  FrFont *pFStack_530;
  FrUIText *pFStack_52c;
  FrUIText *pFStack_528;
  undefined1 auStack_524 [20];
  FrFont *pFStack_510;
  FrUIText *pFStack_50c;
  FrUIText *pFStack_508;
  undefined1 auStack_504 [16];
  bool abStack_4f4 [4];
  byte abStack_4f0 [4];
  void *pvStack_4ec;
  FrFont *pFStack_4e8;
  FrUIText *pFStack_4e4;
  FrUIText *pFStack_4e0;
  undefined1 auStack_4dc [20];
  FrFont *pFStack_4c8;
  FrUIText *pFStack_4c4;
  FrUIText *pFStack_4c0;
  undefined1 auStack_4bc [20];
  void *pvStack_4a8;
  void *pvStack_4a4;
  FrFont *pFStack_4a0;
  void *pvStack_49c;
  FrFont *pFStack_498;
  FrUIText *pFStack_494;
  FrUIText *pFStack_490;
  undefined1 auStack_48c [20];
  FrFont *pFStack_478;
  FrUIText *pFStack_474;
  FrUIText *pFStack_470;
  undefined1 auStack_46c [20];
  FrFont *pFStack_458;
  FrUIText *pFStack_454;
  FrUIText *pFStack_450;
  void *pvStack_44c;
  FrFont *pFStack_448;
  FrUIText *pFStack_444;
  FrUIText *pFStack_440;
  undefined1 auStack_43c [20];
  FrFont *pFStack_428;
  FrUIText *pFStack_424;
  FrUIText *pFStack_420;
  undefined1 auStack_41c [20];
  FrFont *pFStack_408;
  FrUIText *pFStack_404;
  FrUIText *pFStack_400;
  void *pvStack_3fc;
  FrFont *pFStack_3f8;
  FrUIText *pFStack_3f4;
  FrUIText *pFStack_3f0;
  undefined1 auStack_3ec [20];
  FrFont *pFStack_3d8;
  FrUIText *pFStack_3d4;
  FrUIText *pFStack_3d0;
  undefined1 auStack_3cc [20];
  FrFont *pFStack_3b8;
  FrUIText *pFStack_3b4;
  FrUIText *pFStack_3b0;
  void *pvStack_3ac;
  FrFont *pFStack_3a8;
  FrUIText *pFStack_3a4;
  FrUIText *pFStack_3a0;
  void *pvStack_39c;
  FrFont *pFStack_398;
  FrUIText *pFStack_394;
  FrUIText *pFStack_390;
  void *pvStack_38c;
  FrFont *pFStack_388;
  FrUIText *pFStack_384;
  FrUIText *pFStack_380;
  longlong lStack_37c;
  UnityEngine_Color UStack_374;
  FrUIText *pFStack_364;
  FrUIText *pFStack_360;
  void *pvStack_35c;
  FrFont *pFStack_358;
  FrUIText *pFStack_354;
  FrUIText *pFStack_350;
  void *pvStack_34c;
  FrFont *pFStack_348;
  FrUIText *pFStack_344;
  FrUIText *pFStack_340;
  longlong lStack_33c;
  FrUIText *pFStack_334;
  FrUIText *pFStack_330;
  void *pvStack_32c;
  FrFont *pFStack_328;
  FrUIText *pFStack_324;
  FrUIText *pFStack_320;
  void *pvStack_31c;
  FrFont *pFStack_318;
  FrUIText *pFStack_314;
  FrUIText *pFStack_310;
  longlong lStack_30c;
  UnityEngine_Color UStack_304;
  FrUIText *pFStack_2f4;
  FrUIText *pFStack_2f0;
  void *pvStack_2ec;
  FrFont *pFStack_2e8;
  FrUIText *pFStack_2e4;
  FrUIText *pFStack_2e0;
  longlong lStack_2dc;
  FrUIText *pFStack_2d4;
  FrUIText *pFStack_2d0;
  void *pvStack_2cc;
  FrFont *pFStack_2c8;
  FrUIText *pFStack_2c4;
  FrUIText *pFStack_2c0;
  void *pvStack_2bc;
  FrFont *pFStack_2b8;
  FrUIText *pFStack_2b4;
  FrUIText *pFStack_2b0;
  void *pvStack_2ac;
  FrFont *pFStack_2a8;
  FrUIText *pFStack_2a4;
  FrUIText *pFStack_2a0;
  short sStack_29c;
  longlong lStack_298;
  FrUIText *pFStack_290;
  FrUIText *pFStack_28c;
  void *pvStack_288;
  FrFont *pFStack_284;
  FrUIText *pFStack_280;
  FrUIText *pFStack_27c;
  void *pvStack_278;
  FrFont *pFStack_274;
  FrUIText *pFStack_270;
  FrUIText *pFStack_26c;
  longlong lStack_268;
  FrUIText *pFStack_260;
  FrUIText *pFStack_25c;
  undefined1 auStack_258 [92];
  FrUIText *pFStack_1fc;
  void *pvStack_1f8;
  FrFont *pFStack_1f4;
  FrUIText *pFStack_1f0;
  FrUIText *pFStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  FrUIText *pFStack_1e0;
  FrUIText *pFStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  FrUIText *pFStack_1d0;
  FrUIText *pFStack_1cc;
  void *pvStack_1c8;
  FrFont *pFStack_1c4;
  FrUIText *pFStack_1c0;
  FrUIText *pFStack_1bc;
  longlong lStack_1b8;
  FrUIText *pFStack_1b0;
  FrUIText *pFStack_1ac;
  void *pvStack_1a8;
  FrFont *pFStack_1a4;
  FrUIText *pFStack_1a0;
  FrUIText *pFStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  FrUIText *pFStack_190;
  FrUIText *pFStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  FrUIText *pFStack_180;
  FrUIText *pFStack_17c;
  void *pvStack_178;
  FrFont *pFStack_174;
  FrUIText *pFStack_170;
  FrUIText *pFStack_16c;
  undefined4 uStack_168;
  undefined4 *puStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  void *pvStack_158;
  float fStack_154;
  undefined8 uStack_150;
  int **ppiStack_108;
  undefined4 uStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  UIImage *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  undefined1 auStack_d8 [20];
  void *pvStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [20];
  void *pvStack_a4;
  void *pvStack_a0;
  float fStack_9c;
  longlong lStack_98;
  void *pvStack_90;
  float fStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  piVar3 = (int *)((int)register0x00000054 + -8);
  if (__this->m_roomLst != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*puStack_10)(iStack_14);
    __this->mMapNameDescriptions = (void *)0x0;
    return;
  }
  uVar35 = func_0x00e899f0();
  uVar19 = (uint)((ulonglong)uVar35 >> 0x20);
  iVar11 = (int)uVar35;
  uStack_18 = 0x86555;
  pvVar28 = (void *)0x0;
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  lStack_98 = ZEXT48(pvVar17) << 0x20;
  fStack_8c = fVar18;
  pvStack_90 = pvVar30;
  pvStack_84 = pvVar17;
  pvStack_80 = pvVar30;
  fStack_7c = fVar18;
  pvStack_74 = pvVar17;
  pvStack_70 = pvVar30;
  fStack_6c = fVar18;
  pvStack_64 = pvVar17;
  pvStack_60 = pvVar30;
  fStack_5c = fVar18;
  piStack_1c = piVar3;
  if (uVar19 == 0xffffffff) {
    *(undefined4 *)(iVar11 + 0x58) = 0xffffffff;
    if (*(int *)(iVar11 + 0x54) != 0) {
      *(undefined1 *)(*(int *)(iVar11 + 0x54) + 0x20) = 0;
      return;
    }
  }
  else {
    *(uint *)(iVar11 + 0x58) = uVar19 & 0xff;
    unaff_s16 = pvVar28;
    unaff_s17 = pvVar17;
    unaff_s18 = pvVar30;
    unaff_s19 = fVar18;
    if ((*(UIControl **)(iVar11 + 0x54) != (UIControl *)0x0) &&
       (UIControl::set_Visible(*(UIControl **)(iVar11 + 0x54),true,(void *)0x0), unaff_s16 = pvVar28
       , unaff_s17 = pvVar17, unaff_s18 = pvVar30, unaff_s19 = fVar18, *(int *)(iVar11 + 0x4c) != 0)
       ) {
      pUVar20 = *(UIImage **)(iVar11 + 0x54);
      func_0x00e97d5c(&uStack_58,0x1f);
      uVar35 = (*(code *)*puStack_54)(uStack_58,uVar19);
      pvVar16 = (void *)((ulonglong)uVar35 >> 0x20);
      iVar15 = (int)uVar35;
      if (iVar15 != 0) {
        pvVar16 = *(void **)(iVar15 + 0x3c);
        pUStack_ec = pUVar20;
      }
      unaff_s16 = pvVar28;
      unaff_s17 = pvVar17;
      unaff_s18 = pvVar30;
      unaff_s19 = fVar18;
      if (iVar15 != 0 && pvVar16 != (void *)0x0) {
        UVar26 = UIImage::get_Rect((UIImage *)(auStack_b8 + 0x10),pvVar16);
        pvStack_68 = (void *)auStack_b8._16_4_;
        pvStack_64 = pvStack_a4;
        pvStack_60 = pvStack_a0;
        fStack_5c = fStack_9c;
        UnityEngine.Rect::get_x(UVar26,&pvStack_68);
        unaff_s16 = pvVar28;
        unaff_s17 = pvVar17;
        unaff_s18 = pvVar30;
        unaff_s19 = fVar18;
        if (*(int *)(iVar11 + 0x4c) != 0) {
          func_0x00e97d5c(&uStack_58,0x1f);
          uVar35 = (*(code *)*puStack_54)(uStack_58,uVar19);
          pvVar16 = (void *)((ulonglong)uVar35 >> 0x20);
          iVar15 = (int)uVar35;
          if (iVar15 != 0) {
            pvVar16 = *(void **)(iVar15 + 0x3c);
          }
          unaff_s16 = pvVar28;
          unaff_s17 = pvVar17;
          unaff_s18 = pvVar30;
          unaff_s19 = fVar18;
          if (iVar15 != 0 && pvVar16 != (void *)0x0) {
            UVar26 = UIImage::get_Rect((UIImage *)auStack_b8,pvVar16);
            pvStack_78 = (void *)auStack_b8._0_4_;
            pvStack_74 = (void *)auStack_b8._4_4_;
            pvStack_70 = (void *)auStack_b8._8_4_;
            fStack_6c = (float)auStack_b8._12_4_;
            UnityEngine.Rect::get_y(UVar26,&pvStack_78);
            unaff_s16 = pvVar28;
            unaff_s17 = pvVar17;
            unaff_s18 = pvVar30;
            unaff_s19 = fVar18;
            if (*(void **)(iVar11 + 0x54) != (void *)0x0) {
              UVar26 = UIImage::get_Rect((UIImage *)(auStack_d8 + 0x10),*(void **)(iVar11 + 0x54));
              pvStack_88 = (void *)auStack_d8._16_4_;
              pvStack_84 = pvStack_c4;
              pvStack_80 = pvStack_c0;
              fStack_7c = fStack_bc;
              UnityEngine.Rect::get_width(UVar26,&pvStack_88);
              unaff_s16 = pvVar28;
              unaff_s17 = pvVar17;
              unaff_s18 = pvVar30;
              unaff_s19 = fVar18;
              if (*(int *)(iVar11 + 0x4c) != 0) {
                func_0x00e97d5c(&uStack_58,0x1f);
                uVar35 = (*(code *)*puStack_54)(uStack_58,uVar19);
                pvVar16 = (void *)((ulonglong)uVar35 >> 0x20);
                iVar11 = (int)uVar35;
                if (iVar11 != 0) {
                  pvVar16 = *(void **)(iVar11 + 0x3c);
                }
                unaff_s16 = pvVar28;
                unaff_s17 = pvVar17;
                unaff_s18 = pvVar30;
                unaff_s19 = fVar18;
                if (iVar11 != 0 && pvVar16 != (void *)0x0) {
                  UVar26 = UIImage::get_Rect((UIImage *)auStack_d8,pvVar16);
                  unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1200000c1200000,2)
                  ;
                  lStack_98 = auStack_d8._0_8_;
                  pvStack_90 = (void *)auStack_d8._8_4_;
                  fStack_8c = (float)auStack_d8._12_4_;
                  UVar26.m_XMin = UnityEngine.Rect::get_height(UVar26,&lStack_98);
                  UVar26.m_YMin = (float)extraout_var._0_4_;
                  UVar26.m_Width = (float)extraout_var._4_4_;
                  UVar26.m_Height = (float)extraout_var._8_4_;
                  uStack_fc = 0;
                  pvStack_e8 = pvVar28;
                  pvStack_e4 = pvVar17;
                  pvStack_e0 = pvVar30;
                  fStack_dc = fVar18;
                  UnityEngine.Rect::_ctor(UVar26,left,top,width_01,height,&pvStack_e8);
                  unaff_s16 = pvVar28;
                  unaff_s17 = pvVar17;
                  unaff_s18 = pvVar30;
                  unaff_s19 = fVar18;
                  if (pUStack_ec != (UIImage *)0x0) {
                    fStack_100 = fStack_dc;
                    uStack_fc = 0;
                    UIImage::set_Rect(pUStack_ec,UVar26,pvStack_e8);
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
  uVar36 = func_0x00e899f0();
  pFVar13 = (FrUIText *)(uVar36 >> 0x20);
  pFVar25 = (FrUIText *)uVar36;
  uStack_104 = 0x86721;
  pvStack_160 = unaff_s16;
  pvStack_15c = unaff_s17;
  pvStack_158 = unaff_s18;
  fStack_154 = unaff_s19;
  uStack_150 = unaff_d10;
  ppiStack_108 = &piStack_1c;
  if (cRam0141c658 == '\0') {
    uVar10 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar10;
    uVar10 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar10;
    uVar10 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar10;
    uVar10 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar10;
  }
  pvVar28 = (void *)0x0;
  pFVar29 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pFVar31 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar32 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_178 = (void *)0x0;
  pvStack_198 = (void *)0x0;
  pvStack_1a8 = (void *)0x0;
  lStack_1b8 = ZEXT48(pFVar29) << 0x20;
  pFStack_1ac = pFVar32;
  pFStack_1b0 = pFVar31;
  pvStack_1c8 = (void *)0x0;
  pvStack_1d8 = (void *)0x0;
  pvStack_1e8 = (void *)0x0;
  pvStack_1f8 = (void *)0x0;
  auStack_258._80_4_ = 0.0;
  auStack_258._64_4_ = (void *)0x0;
  auStack_258._48_4_ = 0.0;
  auStack_258._32_8_ = ZEXT48(pFVar29) << 0x20;
  auStack_258._44_4_ = pFVar32;
  auStack_258._40_4_ = pFVar31;
  auStack_258._16_4_ = (void *)0x0;
  auStack_258._0_4_ = (void *)0x0;
  lStack_268 = ZEXT48(pFVar29) << 0x20;
  pFStack_25c = pFVar32;
  pFStack_260 = pFVar31;
  pvStack_278 = (void *)0x0;
  pvStack_288 = (void *)0x0;
  lStack_298 = ZEXT48(pFVar29) << 0x20;
  pFStack_28c = pFVar32;
  pFStack_290 = pFVar31;
  sStack_29c = 0;
  pvStack_188 = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  pvStack_2bc = (void *)0x0;
  pvStack_2cc = (void *)0x0;
  lStack_2dc = ZEXT48(pFVar29) << 0x20;
  pFStack_2d0 = pFVar32;
  pFStack_2d4 = pFVar31;
  pvStack_2ec = (void *)0x0;
  UStack_304.b = 0.0;
  lStack_30c = ZEXT48(pFVar29) << 0x20;
  UStack_304.g = (float)pFVar32;
  UStack_304.r = (float)pFVar31;
  pvStack_31c = (void *)0x0;
  pvStack_32c = (void *)0x0;
  lStack_33c = ZEXT48(pFVar29) << 0x20;
  pFStack_330 = pFVar32;
  pFStack_334 = pFVar31;
  pvStack_34c = (void *)0x0;
  pvStack_35c = (void *)0x0;
  UStack_374.b = 0.0;
  lStack_37c = ZEXT48(pFVar29) << 0x20;
  UStack_374.g = (float)pFVar32;
  UStack_374.r = (float)pFVar31;
  pvStack_38c = (void *)0x0;
  pvStack_39c = (void *)0x0;
  pvStack_3ac = (void *)0x0;
  pFStack_3a8 = pFVar29;
  pFStack_3a4 = pFVar31;
  pFStack_3a0 = pFVar32;
  pFStack_398 = pFVar29;
  pFStack_394 = pFVar31;
  pFStack_390 = pFVar32;
  pFStack_388 = pFVar29;
  pFStack_384 = pFVar31;
  pFStack_380 = pFVar32;
  UStack_374.a = (float)pFVar29;
  pFStack_364 = pFVar31;
  pFStack_360 = pFVar32;
  pFStack_358 = pFVar29;
  pFStack_354 = pFVar31;
  pFStack_350 = pFVar32;
  pFStack_348 = pFVar29;
  pFStack_344 = pFVar31;
  pFStack_340 = pFVar32;
  pFStack_328 = pFVar29;
  pFStack_324 = pFVar31;
  pFStack_320 = pFVar32;
  pFStack_318 = pFVar29;
  pFStack_314 = pFVar31;
  pFStack_310 = pFVar32;
  UStack_304.a = (float)pFVar29;
  pFStack_2f4 = pFVar31;
  pFStack_2f0 = pFVar32;
  pFStack_2e8 = pFVar29;
  pFStack_2e4 = pFVar31;
  pFStack_2e0 = pFVar32;
  pFStack_2c8 = pFVar29;
  pFStack_2c4 = pFVar31;
  pFStack_2c0 = pFVar32;
  pFStack_2b8 = pFVar29;
  pFStack_2b4 = pFVar31;
  pFStack_2b0 = pFVar32;
  pFStack_2a8 = pFVar29;
  pFStack_2a4 = pFVar31;
  pFStack_2a0 = pFVar32;
  pFStack_284 = pFVar29;
  pFStack_280 = pFVar31;
  pFStack_27c = pFVar32;
  pFStack_274 = pFVar29;
  pFStack_270 = pFVar31;
  pFStack_26c = pFVar32;
  auStack_258._4_4_ = pFVar29;
  auStack_258._8_4_ = pFVar31;
  auStack_258._12_4_ = pFVar32;
  auStack_258._20_4_ = pFVar29;
  auStack_258._24_4_ = pFVar31;
  auStack_258._28_4_ = pFVar32;
  auStack_258._52_4_ = pFVar29;
  auStack_258._56_4_ = pFVar31;
  auStack_258._60_4_ = pFVar32;
  auStack_258._68_4_ = pFVar29;
  auStack_258._72_4_ = pFVar31;
  auStack_258._76_4_ = pFVar32;
  auStack_258._84_4_ = pFVar29;
  auStack_258._88_4_ = pFVar31;
  pFStack_1fc = pFVar32;
  pFStack_1f4 = pFVar29;
  pFStack_1f0 = pFVar31;
  pFStack_1ec = pFVar32;
  pFStack_1e4 = pFVar29;
  pFStack_1e0 = pFVar31;
  pFStack_1dc = pFVar32;
  pFStack_1d4 = pFVar29;
  pFStack_1d0 = pFVar31;
  pFStack_1cc = pFVar32;
  pFStack_1c4 = pFVar29;
  pFStack_1c0 = pFVar31;
  pFStack_1bc = pFVar32;
  pFStack_1a4 = pFVar29;
  pFStack_1a0 = pFVar31;
  pFStack_19c = pFVar32;
  pFStack_194 = pFVar29;
  pFStack_190 = pFVar31;
  pFStack_18c = pFVar32;
  pFStack_184 = pFVar29;
  pFStack_180 = pFVar31;
  pFStack_17c = pFVar32;
  pFStack_174 = pFVar29;
  pFStack_170 = pFVar31;
  pFStack_16c = pFVar32;
  uVar2 = CONCAT44(0x141c658,__this_00);
  if (__this_00 == (FrUIText *)0x0) {
LAB_0008845a:
    uVar36 = uVar2;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    uVar1 = uVar36;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
LAB_0008847e:
    func_0x00e899f0();
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    uVar36 = uVar1;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
LAB_000884aa:
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    pFVar21 = (FrUIText *)0x0;
    sVar9 = Room::getPing((Room *)__this_00,(void *)0x0);
    if (0x32 < sVar9) {
      if (sVar9 < 0x65) {
        pFVar21 = (FrUIText *)0x1;
      }
      else if (sVar9 < 0xc9) {
        pFVar21 = (FrUIText *)0x2;
      }
      else {
        pFVar21 = (FrUIText *)0x3;
        if (0x15e < sVar9) {
          pFVar21 = (FrUIText *)0x4;
        }
      }
    }
    uVar1 = CONCAT44(pFVar21,__this_00);
    pFVar23 = __this_00;
    if ((pFVar25->m_Color).g == 0.0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
LAB_000883d2:
      pFVar13 = pFVar21;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      pFVar24 = pFVar23;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      pFVar22 = pFVar13;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      pFVar13 = pFVar22;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      pFVar22 = pFVar24;
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      pFVar23 = pFVar22;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
      pFVar25 = pFVar13;
LAB_00088412:
      pFVar22 = pFVar25;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      pFVar21 = pFVar22;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      pFVar22 = pFVar23;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
      pFVar24 = pFVar22;
LAB_0008843a:
      pFVar22 = pFVar24;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
      pFVar24 = pFVar22;
LAB_00088442:
      uVar2 = CONCAT44(pFVar21,pFVar24);
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    if (iVar11 == 0) goto LAB_000883a6;
    if ((*(UIControl **)(iVar11 + 0x40) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar11 + 0x40),true,(void *)0x0),
       (pFVar25->m_Color).g == 0.0)) goto LAB_000883aa;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    pUVar20 = (UIImage *)0x0;
    if (iVar11 != 0) {
      pUVar20 = *(UIImage **)(iVar11 + 0x40);
    }
    if (iVar11 == 0 || pUVar20 == (UIImage *)0x0) goto LAB_00088482;
    in_stack_fffff910 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar20,(UnitUI *)ui,10,(int)pFVar21,(void *)0x0);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    if (iVar11 == 0) goto LAB_000883ae;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883b2;
    pFVar23 = *(FrUIText **)(iVar11 + 0x40);
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    if (iVar11 == 0) goto LAB_000883b2;
    if (*(void **)(iVar11 + 0x3c) == (void *)0x0) goto LAB_000883b6;
    pFVar21 = (FrUIText *)(auStack_3cc + 0x10);
    uVar1 = CONCAT44(pFVar21,pFVar23);
    UVar26 = UIImage::get_Rect((UIImage *)pFVar21,*(void **)(iVar11 + 0x3c));
    pvStack_188 = (void *)auStack_3cc._16_4_;
    pFStack_184 = pFStack_3b8;
    pFStack_180 = pFStack_3b4;
    pFStack_17c = pFStack_3b0;
    UnityEngine.Rect::get_x(UVar26,&pvStack_188);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar35 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
    iVar11 = (int)uVar35;
    if (iVar11 != 0) {
      pvVar17 = *(void **)(iVar11 + 0x3c);
      pFStack_6b4 = pFVar23;
    }
    if (iVar11 == 0 || pvVar17 == (void *)0x0) goto LAB_00088486;
    pFVar21 = (FrUIText *)auStack_3cc;
    UVar26 = UIImage::get_Rect((UIImage *)pFVar21,pvVar17);
    pvStack_198 = (void *)auStack_3cc._0_4_;
    pFStack_194 = (FrFont *)auStack_3cc._4_4_;
    pFStack_190 = (FrUIText *)auStack_3cc._8_4_;
    pFStack_18c = (FrUIText *)auStack_3cc._12_4_;
    UnityEngine.Rect::get_width(UVar26,&pvStack_198);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    if (iVar11 == 0) goto LAB_000883ba;
    if (*(void **)(iVar11 + 0x3c) == (void *)0x0) goto LAB_000883be;
    UVar26 = UIImage::get_Rect((UIImage *)(auStack_3ec + 0x10),*(void **)(iVar11 + 0x3c));
    pvStack_1a8 = (void *)auStack_3ec._16_4_;
    pFStack_1a4 = pFStack_3d8;
    pFStack_1a0 = pFStack_3d4;
    pFStack_19c = pFStack_3d0;
    UnityEngine.Rect::get_y(UVar26,&pvStack_1a8);
    pFVar21 = extraout_r0_02;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar35 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
    iVar11 = (int)uVar35;
    if (iVar11 != 0) {
      pvVar17 = *(void **)(iVar11 + 0x3c);
    }
    uVar1 = CONCAT44(extraout_r0_02,pFVar23);
    if (iVar11 == 0 || pvVar17 == (void *)0x0) goto LAB_0008848a;
    UVar26 = UIImage::get_Rect((UIImage *)auStack_3ec,pvVar17);
    uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_r0_01,extraout_r0_01),2);
    uVar35 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0xc2a00000);
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    FloatVectorAdd(uVar33,uVar35,2);
    lStack_1b8 = auStack_3ec._0_8_;
    pFStack_1b0 = (FrUIText *)auStack_3ec._8_4_;
    pFStack_1ac = (FrUIText *)auStack_3ec._12_4_;
    __this_01.m_XMin = UnityEngine.Rect::get_height(UVar26,&lStack_1b8);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    in_stack_fffff910 = extraout_r0_03;
    pvStack_3fc = pvVar28;
    pFStack_3f8 = pFVar29;
    pFStack_3f4 = pFVar31;
    pFStack_3f0 = pFVar32;
    UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_02,height_00,&pvStack_3fc);
    pFVar24 = pFStack_3f0;
    pFVar21 = extraout_r0_03;
    pFVar23 = (FrUIText *)0x0;
    if ((pFStack_6b4 == (FrUIText *)0x0) ||
       (in_stack_fffff910 = pFStack_3f0,
       UIImage::set_Rect((UIImage *)pFStack_6b4,__this_01,pvStack_3fc), pFVar21 = pFVar24,
       pFVar23 = pFVar25, (pFVar25->m_Color).g == 0.0)) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    pUVar12 = (UIControl *)0x0;
    if (iVar11 != 0) {
      pUVar12 = *(UIControl **)(iVar11 + 0x44);
    }
    if (iVar11 == 0 || pUVar12 == (UIControl *)0x0) goto LAB_0008848e;
    UIControl::set_Visible(pUVar12,true,(void *)0x0);
    bVar6 = Room::getGameMode((Room *)__this_00,(void *)0x0);
    if (bVar6 == 2) {
      if ((pFVar25->m_Color).g != 0.0) {
        func_0x00e97d5c(&uStack_168,0x1f);
        iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
        if (iVar11 != 0) {
          pUVar20 = *(UIImage **)(iVar11 + 0x44);
          bVar6 = Room::getMapID((Room *)__this_00,(void *)0x0);
          puVar5 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = uVar36 & 0xffffffff;
          if (pUVar20 != (UIImage *)0x0) {
            iVar11 = 8;
            uVar19 = (uint)bVar6 - *(int *)(*(int *)(*(int *)puVar5 + 0x50) + 100);
            pFVar24 = ui;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    bVar6 = Room::getGameMode((Room *)__this_00,(void *)0x0);
    pFVar24 = (FrUIText *)(uint)bVar6;
    uVar1 = uVar36;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    if (iVar11 == 0) goto LAB_0008847e;
    pUVar20 = *(UIImage **)(iVar11 + 0x44);
    uVar2 = CONCAT44(pUVar20,pFVar25);
    uVar1 = CONCAT44(pUVar20,pFVar25);
    bVar6 = Room::getMapID((Room *)__this_00,(void *)0x0);
    puVar5 = PTR_DAT_0127cb44;
    uVar19 = (uint)bVar6;
    if (pFVar24 != (FrUIText *)0x1) {
      iVar15 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar15 = *(int *)puVar5;
      }
      if (pUVar20 != (UIImage *)0x0) {
        iVar11 = 9;
        uVar19 = (uVar19 - *(int *)(*(int *)(iVar15 + 0x50) + 0x60)) -
                 *(int *)(*(int *)(iVar15 + 0x50) + 100);
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (pUVar20 == (UIImage *)0x0) goto LAB_0008847e;
    iVar11 = 7;
LAB_00086cb2:
    in_stack_fffff910 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar20,(UnitUI *)ui,iVar11,uVar19,(void *)0x0);
    uVar2 = uVar36;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    fVar18 = extraout_r2;
    if (iVar11 != 0) {
      fVar18 = (pFVar25->m_Color).g;
    }
    if (iVar11 == 0 || fVar18 == 0.0) goto LAB_00088492;
    pUVar20 = *(UIImage **)(iVar11 + 0x44);
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar33 = (*(code *)*puStack_164)(uStack_168,pFVar13);
    pvVar17 = (void *)((ulonglong)uVar33 >> 0x20);
    iVar11 = (int)uVar33;
    if (iVar11 != 0) {
      pvVar17 = *(void **)(iVar11 + 0x3c);
      pFVar24 = pFVar13;
    }
    if (iVar11 == 0 || pvVar17 == (void *)0x0) goto LAB_00088496;
    pFVar21 = (FrUIText *)(auStack_41c + 0x10);
    UVar26 = UIImage::get_Rect((UIImage *)pFVar21,pvVar17);
    pvStack_1c8 = (void *)auStack_41c._16_4_;
    pFStack_1c4 = pFStack_408;
    pFStack_1c0 = pFStack_404;
    pFStack_1bc = pFStack_400;
    UnityEngine.Rect::get_x(UVar26,&pvStack_1c8);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar24);
    if (iVar11 == 0) goto LAB_000883c6;
    if (*(void **)(iVar11 + 0x3c) == (void *)0x0) goto LAB_000883ca;
    pFVar21 = (FrUIText *)auStack_41c;
    uVar36 = CONCAT44(pFVar21,pFVar25);
    UVar26 = UIImage::get_Rect((UIImage *)pFVar21,*(void **)(iVar11 + 0x3c));
    pvStack_1d8 = (void *)auStack_41c._0_4_;
    pFStack_1d4 = (FrFont *)auStack_41c._4_4_;
    pFStack_1d0 = (FrUIText *)auStack_41c._8_4_;
    pFStack_1cc = (FrUIText *)auStack_41c._12_4_;
    UnityEngine.Rect::get_width(UVar26,&pvStack_1d8);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar33 = (*(code *)*puStack_164)(uStack_168,pFVar24);
    pvVar17 = (void *)((ulonglong)uVar33 >> 0x20);
    iVar11 = (int)uVar33;
    if (iVar11 != 0) {
      pvVar17 = *(void **)(iVar11 + 0x3c);
    }
    if (iVar11 == 0 || pvVar17 == (void *)0x0) goto LAB_0008849a;
    UVar26 = UIImage::get_Rect((UIImage *)(auStack_43c + 0x10),pvVar17);
    pvStack_1e8 = (void *)auStack_43c._16_4_;
    pFStack_1e4 = pFStack_428;
    pFStack_1e0 = pFStack_424;
    pFStack_1dc = pFStack_420;
    UnityEngine.Rect::get_y(UVar26,&pvStack_1e8);
    pFVar21 = extraout_r0_06;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar24);
    if (iVar11 == 0) goto LAB_000883ce;
    pFVar21 = extraout_r0_06;
    if (*(void **)(iVar11 + 0x3c) == (void *)0x0) goto LAB_000883d2;
    UVar26 = UIImage::get_Rect((UIImage *)auStack_43c,*(void **)(iVar11 + 0x3c));
    uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_r0_05,extraout_r0_05),2);
    __this_02._4_12_ = UVar26._4_12_;
    __this_02.m_XMin = -92.0;
    uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000,2);
    uVar34 = FloatVectorAdd(uVar34,uVar35,2);
    pvStack_1f8 = (void *)auStack_43c._0_4_;
    pFStack_1f4 = (FrFont *)auStack_43c._4_4_;
    pFStack_1f0 = (FrUIText *)auStack_43c._8_4_;
    pFStack_1ec = (FrUIText *)auStack_43c._12_4_;
    uVar34 = FloatVectorAdd(uVar34,__this_02._0_8_,2);
    __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,&pvStack_1f8);
    __this_03.m_YMin = (float)extraout_var_01._0_4_;
    __this_03.m_Width = (float)extraout_var_01._4_4_;
    __this_03.m_Height = (float)extraout_var_01._8_4_;
    in_stack_fffff910 = extraout_r0_07;
    pvStack_44c = pvVar28;
    pFStack_448 = pFVar29;
    pFStack_444 = pFVar31;
    pFStack_440 = pFVar32;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_03,height_01,&pvStack_44c);
    pFVar13 = pFStack_440;
    pFVar21 = extraout_r0_07;
    if (pUVar20 == (UIImage *)0x0) goto LAB_000883d2;
    in_stack_fffff910 = pFStack_440;
    UIImage::set_Rect(pUVar20,__this_03,pvStack_44c);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_168,0x1f);
    pFVar13 = (FrUIText *)(*(code *)*puStack_164)(uStack_168,pFVar24);
    uVar36 = CONCAT44(pFVar13,pFVar24);
    pSVar14 = Room::getRoomName((Room *)__this_00,(void *)0x0);
    pFVar23 = pFVar24;
    if (pFVar13 == (FrUIText *)0x0) goto LAB_000883d6;
    (pFVar13->m_Color).g = (float)pSVar14;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar24);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar37 = (*(code *)*puStack_164)(uStack_168,pFVar24);
    pvVar17 = (void *)((ulonglong)uVar37 >> 0x20);
    iVar15 = (int)uVar37;
    pFVar22 = extraout_r0_04;
    if (iVar15 != 0) {
      pvVar17 = *(void **)(iVar15 + 0x3c);
      pFVar22 = pFVar24;
    }
    if (iVar15 == 0 || pvVar17 == (void *)0x0) goto LAB_0008849e;
    pFVar13 = (FrUIText *)(auStack_46c + 0x10);
    UVar26 = UIImage::get_Rect((UIImage *)pFVar13,pvVar17);
    auStack_258._80_4_ = auStack_46c._16_4_;
    auStack_258._84_4_ = pFStack_458;
    auStack_258._88_4_ = pFStack_454;
    pFStack_1fc = pFStack_450;
    UnityEngine.Rect::get_x(UVar26,auStack_258 + 0x50);
    puVar5 = PTR_DAT_0127ccd8;
    pFStack_6b4 = (FrUIText *)PTR_DAT_0127ccd8;
    iVar15 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar15 = *(int *)puVar5;
    }
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883de;
    uVar10 = *(undefined4 *)(*(int *)(iVar15 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar15 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    if (iVar15 == 0) goto LAB_000883de;
    if (*(void **)(iVar15 + 0x3c) == (void *)0x0) goto LAB_000883e2;
    pFVar13 = (FrUIText *)auStack_46c;
    UVar26 = UIImage::get_Rect((UIImage *)pFVar13,*(void **)(iVar15 + 0x3c));
    auStack_258._64_4_ = auStack_46c._0_4_;
    auStack_258._68_4_ = auStack_46c._4_4_;
    auStack_258._72_4_ = auStack_46c._8_4_;
    auStack_258._76_4_ = auStack_46c._12_4_;
    UnityEngine.Rect::get_y(UVar26,auStack_258 + 0x40);
    uVar36 = CONCAT44(pFVar13,extraout_r0_09);
    pFVar24 = extraout_r0_09;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar37 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    pvVar17 = (void *)((ulonglong)uVar37 >> 0x20);
    iVar15 = (int)uVar37;
    if (iVar15 != 0) {
      pvVar17 = *(void **)(iVar15 + 0x3c);
    }
    if (iVar15 == 0 || pvVar17 == (void *)0x0) goto LAB_000884a2;
    UVar26 = UIImage::get_Rect((UIImage *)(auStack_48c + 0x10),pvVar17);
    auStack_258._48_4_ = auStack_48c._16_4_;
    auStack_258._52_4_ = pFStack_478;
    auStack_258._56_4_ = pFStack_474;
    auStack_258._60_4_ = pFStack_470;
    UnityEngine.Rect::get_height(UVar26,auStack_258 + 0x30);
    pFVar13 = extraout_r0_10;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar15 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    if (iVar15 == 0) goto LAB_000883e6;
    pFVar13 = extraout_r0_10;
    if (*(void **)(iVar15 + 0x3c) == (void *)0x0) goto LAB_000883ea;
    pFVar24 = (FrUIText *)0x0;
    UVar26 = UIImage::get_Rect((UIImage *)auStack_48c,*(void **)(iVar15 + 0x3c));
    uVar37 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar34 >> 0x20),uVar10),
                            CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),0x42700000);
    uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar33,2);
    uVar10 = (undefined4)((ulonglong)uVar34 >> 0x20);
    uVar34 = FloatVectorAdd(uVar37,0x4180000041800000,2);
    auStack_258._32_8_ = auStack_48c._0_8_;
    auStack_258._40_8_ = auStack_48c._8_8_;
    FloatVectorSub(uVar34,CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
    __this_04.m_XMin = UnityEngine.Rect::get_height(UVar26,auStack_258 + 0x20);
    __this_04.m_YMin = (float)extraout_var_02._0_4_;
    __this_04.m_Width = (float)extraout_var_02._4_4_;
    __this_04.m_Height = (float)extraout_var_02._8_4_;
    pvStack_49c = pvVar28;
    pFStack_498 = pFVar29;
    pFStack_494 = pFVar31;
    pFStack_490 = pFVar32;
    UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_04,height_02,&pvStack_49c);
    in_stack_fffff910 = pFStack_494;
    UIConstant::GetRectForScreenAdaptived((FrUIText *)(auStack_4bc + 0x10),__this_04,(void *)0x0);
    pFVar13 = (FrUIText *)(auStack_4bc + 0x10);
    if (iVar11 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar11 + 0x50) = auStack_4bc._16_4_;
    *(void **)(iVar11 + 0x54) = pvStack_4a8;
    *(void **)(iVar11 + 0x58) = pvStack_4a4;
    *(FrFont **)(iVar11 + 0x5c) = pFStack_4a0;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    if (iVar11 == 0) goto LAB_000883ee;
    if ((*(UIControl **)(iVar11 + 100) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar11 + 100),true,(void *)0x0),
       (pFVar25->m_Color).g == 0.0)) goto LAB_000883f2;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    pFVar21 = pFVar22;
    if (iVar11 == 0) goto LAB_0008843a;
    if (*(int *)(iVar11 + 100) == 0) {
LAB_00087380:
      uVar36 = CONCAT44(pFVar25,pFVar22);
      pFVar21 = pFVar22;
      if ((pFVar25->m_Color).g == 0.0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if ((iVar11 == 0) || (*(UIControl **)(iVar11 + 0x60) == (UIControl *)0x0)) goto LAB_000883f6;
      UIControl::set_Visible(*(UIControl **)(iVar11 + 0x60),true,(void *)0x0);
      pFVar13 = pFVar22;
      if ((pFVar25->m_Color).g == 0.0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_000883fa;
      pFVar21 = *(FrUIText **)(iVar11 + 0x60);
      abStack_4f0[0] = Room::getJoinedPlayer((Room *)__this_00,(void *)0x0);
      puVar4 = PTR_DAT_0127ca3c;
      pFVar24 = (FrUIText *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_4f0);
      abStack_4f4[0] = (bool)Room::getMaxPlayer((Room *)__this_00,(void *)0x0);
      pvVar17 = (void *)func_0x00e91990(*(undefined4 *)puVar4,abStack_4f4);
      color_00.g = (float)extraout_var_07._0_4_;
      color_00.b = (float)extraout_var_07._4_4_;
      color_00.a = (float)extraout_var_07._8_4_;
      color_00.r = extraout_s0_00;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_08._0_4_;
        color_00.b = (float)extraout_var_08._4_4_;
        color_00.a = (float)extraout_var_08._8_4_;
      }
      in_stack_fffff910 = (FrUIText *)0x0;
      pSVar14 = System.String::Concat
                          ((void *)0x0,pFVar24,*(void **)PTR_DAT_0127c93c,pvVar17,(void *)0x0);
      iVar11 = *(int *)puVar5;
      fVar18 = extraout_s4_02;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_09._0_4_;
        color_00.b = (float)extraout_var_09._4_4_;
        color_00.a = (float)extraout_var_09._8_4_;
        iVar11 = *(int *)puVar5;
        fVar18 = extraout_s4_03;
      }
      puVar4 = PTR_DAT_0127d408;
      pFVar13 = (FrUIText *)0x0;
      if (pFVar21 == (FrUIText *)0x0) goto LAB_000883fe;
      in_stack_fffff910 = *(FrUIText **)(*(int *)(iVar11 + 0x50) + 0xf8);
      FrUIText::Set(pFVar21,*(System_String **)PTR_DAT_0127d408,pSVar14,color_00,fVar18,
                    *(void **)(*(int *)(iVar11 + 0x50) + 0xf4));
      pFVar13 = pFVar25;
      pFVar24 = (FrUIText *)0x42800000;
      if ((pFVar25->m_Color).g == 0.0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      pFVar21 = (FrUIText *)0x0;
      if (iVar11 != 0) {
        pFVar21 = *(FrUIText **)(iVar11 + 0x60);
      }
      if (iVar11 == 0 || pFVar21 == (FrUIText *)0x0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(pFVar21,3,(void *)0x0);
      if ((pFVar25->m_Color).g == 0.0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_00088402;
      pFVar23 = pFVar22;
      if ((pFVar25->m_Color).g == 0.0) goto LAB_00088406;
      pFVar21 = *(FrUIText **)(iVar11 + 0x60);
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_00088406;
      if (*(void **)(iVar11 + 0x3c) == (void *)0x0) goto LAB_0008840a;
      UVar26 = UIImage::get_Rect((UIImage *)auStack_504,*(void **)(iVar11 + 0x3c));
      pvStack_278 = (void *)auStack_504._0_4_;
      pFStack_274 = (FrFont *)auStack_504._4_4_;
      pFStack_270 = (FrUIText *)auStack_504._8_4_;
      pFStack_26c = (FrUIText *)auStack_504._12_4_;
      UnityEngine.Rect::get_x(UVar26,&pvStack_278);
      uVar36 = CONCAT44(pFVar25,extraout_r0_14);
      pFVar23 = extraout_r0_14;
      if ((pFVar25->m_Color).g == 0.0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_168,0x1f);
      uVar34 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      pvVar17 = (void *)((ulonglong)uVar34 >> 0x20);
      iVar11 = (int)uVar34;
      if (iVar11 != 0) {
        pvVar17 = *(void **)(iVar11 + 0x3c);
        pFStack_6bc = pFVar21;
      }
      if (iVar11 == 0 || pvVar17 == (void *)0x0) goto LAB_000884aa;
      UVar26 = UIImage::get_Rect((UIImage *)(auStack_524 + 0x10),pvVar17);
      pvStack_288 = (void *)auStack_524._16_4_;
      pFStack_284 = pFStack_510;
      pFStack_280 = pFStack_50c;
      pFStack_27c = pFStack_508;
      UnityEngine.Rect::get_y(UVar26,&pvStack_288);
      if ((pFVar25->m_Color).g == 0.0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_0008840e;
      if (*(void **)(iVar11 + 0x3c) == (void *)0x0) goto LAB_00088412;
      pFVar23 = (FrUIText *)auStack_524;
      UVar26 = UIImage::get_Rect((UIImage *)pFVar23,*(void **)(iVar11 + 0x3c));
      FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),CONCAT44(uVar10,0x43c80000),2);
      FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),0xc0000000c0000000,2);
      lStack_298 = auStack_524._0_8_;
      pFStack_290 = (FrUIText *)auStack_524._8_4_;
      pFStack_28c = (FrUIText *)auStack_524._12_4_;
      __this_06.m_XMin = UnityEngine.Rect::get_height(UVar26,&lStack_298);
      __this_06.m_YMin = (float)extraout_var_10._0_4_;
      __this_06.m_Width = (float)extraout_var_10._4_4_;
      __this_06.m_Height = (float)extraout_var_10._8_4_;
      in_stack_fffff910 = extraout_r0_16;
      pvStack_534 = pvVar28;
      pFStack_530 = pFVar29;
      pFStack_52c = pFVar31;
      pFStack_528 = pFVar32;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_06,height_04,&pvStack_534);
      if (pFStack_6bc == (FrUIText *)0x0) goto LAB_00088412;
      in_stack_fffff910 = pFStack_528;
      FrUIText::set_Rect(pFStack_6bc,__this_06,pvStack_534);
      if ((pFVar25->m_Color).g == 0.0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_00088416;
      pFVar21 = pFVar22;
      if ((*(UIControl **)(iVar11 + 0x68) == (UIControl *)0x0) ||
         (UIControl::set_Visible(*(UIControl **)(iVar11 + 0x68),true,(void *)0x0),
         (pFVar25->m_Color).g == 0.0)) goto LAB_0008841a;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      color_01.g = (float)extraout_var_11._0_4_;
      color_01.b = (float)extraout_var_11._4_4_;
      color_01.a = (float)extraout_var_11._8_4_;
      color_01.r = extraout_s0_01;
      if (iVar11 == 0) goto LAB_0008841e;
      pFVar21 = *(FrUIText **)(iVar11 + 0x68);
      sStack_29c = Room::getPing((Room *)__this_00,(void *)0x0);
      pSVar14 = System.Int16::ToString((short)&pvStack_160 + -0x13c,(void *)0x0);
      if (pFVar21 == (FrUIText *)0x0) goto LAB_0008841e;
      iVar11 = *(int *)(*(int *)puVar5 + 0x50);
      in_stack_fffff910 = *(FrUIText **)(iVar11 + 0xf8);
      pFVar23 = *(FrUIText **)(iVar11 + 0xfc);
      FrUIText::Set(pFVar21,*(System_String **)puVar4,pSVar14,color_01,width_00,
                    *(void **)(iVar11 + 0xf4));
      if ((pFVar25->m_Color).g == 0.0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      pFVar21 = pFVar22;
      if (iVar11 == 0) goto LAB_00088422;
      if ((pFVar25->m_Color).g == 0.0) goto LAB_00088426;
      pFVar13 = *(FrUIText **)(iVar11 + 0x68);
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_00088426;
      if (*(void **)(iVar11 + 0x3c) == (void *)0x0) goto LAB_0008842a;
      pFVar21 = (FrUIText *)(auStack_554 + 0x10);
      uVar36 = CONCAT44(pFVar21,pFVar22);
      UVar26 = UIImage::get_Rect((UIImage *)pFVar21,*(void **)(iVar11 + 0x3c));
      pvStack_2ac = (void *)auStack_554._16_4_;
      pFStack_2a8 = pFStack_540;
      pFStack_2a4 = pFStack_53c;
      pFStack_2a0 = pFStack_538;
      UnityEngine.Rect::get_x(UVar26,&pvStack_2ac);
      if ((pFVar25->m_Color).g == 0.0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_168,0x1f);
      uVar34 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      pvVar17 = (void *)((ulonglong)uVar34 >> 0x20);
      iVar11 = (int)uVar34;
      if (iVar11 != 0) {
        pvVar17 = *(void **)(iVar11 + 0x3c);
      }
      if (iVar11 == 0 || pvVar17 == (void *)0x0) goto LAB_000884ae;
      pFVar21 = (FrUIText *)auStack_554;
      UVar26 = UIImage::get_Rect((UIImage *)pFVar21,pvVar17);
      pvStack_2bc = (void *)auStack_554._0_4_;
      pFStack_2b8 = (FrFont *)auStack_554._4_4_;
      pFStack_2b4 = (FrUIText *)auStack_554._8_4_;
      pFStack_2b0 = (FrUIText *)auStack_554._12_4_;
      UnityEngine.Rect::get_width(UVar26,&pvStack_2bc);
      if ((pFVar25->m_Color).g == 0.0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_0008842e;
      if (*(void **)(iVar11 + 0x3c) == (void *)0x0) goto LAB_00088432;
      UVar26 = UIImage::get_Rect((UIImage *)(auStack_574 + 0x10),*(void **)(iVar11 + 0x3c));
      pvStack_2cc = (void *)auStack_574._16_4_;
      pFStack_2c8 = pFStack_560;
      pFStack_2c4 = pFStack_55c;
      pFStack_2c0 = pFStack_558;
      UnityEngine.Rect::get_y(UVar26,&pvStack_2cc);
      uVar36 = CONCAT44(extraout_r0_19,pFVar22);
      pFVar21 = extraout_r0_19;
      if ((pFVar25->m_Color).g == 0.0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_168,0x1f);
      uVar34 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      pvVar17 = (void *)((ulonglong)uVar34 >> 0x20);
      iVar11 = (int)uVar34;
      if (iVar11 != 0) {
        pvVar17 = *(void **)(iVar11 + 0x3c);
      }
      if (iVar11 == 0 || pvVar17 == (void *)0x0) goto LAB_000884b2;
      UVar26 = UIImage::get_Rect((UIImage *)auStack_574,pvVar17);
      uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),
                              CONCAT44(extraout_r0_18,extraout_r0_18),2);
      FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),0xc1700000c1700000,2);
      uVar35 = FloatVectorAdd(uVar34,uVar35,2);
      lStack_2dc = auStack_574._0_8_;
      pFStack_2d4 = (FrUIText *)auStack_574._8_4_;
      pFStack_2d0 = (FrUIText *)auStack_574._12_4_;
      FloatVectorAdd(uVar35,0x41a0000041a00000,2);
      __this_07.m_XMin = UnityEngine.Rect::get_height(UVar26,&lStack_2dc);
      __this_07.m_YMin = (float)extraout_var_12._0_4_;
      __this_07.m_Width = (float)extraout_var_12._4_4_;
      __this_07.m_Height = (float)extraout_var_12._8_4_;
      in_stack_fffff910 = extraout_r0_20;
      pvStack_584 = pvVar28;
      pFStack_580 = pFVar29;
      pFStack_57c = pFVar31;
      pFStack_578 = pFVar32;
      UnityEngine.Rect::_ctor(__this_07,left_05,top_05,width_07,height_05,&pvStack_584);
      pFVar23 = pFStack_578;
      pFVar21 = extraout_r0_20;
      if ((pFVar13 == (FrUIText *)0x0) ||
         (in_stack_fffff910 = pFStack_578, FrUIText::set_Rect(pFVar13,__this_07,pvStack_584),
         pFVar21 = pFVar23, (pFVar25->m_Color).g == 0.0)) goto LAB_00088436;
      func_0x00e97d5c(&uStack_168,0x1f);
      pFVar21 = (FrUIText *)(*(code *)*puStack_164)(uStack_168,pFVar22);
      uVar36 = CONCAT44(pFVar21,pFVar22);
      bVar7 = Room::isHasPassword((Room *)__this_00,(void *)0x0);
      fVar18 = extraout_r2_01;
      if (pFVar21 != (FrUIText *)0x0) {
        *(bool *)&pFVar21[1].klass = bVar7;
        fVar18 = (pFVar25->m_Color).g;
      }
      if (pFVar21 == (FrUIText *)0x0 || fVar18 == 0.0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_0008843e;
      pFVar23 = pFVar22;
      pFVar13 = __this_00;
      if (*(char *)(iVar11 + 0x6c) == '\0') {
LAB_00087b1c:
        if ((pFVar25->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_168,0x1f);
          iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
          pUVar12 = (UIControl *)0x0;
          if (iVar11 != 0) {
            pUVar12 = *(UIControl **)(iVar11 + 0x78);
          }
          if (iVar11 != 0 && pUVar12 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar12,true,(void *)0x0);
            bVar6 = Room::getGameMode((Room *)pFVar13,(void *)0x0);
            if (bVar6 == 2) {
              if ((pFVar25->m_Color).g != 0.0) {
                func_0x00e97d5c(&uStack_168,0x1f);
                iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                pUVar20 = (UIImage *)0x0;
                if (iVar11 != 0) {
                  pUVar20 = *(UIImage **)(iVar11 + 0x78);
                }
                if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
                  iVar11 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              bVar6 = Room::getGameMode((Room *)pFVar13,(void *)0x0);
              if (bVar6 == 1) {
                if ((pFVar25->m_Color).g != 0.0) {
                  func_0x00e97d5c(&uStack_168,0x1f);
                  iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                  pUVar20 = (UIImage *)0x0;
                  if (iVar11 != 0) {
                    pUVar20 = *(UIImage **)(iVar11 + 0x78);
                  }
                  if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
                    iVar11 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                bVar6 = Room::getGameMode((Room *)pFVar13,(void *)0x0);
                if (bVar6 == 4) {
                  if ((pFVar25->m_Color).g != 0.0) {
                    func_0x00e97d5c(&uStack_168,0x1f);
                    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                    pUVar20 = (UIImage *)0x0;
                    if (iVar11 != 0) {
                      pUVar20 = *(UIImage **)(iVar11 + 0x78);
                    }
                    if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
                      iVar11 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  bVar6 = Room::getGameMode((Room *)pFVar13,(void *)0x0);
                  if (bVar6 == 3) {
                    if ((pFVar25->m_Color).g != 0.0) {
                      func_0x00e97d5c(&uStack_168,0x1f);
                      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                      pUVar20 = (UIImage *)0x0;
                      if (iVar11 != 0) {
                        pUVar20 = *(UIImage **)(iVar11 + 0x78);
                      }
                      if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
                        iVar11 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    bVar6 = Room::getGameMode((Room *)pFVar13,(void *)0x0);
                    if (bVar6 == 5) {
                      if ((pFVar25->m_Color).g != 0.0) {
                        func_0x00e97d5c(&uStack_168,0x1f);
                        iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                        pUVar20 = (UIImage *)0x0;
                        if (iVar11 != 0) {
                          pUVar20 = *(UIImage **)(iVar11 + 0x78);
                        }
                        if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
                          iVar11 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      bVar6 = Room::getGameMode((Room *)pFVar13,(void *)0x0);
                      if (bVar6 == 8) {
                        if ((pFVar25->m_Color).g != 0.0) {
                          func_0x00e97d5c(&uStack_168,0x1f);
                          iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                          pUVar20 = (UIImage *)0x0;
                          if (iVar11 != 0) {
                            pUVar20 = *(UIImage **)(iVar11 + 0x78);
                          }
                          if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
LAB_00087d7c:
                            iVar11 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        bVar6 = Room::getGameMode((Room *)pFVar13,(void *)0x0);
                        if (bVar6 == 6) {
                          if ((pFVar25->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_168,0x1f);
                            iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                            pUVar20 = (UIImage *)0x0;
                            if (iVar11 != 0) {
                              pUVar20 = *(UIImage **)(iVar11 + 0x78);
                            }
                            if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
                              iVar11 = 0x2a;
LAB_00087d86:
                              in_stack_fffff910 = (FrUIText *)0x0;
                              UIImage::SetTexture(pUVar20,(UnitUI *)ui,0,iVar11,(void *)0x0);
                              if ((pFVar25->m_Color).g != 0.0) {
                                func_0x00e97d5c(&uStack_168,0x1f);
                                iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                                fVar18 = extraout_r2_03;
                                if (iVar11 != 0) {
                                  fVar18 = (pFVar25->m_Color).g;
                                }
                                if (iVar11 != 0 && fVar18 != 0.0) {
                                  pFVar21 = *(FrUIText **)(iVar11 + 0x78);
                                  func_0x00e97d5c(&uStack_168,0x1f);
                                  uVar35 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                                  pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
                                  iVar11 = (int)uVar35;
                                  if (iVar11 != 0) {
                                    pvVar17 = *(void **)(iVar11 + 0x3c);
                                    pFVar13 = pFVar23;
                                  }
                                  if (iVar11 != 0 && pvVar17 != (void *)0x0) {
                                    UVar26 = UIImage::get_Rect((UIImage *)(auStack_5e4 + 0x10),
                                                               pvVar17);
                                    pvStack_31c = (void *)auStack_5e4._16_4_;
                                    pFStack_318 = pFStack_5d0;
                                    pFStack_314 = pFStack_5cc;
                                    pFStack_310 = pFStack_5c8;
                                    UnityEngine.Rect::get_x(UVar26,&pvStack_31c);
                                    pFVar23 = extraout_r0_23;
                                    if ((pFVar25->m_Color).g != 0.0) {
                                      func_0x00e97d5c(&uStack_168,0x1f);
                                      uVar35 = (*(code *)*puStack_164)(uStack_168,pFVar13);
                                      pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
                                      iVar11 = (int)uVar35;
                                      if (iVar11 != 0) {
                                        pvVar17 = *(void **)(iVar11 + 0x3c);
                                        pFStack_6b4 = pFVar21;
                                      }
                                      pFVar23 = extraout_r0_23;
                                      if (iVar11 != 0 && pvVar17 != (void *)0x0) {
                                        UVar26 = UIImage::get_Rect((UIImage *)auStack_5e4,pvVar17);
                                        pvStack_32c = (void *)auStack_5e4._0_4_;
                                        pFStack_328 = (FrFont *)auStack_5e4._4_4_;
                                        pFStack_324 = (FrUIText *)auStack_5e4._8_4_;
                                        pFStack_320 = (FrUIText *)auStack_5e4._12_4_;
                                        UnityEngine.Rect::get_y(UVar26,&pvStack_32c);
                                        pFVar23 = extraout_r0_23;
                                        if ((pFVar25->m_Color).g != 0.0) {
                                          func_0x00e97d5c(&uStack_168,0x1f);
                                          uVar35 = (*(code *)*puStack_164)(uStack_168,pFVar13);
                                          pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
                                          iVar11 = (int)uVar35;
                                          pFVar24 = pFVar21;
                                          if (iVar11 != 0) {
                                            pvVar17 = *(void **)(iVar11 + 0x3c);
                                            pFVar24 = pFVar25;
                                          }
                                          pFVar21 = pFVar24;
                                          pFVar23 = extraout_r0_23;
                                          if (iVar11 != 0 && pvVar17 != (void *)0x0) {
                                            UVar26 = UIImage::get_Rect((UIImage *)
                                                                       (auStack_614 + 0x20),pvVar17)
                                            ;
                                            uVar35 = FloatVectorAdd(CONCAT44(extraout_r0_23,
                                                                             extraout_r0_23),
                                                                    CONCAT44(uVar10,0x43c80000),2);
                                            __this_09._4_12_ = UVar26._4_12_;
                                            __this_09.m_XMin = -100.0;
                                            FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),
                                                           0x41a0000041a00000,2);
                                            FloatVectorAdd(uVar35,__this_09._0_8_,2);
                                            lStack_33c = auStack_614._32_8_;
                                            pFStack_334 = (FrUIText *)auStack_614._40_4_;
                                            pFStack_330 = (FrUIText *)auStack_614._44_4_;
                                            __this_10.m_XMin =
                                                 UnityEngine.Rect::get_height(__this_09,&lStack_33c)
                                            ;
                                            __this_10.m_YMin = (float)extraout_var_14._0_4_;
                                            __this_10.m_Width = (float)extraout_var_14._4_4_;
                                            __this_10.m_Height = (float)extraout_var_14._8_4_;
                                            in_stack_fffff910 = extraout_r0_25;
                                            auStack_614._16_4_ = pvVar28;
                                            auStack_614._20_4_ = pFVar29;
                                            auStack_614._24_4_ = pFVar31;
                                            auStack_614._28_4_ = pFVar32;
                                            UnityEngine.Rect::_ctor
                                                      (__this_10,left_07,top_07,width_09,height_07,
                                                       auStack_614 + 0x10);
                                            pFVar23 = (FrUIText *)(auStack_614 + 0x20);
                                            if ((pFStack_6b4 != (FrUIText *)0x0) &&
                                               (in_stack_fffff910 = (FrUIText *)auStack_614._28_4_,
                                               UIImage::set_Rect((UIImage *)pFStack_6b4,__this_10,
                                                                 (void *)auStack_614._16_4_),
                                               pFVar21 = pFVar13, pFVar23 = pFVar24,
                                               (pFVar24->m_Color).g != 0.0)) {
                                              func_0x00e97d5c(&uStack_168,0x1f);
                                              iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13);
                                              pUVar12 = (UIControl *)0x0;
                                              if (iVar11 != 0) {
                                                pUVar12 = *(UIControl **)(iVar11 + 0x70);
                                              }
                                              if ((iVar11 != 0 && pUVar12 != (UIControl *)0x0) &&
                                                 (UIControl::set_Visible(pUVar12,true,(void *)0x0),
                                                 (pFVar24->m_Color).g != 0.0)) {
                                                func_0x00e97d5c(&uStack_168,0x1f);
                                                iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar13)
                                                ;
                                                pUVar20 = (UIImage *)0x0;
                                                if (iVar11 != 0) {
                                                  pUVar20 = *(UIImage **)(iVar11 + 0x70);
                                                }
                                                if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
                                                  in_stack_fffff910 = (FrUIText *)0x0;
                                                  UIImage::SetTexture(pUVar20,(UnitUI *)ui,0,0x19,
                                                                      (void *)0x0);
                                                  if ((pFVar24->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_168,0x1f);
                                                    iVar11 = (*(code *)*puStack_164)
                                                                       (uStack_168,pFVar13);
                                                    fVar18 = extraout_r2_04;
                                                    if (iVar11 != 0) {
                                                      fVar18 = (pFVar24->m_Color).g;
                                                    }
                                                    if (iVar11 != 0 && fVar18 != 0.0) {
                                                      pFStack_6b4 = *(FrUIText **)(iVar11 + 0x70);
                                                      func_0x00e97d5c(&uStack_168,0x1f);
                                                      uVar35 = (*(code *)*puStack_164)
                                                                         (uStack_168,pFVar13);
                                                      pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
                                                      iVar11 = (int)uVar35;
                                                      if (iVar11 != 0) {
                                                        pvVar17 = *(void **)(iVar11 + 0x3c);
                                                      }
                                                      if (iVar11 != 0 && pvVar17 != (void *)0x0) {
                                                        UVar26 = UIImage::get_Rect((UIImage *)
                                                                                   auStack_614,
                                                                                   pvVar17);
                                                        pvStack_34c = (void *)auStack_614._0_4_;
                                                        pFStack_348 = (FrFont *)auStack_614._4_4_;
                                                        pFStack_344 = (FrUIText *)auStack_614._8_4_;
                                                        pFStack_340 = (FrUIText *)auStack_614._12_4_
                                                        ;
                                                        UnityEngine.Rect::get_x(UVar26,&pvStack_34c)
                                                        ;
                                                        pFVar21 = (FrUIText *)auStack_614;
                                                        if ((pFVar24->m_Color).g != 0.0) {
                                                          func_0x00e97d5c(&uStack_168,0x1f);
                                                          uVar35 = (*(code *)*puStack_164)
                                                                             (uStack_168,pFVar13);
                                                          pvVar17 = (void *)((ulonglong)uVar35 >>
                                                                            0x20);
                                                          iVar11 = (int)uVar35;
                                                          if (iVar11 != 0) {
                                                            pvVar17 = *(void **)(iVar11 + 0x3c);
                                                          }
                                                          if (iVar11 != 0 && pvVar17 != (void *)0x0)
                                                          {
                                                            pFVar21 = (FrUIText *)
                                                                      (auStack_634 + 0x10);
                                                            UVar26 = UIImage::get_Rect((UIImage *)
                                                                                       pFVar21,
                                                  pvVar17);
                                                  pvStack_35c = (void *)auStack_634._16_4_;
                                                  pFStack_358 = pFStack_620;
                                                  pFStack_354 = pFStack_61c;
                                                  pFStack_350 = pFStack_618;
                                                  UnityEngine.Rect::get_y(UVar26,&pvStack_35c);
                                                  if ((pFVar24->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_168,0x1f);
                                                    uVar35 = (*(code *)*puStack_164)
                                                                       (uStack_168,pFVar13);
                                                    pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
                                                    iVar11 = (int)uVar35;
                                                    if (iVar11 != 0) {
                                                      pvVar17 = *(void **)(iVar11 + 0x70);
                                                    }
                                                    if (iVar11 != 0 && pvVar17 != (void *)0x0) {
                                                      UVar26 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_634,
                                                                          pvVar17);
                                                      UStack_374.b = (float)auStack_634._0_4_;
                                                      UStack_374.a = (float)auStack_634._4_4_;
                                                      pFStack_364 = (FrUIText *)auStack_634._8_4_;
                                                      pFStack_360 = (FrUIText *)auStack_634._12_4_;
                                                      UnityEngine.Rect::get_width
                                                                (UVar26,&UStack_374.b);
                                                      pFVar21 = extraout_r0_28;
                                                      if ((pFVar24->m_Color).g != 0.0) {
                                                        func_0x00e97d5c(&uStack_168,0x1f);
                                                        uVar35 = (*(code *)*puStack_164)
                                                                           (uStack_168,pFVar13);
                                                        pvVar17 = (void *)((ulonglong)uVar35 >> 0x20
                                                                          );
                                                        iVar11 = (int)uVar35;
                                                        pFVar25 = ui;
                                                        if (iVar11 != 0) {
                                                          pvVar17 = *(void **)(iVar11 + 0x3c);
                                                          pFVar25 = pFVar24;
                                                        }
                                                        pFVar21 = extraout_r0_28;
                                                        if (iVar11 != 0 && pvVar17 != (void *)0x0) {
                                                          UVar26 = UIImage::get_Rect((UIImage *)
                                                                                     auStack_644,
                                                                                     pvVar17);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_27,
                                                                                  extraout_r0_27),
                                                                         0xc1c80000c1c80000,2);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_26,
                                                                                  extraout_r0_26),
                                                                         uVar33,2);
                                                          lStack_37c = auStack_644._0_8_;
                                                          UStack_374.r = (float)auStack_644._8_4_;
                                                          UStack_374.g = (float)auStack_644._12_4_;
                                                          __this_11.m_XMin =
                                                               UnityEngine.Rect::get_height
                                                                         (UVar26,&lStack_37c);
                                                          __this_11.m_YMin =
                                                               (float)extraout_var_15._0_4_;
                                                          __this_11.m_Width =
                                                               (float)extraout_var_15._4_4_;
                                                          __this_11.m_Height =
                                                               (float)extraout_var_15._8_4_;
                                                          in_stack_fffff910 = extraout_r0_29;
                                                          pvStack_654 = pvVar28;
                                                          pFStack_650 = pFVar29;
                                                          pFStack_64c = pFVar31;
                                                          pFStack_648 = pFVar32;
                                                          UnityEngine.Rect::_ctor
                                                                    (__this_11,left_08,top_08,
                                                                     width_10,height_08,&pvStack_654
                                                                    );
                                                          pFVar21 = extraout_r0_28;
                                                          pFVar23 = (FrUIText *)auStack_644;
                                                          if (pFStack_6b4 != (FrUIText *)0x0) {
                                                            in_stack_fffff910 = pFStack_648;
                                                            UIImage::set_Rect((UIImage *)pFStack_6b4
                                                                              ,__this_11,pvStack_654
                                                                             );
                                                            bVar6 = Room::getMinJoinRankID
                                                                              ((Room *)__this_00,
                                                                               (void *)0x0);
                                                            bVar8 = Room::getMaxJoinRankID
                                                                              ((Room *)__this_00,
                                                                               (void *)0x0);
                                                            pFVar21 = pFVar13;
                                                            if ((pFVar25->m_Color).g != 0.0) {
                                                              func_0x00e97d5c(&uStack_168,0x1f);
                                                              iVar15 = (*(code *)*puStack_164)
                                                                                 (uStack_168,pFVar13
                                                                                 );
                                                              iVar11 = extraout_r2_05;
                                                              if (iVar15 != 0) {
                                                                iVar11 = *(int *)(iVar15 + 0x74);
                                                              }
                                                              if (iVar15 != 0 && iVar11 != 0) {
                                                                func_0x00e97d5c(&uStack_168,0x17);
                                                                (*(code *)*puStack_164)(uStack_168);
                                                                if (ui != (FrUIText *)0x0) {
                                                                  in_stack_fffff910 =
                                                                       (FrUIText *)0x0;
                                                                  UnitUI::GetModuleRect
                                                                            ((UnitUI *)
                                                                             (auStack_674 + 0x10),
                                                                             (int)ui,0,3,(void *)0x0
                                                                            );
                                                                  puVar5 = PTR_DAT_0127d3a0;
                                                                  pvStack_178 = (void *)auStack_674.
                                                                                        _16_4_;
                                                                  pFStack_174 = pFStack_660;
                                                                  pFStack_170 = pFStack_65c;
                                                                  pFStack_16c = pFStack_658;
                                                                  if ((uint)bVar6 <= (uint)bVar8) {
                                                                    pFVar21 = (FrUIText *)
                                                                              (bVar6 - 1);
                                                                    pFStack_6b0 = __this_00;
                                                                    do {
                                                                      pFVar23 = (FrUIText *)
                                                                                func_0x00e919f4(*(
                                                  undefined4 *)puVar5);
                                                  UIImage::_ctor((UIImage *)pFVar23,(void *)0x0);
                                                  if (pFVar23 == (FrUIText *)0x0) goto LAB_000883a2;
                                                  pFVar21 = (FrUIText *)((int)&pFVar21->klass + 1);
                                                  in_stack_fffff910 = (FrUIText *)0x0;
                                                  UIImage::SetTexture((UIImage *)pFVar23,
                                                                      (UnitUI *)ui,3,(int)pFVar21,
                                                                      (void *)0x0);
                                                  if ((pFVar25->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  uVar35 = (*(code *)*puStack_164)
                                                                     (uStack_168,pFVar22);
                                                  pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
                                                  iVar11 = (int)uVar35;
                                                  if (iVar11 != 0) {
                                                    pvVar17 = *(void **)(iVar11 + 0x3c);
                                                    pFStack_6b4 = pFVar21;
                                                    pFStack_6b0 = pFVar23;
                                                  }
                                                  if (iVar11 == 0 || pvVar17 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UVar26 = UIImage::get_Rect((UIImage *)auStack_674,
                                                                             pvVar17);
                                                  pvStack_38c = (void *)auStack_674._0_4_;
                                                  pFStack_388 = (FrFont *)auStack_674._4_4_;
                                                  pFStack_384 = (FrUIText *)auStack_674._8_4_;
                                                  pFStack_380 = (FrUIText *)auStack_674._12_4_;
                                                  __this_12.m_XMin =
                                                       UnityEngine.Rect::get_x(UVar26,&pvStack_38c);
                                                  __this_12.m_YMin = (float)extraout_var_16._0_4_;
                                                  __this_12.m_Width = (float)extraout_var_16._4_4_;
                                                  __this_12.m_Height = (float)extraout_var_16._8_4_;
                                                  UnityEngine.Rect::get_width
                                                            (__this_12,&pvStack_178);
                                                  pFVar21 = extraout_r0_30;
                                                  pFVar23 = (FrUIText *)auStack_674;
                                                  if ((pFVar25->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  uVar35 = (*(code *)*puStack_164)
                                                                     (uStack_168,pFVar22);
                                                  pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
                                                  iVar11 = (int)uVar35;
                                                  if (iVar11 != 0) {
                                                    pvVar17 = *(void **)(iVar11 + 0x3c);
                                                  }
                                                  pFVar21 = extraout_r0_30;
                                                  if (iVar11 == 0 || pvVar17 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  pFVar23 = (FrUIText *)(auStack_694 + 0x10);
                                                  UVar26 = UIImage::get_Rect((UIImage *)pFVar23,
                                                                             pvVar17);
                                                  pvStack_39c = (void *)auStack_694._16_4_;
                                                  pFStack_398 = pFStack_680;
                                                  pFStack_394 = pFStack_67c;
                                                  pFStack_390 = pFStack_678;
                                                  __this_13.m_XMin =
                                                       UnityEngine.Rect::get_y(UVar26,&pvStack_39c);
                                                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                                                  UnityEngine.Rect::get_width
                                                            (__this_13,&pvStack_178);
                                                  pFVar21 = extraout_r0_30;
                                                  if ((pFVar25->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  uVar35 = (*(code *)*puStack_164)
                                                                     (uStack_168,pFVar22);
                                                  pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
                                                  iVar11 = (int)uVar35;
                                                  if (iVar11 != 0) {
                                                    pvVar17 = *(void **)(iVar11 + 0x3c);
                                                  }
                                                  pFVar21 = extraout_r0_30;
                                                  if (iVar11 == 0 || pvVar17 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UIImage::get_Rect((UIImage *)auStack_694,pvVar17);
                                                  uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_30,
                                                                                   extraout_r0_30),
                                                                          uVar33,2);
                                                  __this_14._0_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_32,
                                                                               extraout_r0_32),
                                                                      0xc1c80000c1c80000,2);
                                                  uVar35 = FixedToFP(CONCAT44(pFStack_6b4,
                                                                              pFStack_6b4),0,0,0,
                                                                     0x20);
                                                  uVar35 = FloatVectorMult(uVar35,CONCAT44(
                                                  extraout_r0_31,extraout_r0_31),2,0x20);
                                                  __this_14._8_8_ = FloatVectorAdd(uVar34,uVar35,2);
                                                  pvStack_3ac = (void *)auStack_694._0_4_;
                                                  pFStack_3a8 = (FrFont *)auStack_694._4_4_;
                                                  pFStack_3a4 = (FrUIText *)auStack_694._8_4_;
                                                  pFStack_3a0 = (FrUIText *)auStack_694._12_4_;
                                                  __this_15.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_14,&pvStack_3ac);
                                                  __this_15.m_YMin = (float)extraout_var_18._0_4_;
                                                  __this_15.m_Width = (float)extraout_var_18._4_4_;
                                                  __this_15.m_Height = (float)extraout_var_18._8_4_;
                                                  pvStack_6a4 = pvVar28;
                                                  pFStack_6a0 = pFVar29;
                                                  pFStack_69c = pFVar31;
                                                  pFStack_698 = pFVar32;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_15,left_09,top_09,width_11,
                                                             height_09,&pvStack_6a4);
                                                  in_stack_fffff910 = pFStack_698;
                                                  UIImage::set_Rect((UIImage *)pFStack_6b0,__this_15
                                                                    ,pvStack_6a4);
                                                  pFVar21 = pFStack_6b4;
                                                  pFVar23 = pFStack_6b0;
                                                  if ((pFVar25->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  iVar11 = (*(code *)*puStack_164)
                                                                     (uStack_168,pFVar22);
                                                  if ((iVar11 == 0) ||
                                                     (*(int *)(iVar11 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x16);
                                                  (*(code *)*puStack_164)(uStack_168,pFStack_6b0);
                                                  if ((pFVar25->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_168,0x1f);
                                                  pvVar17 = (void *)(*(code *)*puStack_164)
                                                                              (uStack_168,pFVar22);
                                                  UIControl::SetParent
                                                            ((UIControl *)pFStack_6b0,pvVar17,
                                                             (void *)0x0);
                                                  } while ((int)pFStack_6b4 < (int)(uint)bVar8);
                                                  }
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
                        else {
                          bVar6 = Room::getGameMode((Room *)pFVar13,(void *)0x0);
                          pFVar21 = (FrUIText *)(uint)bVar6;
                          if ((pFVar25->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_168,0x1f);
                            iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar23);
                            pUVar20 = (UIImage *)0x0;
                            if (iVar11 != 0) {
                              pUVar20 = *(UIImage **)(iVar11 + 0x78);
                            }
                            if (iVar11 != 0 && pUVar20 != (UIImage *)0x0) {
                              if (pFVar21 != (FrUIText *)0x9) goto LAB_00087d7c;
                              iVar11 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if ((pFVar25->m_Color).g == 0.0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      pUVar12 = (UIControl *)0x0;
      if (iVar11 != 0) {
        pUVar12 = *(UIControl **)(iVar11 + 0x48);
      }
      uVar36 = CONCAT44(pFVar21,pFVar22);
      if (iVar11 == 0 || pUVar12 == (UIControl *)0x0) goto LAB_000884ba;
      UIControl::set_Visible(pUVar12,true,(void *)0x0);
      uVar2 = CONCAT44(pFVar21,pFVar22);
      if ((pFVar25->m_Color).g == 0.0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      uVar2 = CONCAT44(pFVar21,pFVar22);
      if (iVar11 == 0) goto LAB_0008844a;
      uVar2 = CONCAT44(pFVar21,pFVar22);
      if (*(UIImage **)(iVar11 + 0x48) == (UIImage *)0x0) goto LAB_0008844e;
      in_stack_fffff910 = (FrUIText *)0x0;
      UIImage::SetTexture(*(UIImage **)(iVar11 + 0x48),(UnitUI *)ui,0,0x18,(void *)0x0);
      uVar2 = CONCAT44(pFVar21,pFVar22);
      if ((pFVar25->m_Color).g == 0.0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      fVar18 = extraout_r2_02;
      if (iVar11 != 0) {
        fVar18 = (pFVar25->m_Color).g;
      }
      uVar36 = CONCAT44(pFVar21,pFVar22);
      if (iVar11 == 0 || fVar18 == 0.0) goto LAB_000884be;
      pFStack_6b4 = *(FrUIText **)(iVar11 + 0x48);
      func_0x00e97d5c(&uStack_168,0x1f);
      uVar35 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
      iVar11 = (int)uVar35;
      if (iVar11 != 0) {
        pvVar17 = *(void **)(iVar11 + 0x3c);
        pFVar21 = pFVar22;
      }
      uVar36 = CONCAT44(pFVar21,pFVar22);
      if (iVar11 != 0 && pvVar17 != (void *)0x0) {
        UVar26 = UIImage::get_Rect((UIImage *)(auStack_5a4 + 0x10),pvVar17);
        pvStack_2ec = (void *)auStack_5a4._16_4_;
        pFStack_2e8 = pFStack_590;
        pFStack_2e4 = pFStack_58c;
        pFStack_2e0 = pFStack_588;
        UnityEngine.Rect::get_x(UVar26,&pvStack_2ec);
        uVar36 = CONCAT44(pFVar21,extraout_r0_21);
        uVar2 = CONCAT44(pFVar21,extraout_r0_21);
        if ((pFVar25->m_Color).g == 0.0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_168,0x1f);
        iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar21);
        uVar2 = uVar36;
        if (iVar11 == 0) goto LAB_00088452;
        if (*(void **)(iVar11 + 0x3c) != (void *)0x0) {
          UVar26 = UIImage::get_Rect((UIImage *)auStack_5a4,*(void **)(iVar11 + 0x3c));
          UStack_304.b = (float)auStack_5a4._0_4_;
          UStack_304.a = (float)auStack_5a4._4_4_;
          pFStack_2f4 = (FrUIText *)auStack_5a4._8_4_;
          pFStack_2f0 = (FrUIText *)auStack_5a4._12_4_;
          UnityEngine.Rect::get_y(UVar26,&UStack_304.b);
          if ((pFVar25->m_Color).g != 0.0) {
            func_0x00e97d5c(&uStack_168,0x1f);
            uVar35 = (*(code *)*puStack_164)(uStack_168,pFVar21);
            pvVar17 = (void *)((ulonglong)uVar35 >> 0x20);
            iVar11 = (int)uVar35;
            pFVar23 = __this_00;
            pFVar13 = pFVar25;
            if (iVar11 != 0) {
              pvVar17 = *(void **)(iVar11 + 0x3c);
              pFVar23 = pFVar25;
              pFVar13 = __this_00;
            }
            pFVar25 = pFVar23;
            pFVar23 = extraout_r0_21;
            if (iVar11 != 0 && pvVar17 != (void *)0x0) {
              UVar26 = UIImage::get_Rect((UIImage *)auStack_5b4,pvVar17);
              FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),0x41a0000041a00000,2);
              lStack_30c = auStack_5b4._0_8_;
              UStack_304.r = (float)auStack_5b4._8_4_;
              UStack_304.g = (float)auStack_5b4._12_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_height(UVar26,&lStack_30c);
              __this_08.m_YMin = (float)extraout_var_13._0_4_;
              __this_08.m_Width = (float)extraout_var_13._4_4_;
              __this_08.m_Height = (float)extraout_var_13._8_4_;
              in_stack_fffff910 = extraout_r0_22;
              pvStack_5c4 = pvVar28;
              pFStack_5c0 = pFVar29;
              pFStack_5bc = pFVar31;
              pFStack_5b8 = pFVar32;
              UnityEngine.Rect::_ctor(__this_08,left_06,top_06,width_08,height_06,&pvStack_5c4);
              pFVar23 = (FrUIText *)0x0;
              if (pFStack_6b4 != (FrUIText *)0x0) {
                in_stack_fffff910 = pFStack_5b8;
                UIImage::set_Rect((UIImage *)pFStack_6b4,__this_08,pvStack_5c4);
                pFVar23 = pFVar21;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    pFVar24 = (FrUIText *)pFVar25->m_TextHeight;
    bVar6 = Room::getMapID((Room *)__this_00,(void *)0x0);
    pFVar21 = (FrUIText *)(uint)bVar6;
    if (pFVar24 == (FrUIText *)0x0) goto LAB_0008843a;
    if ((FrUIText *)pFVar24->m_Id <= pFVar21) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&(pFVar24->m_Rect).m_XMin)[(int)pFVar21] == 0.0) goto LAB_00087380;
    uVar1 = CONCAT44(pFVar22,pFVar24);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
    color.r = extraout_s0;
    uVar1 = CONCAT44(pFVar22,pFVar24);
    if (iVar11 == 0) goto LAB_00088466;
    pFVar13 = *(FrUIText **)(iVar11 + 100);
    fVar18 = pFVar25->m_TextHeight;
    bVar6 = Room::getMapID((Room *)__this_00,(void *)0x0);
    uVar1 = CONCAT44(pFVar22,fVar18);
    if (fVar18 == 0.0) goto LAB_0008846a;
    width = extraout_s4;
    if (*(uint *)((int)fVar18 + 0xc) <= (uint)bVar6) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_04._0_4_;
      color.b = (float)extraout_var_04._4_4_;
      color.a = (float)extraout_var_04._8_4_;
      width = extraout_s4_00;
    }
    iVar11 = *(int *)puVar5;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_05._0_4_;
      color.b = (float)extraout_var_05._4_4_;
      color.a = (float)extraout_var_05._8_4_;
      iVar11 = *(int *)puVar5;
      width = extraout_s4_01;
    }
    uVar1 = CONCAT44(pFVar22,fVar18);
    if (pFVar13 == (FrUIText *)0x0) goto LAB_0008846a;
    in_stack_fffff910 = *(FrUIText **)(*(int *)(iVar11 + 0x50) + 0xf8);
    uVar2 = ZEXT48(pFVar22) << 0x20;
    uVar1 = ZEXT48(in_stack_fffff910);
    uVar36 = ZEXT48(pFVar22) << 0x20;
    FrUIText::Set(pFVar13,*(System_String **)PTR_DAT_0127d408,
                  *(System_String **)((int)fVar18 + 0x10 + (uint)bVar6 * 4),color,width,
                  *(void **)(*(int *)(iVar11 + 0x50) + 0xf4));
    uVar1 = uVar1 << 0x20;
    if ((pFVar25->m_Color).g == 0.0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    uVar1 = uVar2;
    if (iVar11 == 0) goto LAB_0008846e;
    if (*(FrUIText **)(iVar11 + 100) == (FrUIText *)0x0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(FrUIText **)(iVar11 + 100),0,(void *)0x0);
    if ((pFVar25->m_Color).g == 0.0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_168,0x1f);
    iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    fVar18 = extraout_r2_00;
    if (iVar11 != 0) {
      fVar18 = (pFVar25->m_Color).g;
    }
    if (iVar11 == 0 || fVar18 == 0.0) goto LAB_000884c6;
    pFStack_6bc = *(FrUIText **)(iVar11 + 100);
    func_0x00e97d5c(&uStack_168,0x1f);
    uVar34 = (*(code *)*puStack_164)(uStack_168,pFVar22);
    pvVar17 = (void *)((ulonglong)uVar34 >> 0x20);
    iVar11 = (int)uVar34;
    if (iVar11 != 0) {
      pvVar17 = *(void **)(iVar11 + 0x3c);
    }
    if (iVar11 != 0 && pvVar17 != (void *)0x0) {
      UVar26 = UIImage::get_Rect((UIImage *)auStack_4bc,pvVar17);
      auStack_258._16_4_ = auStack_4bc._0_4_;
      auStack_258._20_4_ = auStack_4bc._4_4_;
      auStack_258._24_4_ = auStack_4bc._8_4_;
      auStack_258._28_4_ = auStack_4bc._12_4_;
      UnityEngine.Rect::get_x(UVar26,auStack_258 + 0x10);
      uVar36 = CONCAT44(pFVar22,extraout_r0_11);
      uVar1 = uVar36;
      if ((pFVar25->m_Color).g == 0.0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_168,0x1f);
      iVar11 = (*(code *)*puStack_164)(uStack_168,pFVar22);
      if (iVar11 == 0) goto LAB_00088476;
      if (*(void **)(iVar11 + 0x3c) != (void *)0x0) {
        UVar26 = UIImage::get_Rect((UIImage *)(auStack_4dc + 0x10),*(void **)(iVar11 + 0x3c));
        auStack_258._0_4_ = auStack_4dc._16_4_;
        auStack_258._4_4_ = pFStack_4c8;
        auStack_258._8_4_ = pFStack_4c4;
        auStack_258._12_4_ = pFStack_4c0;
        UnityEngine.Rect::get_y(UVar26,(FrUIText *)auStack_258);
        if ((pFVar25->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_168,0x1f);
          uVar34 = (*(code *)*puStack_164)(uStack_168,pFVar22);
          pvVar17 = (void *)((ulonglong)uVar34 >> 0x20);
          iVar11 = (int)uVar34;
          pFVar13 = (FrUIText *)auStack_258;
          if (iVar11 != 0) {
            pvVar17 = *(void **)(iVar11 + 0x3c);
            pFVar13 = pFVar25;
          }
          pFVar25 = pFVar13;
          if (iVar11 == 0 || pvVar17 == (void *)0x0) goto LAB_000884ce;
          pFVar24 = (FrUIText *)auStack_4dc;
          UVar26 = UIImage::get_Rect((UIImage *)pFVar24,pvVar17);
          uVar34 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar33,2);
          uVar10 = (undefined4)((ulonglong)uVar34 >> 0x20);
          FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0xc1f00000c1f00000,2);
          lStack_268 = auStack_4dc._0_8_;
          pFStack_260 = (FrUIText *)auStack_4dc._8_4_;
          pFStack_25c = (FrUIText *)auStack_4dc._12_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_height(UVar26,&lStack_268);
          __this_05.m_YMin = (float)extraout_var_06._0_4_;
          __this_05.m_Width = (float)extraout_var_06._4_4_;
          __this_05.m_Height = (float)extraout_var_06._8_4_;
          in_stack_fffff910 = extraout_r0_13;
          pvStack_4ec = pvVar28;
          pFStack_4e8 = pFVar29;
          pFStack_4e4 = pFVar31;
          pFStack_4e0 = pFVar32;
          UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_05,height_03,&pvStack_4ec);
          pFVar21 = pFVar22;
          if (pFStack_6bc != (FrUIText *)0x0) {
            in_stack_fffff910 = pFStack_4e0;
            FrUIText::set_Rect(pFStack_6bc,__this_05,pvStack_4ec);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar11 = func_0x00e899f0();
  uStackY_6f4 = 0x884d3;
  uStackY_70c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_708 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_704 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar27._4_12_ = extraout_var_19;
  auVar27._0_4_ = in_stack_fffff910;
  uStackY_710 = 0;
  __this_16._0_8_ = auVar27._0_8_;
  __this_16._8_8_ = extraout_var_19._4_8_;
  uStackY_700 = (int)(uVar36 >> 0x20);
  uStackY_6fc = (int)uVar36;
  pppiStackY_6f8 = &ppiStack_108;
  UnityEngine.Rect::_ctor(__this_16,left_10,top_10,width_12,height_10,&uStackY_710);
  *(undefined4 *)(iVar11 + 0x3c) = uStackY_710;
  *(undefined4 *)(iVar11 + 0x40) = uStackY_70c;
  *(undefined4 *)(iVar11 + 0x44) = uStackY_708;
  *(undefined4 *)(iVar11 + 0x48) = uStackY_704;
  return;
}



// void UIListRoom__SetSelection (UIListRoom_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x82554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetSelection(UIListRoom *__this,int index,void *method)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  short sVar8;
  undefined4 extraout_r0;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  FrUIText *extraout_r0_02;
  FrUIText *extraout_r0_03;
  UIControl *pUVar11;
  FrUIText *extraout_r0_04;
  undefined4 extraout_r0_05;
  FrUIText *extraout_r0_06;
  FrUIText *extraout_r0_07;
  FrUIText *pFVar12;
  System_String *pSVar13;
  undefined4 extraout_r0_08;
  int iVar14;
  FrUIText *extraout_r0_09;
  FrUIText *extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  FrUIText *extraout_r0_13;
  FrUIText *extraout_r0_14;
  undefined4 extraout_r0_15;
  FrUIText *extraout_r0_16;
  undefined4 extraout_r0_17;
  undefined4 extraout_r0_18;
  FrUIText *extraout_r0_19;
  FrUIText *extraout_r0_20;
  FrUIText *extraout_r0_21;
  FrUIText *extraout_r0_22;
  FrUIText *extraout_r0_23;
  undefined4 extraout_r0_24;
  FrUIText *extraout_r0_25;
  undefined4 extraout_r0_26;
  undefined4 extraout_r0_27;
  FrUIText *extraout_r0_28;
  FrUIText *extraout_r0_29;
  FrUIText *extraout_r0_30;
  undefined4 extraout_r0_31;
  undefined4 extraout_r0_32;
  void *pvVar15;
  void *pvVar16;
  FrUIText *ui;
  float extraout_r2;
  float fVar17;
  float extraout_r2_00;
  float extraout_r2_01;
  float extraout_r2_02;
  float extraout_r2_03;
  float extraout_r2_04;
  int extraout_r2_05;
  FrUIText *__this_00;
  uint module;
  UIImage *pUVar18;
  FrUIText *pFVar19;
  FrUIText *pFVar20;
  FrUIText *pFVar21;
  FrUIText *pFVar22;
  FrUIText *pFVar23;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Rect UVar24;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_07 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_11 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_18 [12];
  UnityEngine_Rect __this_15;
  undefined1 extraout_var_19 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_16;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float width;
  float left_03;
  float extraout_s4_02;
  float extraout_s4_03;
  float left_04;
  float width_00;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float left_10;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float top_10;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float width_11;
  float width_12;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  float height_10;
  void *unaff_s16;
  void *pvVar26;
  void *unaff_s17;
  FrFont *pFVar27;
  void *unaff_s18;
  void *pvVar28;
  FrUIText *pFVar29;
  float unaff_s19;
  FrUIText *pFVar30;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined8 uVar35;
  undefined4 uStackY_700;
  undefined4 uStackY_6fc;
  undefined4 uStackY_6f8;
  undefined4 uStackY_6f4;
  undefined4 uStackY_6f0;
  undefined4 uStackY_6ec;
  undefined1 **ppuStackY_6e8;
  undefined4 uStackY_6e4;
  FrUIText *in_stack_fffff920;
  FrUIText *pFStack_6ac;
  FrUIText *pFStack_6a4;
  FrUIText *pFStack_6a0;
  void *pvStack_694;
  FrFont *pFStack_690;
  FrUIText *pFStack_68c;
  FrUIText *pFStack_688;
  undefined1 auStack_684 [20];
  FrFont *pFStack_670;
  FrUIText *pFStack_66c;
  FrUIText *pFStack_668;
  undefined1 auStack_664 [20];
  FrFont *pFStack_650;
  FrUIText *pFStack_64c;
  FrUIText *pFStack_648;
  void *pvStack_644;
  FrFont *pFStack_640;
  FrUIText *pFStack_63c;
  FrUIText *pFStack_638;
  undefined1 auStack_634 [16];
  undefined1 auStack_624 [20];
  FrFont *pFStack_610;
  FrUIText *pFStack_60c;
  FrUIText *pFStack_608;
  undefined1 auStack_604 [48];
  undefined1 auStack_5d4 [20];
  FrFont *pFStack_5c0;
  FrUIText *pFStack_5bc;
  FrUIText *pFStack_5b8;
  void *pvStack_5b4;
  FrFont *pFStack_5b0;
  FrUIText *pFStack_5ac;
  FrUIText *pFStack_5a8;
  undefined1 auStack_5a4 [16];
  undefined1 auStack_594 [20];
  FrFont *pFStack_580;
  FrUIText *pFStack_57c;
  FrUIText *pFStack_578;
  void *pvStack_574;
  FrFont *pFStack_570;
  FrUIText *pFStack_56c;
  FrUIText *pFStack_568;
  undefined1 auStack_564 [20];
  FrFont *pFStack_550;
  FrUIText *pFStack_54c;
  FrUIText *pFStack_548;
  undefined1 auStack_544 [20];
  FrFont *pFStack_530;
  FrUIText *pFStack_52c;
  FrUIText *pFStack_528;
  void *pvStack_524;
  FrFont *pFStack_520;
  FrUIText *pFStack_51c;
  FrUIText *pFStack_518;
  undefined1 auStack_514 [20];
  FrFont *pFStack_500;
  FrUIText *pFStack_4fc;
  FrUIText *pFStack_4f8;
  undefined1 auStack_4f4 [16];
  bool abStack_4e4 [4];
  byte abStack_4e0 [4];
  void *pvStack_4dc;
  FrFont *pFStack_4d8;
  FrUIText *pFStack_4d4;
  FrUIText *pFStack_4d0;
  undefined1 auStack_4cc [20];
  FrFont *pFStack_4b8;
  FrUIText *pFStack_4b4;
  FrUIText *pFStack_4b0;
  undefined1 auStack_4ac [20];
  void *pvStack_498;
  void *pvStack_494;
  FrFont *pFStack_490;
  void *pvStack_48c;
  FrFont *pFStack_488;
  FrUIText *pFStack_484;
  FrUIText *pFStack_480;
  undefined1 auStack_47c [20];
  FrFont *pFStack_468;
  FrUIText *pFStack_464;
  FrUIText *pFStack_460;
  undefined1 auStack_45c [20];
  FrFont *pFStack_448;
  FrUIText *pFStack_444;
  FrUIText *pFStack_440;
  void *pvStack_43c;
  FrFont *pFStack_438;
  FrUIText *pFStack_434;
  FrUIText *pFStack_430;
  undefined1 auStack_42c [20];
  FrFont *pFStack_418;
  FrUIText *pFStack_414;
  FrUIText *pFStack_410;
  undefined1 auStack_40c [20];
  FrFont *pFStack_3f8;
  FrUIText *pFStack_3f4;
  FrUIText *pFStack_3f0;
  void *pvStack_3ec;
  FrFont *pFStack_3e8;
  FrUIText *pFStack_3e4;
  FrUIText *pFStack_3e0;
  undefined1 auStack_3dc [20];
  FrFont *pFStack_3c8;
  FrUIText *pFStack_3c4;
  FrUIText *pFStack_3c0;
  undefined1 auStack_3bc [20];
  FrFont *pFStack_3a8;
  FrUIText *pFStack_3a4;
  FrUIText *pFStack_3a0;
  void *pvStack_39c;
  FrFont *pFStack_398;
  FrUIText *pFStack_394;
  FrUIText *pFStack_390;
  void *pvStack_38c;
  FrFont *pFStack_388;
  FrUIText *pFStack_384;
  FrUIText *pFStack_380;
  void *pvStack_37c;
  FrFont *pFStack_378;
  FrUIText *pFStack_374;
  FrUIText *pFStack_370;
  longlong lStack_36c;
  UnityEngine_Color UStack_364;
  FrUIText *pFStack_354;
  FrUIText *pFStack_350;
  void *pvStack_34c;
  FrFont *pFStack_348;
  FrUIText *pFStack_344;
  FrUIText *pFStack_340;
  void *pvStack_33c;
  FrFont *pFStack_338;
  FrUIText *pFStack_334;
  FrUIText *pFStack_330;
  longlong lStack_32c;
  FrUIText *pFStack_324;
  FrUIText *pFStack_320;
  void *pvStack_31c;
  FrFont *pFStack_318;
  FrUIText *pFStack_314;
  FrUIText *pFStack_310;
  void *pvStack_30c;
  FrFont *pFStack_308;
  FrUIText *pFStack_304;
  FrUIText *pFStack_300;
  longlong lStack_2fc;
  UnityEngine_Color UStack_2f4;
  FrUIText *pFStack_2e4;
  FrUIText *pFStack_2e0;
  void *pvStack_2dc;
  FrFont *pFStack_2d8;
  FrUIText *pFStack_2d4;
  FrUIText *pFStack_2d0;
  longlong lStack_2cc;
  FrUIText *pFStack_2c4;
  FrUIText *pFStack_2c0;
  void *pvStack_2bc;
  FrFont *pFStack_2b8;
  FrUIText *pFStack_2b4;
  FrUIText *pFStack_2b0;
  void *pvStack_2ac;
  FrFont *pFStack_2a8;
  FrUIText *pFStack_2a4;
  FrUIText *pFStack_2a0;
  void *pvStack_29c;
  FrFont *pFStack_298;
  FrUIText *pFStack_294;
  FrUIText *pFStack_290;
  short sStack_28c;
  longlong lStack_288;
  FrUIText *pFStack_280;
  FrUIText *pFStack_27c;
  void *pvStack_278;
  FrFont *pFStack_274;
  FrUIText *pFStack_270;
  FrUIText *pFStack_26c;
  void *pvStack_268;
  FrFont *pFStack_264;
  FrUIText *pFStack_260;
  FrUIText *pFStack_25c;
  longlong lStack_258;
  FrUIText *pFStack_250;
  FrUIText *pFStack_24c;
  undefined1 auStack_248 [92];
  FrUIText *pFStack_1ec;
  void *pvStack_1e8;
  FrFont *pFStack_1e4;
  FrUIText *pFStack_1e0;
  FrUIText *pFStack_1dc;
  void *pvStack_1d8;
  FrFont *pFStack_1d4;
  FrUIText *pFStack_1d0;
  FrUIText *pFStack_1cc;
  void *pvStack_1c8;
  FrFont *pFStack_1c4;
  FrUIText *pFStack_1c0;
  FrUIText *pFStack_1bc;
  void *pvStack_1b8;
  FrFont *pFStack_1b4;
  FrUIText *pFStack_1b0;
  FrUIText *pFStack_1ac;
  longlong lStack_1a8;
  FrUIText *pFStack_1a0;
  FrUIText *pFStack_19c;
  void *pvStack_198;
  FrFont *pFStack_194;
  FrUIText *pFStack_190;
  FrUIText *pFStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  FrUIText *pFStack_180;
  FrUIText *pFStack_17c;
  void *pvStack_178;
  FrFont *pFStack_174;
  FrUIText *pFStack_170;
  FrUIText *pFStack_16c;
  void *pvStack_168;
  FrFont *pFStack_164;
  FrUIText *pFStack_160;
  FrUIText *pFStack_15c;
  undefined4 uStack_158;
  undefined4 *puStack_154;
  void *pvStack_150;
  void *pvStack_14c;
  void *pvStack_148;
  float fStack_144;
  undefined8 uStack_140;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  UIImage *pUStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [20];
  void *pvStack_b4;
  void *pvStack_b0;
  float fStack_ac;
  undefined1 auStack_a8 [20];
  void *pvStack_94;
  void *pvStack_90;
  float fStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  float fStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  void *pvStack_60;
  float fStack_5c;
  void *pvStack_58;
  void *pvStack_54;
  void *pvStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  pvVar26 = (void *)0x0;
  pvVar16 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar28 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar17 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_58 = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  lStack_88 = ZEXT48(pvVar16) << 0x20;
  fStack_7c = fVar17;
  pvStack_80 = pvVar28;
  pvStack_74 = pvVar16;
  pvStack_70 = pvVar28;
  fStack_6c = fVar17;
  pvStack_64 = pvVar16;
  pvStack_60 = pvVar28;
  fStack_5c = fVar17;
  pvStack_54 = pvVar16;
  pvStack_50 = pvVar28;
  fStack_4c = fVar17;
  if (index == -1) {
    __this->m_selectIndex = -1;
    if (__this->m_selectionImg != (UIImage *)0x0) {
      __this->m_selectionImg->m_Visible = false;
      return;
    }
  }
  else {
    __this->m_selectIndex = index & 0xff;
    unaff_s16 = pvVar26;
    unaff_s17 = pvVar16;
    unaff_s18 = pvVar28;
    unaff_s19 = fVar17;
    if ((__this->m_selectionImg != (UIImage *)0x0) &&
       (UIControl::set_Visible((UIControl *)__this->m_selectionImg,true,(void *)0x0),
       unaff_s16 = pvVar26, unaff_s17 = pvVar16, unaff_s18 = pvVar28, unaff_s19 = fVar17,
       __this->m_roomLst != (void *)0x0)) {
      pUVar18 = __this->m_selectionImg;
      func_0x00e97d5c(&uStack_48,0x1f);
      uVar33 = (*(code *)*puStack_44)(uStack_48,index);
      pvVar15 = (void *)((ulonglong)uVar33 >> 0x20);
      iVar10 = (int)uVar33;
      if (iVar10 != 0) {
        pvVar15 = *(void **)(iVar10 + 0x3c);
        pUStack_dc = pUVar18;
      }
      unaff_s16 = pvVar26;
      unaff_s17 = pvVar16;
      unaff_s18 = pvVar28;
      unaff_s19 = fVar17;
      if (iVar10 != 0 && pvVar15 != (void *)0x0) {
        UVar24 = UIImage::get_Rect((UIImage *)(auStack_a8 + 0x10),pvVar15);
        pvStack_58 = (void *)auStack_a8._16_4_;
        pvStack_54 = pvStack_94;
        pvStack_50 = pvStack_90;
        fStack_4c = fStack_8c;
        UnityEngine.Rect::get_x(UVar24,&pvStack_58);
        unaff_s16 = pvVar26;
        unaff_s17 = pvVar16;
        unaff_s18 = pvVar28;
        unaff_s19 = fVar17;
        if (__this->m_roomLst != (void *)0x0) {
          func_0x00e97d5c(&uStack_48,0x1f);
          uVar33 = (*(code *)*puStack_44)(uStack_48,index);
          pvVar15 = (void *)((ulonglong)uVar33 >> 0x20);
          iVar10 = (int)uVar33;
          if (iVar10 != 0) {
            pvVar15 = *(void **)(iVar10 + 0x3c);
          }
          unaff_s16 = pvVar26;
          unaff_s17 = pvVar16;
          unaff_s18 = pvVar28;
          unaff_s19 = fVar17;
          if (iVar10 != 0 && pvVar15 != (void *)0x0) {
            UVar24 = UIImage::get_Rect((UIImage *)auStack_a8,pvVar15);
            pvStack_68 = (void *)auStack_a8._0_4_;
            pvStack_64 = (void *)auStack_a8._4_4_;
            pvStack_60 = (void *)auStack_a8._8_4_;
            fStack_5c = (float)auStack_a8._12_4_;
            UnityEngine.Rect::get_y(UVar24,&pvStack_68);
            unaff_s16 = pvVar26;
            unaff_s17 = pvVar16;
            unaff_s18 = pvVar28;
            unaff_s19 = fVar17;
            if (__this->m_selectionImg != (UIImage *)0x0) {
              UVar24 = UIImage::get_Rect((UIImage *)(auStack_c8 + 0x10),__this->m_selectionImg);
              pvStack_78 = (void *)auStack_c8._16_4_;
              pvStack_74 = pvStack_b4;
              pvStack_70 = pvStack_b0;
              fStack_6c = fStack_ac;
              UnityEngine.Rect::get_width(UVar24,&pvStack_78);
              unaff_s16 = pvVar26;
              unaff_s17 = pvVar16;
              unaff_s18 = pvVar28;
              unaff_s19 = fVar17;
              if (__this->m_roomLst != (void *)0x0) {
                func_0x00e97d5c(&uStack_48,0x1f);
                uVar33 = (*(code *)*puStack_44)(uStack_48,index);
                pvVar15 = (void *)((ulonglong)uVar33 >> 0x20);
                iVar10 = (int)uVar33;
                if (iVar10 != 0) {
                  pvVar15 = *(void **)(iVar10 + 0x3c);
                }
                unaff_s16 = pvVar26;
                unaff_s17 = pvVar16;
                unaff_s18 = pvVar28;
                unaff_s19 = fVar17;
                if (iVar10 != 0 && pvVar15 != (void *)0x0) {
                  UVar24 = UIImage::get_Rect((UIImage *)auStack_c8,pvVar15);
                  unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0xc1200000c1200000,2)
                  ;
                  lStack_88 = auStack_c8._0_8_;
                  pvStack_80 = (void *)auStack_c8._8_4_;
                  fStack_7c = (float)auStack_c8._12_4_;
                  UVar24.m_XMin = UnityEngine.Rect::get_height(UVar24,&lStack_88);
                  UVar24.m_YMin = (float)extraout_var._0_4_;
                  UVar24.m_Width = (float)extraout_var._4_4_;
                  UVar24.m_Height = (float)extraout_var._8_4_;
                  uStack_ec = 0;
                  pvStack_d8 = pvVar26;
                  pvStack_d4 = pvVar16;
                  pvStack_d0 = pvVar28;
                  fStack_cc = fVar17;
                  UnityEngine.Rect::_ctor(UVar24,left,top,width_01,height,&pvStack_d8);
                  unaff_s16 = pvVar26;
                  unaff_s17 = pvVar16;
                  unaff_s18 = pvVar28;
                  unaff_s19 = fVar17;
                  if (pUStack_dc != (UIImage *)0x0) {
                    fStack_f0 = fStack_cc;
                    uStack_ec = 0;
                    UIImage::set_Rect(pUStack_dc,UVar24,pvStack_d8);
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
  uVar34 = func_0x00e899f0();
  pFVar12 = (FrUIText *)(uVar34 >> 0x20);
  pFVar23 = (FrUIText *)uVar34;
  uStack_f4 = 0x86721;
  pvStack_150 = unaff_s16;
  pvStack_14c = unaff_s17;
  pvStack_148 = unaff_s18;
  fStack_144 = unaff_s19;
  uStack_140 = unaff_d10;
  puStack_f8 = auStack_40 + 0x38;
  if (cRam0141c658 == '\0') {
    uVar9 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar9;
    uVar9 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar9;
    uVar9 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar9;
    uVar9 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar9;
    uVar9 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar9;
    uVar9 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar9;
    uVar9 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar9;
  }
  pvVar26 = (void *)0x0;
  pFVar27 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pFVar29 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar30 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_168 = (void *)0x0;
  pvStack_188 = (void *)0x0;
  pvStack_198 = (void *)0x0;
  lStack_1a8 = ZEXT48(pFVar27) << 0x20;
  pFStack_19c = pFVar30;
  pFStack_1a0 = pFVar29;
  pvStack_1b8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  pvStack_1d8 = (void *)0x0;
  pvStack_1e8 = (void *)0x0;
  auStack_248._80_4_ = 0.0;
  auStack_248._64_4_ = (void *)0x0;
  auStack_248._48_4_ = 0.0;
  auStack_248._32_8_ = ZEXT48(pFVar27) << 0x20;
  auStack_248._44_4_ = pFVar30;
  auStack_248._40_4_ = pFVar29;
  auStack_248._16_4_ = (void *)0x0;
  auStack_248._0_4_ = (void *)0x0;
  lStack_258 = ZEXT48(pFVar27) << 0x20;
  pFStack_24c = pFVar30;
  pFStack_250 = pFVar29;
  pvStack_268 = (void *)0x0;
  pvStack_278 = (void *)0x0;
  lStack_288 = ZEXT48(pFVar27) << 0x20;
  pFStack_27c = pFVar30;
  pFStack_280 = pFVar29;
  sStack_28c = 0;
  pvStack_178 = (void *)0x0;
  pvStack_29c = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  pvStack_2bc = (void *)0x0;
  lStack_2cc = ZEXT48(pFVar27) << 0x20;
  pFStack_2c0 = pFVar30;
  pFStack_2c4 = pFVar29;
  pvStack_2dc = (void *)0x0;
  UStack_2f4.b = 0.0;
  lStack_2fc = ZEXT48(pFVar27) << 0x20;
  UStack_2f4.g = (float)pFVar30;
  UStack_2f4.r = (float)pFVar29;
  pvStack_30c = (void *)0x0;
  pvStack_31c = (void *)0x0;
  lStack_32c = ZEXT48(pFVar27) << 0x20;
  pFStack_320 = pFVar30;
  pFStack_324 = pFVar29;
  pvStack_33c = (void *)0x0;
  pvStack_34c = (void *)0x0;
  UStack_364.b = 0.0;
  lStack_36c = ZEXT48(pFVar27) << 0x20;
  UStack_364.g = (float)pFVar30;
  UStack_364.r = (float)pFVar29;
  pvStack_37c = (void *)0x0;
  pvStack_38c = (void *)0x0;
  pvStack_39c = (void *)0x0;
  pFStack_398 = pFVar27;
  pFStack_394 = pFVar29;
  pFStack_390 = pFVar30;
  pFStack_388 = pFVar27;
  pFStack_384 = pFVar29;
  pFStack_380 = pFVar30;
  pFStack_378 = pFVar27;
  pFStack_374 = pFVar29;
  pFStack_370 = pFVar30;
  UStack_364.a = (float)pFVar27;
  pFStack_354 = pFVar29;
  pFStack_350 = pFVar30;
  pFStack_348 = pFVar27;
  pFStack_344 = pFVar29;
  pFStack_340 = pFVar30;
  pFStack_338 = pFVar27;
  pFStack_334 = pFVar29;
  pFStack_330 = pFVar30;
  pFStack_318 = pFVar27;
  pFStack_314 = pFVar29;
  pFStack_310 = pFVar30;
  pFStack_308 = pFVar27;
  pFStack_304 = pFVar29;
  pFStack_300 = pFVar30;
  UStack_2f4.a = (float)pFVar27;
  pFStack_2e4 = pFVar29;
  pFStack_2e0 = pFVar30;
  pFStack_2d8 = pFVar27;
  pFStack_2d4 = pFVar29;
  pFStack_2d0 = pFVar30;
  pFStack_2b8 = pFVar27;
  pFStack_2b4 = pFVar29;
  pFStack_2b0 = pFVar30;
  pFStack_2a8 = pFVar27;
  pFStack_2a4 = pFVar29;
  pFStack_2a0 = pFVar30;
  pFStack_298 = pFVar27;
  pFStack_294 = pFVar29;
  pFStack_290 = pFVar30;
  pFStack_274 = pFVar27;
  pFStack_270 = pFVar29;
  pFStack_26c = pFVar30;
  pFStack_264 = pFVar27;
  pFStack_260 = pFVar29;
  pFStack_25c = pFVar30;
  auStack_248._4_4_ = pFVar27;
  auStack_248._8_4_ = pFVar29;
  auStack_248._12_4_ = pFVar30;
  auStack_248._20_4_ = pFVar27;
  auStack_248._24_4_ = pFVar29;
  auStack_248._28_4_ = pFVar30;
  auStack_248._52_4_ = pFVar27;
  auStack_248._56_4_ = pFVar29;
  auStack_248._60_4_ = pFVar30;
  auStack_248._68_4_ = pFVar27;
  auStack_248._72_4_ = pFVar29;
  auStack_248._76_4_ = pFVar30;
  auStack_248._84_4_ = pFVar27;
  auStack_248._88_4_ = pFVar29;
  pFStack_1ec = pFVar30;
  pFStack_1e4 = pFVar27;
  pFStack_1e0 = pFVar29;
  pFStack_1dc = pFVar30;
  pFStack_1d4 = pFVar27;
  pFStack_1d0 = pFVar29;
  pFStack_1cc = pFVar30;
  pFStack_1c4 = pFVar27;
  pFStack_1c0 = pFVar29;
  pFStack_1bc = pFVar30;
  pFStack_1b4 = pFVar27;
  pFStack_1b0 = pFVar29;
  pFStack_1ac = pFVar30;
  pFStack_194 = pFVar27;
  pFStack_190 = pFVar29;
  pFStack_18c = pFVar30;
  pFStack_184 = pFVar27;
  pFStack_180 = pFVar29;
  pFStack_17c = pFVar30;
  pFStack_174 = pFVar27;
  pFStack_170 = pFVar29;
  pFStack_16c = pFVar30;
  pFStack_164 = pFVar27;
  pFStack_160 = pFVar29;
  pFStack_15c = pFVar30;
  uVar2 = CONCAT44(0x141c658,__this_00);
  if (__this_00 == (FrUIText *)0x0) {
LAB_0008845a:
    uVar34 = uVar2;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    uVar1 = uVar34;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
LAB_0008847e:
    func_0x00e899f0();
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    uVar34 = uVar1;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
LAB_000884aa:
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    pFVar19 = (FrUIText *)0x0;
    sVar8 = Room::getPing((Room *)__this_00,(void *)0x0);
    if (0x32 < sVar8) {
      if (sVar8 < 0x65) {
        pFVar19 = (FrUIText *)0x1;
      }
      else if (sVar8 < 0xc9) {
        pFVar19 = (FrUIText *)0x2;
      }
      else {
        pFVar19 = (FrUIText *)0x3;
        if (0x15e < sVar8) {
          pFVar19 = (FrUIText *)0x4;
        }
      }
    }
    uVar1 = CONCAT44(pFVar19,__this_00);
    pFVar21 = __this_00;
    if ((pFVar23->m_Color).g == 0.0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
LAB_000883d2:
      pFVar12 = pFVar19;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      pFVar22 = pFVar21;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      pFVar20 = pFVar12;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      pFVar12 = pFVar20;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      pFVar20 = pFVar22;
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      pFVar21 = pFVar20;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
      pFVar23 = pFVar12;
LAB_00088412:
      pFVar20 = pFVar23;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      pFVar19 = pFVar20;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      pFVar20 = pFVar21;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
      pFVar22 = pFVar20;
LAB_0008843a:
      pFVar20 = pFVar22;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
      pFVar22 = pFVar20;
LAB_00088442:
      uVar2 = CONCAT44(pFVar19,pFVar22);
      func_0x00e899f0();
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    if (iVar10 == 0) goto LAB_000883a6;
    if ((*(UIControl **)(iVar10 + 0x40) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar10 + 0x40),true,(void *)0x0),
       (pFVar23->m_Color).g == 0.0)) goto LAB_000883aa;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    pUVar18 = (UIImage *)0x0;
    if (iVar10 != 0) {
      pUVar18 = *(UIImage **)(iVar10 + 0x40);
    }
    if (iVar10 == 0 || pUVar18 == (UIImage *)0x0) goto LAB_00088482;
    in_stack_fffff920 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar18,(UnitUI *)ui,10,(int)pFVar19,(void *)0x0);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    if (iVar10 == 0) goto LAB_000883ae;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883b2;
    pFVar21 = *(FrUIText **)(iVar10 + 0x40);
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    if (iVar10 == 0) goto LAB_000883b2;
    if (*(void **)(iVar10 + 0x3c) == (void *)0x0) goto LAB_000883b6;
    pFVar19 = (FrUIText *)(auStack_3bc + 0x10);
    uVar1 = CONCAT44(pFVar19,pFVar21);
    UVar24 = UIImage::get_Rect((UIImage *)pFVar19,*(void **)(iVar10 + 0x3c));
    pvStack_178 = (void *)auStack_3bc._16_4_;
    pFStack_174 = pFStack_3a8;
    pFStack_170 = pFStack_3a4;
    pFStack_16c = pFStack_3a0;
    UnityEngine.Rect::get_x(UVar24,&pvStack_178);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar33 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
    iVar10 = (int)uVar33;
    if (iVar10 != 0) {
      pvVar16 = *(void **)(iVar10 + 0x3c);
      pFStack_6a4 = pFVar21;
    }
    if (iVar10 == 0 || pvVar16 == (void *)0x0) goto LAB_00088486;
    pFVar19 = (FrUIText *)auStack_3bc;
    UVar24 = UIImage::get_Rect((UIImage *)pFVar19,pvVar16);
    pvStack_188 = (void *)auStack_3bc._0_4_;
    pFStack_184 = (FrFont *)auStack_3bc._4_4_;
    pFStack_180 = (FrUIText *)auStack_3bc._8_4_;
    pFStack_17c = (FrUIText *)auStack_3bc._12_4_;
    UnityEngine.Rect::get_width(UVar24,&pvStack_188);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    if (iVar10 == 0) goto LAB_000883ba;
    if (*(void **)(iVar10 + 0x3c) == (void *)0x0) goto LAB_000883be;
    UVar24 = UIImage::get_Rect((UIImage *)(auStack_3dc + 0x10),*(void **)(iVar10 + 0x3c));
    pvStack_198 = (void *)auStack_3dc._16_4_;
    pFStack_194 = pFStack_3c8;
    pFStack_190 = pFStack_3c4;
    pFStack_18c = pFStack_3c0;
    UnityEngine.Rect::get_y(UVar24,&pvStack_198);
    pFVar19 = extraout_r0_02;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar33 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
    iVar10 = (int)uVar33;
    if (iVar10 != 0) {
      pvVar16 = *(void **)(iVar10 + 0x3c);
    }
    uVar1 = CONCAT44(extraout_r0_02,pFVar21);
    if (iVar10 == 0 || pvVar16 == (void *)0x0) goto LAB_0008848a;
    UVar24 = UIImage::get_Rect((UIImage *)auStack_3dc,pvVar16);
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_r0_01,extraout_r0_01),2);
    uVar33 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0xc2a00000);
    FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1a00000c1a00000,2);
    FloatVectorAdd(uVar31,uVar33,2);
    lStack_1a8 = auStack_3dc._0_8_;
    pFStack_1a0 = (FrUIText *)auStack_3dc._8_4_;
    pFStack_19c = (FrUIText *)auStack_3dc._12_4_;
    __this_01.m_XMin = UnityEngine.Rect::get_height(UVar24,&lStack_1a8);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    in_stack_fffff920 = extraout_r0_03;
    pvStack_3ec = pvVar26;
    pFStack_3e8 = pFVar27;
    pFStack_3e4 = pFVar29;
    pFStack_3e0 = pFVar30;
    UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_02,height_00,&pvStack_3ec);
    pFVar22 = pFStack_3e0;
    pFVar19 = extraout_r0_03;
    pFVar21 = (FrUIText *)0x0;
    if ((pFStack_6a4 == (FrUIText *)0x0) ||
       (in_stack_fffff920 = pFStack_3e0,
       UIImage::set_Rect((UIImage *)pFStack_6a4,__this_01,pvStack_3ec), pFVar19 = pFVar22,
       pFVar21 = pFVar23, (pFVar23->m_Color).g == 0.0)) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    pUVar11 = (UIControl *)0x0;
    if (iVar10 != 0) {
      pUVar11 = *(UIControl **)(iVar10 + 0x44);
    }
    if (iVar10 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_0008848e;
    UIControl::set_Visible(pUVar11,true,(void *)0x0);
    bVar5 = Room::getGameMode((Room *)__this_00,(void *)0x0);
    if (bVar5 == 2) {
      if ((pFVar23->m_Color).g != 0.0) {
        func_0x00e97d5c(&uStack_158,0x1f);
        iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
        if (iVar10 != 0) {
          pUVar18 = *(UIImage **)(iVar10 + 0x44);
          bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
          puVar4 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          uVar1 = uVar34 & 0xffffffff;
          if (pUVar18 != (UIImage *)0x0) {
            iVar10 = 8;
            module = (uint)bVar5 - *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 100);
            pFVar22 = ui;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    bVar5 = Room::getGameMode((Room *)__this_00,(void *)0x0);
    pFVar22 = (FrUIText *)(uint)bVar5;
    uVar1 = uVar34;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    if (iVar10 == 0) goto LAB_0008847e;
    pUVar18 = *(UIImage **)(iVar10 + 0x44);
    uVar2 = CONCAT44(pUVar18,pFVar23);
    uVar1 = CONCAT44(pUVar18,pFVar23);
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    puVar4 = PTR_DAT_0127cb44;
    module = (uint)bVar5;
    if (pFVar22 != (FrUIText *)0x1) {
      iVar14 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar14 = *(int *)puVar4;
      }
      if (pUVar18 != (UIImage *)0x0) {
        iVar10 = 9;
        module = (module - *(int *)(*(int *)(iVar14 + 0x50) + 0x60)) -
                 *(int *)(*(int *)(iVar14 + 0x50) + 100);
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (pUVar18 == (UIImage *)0x0) goto LAB_0008847e;
    iVar10 = 7;
LAB_00086cb2:
    in_stack_fffff920 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar18,(UnitUI *)ui,iVar10,module,(void *)0x0);
    uVar2 = uVar34;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    fVar17 = extraout_r2;
    if (iVar10 != 0) {
      fVar17 = (pFVar23->m_Color).g;
    }
    if (iVar10 == 0 || fVar17 == 0.0) goto LAB_00088492;
    pUVar18 = *(UIImage **)(iVar10 + 0x44);
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar31 = (*(code *)*puStack_154)(uStack_158,pFVar12);
    pvVar16 = (void *)((ulonglong)uVar31 >> 0x20);
    iVar10 = (int)uVar31;
    if (iVar10 != 0) {
      pvVar16 = *(void **)(iVar10 + 0x3c);
      pFVar22 = pFVar12;
    }
    if (iVar10 == 0 || pvVar16 == (void *)0x0) goto LAB_00088496;
    pFVar19 = (FrUIText *)(auStack_40c + 0x10);
    UVar24 = UIImage::get_Rect((UIImage *)pFVar19,pvVar16);
    pvStack_1b8 = (void *)auStack_40c._16_4_;
    pFStack_1b4 = pFStack_3f8;
    pFStack_1b0 = pFStack_3f4;
    pFStack_1ac = pFStack_3f0;
    UnityEngine.Rect::get_x(UVar24,&pvStack_1b8);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar22);
    if (iVar10 == 0) goto LAB_000883c6;
    if (*(void **)(iVar10 + 0x3c) == (void *)0x0) goto LAB_000883ca;
    pFVar19 = (FrUIText *)auStack_40c;
    uVar34 = CONCAT44(pFVar19,pFVar23);
    UVar24 = UIImage::get_Rect((UIImage *)pFVar19,*(void **)(iVar10 + 0x3c));
    pvStack_1c8 = (void *)auStack_40c._0_4_;
    pFStack_1c4 = (FrFont *)auStack_40c._4_4_;
    pFStack_1c0 = (FrUIText *)auStack_40c._8_4_;
    pFStack_1bc = (FrUIText *)auStack_40c._12_4_;
    UnityEngine.Rect::get_width(UVar24,&pvStack_1c8);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar31 = (*(code *)*puStack_154)(uStack_158,pFVar22);
    pvVar16 = (void *)((ulonglong)uVar31 >> 0x20);
    iVar10 = (int)uVar31;
    if (iVar10 != 0) {
      pvVar16 = *(void **)(iVar10 + 0x3c);
    }
    if (iVar10 == 0 || pvVar16 == (void *)0x0) goto LAB_0008849a;
    UVar24 = UIImage::get_Rect((UIImage *)(auStack_42c + 0x10),pvVar16);
    pvStack_1d8 = (void *)auStack_42c._16_4_;
    pFStack_1d4 = pFStack_418;
    pFStack_1d0 = pFStack_414;
    pFStack_1cc = pFStack_410;
    UnityEngine.Rect::get_y(UVar24,&pvStack_1d8);
    pFVar19 = extraout_r0_06;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar22);
    if (iVar10 == 0) goto LAB_000883ce;
    pFVar19 = extraout_r0_06;
    if (*(void **)(iVar10 + 0x3c) == (void *)0x0) goto LAB_000883d2;
    UVar24 = UIImage::get_Rect((UIImage *)auStack_42c,*(void **)(iVar10 + 0x3c));
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_04,extraout_r0_04),
                            CONCAT44(extraout_r0_05,extraout_r0_05),2);
    __this_02._4_12_ = UVar24._4_12_;
    __this_02.m_XMin = -92.0;
    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0x3f8000003f800000,2);
    uVar32 = FloatVectorAdd(uVar32,uVar33,2);
    pvStack_1e8 = (void *)auStack_42c._0_4_;
    pFStack_1e4 = (FrFont *)auStack_42c._4_4_;
    pFStack_1e0 = (FrUIText *)auStack_42c._8_4_;
    pFStack_1dc = (FrUIText *)auStack_42c._12_4_;
    uVar32 = FloatVectorAdd(uVar32,__this_02._0_8_,2);
    __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,&pvStack_1e8);
    __this_03.m_YMin = (float)extraout_var_01._0_4_;
    __this_03.m_Width = (float)extraout_var_01._4_4_;
    __this_03.m_Height = (float)extraout_var_01._8_4_;
    in_stack_fffff920 = extraout_r0_07;
    pvStack_43c = pvVar26;
    pFStack_438 = pFVar27;
    pFStack_434 = pFVar29;
    pFStack_430 = pFVar30;
    UnityEngine.Rect::_ctor(__this_03,left_01,top_01,width_03,height_01,&pvStack_43c);
    pFVar12 = pFStack_430;
    pFVar19 = extraout_r0_07;
    if (pUVar18 == (UIImage *)0x0) goto LAB_000883d2;
    in_stack_fffff920 = pFStack_430;
    UIImage::set_Rect(pUVar18,__this_03,pvStack_43c);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_158,0x1f);
    pFVar12 = (FrUIText *)(*(code *)*puStack_154)(uStack_158,pFVar22);
    uVar34 = CONCAT44(pFVar12,pFVar22);
    pSVar13 = Room::getRoomName((Room *)__this_00,(void *)0x0);
    pFVar21 = pFVar22;
    if (pFVar12 == (FrUIText *)0x0) goto LAB_000883d6;
    (pFVar12->m_Color).g = (float)pSVar13;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar22);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar35 = (*(code *)*puStack_154)(uStack_158,pFVar22);
    pvVar16 = (void *)((ulonglong)uVar35 >> 0x20);
    iVar14 = (int)uVar35;
    pFVar20 = extraout_r0_04;
    if (iVar14 != 0) {
      pvVar16 = *(void **)(iVar14 + 0x3c);
      pFVar20 = pFVar22;
    }
    if (iVar14 == 0 || pvVar16 == (void *)0x0) goto LAB_0008849e;
    pFVar12 = (FrUIText *)(auStack_45c + 0x10);
    UVar24 = UIImage::get_Rect((UIImage *)pFVar12,pvVar16);
    auStack_248._80_4_ = auStack_45c._16_4_;
    auStack_248._84_4_ = pFStack_448;
    auStack_248._88_4_ = pFStack_444;
    pFStack_1ec = pFStack_440;
    UnityEngine.Rect::get_x(UVar24,auStack_248 + 0x50);
    puVar4 = PTR_DAT_0127ccd8;
    pFStack_6a4 = (FrUIText *)PTR_DAT_0127ccd8;
    iVar14 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar14 = *(int *)puVar4;
    }
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883de;
    uVar9 = *(undefined4 *)(*(int *)(iVar14 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar14 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    if (iVar14 == 0) goto LAB_000883de;
    if (*(void **)(iVar14 + 0x3c) == (void *)0x0) goto LAB_000883e2;
    pFVar12 = (FrUIText *)auStack_45c;
    UVar24 = UIImage::get_Rect((UIImage *)pFVar12,*(void **)(iVar14 + 0x3c));
    auStack_248._64_4_ = auStack_45c._0_4_;
    auStack_248._68_4_ = auStack_45c._4_4_;
    auStack_248._72_4_ = auStack_45c._8_4_;
    auStack_248._76_4_ = auStack_45c._12_4_;
    UnityEngine.Rect::get_y(UVar24,auStack_248 + 0x40);
    uVar34 = CONCAT44(pFVar12,extraout_r0_09);
    pFVar22 = extraout_r0_09;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar35 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    pvVar16 = (void *)((ulonglong)uVar35 >> 0x20);
    iVar14 = (int)uVar35;
    if (iVar14 != 0) {
      pvVar16 = *(void **)(iVar14 + 0x3c);
    }
    if (iVar14 == 0 || pvVar16 == (void *)0x0) goto LAB_000884a2;
    UVar24 = UIImage::get_Rect((UIImage *)(auStack_47c + 0x10),pvVar16);
    auStack_248._48_4_ = auStack_47c._16_4_;
    auStack_248._52_4_ = pFStack_468;
    auStack_248._56_4_ = pFStack_464;
    auStack_248._60_4_ = pFStack_460;
    UnityEngine.Rect::get_height(UVar24,auStack_248 + 0x30);
    pFVar12 = extraout_r0_10;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar14 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    if (iVar14 == 0) goto LAB_000883e6;
    pFVar12 = extraout_r0_10;
    if (*(void **)(iVar14 + 0x3c) == (void *)0x0) goto LAB_000883ea;
    pFVar22 = (FrUIText *)0x0;
    UVar24 = UIImage::get_Rect((UIImage *)auStack_47c,*(void **)(iVar14 + 0x3c));
    uVar35 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar32 >> 0x20),uVar9),
                            CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
    uVar31 = CONCAT44((int)((ulonglong)uVar31 >> 0x20),0x42700000);
    uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_08,extraout_r0_08),uVar31,2);
    uVar9 = (undefined4)((ulonglong)uVar32 >> 0x20);
    uVar32 = FloatVectorAdd(uVar35,0x4180000041800000,2);
    auStack_248._32_8_ = auStack_47c._0_8_;
    auStack_248._40_8_ = auStack_47c._8_8_;
    FloatVectorSub(uVar32,CONCAT44(extraout_r0_10,extraout_r0_10),2,0x20);
    __this_04.m_XMin = UnityEngine.Rect::get_height(UVar24,auStack_248 + 0x20);
    __this_04.m_YMin = (float)extraout_var_02._0_4_;
    __this_04.m_Width = (float)extraout_var_02._4_4_;
    __this_04.m_Height = (float)extraout_var_02._8_4_;
    pvStack_48c = pvVar26;
    pFStack_488 = pFVar27;
    pFStack_484 = pFVar29;
    pFStack_480 = pFVar30;
    UnityEngine.Rect::_ctor(__this_04,left_02,top_02,width_04,height_02,&pvStack_48c);
    in_stack_fffff920 = pFStack_484;
    UIConstant::GetRectForScreenAdaptived((FrUIText *)(auStack_4ac + 0x10),__this_04,(void *)0x0);
    pFVar12 = (FrUIText *)(auStack_4ac + 0x10);
    if (iVar10 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar10 + 0x50) = auStack_4ac._16_4_;
    *(void **)(iVar10 + 0x54) = pvStack_498;
    *(void **)(iVar10 + 0x58) = pvStack_494;
    *(FrFont **)(iVar10 + 0x5c) = pFStack_490;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    if (iVar10 == 0) goto LAB_000883ee;
    if ((*(UIControl **)(iVar10 + 100) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar10 + 100),true,(void *)0x0),
       (pFVar23->m_Color).g == 0.0)) goto LAB_000883f2;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    pFVar19 = pFVar20;
    if (iVar10 == 0) goto LAB_0008843a;
    if (*(int *)(iVar10 + 100) == 0) {
LAB_00087380:
      uVar34 = CONCAT44(pFVar23,pFVar20);
      pFVar19 = pFVar20;
      if ((pFVar23->m_Color).g == 0.0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if ((iVar10 == 0) || (*(UIControl **)(iVar10 + 0x60) == (UIControl *)0x0)) goto LAB_000883f6;
      UIControl::set_Visible(*(UIControl **)(iVar10 + 0x60),true,(void *)0x0);
      pFVar12 = pFVar20;
      if ((pFVar23->m_Color).g == 0.0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_000883fa;
      pFVar19 = *(FrUIText **)(iVar10 + 0x60);
      abStack_4e0[0] = Room::getJoinedPlayer((Room *)__this_00,(void *)0x0);
      puVar3 = PTR_DAT_0127ca3c;
      pFVar22 = (FrUIText *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_4e0);
      abStack_4e4[0] = (bool)Room::getMaxPlayer((Room *)__this_00,(void *)0x0);
      pvVar16 = (void *)func_0x00e91990(*(undefined4 *)puVar3,abStack_4e4);
      color_00.g = (float)extraout_var_07._0_4_;
      color_00.b = (float)extraout_var_07._4_4_;
      color_00.a = (float)extraout_var_07._8_4_;
      color_00.r = extraout_s0_00;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_08._0_4_;
        color_00.b = (float)extraout_var_08._4_4_;
        color_00.a = (float)extraout_var_08._8_4_;
      }
      in_stack_fffff920 = (FrUIText *)0x0;
      pSVar13 = System.String::Concat
                          ((void *)0x0,pFVar22,*(void **)PTR_DAT_0127c93c,pvVar16,(void *)0x0);
      iVar10 = *(int *)puVar4;
      fVar17 = extraout_s4_02;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_09._0_4_;
        color_00.b = (float)extraout_var_09._4_4_;
        color_00.a = (float)extraout_var_09._8_4_;
        iVar10 = *(int *)puVar4;
        fVar17 = extraout_s4_03;
      }
      puVar3 = PTR_DAT_0127d408;
      pFVar12 = (FrUIText *)0x0;
      if (pFVar19 == (FrUIText *)0x0) goto LAB_000883fe;
      in_stack_fffff920 = *(FrUIText **)(*(int *)(iVar10 + 0x50) + 0xf8);
      FrUIText::Set(pFVar19,*(System_String **)PTR_DAT_0127d408,pSVar13,color_00,fVar17,
                    *(void **)(*(int *)(iVar10 + 0x50) + 0xf4));
      pFVar12 = pFVar23;
      pFVar22 = (FrUIText *)0x42800000;
      if ((pFVar23->m_Color).g == 0.0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      pFVar19 = (FrUIText *)0x0;
      if (iVar10 != 0) {
        pFVar19 = *(FrUIText **)(iVar10 + 0x60);
      }
      if (iVar10 == 0 || pFVar19 == (FrUIText *)0x0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(pFVar19,3,(void *)0x0);
      if ((pFVar23->m_Color).g == 0.0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_00088402;
      pFVar21 = pFVar20;
      if ((pFVar23->m_Color).g == 0.0) goto LAB_00088406;
      pFVar19 = *(FrUIText **)(iVar10 + 0x60);
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_00088406;
      if (*(void **)(iVar10 + 0x3c) == (void *)0x0) goto LAB_0008840a;
      UVar24 = UIImage::get_Rect((UIImage *)auStack_4f4,*(void **)(iVar10 + 0x3c));
      pvStack_268 = (void *)auStack_4f4._0_4_;
      pFStack_264 = (FrFont *)auStack_4f4._4_4_;
      pFStack_260 = (FrUIText *)auStack_4f4._8_4_;
      pFStack_25c = (FrUIText *)auStack_4f4._12_4_;
      UnityEngine.Rect::get_x(UVar24,&pvStack_268);
      uVar34 = CONCAT44(pFVar23,extraout_r0_14);
      pFVar21 = extraout_r0_14;
      if ((pFVar23->m_Color).g == 0.0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_158,0x1f);
      uVar32 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
      iVar10 = (int)uVar32;
      if (iVar10 != 0) {
        pvVar16 = *(void **)(iVar10 + 0x3c);
        pFStack_6ac = pFVar19;
      }
      if (iVar10 == 0 || pvVar16 == (void *)0x0) goto LAB_000884aa;
      UVar24 = UIImage::get_Rect((UIImage *)(auStack_514 + 0x10),pvVar16);
      pvStack_278 = (void *)auStack_514._16_4_;
      pFStack_274 = pFStack_500;
      pFStack_270 = pFStack_4fc;
      pFStack_26c = pFStack_4f8;
      UnityEngine.Rect::get_y(UVar24,&pvStack_278);
      if ((pFVar23->m_Color).g == 0.0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_0008840e;
      if (*(void **)(iVar10 + 0x3c) == (void *)0x0) goto LAB_00088412;
      pFVar21 = (FrUIText *)auStack_514;
      UVar24 = UIImage::get_Rect((UIImage *)pFVar21,*(void **)(iVar10 + 0x3c));
      FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),CONCAT44(uVar9,0x43c80000),2);
      FloatVectorAdd(CONCAT44(extraout_r0_15,extraout_r0_15),0xc0000000c0000000,2);
      lStack_288 = auStack_514._0_8_;
      pFStack_280 = (FrUIText *)auStack_514._8_4_;
      pFStack_27c = (FrUIText *)auStack_514._12_4_;
      __this_06.m_XMin = UnityEngine.Rect::get_height(UVar24,&lStack_288);
      __this_06.m_YMin = (float)extraout_var_10._0_4_;
      __this_06.m_Width = (float)extraout_var_10._4_4_;
      __this_06.m_Height = (float)extraout_var_10._8_4_;
      in_stack_fffff920 = extraout_r0_16;
      pvStack_524 = pvVar26;
      pFStack_520 = pFVar27;
      pFStack_51c = pFVar29;
      pFStack_518 = pFVar30;
      UnityEngine.Rect::_ctor(__this_06,left_04,top_04,width_06,height_04,&pvStack_524);
      if (pFStack_6ac == (FrUIText *)0x0) goto LAB_00088412;
      in_stack_fffff920 = pFStack_518;
      FrUIText::set_Rect(pFStack_6ac,__this_06,pvStack_524);
      if ((pFVar23->m_Color).g == 0.0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_00088416;
      pFVar19 = pFVar20;
      if ((*(UIControl **)(iVar10 + 0x68) == (UIControl *)0x0) ||
         (UIControl::set_Visible(*(UIControl **)(iVar10 + 0x68),true,(void *)0x0),
         (pFVar23->m_Color).g == 0.0)) goto LAB_0008841a;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      color_01.g = (float)extraout_var_11._0_4_;
      color_01.b = (float)extraout_var_11._4_4_;
      color_01.a = (float)extraout_var_11._8_4_;
      color_01.r = extraout_s0_01;
      if (iVar10 == 0) goto LAB_0008841e;
      pFVar19 = *(FrUIText **)(iVar10 + 0x68);
      sStack_28c = Room::getPing((Room *)__this_00,(void *)0x0);
      pSVar13 = System.Int16::ToString((short)&pvStack_150 + -0x13c,(void *)0x0);
      if (pFVar19 == (FrUIText *)0x0) goto LAB_0008841e;
      iVar10 = *(int *)(*(int *)puVar4 + 0x50);
      in_stack_fffff920 = *(FrUIText **)(iVar10 + 0xf8);
      pFVar21 = *(FrUIText **)(iVar10 + 0xfc);
      FrUIText::Set(pFVar19,*(System_String **)puVar3,pSVar13,color_01,width_00,
                    *(void **)(iVar10 + 0xf4));
      if ((pFVar23->m_Color).g == 0.0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      pFVar19 = pFVar20;
      if (iVar10 == 0) goto LAB_00088422;
      if ((pFVar23->m_Color).g == 0.0) goto LAB_00088426;
      pFVar12 = *(FrUIText **)(iVar10 + 0x68);
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_00088426;
      if (*(void **)(iVar10 + 0x3c) == (void *)0x0) goto LAB_0008842a;
      pFVar19 = (FrUIText *)(auStack_544 + 0x10);
      uVar34 = CONCAT44(pFVar19,pFVar20);
      UVar24 = UIImage::get_Rect((UIImage *)pFVar19,*(void **)(iVar10 + 0x3c));
      pvStack_29c = (void *)auStack_544._16_4_;
      pFStack_298 = pFStack_530;
      pFStack_294 = pFStack_52c;
      pFStack_290 = pFStack_528;
      UnityEngine.Rect::get_x(UVar24,&pvStack_29c);
      if ((pFVar23->m_Color).g == 0.0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_158,0x1f);
      uVar32 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
      iVar10 = (int)uVar32;
      if (iVar10 != 0) {
        pvVar16 = *(void **)(iVar10 + 0x3c);
      }
      if (iVar10 == 0 || pvVar16 == (void *)0x0) goto LAB_000884ae;
      pFVar19 = (FrUIText *)auStack_544;
      UVar24 = UIImage::get_Rect((UIImage *)pFVar19,pvVar16);
      pvStack_2ac = (void *)auStack_544._0_4_;
      pFStack_2a8 = (FrFont *)auStack_544._4_4_;
      pFStack_2a4 = (FrUIText *)auStack_544._8_4_;
      pFStack_2a0 = (FrUIText *)auStack_544._12_4_;
      UnityEngine.Rect::get_width(UVar24,&pvStack_2ac);
      if ((pFVar23->m_Color).g == 0.0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_0008842e;
      if (*(void **)(iVar10 + 0x3c) == (void *)0x0) goto LAB_00088432;
      UVar24 = UIImage::get_Rect((UIImage *)(auStack_564 + 0x10),*(void **)(iVar10 + 0x3c));
      pvStack_2bc = (void *)auStack_564._16_4_;
      pFStack_2b8 = pFStack_550;
      pFStack_2b4 = pFStack_54c;
      pFStack_2b0 = pFStack_548;
      UnityEngine.Rect::get_y(UVar24,&pvStack_2bc);
      uVar34 = CONCAT44(extraout_r0_19,pFVar20);
      pFVar19 = extraout_r0_19;
      if ((pFVar23->m_Color).g == 0.0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_158,0x1f);
      uVar32 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
      iVar10 = (int)uVar32;
      if (iVar10 != 0) {
        pvVar16 = *(void **)(iVar10 + 0x3c);
      }
      if (iVar10 == 0 || pvVar16 == (void *)0x0) goto LAB_000884b2;
      UVar24 = UIImage::get_Rect((UIImage *)auStack_564,pvVar16);
      uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_17,extraout_r0_17),
                              CONCAT44(extraout_r0_18,extraout_r0_18),2);
      FloatVectorAdd(CONCAT44(extraout_r0_19,extraout_r0_19),0xc1700000c1700000,2);
      uVar33 = FloatVectorAdd(uVar32,uVar33,2);
      lStack_2cc = auStack_564._0_8_;
      pFStack_2c4 = (FrUIText *)auStack_564._8_4_;
      pFStack_2c0 = (FrUIText *)auStack_564._12_4_;
      FloatVectorAdd(uVar33,0x41a0000041a00000,2);
      __this_07.m_XMin = UnityEngine.Rect::get_height(UVar24,&lStack_2cc);
      __this_07.m_YMin = (float)extraout_var_12._0_4_;
      __this_07.m_Width = (float)extraout_var_12._4_4_;
      __this_07.m_Height = (float)extraout_var_12._8_4_;
      in_stack_fffff920 = extraout_r0_20;
      pvStack_574 = pvVar26;
      pFStack_570 = pFVar27;
      pFStack_56c = pFVar29;
      pFStack_568 = pFVar30;
      UnityEngine.Rect::_ctor(__this_07,left_05,top_05,width_07,height_05,&pvStack_574);
      pFVar21 = pFStack_568;
      pFVar19 = extraout_r0_20;
      if ((pFVar12 == (FrUIText *)0x0) ||
         (in_stack_fffff920 = pFStack_568, FrUIText::set_Rect(pFVar12,__this_07,pvStack_574),
         pFVar19 = pFVar21, (pFVar23->m_Color).g == 0.0)) goto LAB_00088436;
      func_0x00e97d5c(&uStack_158,0x1f);
      pFVar19 = (FrUIText *)(*(code *)*puStack_154)(uStack_158,pFVar20);
      uVar34 = CONCAT44(pFVar19,pFVar20);
      bVar6 = Room::isHasPassword((Room *)__this_00,(void *)0x0);
      fVar17 = extraout_r2_01;
      if (pFVar19 != (FrUIText *)0x0) {
        *(bool *)&pFVar19[1].klass = bVar6;
        fVar17 = (pFVar23->m_Color).g;
      }
      if (pFVar19 == (FrUIText *)0x0 || fVar17 == 0.0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_0008843e;
      pFVar21 = pFVar20;
      pFVar12 = __this_00;
      if (*(char *)(iVar10 + 0x6c) == '\0') {
LAB_00087b1c:
        if ((pFVar23->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_158,0x1f);
          iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
          pUVar11 = (UIControl *)0x0;
          if (iVar10 != 0) {
            pUVar11 = *(UIControl **)(iVar10 + 0x78);
          }
          if (iVar10 != 0 && pUVar11 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar11,true,(void *)0x0);
            bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
            if (bVar5 == 2) {
              if ((pFVar23->m_Color).g != 0.0) {
                func_0x00e97d5c(&uStack_158,0x1f);
                iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                pUVar18 = (UIImage *)0x0;
                if (iVar10 != 0) {
                  pUVar18 = *(UIImage **)(iVar10 + 0x78);
                }
                if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
                  iVar10 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
              if (bVar5 == 1) {
                if ((pFVar23->m_Color).g != 0.0) {
                  func_0x00e97d5c(&uStack_158,0x1f);
                  iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                  pUVar18 = (UIImage *)0x0;
                  if (iVar10 != 0) {
                    pUVar18 = *(UIImage **)(iVar10 + 0x78);
                  }
                  if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
                    iVar10 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                if (bVar5 == 4) {
                  if ((pFVar23->m_Color).g != 0.0) {
                    func_0x00e97d5c(&uStack_158,0x1f);
                    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                    pUVar18 = (UIImage *)0x0;
                    if (iVar10 != 0) {
                      pUVar18 = *(UIImage **)(iVar10 + 0x78);
                    }
                    if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
                      iVar10 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                  if (bVar5 == 3) {
                    if ((pFVar23->m_Color).g != 0.0) {
                      func_0x00e97d5c(&uStack_158,0x1f);
                      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                      pUVar18 = (UIImage *)0x0;
                      if (iVar10 != 0) {
                        pUVar18 = *(UIImage **)(iVar10 + 0x78);
                      }
                      if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
                        iVar10 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                    if (bVar5 == 5) {
                      if ((pFVar23->m_Color).g != 0.0) {
                        func_0x00e97d5c(&uStack_158,0x1f);
                        iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                        pUVar18 = (UIImage *)0x0;
                        if (iVar10 != 0) {
                          pUVar18 = *(UIImage **)(iVar10 + 0x78);
                        }
                        if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
                          iVar10 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                      if (bVar5 == 8) {
                        if ((pFVar23->m_Color).g != 0.0) {
                          func_0x00e97d5c(&uStack_158,0x1f);
                          iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                          pUVar18 = (UIImage *)0x0;
                          if (iVar10 != 0) {
                            pUVar18 = *(UIImage **)(iVar10 + 0x78);
                          }
                          if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
LAB_00087d7c:
                            iVar10 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                        if (bVar5 == 6) {
                          if ((pFVar23->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_158,0x1f);
                            iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                            pUVar18 = (UIImage *)0x0;
                            if (iVar10 != 0) {
                              pUVar18 = *(UIImage **)(iVar10 + 0x78);
                            }
                            if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
                              iVar10 = 0x2a;
LAB_00087d86:
                              in_stack_fffff920 = (FrUIText *)0x0;
                              UIImage::SetTexture(pUVar18,(UnitUI *)ui,0,iVar10,(void *)0x0);
                              if ((pFVar23->m_Color).g != 0.0) {
                                func_0x00e97d5c(&uStack_158,0x1f);
                                iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                                fVar17 = extraout_r2_03;
                                if (iVar10 != 0) {
                                  fVar17 = (pFVar23->m_Color).g;
                                }
                                if (iVar10 != 0 && fVar17 != 0.0) {
                                  pFVar19 = *(FrUIText **)(iVar10 + 0x78);
                                  func_0x00e97d5c(&uStack_158,0x1f);
                                  uVar33 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                                  pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
                                  iVar10 = (int)uVar33;
                                  if (iVar10 != 0) {
                                    pvVar16 = *(void **)(iVar10 + 0x3c);
                                    pFVar12 = pFVar21;
                                  }
                                  if (iVar10 != 0 && pvVar16 != (void *)0x0) {
                                    UVar24 = UIImage::get_Rect((UIImage *)(auStack_5d4 + 0x10),
                                                               pvVar16);
                                    pvStack_30c = (void *)auStack_5d4._16_4_;
                                    pFStack_308 = pFStack_5c0;
                                    pFStack_304 = pFStack_5bc;
                                    pFStack_300 = pFStack_5b8;
                                    UnityEngine.Rect::get_x(UVar24,&pvStack_30c);
                                    pFVar21 = extraout_r0_23;
                                    if ((pFVar23->m_Color).g != 0.0) {
                                      func_0x00e97d5c(&uStack_158,0x1f);
                                      uVar33 = (*(code *)*puStack_154)(uStack_158,pFVar12);
                                      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
                                      iVar10 = (int)uVar33;
                                      if (iVar10 != 0) {
                                        pvVar16 = *(void **)(iVar10 + 0x3c);
                                        pFStack_6a4 = pFVar19;
                                      }
                                      pFVar21 = extraout_r0_23;
                                      if (iVar10 != 0 && pvVar16 != (void *)0x0) {
                                        UVar24 = UIImage::get_Rect((UIImage *)auStack_5d4,pvVar16);
                                        pvStack_31c = (void *)auStack_5d4._0_4_;
                                        pFStack_318 = (FrFont *)auStack_5d4._4_4_;
                                        pFStack_314 = (FrUIText *)auStack_5d4._8_4_;
                                        pFStack_310 = (FrUIText *)auStack_5d4._12_4_;
                                        UnityEngine.Rect::get_y(UVar24,&pvStack_31c);
                                        pFVar21 = extraout_r0_23;
                                        if ((pFVar23->m_Color).g != 0.0) {
                                          func_0x00e97d5c(&uStack_158,0x1f);
                                          uVar33 = (*(code *)*puStack_154)(uStack_158,pFVar12);
                                          pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
                                          iVar10 = (int)uVar33;
                                          pFVar22 = pFVar19;
                                          if (iVar10 != 0) {
                                            pvVar16 = *(void **)(iVar10 + 0x3c);
                                            pFVar22 = pFVar23;
                                          }
                                          pFVar19 = pFVar22;
                                          pFVar21 = extraout_r0_23;
                                          if (iVar10 != 0 && pvVar16 != (void *)0x0) {
                                            UVar24 = UIImage::get_Rect((UIImage *)
                                                                       (auStack_604 + 0x20),pvVar16)
                                            ;
                                            uVar33 = FloatVectorAdd(CONCAT44(extraout_r0_23,
                                                                             extraout_r0_23),
                                                                    CONCAT44(uVar9,0x43c80000),2);
                                            __this_09._4_12_ = UVar24._4_12_;
                                            __this_09.m_XMin = -100.0;
                                            FloatVectorAdd(CONCAT44(extraout_r0_24,extraout_r0_24),
                                                           0x41a0000041a00000,2);
                                            FloatVectorAdd(uVar33,__this_09._0_8_,2);
                                            lStack_32c = auStack_604._32_8_;
                                            pFStack_324 = (FrUIText *)auStack_604._40_4_;
                                            pFStack_320 = (FrUIText *)auStack_604._44_4_;
                                            __this_10.m_XMin =
                                                 UnityEngine.Rect::get_height(__this_09,&lStack_32c)
                                            ;
                                            __this_10.m_YMin = (float)extraout_var_14._0_4_;
                                            __this_10.m_Width = (float)extraout_var_14._4_4_;
                                            __this_10.m_Height = (float)extraout_var_14._8_4_;
                                            in_stack_fffff920 = extraout_r0_25;
                                            auStack_604._16_4_ = pvVar26;
                                            auStack_604._20_4_ = pFVar27;
                                            auStack_604._24_4_ = pFVar29;
                                            auStack_604._28_4_ = pFVar30;
                                            UnityEngine.Rect::_ctor
                                                      (__this_10,left_07,top_07,width_09,height_07,
                                                       auStack_604 + 0x10);
                                            pFVar21 = (FrUIText *)(auStack_604 + 0x20);
                                            if ((pFStack_6a4 != (FrUIText *)0x0) &&
                                               (in_stack_fffff920 = (FrUIText *)auStack_604._28_4_,
                                               UIImage::set_Rect((UIImage *)pFStack_6a4,__this_10,
                                                                 (void *)auStack_604._16_4_),
                                               pFVar19 = pFVar12, pFVar21 = pFVar22,
                                               (pFVar22->m_Color).g != 0.0)) {
                                              func_0x00e97d5c(&uStack_158,0x1f);
                                              iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12);
                                              pUVar11 = (UIControl *)0x0;
                                              if (iVar10 != 0) {
                                                pUVar11 = *(UIControl **)(iVar10 + 0x70);
                                              }
                                              if ((iVar10 != 0 && pUVar11 != (UIControl *)0x0) &&
                                                 (UIControl::set_Visible(pUVar11,true,(void *)0x0),
                                                 (pFVar22->m_Color).g != 0.0)) {
                                                func_0x00e97d5c(&uStack_158,0x1f);
                                                iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar12)
                                                ;
                                                pUVar18 = (UIImage *)0x0;
                                                if (iVar10 != 0) {
                                                  pUVar18 = *(UIImage **)(iVar10 + 0x70);
                                                }
                                                if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
                                                  in_stack_fffff920 = (FrUIText *)0x0;
                                                  UIImage::SetTexture(pUVar18,(UnitUI *)ui,0,0x19,
                                                                      (void *)0x0);
                                                  if ((pFVar22->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_158,0x1f);
                                                    iVar10 = (*(code *)*puStack_154)
                                                                       (uStack_158,pFVar12);
                                                    fVar17 = extraout_r2_04;
                                                    if (iVar10 != 0) {
                                                      fVar17 = (pFVar22->m_Color).g;
                                                    }
                                                    if (iVar10 != 0 && fVar17 != 0.0) {
                                                      pFStack_6a4 = *(FrUIText **)(iVar10 + 0x70);
                                                      func_0x00e97d5c(&uStack_158,0x1f);
                                                      uVar33 = (*(code *)*puStack_154)
                                                                         (uStack_158,pFVar12);
                                                      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
                                                      iVar10 = (int)uVar33;
                                                      if (iVar10 != 0) {
                                                        pvVar16 = *(void **)(iVar10 + 0x3c);
                                                      }
                                                      if (iVar10 != 0 && pvVar16 != (void *)0x0) {
                                                        UVar24 = UIImage::get_Rect((UIImage *)
                                                                                   auStack_604,
                                                                                   pvVar16);
                                                        pvStack_33c = (void *)auStack_604._0_4_;
                                                        pFStack_338 = (FrFont *)auStack_604._4_4_;
                                                        pFStack_334 = (FrUIText *)auStack_604._8_4_;
                                                        pFStack_330 = (FrUIText *)auStack_604._12_4_
                                                        ;
                                                        UnityEngine.Rect::get_x(UVar24,&pvStack_33c)
                                                        ;
                                                        pFVar19 = (FrUIText *)auStack_604;
                                                        if ((pFVar22->m_Color).g != 0.0) {
                                                          func_0x00e97d5c(&uStack_158,0x1f);
                                                          uVar33 = (*(code *)*puStack_154)
                                                                             (uStack_158,pFVar12);
                                                          pvVar16 = (void *)((ulonglong)uVar33 >>
                                                                            0x20);
                                                          iVar10 = (int)uVar33;
                                                          if (iVar10 != 0) {
                                                            pvVar16 = *(void **)(iVar10 + 0x3c);
                                                          }
                                                          if (iVar10 != 0 && pvVar16 != (void *)0x0)
                                                          {
                                                            pFVar19 = (FrUIText *)
                                                                      (auStack_624 + 0x10);
                                                            UVar24 = UIImage::get_Rect((UIImage *)
                                                                                       pFVar19,
                                                  pvVar16);
                                                  pvStack_34c = (void *)auStack_624._16_4_;
                                                  pFStack_348 = pFStack_610;
                                                  pFStack_344 = pFStack_60c;
                                                  pFStack_340 = pFStack_608;
                                                  UnityEngine.Rect::get_y(UVar24,&pvStack_34c);
                                                  if ((pFVar22->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_158,0x1f);
                                                    uVar33 = (*(code *)*puStack_154)
                                                                       (uStack_158,pFVar12);
                                                    pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
                                                    iVar10 = (int)uVar33;
                                                    if (iVar10 != 0) {
                                                      pvVar16 = *(void **)(iVar10 + 0x70);
                                                    }
                                                    if (iVar10 != 0 && pvVar16 != (void *)0x0) {
                                                      UVar24 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_624,
                                                                          pvVar16);
                                                      UStack_364.b = (float)auStack_624._0_4_;
                                                      UStack_364.a = (float)auStack_624._4_4_;
                                                      pFStack_354 = (FrUIText *)auStack_624._8_4_;
                                                      pFStack_350 = (FrUIText *)auStack_624._12_4_;
                                                      UnityEngine.Rect::get_width
                                                                (UVar24,&UStack_364.b);
                                                      pFVar19 = extraout_r0_28;
                                                      if ((pFVar22->m_Color).g != 0.0) {
                                                        func_0x00e97d5c(&uStack_158,0x1f);
                                                        uVar33 = (*(code *)*puStack_154)
                                                                           (uStack_158,pFVar12);
                                                        pvVar16 = (void *)((ulonglong)uVar33 >> 0x20
                                                                          );
                                                        iVar10 = (int)uVar33;
                                                        pFVar23 = ui;
                                                        if (iVar10 != 0) {
                                                          pvVar16 = *(void **)(iVar10 + 0x3c);
                                                          pFVar23 = pFVar22;
                                                        }
                                                        pFVar19 = extraout_r0_28;
                                                        if (iVar10 != 0 && pvVar16 != (void *)0x0) {
                                                          UVar24 = UIImage::get_Rect((UIImage *)
                                                                                     auStack_634,
                                                                                     pvVar16);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_27,
                                                                                  extraout_r0_27),
                                                                         0xc1c80000c1c80000,2);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_26,
                                                                                  extraout_r0_26),
                                                                         uVar31,2);
                                                          lStack_36c = auStack_634._0_8_;
                                                          UStack_364.r = (float)auStack_634._8_4_;
                                                          UStack_364.g = (float)auStack_634._12_4_;
                                                          __this_11.m_XMin =
                                                               UnityEngine.Rect::get_height
                                                                         (UVar24,&lStack_36c);
                                                          __this_11.m_YMin =
                                                               (float)extraout_var_15._0_4_;
                                                          __this_11.m_Width =
                                                               (float)extraout_var_15._4_4_;
                                                          __this_11.m_Height =
                                                               (float)extraout_var_15._8_4_;
                                                          in_stack_fffff920 = extraout_r0_29;
                                                          pvStack_644 = pvVar26;
                                                          pFStack_640 = pFVar27;
                                                          pFStack_63c = pFVar29;
                                                          pFStack_638 = pFVar30;
                                                          UnityEngine.Rect::_ctor
                                                                    (__this_11,left_08,top_08,
                                                                     width_10,height_08,&pvStack_644
                                                                    );
                                                          pFVar19 = extraout_r0_28;
                                                          pFVar21 = (FrUIText *)auStack_634;
                                                          if (pFStack_6a4 != (FrUIText *)0x0) {
                                                            in_stack_fffff920 = pFStack_638;
                                                            UIImage::set_Rect((UIImage *)pFStack_6a4
                                                                              ,__this_11,pvStack_644
                                                                             );
                                                            bVar5 = Room::getMinJoinRankID
                                                                              ((Room *)__this_00,
                                                                               (void *)0x0);
                                                            bVar7 = Room::getMaxJoinRankID
                                                                              ((Room *)__this_00,
                                                                               (void *)0x0);
                                                            pFVar19 = pFVar12;
                                                            if ((pFVar23->m_Color).g != 0.0) {
                                                              func_0x00e97d5c(&uStack_158,0x1f);
                                                              iVar14 = (*(code *)*puStack_154)
                                                                                 (uStack_158,pFVar12
                                                                                 );
                                                              iVar10 = extraout_r2_05;
                                                              if (iVar14 != 0) {
                                                                iVar10 = *(int *)(iVar14 + 0x74);
                                                              }
                                                              if (iVar14 != 0 && iVar10 != 0) {
                                                                func_0x00e97d5c(&uStack_158,0x17);
                                                                (*(code *)*puStack_154)(uStack_158);
                                                                if (ui != (FrUIText *)0x0) {
                                                                  in_stack_fffff920 =
                                                                       (FrUIText *)0x0;
                                                                  UnitUI::GetModuleRect
                                                                            ((UnitUI *)
                                                                             (auStack_664 + 0x10),
                                                                             (int)ui,0,3,(void *)0x0
                                                                            );
                                                                  puVar4 = PTR_DAT_0127d3a0;
                                                                  pvStack_168 = (void *)auStack_664.
                                                                                        _16_4_;
                                                                  pFStack_164 = pFStack_650;
                                                                  pFStack_160 = pFStack_64c;
                                                                  pFStack_15c = pFStack_648;
                                                                  if ((uint)bVar5 <= (uint)bVar7) {
                                                                    pFVar19 = (FrUIText *)
                                                                              (bVar5 - 1);
                                                                    pFStack_6a0 = __this_00;
                                                                    do {
                                                                      pFVar21 = (FrUIText *)
                                                                                func_0x00e919f4(*(
                                                  undefined4 *)puVar4);
                                                  UIImage::_ctor((UIImage *)pFVar21,(void *)0x0);
                                                  if (pFVar21 == (FrUIText *)0x0) goto LAB_000883a2;
                                                  pFVar19 = (FrUIText *)((int)&pFVar19->klass + 1);
                                                  in_stack_fffff920 = (FrUIText *)0x0;
                                                  UIImage::SetTexture((UIImage *)pFVar21,
                                                                      (UnitUI *)ui,3,(int)pFVar19,
                                                                      (void *)0x0);
                                                  if ((pFVar23->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  uVar33 = (*(code *)*puStack_154)
                                                                     (uStack_158,pFVar20);
                                                  pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
                                                  iVar10 = (int)uVar33;
                                                  if (iVar10 != 0) {
                                                    pvVar16 = *(void **)(iVar10 + 0x3c);
                                                    pFStack_6a4 = pFVar19;
                                                    pFStack_6a0 = pFVar21;
                                                  }
                                                  if (iVar10 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UVar24 = UIImage::get_Rect((UIImage *)auStack_664,
                                                                             pvVar16);
                                                  pvStack_37c = (void *)auStack_664._0_4_;
                                                  pFStack_378 = (FrFont *)auStack_664._4_4_;
                                                  pFStack_374 = (FrUIText *)auStack_664._8_4_;
                                                  pFStack_370 = (FrUIText *)auStack_664._12_4_;
                                                  __this_12.m_XMin =
                                                       UnityEngine.Rect::get_x(UVar24,&pvStack_37c);
                                                  __this_12.m_YMin = (float)extraout_var_16._0_4_;
                                                  __this_12.m_Width = (float)extraout_var_16._4_4_;
                                                  __this_12.m_Height = (float)extraout_var_16._8_4_;
                                                  UnityEngine.Rect::get_width
                                                            (__this_12,&pvStack_168);
                                                  pFVar19 = extraout_r0_30;
                                                  pFVar21 = (FrUIText *)auStack_664;
                                                  if ((pFVar23->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  uVar33 = (*(code *)*puStack_154)
                                                                     (uStack_158,pFVar20);
                                                  pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
                                                  iVar10 = (int)uVar33;
                                                  if (iVar10 != 0) {
                                                    pvVar16 = *(void **)(iVar10 + 0x3c);
                                                  }
                                                  pFVar19 = extraout_r0_30;
                                                  if (iVar10 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  pFVar21 = (FrUIText *)(auStack_684 + 0x10);
                                                  UVar24 = UIImage::get_Rect((UIImage *)pFVar21,
                                                                             pvVar16);
                                                  pvStack_38c = (void *)auStack_684._16_4_;
                                                  pFStack_388 = pFStack_670;
                                                  pFStack_384 = pFStack_66c;
                                                  pFStack_380 = pFStack_668;
                                                  __this_13.m_XMin =
                                                       UnityEngine.Rect::get_y(UVar24,&pvStack_38c);
                                                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                                                  UnityEngine.Rect::get_width
                                                            (__this_13,&pvStack_168);
                                                  pFVar19 = extraout_r0_30;
                                                  if ((pFVar23->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  uVar33 = (*(code *)*puStack_154)
                                                                     (uStack_158,pFVar20);
                                                  pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
                                                  iVar10 = (int)uVar33;
                                                  if (iVar10 != 0) {
                                                    pvVar16 = *(void **)(iVar10 + 0x3c);
                                                  }
                                                  pFVar19 = extraout_r0_30;
                                                  if (iVar10 == 0 || pvVar16 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UIImage::get_Rect((UIImage *)auStack_684,pvVar16);
                                                  uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_30,
                                                                                   extraout_r0_30),
                                                                          uVar31,2);
                                                  __this_14._0_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_32,
                                                                               extraout_r0_32),
                                                                      0xc1c80000c1c80000,2);
                                                  uVar33 = FixedToFP(CONCAT44(pFStack_6a4,
                                                                              pFStack_6a4),0,0,0,
                                                                     0x20);
                                                  uVar33 = FloatVectorMult(uVar33,CONCAT44(
                                                  extraout_r0_31,extraout_r0_31),2,0x20);
                                                  __this_14._8_8_ = FloatVectorAdd(uVar32,uVar33,2);
                                                  pvStack_39c = (void *)auStack_684._0_4_;
                                                  pFStack_398 = (FrFont *)auStack_684._4_4_;
                                                  pFStack_394 = (FrUIText *)auStack_684._8_4_;
                                                  pFStack_390 = (FrUIText *)auStack_684._12_4_;
                                                  __this_15.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_14,&pvStack_39c);
                                                  __this_15.m_YMin = (float)extraout_var_18._0_4_;
                                                  __this_15.m_Width = (float)extraout_var_18._4_4_;
                                                  __this_15.m_Height = (float)extraout_var_18._8_4_;
                                                  pvStack_694 = pvVar26;
                                                  pFStack_690 = pFVar27;
                                                  pFStack_68c = pFVar29;
                                                  pFStack_688 = pFVar30;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_15,left_09,top_09,width_11,
                                                             height_09,&pvStack_694);
                                                  in_stack_fffff920 = pFStack_688;
                                                  UIImage::set_Rect((UIImage *)pFStack_6a0,__this_15
                                                                    ,pvStack_694);
                                                  pFVar19 = pFStack_6a4;
                                                  pFVar21 = pFStack_6a0;
                                                  if ((pFVar23->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  iVar10 = (*(code *)*puStack_154)
                                                                     (uStack_158,pFVar20);
                                                  if ((iVar10 == 0) ||
                                                     (*(int *)(iVar10 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x16);
                                                  (*(code *)*puStack_154)(uStack_158,pFStack_6a0);
                                                  if ((pFVar23->m_Color).g == 0.0)
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_158,0x1f);
                                                  pvVar16 = (void *)(*(code *)*puStack_154)
                                                                              (uStack_158,pFVar20);
                                                  UIControl::SetParent
                                                            ((UIControl *)pFStack_6a0,pvVar16,
                                                             (void *)0x0);
                                                  } while ((int)pFStack_6a4 < (int)(uint)bVar7);
                                                  }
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
                        else {
                          bVar5 = Room::getGameMode((Room *)pFVar12,(void *)0x0);
                          pFVar19 = (FrUIText *)(uint)bVar5;
                          if ((pFVar23->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_158,0x1f);
                            iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar21);
                            pUVar18 = (UIImage *)0x0;
                            if (iVar10 != 0) {
                              pUVar18 = *(UIImage **)(iVar10 + 0x78);
                            }
                            if (iVar10 != 0 && pUVar18 != (UIImage *)0x0) {
                              if (pFVar19 != (FrUIText *)0x9) goto LAB_00087d7c;
                              iVar10 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if ((pFVar23->m_Color).g == 0.0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      pUVar11 = (UIControl *)0x0;
      if (iVar10 != 0) {
        pUVar11 = *(UIControl **)(iVar10 + 0x48);
      }
      uVar34 = CONCAT44(pFVar19,pFVar20);
      if (iVar10 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_000884ba;
      UIControl::set_Visible(pUVar11,true,(void *)0x0);
      uVar2 = CONCAT44(pFVar19,pFVar20);
      if ((pFVar23->m_Color).g == 0.0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      uVar2 = CONCAT44(pFVar19,pFVar20);
      if (iVar10 == 0) goto LAB_0008844a;
      uVar2 = CONCAT44(pFVar19,pFVar20);
      if (*(UIImage **)(iVar10 + 0x48) == (UIImage *)0x0) goto LAB_0008844e;
      in_stack_fffff920 = (FrUIText *)0x0;
      UIImage::SetTexture(*(UIImage **)(iVar10 + 0x48),(UnitUI *)ui,0,0x18,(void *)0x0);
      uVar2 = CONCAT44(pFVar19,pFVar20);
      if ((pFVar23->m_Color).g == 0.0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      fVar17 = extraout_r2_02;
      if (iVar10 != 0) {
        fVar17 = (pFVar23->m_Color).g;
      }
      uVar34 = CONCAT44(pFVar19,pFVar20);
      if (iVar10 == 0 || fVar17 == 0.0) goto LAB_000884be;
      pFStack_6a4 = *(FrUIText **)(iVar10 + 0x48);
      func_0x00e97d5c(&uStack_158,0x1f);
      uVar33 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
      iVar10 = (int)uVar33;
      if (iVar10 != 0) {
        pvVar16 = *(void **)(iVar10 + 0x3c);
        pFVar19 = pFVar20;
      }
      uVar34 = CONCAT44(pFVar19,pFVar20);
      if (iVar10 != 0 && pvVar16 != (void *)0x0) {
        UVar24 = UIImage::get_Rect((UIImage *)(auStack_594 + 0x10),pvVar16);
        pvStack_2dc = (void *)auStack_594._16_4_;
        pFStack_2d8 = pFStack_580;
        pFStack_2d4 = pFStack_57c;
        pFStack_2d0 = pFStack_578;
        UnityEngine.Rect::get_x(UVar24,&pvStack_2dc);
        uVar34 = CONCAT44(pFVar19,extraout_r0_21);
        uVar2 = CONCAT44(pFVar19,extraout_r0_21);
        if ((pFVar23->m_Color).g == 0.0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_158,0x1f);
        iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar19);
        uVar2 = uVar34;
        if (iVar10 == 0) goto LAB_00088452;
        if (*(void **)(iVar10 + 0x3c) != (void *)0x0) {
          UVar24 = UIImage::get_Rect((UIImage *)auStack_594,*(void **)(iVar10 + 0x3c));
          UStack_2f4.b = (float)auStack_594._0_4_;
          UStack_2f4.a = (float)auStack_594._4_4_;
          pFStack_2e4 = (FrUIText *)auStack_594._8_4_;
          pFStack_2e0 = (FrUIText *)auStack_594._12_4_;
          UnityEngine.Rect::get_y(UVar24,&UStack_2f4.b);
          if ((pFVar23->m_Color).g != 0.0) {
            func_0x00e97d5c(&uStack_158,0x1f);
            uVar33 = (*(code *)*puStack_154)(uStack_158,pFVar19);
            pvVar16 = (void *)((ulonglong)uVar33 >> 0x20);
            iVar10 = (int)uVar33;
            pFVar21 = __this_00;
            pFVar12 = pFVar23;
            if (iVar10 != 0) {
              pvVar16 = *(void **)(iVar10 + 0x3c);
              pFVar21 = pFVar23;
              pFVar12 = __this_00;
            }
            pFVar23 = pFVar21;
            pFVar21 = extraout_r0_21;
            if (iVar10 != 0 && pvVar16 != (void *)0x0) {
              UVar24 = UIImage::get_Rect((UIImage *)auStack_5a4,pvVar16);
              FloatVectorAdd(CONCAT44(extraout_r0_21,extraout_r0_21),0x41a0000041a00000,2);
              lStack_2fc = auStack_5a4._0_8_;
              UStack_2f4.r = (float)auStack_5a4._8_4_;
              UStack_2f4.g = (float)auStack_5a4._12_4_;
              __this_08.m_XMin = UnityEngine.Rect::get_height(UVar24,&lStack_2fc);
              __this_08.m_YMin = (float)extraout_var_13._0_4_;
              __this_08.m_Width = (float)extraout_var_13._4_4_;
              __this_08.m_Height = (float)extraout_var_13._8_4_;
              in_stack_fffff920 = extraout_r0_22;
              pvStack_5b4 = pvVar26;
              pFStack_5b0 = pFVar27;
              pFStack_5ac = pFVar29;
              pFStack_5a8 = pFVar30;
              UnityEngine.Rect::_ctor(__this_08,left_06,top_06,width_08,height_06,&pvStack_5b4);
              pFVar21 = (FrUIText *)0x0;
              if (pFStack_6a4 != (FrUIText *)0x0) {
                in_stack_fffff920 = pFStack_5a8;
                UIImage::set_Rect((UIImage *)pFStack_6a4,__this_08,pvStack_5b4);
                pFVar21 = pFVar19;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    pFVar22 = (FrUIText *)pFVar23->m_TextHeight;
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    pFVar19 = (FrUIText *)(uint)bVar5;
    if (pFVar22 == (FrUIText *)0x0) goto LAB_0008843a;
    if ((FrUIText *)pFVar22->m_Id <= pFVar19) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&(pFVar22->m_Rect).m_XMin)[(int)pFVar19] == 0.0) goto LAB_00087380;
    uVar1 = CONCAT44(pFVar20,pFVar22);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    color.g = (float)extraout_var_03._0_4_;
    color.b = (float)extraout_var_03._4_4_;
    color.a = (float)extraout_var_03._8_4_;
    color.r = extraout_s0;
    uVar1 = CONCAT44(pFVar20,pFVar22);
    if (iVar10 == 0) goto LAB_00088466;
    pFVar12 = *(FrUIText **)(iVar10 + 100);
    fVar17 = pFVar23->m_TextHeight;
    bVar5 = Room::getMapID((Room *)__this_00,(void *)0x0);
    uVar1 = CONCAT44(pFVar20,fVar17);
    if (fVar17 == 0.0) goto LAB_0008846a;
    width = extraout_s4;
    if (*(uint *)((int)fVar17 + 0xc) <= (uint)bVar5) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_04._0_4_;
      color.b = (float)extraout_var_04._4_4_;
      color.a = (float)extraout_var_04._8_4_;
      width = extraout_s4_00;
    }
    iVar10 = *(int *)puVar4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_05._0_4_;
      color.b = (float)extraout_var_05._4_4_;
      color.a = (float)extraout_var_05._8_4_;
      iVar10 = *(int *)puVar4;
      width = extraout_s4_01;
    }
    uVar1 = CONCAT44(pFVar20,fVar17);
    if (pFVar12 == (FrUIText *)0x0) goto LAB_0008846a;
    in_stack_fffff920 = *(FrUIText **)(*(int *)(iVar10 + 0x50) + 0xf8);
    uVar2 = ZEXT48(pFVar20) << 0x20;
    uVar1 = ZEXT48(in_stack_fffff920);
    uVar34 = ZEXT48(pFVar20) << 0x20;
    FrUIText::Set(pFVar12,*(System_String **)PTR_DAT_0127d408,
                  *(System_String **)((int)fVar17 + 0x10 + (uint)bVar5 * 4),color,width,
                  *(void **)(*(int *)(iVar10 + 0x50) + 0xf4));
    uVar1 = uVar1 << 0x20;
    if ((pFVar23->m_Color).g == 0.0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    uVar1 = uVar2;
    if (iVar10 == 0) goto LAB_0008846e;
    if (*(FrUIText **)(iVar10 + 100) == (FrUIText *)0x0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(FrUIText **)(iVar10 + 100),0,(void *)0x0);
    if ((pFVar23->m_Color).g == 0.0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_158,0x1f);
    iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    fVar17 = extraout_r2_00;
    if (iVar10 != 0) {
      fVar17 = (pFVar23->m_Color).g;
    }
    if (iVar10 == 0 || fVar17 == 0.0) goto LAB_000884c6;
    pFStack_6ac = *(FrUIText **)(iVar10 + 100);
    func_0x00e97d5c(&uStack_158,0x1f);
    uVar32 = (*(code *)*puStack_154)(uStack_158,pFVar20);
    pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
    iVar10 = (int)uVar32;
    if (iVar10 != 0) {
      pvVar16 = *(void **)(iVar10 + 0x3c);
    }
    if (iVar10 != 0 && pvVar16 != (void *)0x0) {
      UVar24 = UIImage::get_Rect((UIImage *)auStack_4ac,pvVar16);
      auStack_248._16_4_ = auStack_4ac._0_4_;
      auStack_248._20_4_ = auStack_4ac._4_4_;
      auStack_248._24_4_ = auStack_4ac._8_4_;
      auStack_248._28_4_ = auStack_4ac._12_4_;
      UnityEngine.Rect::get_x(UVar24,auStack_248 + 0x10);
      uVar34 = CONCAT44(pFVar20,extraout_r0_11);
      uVar1 = uVar34;
      if ((pFVar23->m_Color).g == 0.0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_158,0x1f);
      iVar10 = (*(code *)*puStack_154)(uStack_158,pFVar20);
      if (iVar10 == 0) goto LAB_00088476;
      if (*(void **)(iVar10 + 0x3c) != (void *)0x0) {
        UVar24 = UIImage::get_Rect((UIImage *)(auStack_4cc + 0x10),*(void **)(iVar10 + 0x3c));
        auStack_248._0_4_ = auStack_4cc._16_4_;
        auStack_248._4_4_ = pFStack_4b8;
        auStack_248._8_4_ = pFStack_4b4;
        auStack_248._12_4_ = pFStack_4b0;
        UnityEngine.Rect::get_y(UVar24,(FrUIText *)auStack_248);
        if ((pFVar23->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_158,0x1f);
          uVar32 = (*(code *)*puStack_154)(uStack_158,pFVar20);
          pvVar16 = (void *)((ulonglong)uVar32 >> 0x20);
          iVar10 = (int)uVar32;
          pFVar12 = (FrUIText *)auStack_248;
          if (iVar10 != 0) {
            pvVar16 = *(void **)(iVar10 + 0x3c);
            pFVar12 = pFVar23;
          }
          pFVar23 = pFVar12;
          if (iVar10 == 0 || pvVar16 == (void *)0x0) goto LAB_000884ce;
          pFVar22 = (FrUIText *)auStack_4cc;
          UVar24 = UIImage::get_Rect((UIImage *)pFVar22,pvVar16);
          uVar32 = FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),uVar31,2);
          uVar9 = (undefined4)((ulonglong)uVar32 >> 0x20);
          FloatVectorAdd(CONCAT44(extraout_r0_12,extraout_r0_12),0xc1f00000c1f00000,2);
          lStack_258 = auStack_4cc._0_8_;
          pFStack_250 = (FrUIText *)auStack_4cc._8_4_;
          pFStack_24c = (FrUIText *)auStack_4cc._12_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_height(UVar24,&lStack_258);
          __this_05.m_YMin = (float)extraout_var_06._0_4_;
          __this_05.m_Width = (float)extraout_var_06._4_4_;
          __this_05.m_Height = (float)extraout_var_06._8_4_;
          in_stack_fffff920 = extraout_r0_13;
          pvStack_4dc = pvVar26;
          pFStack_4d8 = pFVar27;
          pFStack_4d4 = pFVar29;
          pFStack_4d0 = pFVar30;
          UnityEngine.Rect::_ctor(__this_05,left_03,top_03,width_05,height_03,&pvStack_4dc);
          pFVar19 = pFVar20;
          if (pFStack_6ac != (FrUIText *)0x0) {
            in_stack_fffff920 = pFStack_4d0;
            FrUIText::set_Rect(pFStack_6ac,__this_05,pvStack_4dc);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar10 = func_0x00e899f0();
  uStackY_6e4 = 0x884d3;
  uStackY_6fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_6f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_6f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar25._4_12_ = extraout_var_19;
  auVar25._0_4_ = in_stack_fffff920;
  uStackY_700 = 0;
  __this_16._0_8_ = auVar25._0_8_;
  __this_16._8_8_ = extraout_var_19._4_8_;
  uStackY_6f0 = (int)(uVar34 >> 0x20);
  uStackY_6ec = (int)uVar34;
  ppuStackY_6e8 = &puStack_f8;
  UnityEngine.Rect::_ctor(__this_16,left_10,top_10,width_12,height_10,&uStackY_700);
  *(undefined4 *)(iVar10 + 0x3c) = uStackY_700;
  *(undefined4 *)(iVar10 + 0x40) = uStackY_6fc;
  *(undefined4 *)(iVar10 + 0x44) = uStackY_6f8;
  *(undefined4 *)(iVar10 + 0x48) = uStackY_6f4;
  return;
}



// void UIListRoom__SetRoomTexture (UIListRoom_o* __this, int32_t listID, UnitUI_o* ui, Room_o* room, const MethodInfo* method);
// RVA 0x82720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetRoomTexture(UIListRoom *__this,int listID,UnitUI *ui,Room *room,void *method)

{
  FrUIText *pFVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  bool bVar5;
  byte bVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  UIImage *pUVar10;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  FrUIText *extraout_r0_01;
  FrUIText *extraout_r0_02;
  UIControl *pUVar11;
  FrUIText *extraout_r0_03;
  undefined4 extraout_r0_04;
  FrUIText *extraout_r0_05;
  FrUIText *extraout_r0_06;
  System_String *pSVar12;
  undefined4 extraout_r0_07;
  int iVar13;
  FrUIText *extraout_r0_08;
  FrUIText *extraout_r0_09;
  FrUIText *extraout_r0_10;
  undefined4 extraout_r0_11;
  FrUIText *extraout_r0_12;
  FrUIText *extraout_r0_13;
  undefined4 extraout_r0_14;
  FrUIText *extraout_r0_15;
  undefined4 extraout_r0_16;
  undefined4 extraout_r0_17;
  FrUIText *extraout_r0_18;
  FrUIText *extraout_r0_19;
  FrUIText *extraout_r0_20;
  FrUIText *extraout_r0_21;
  FrUIText *extraout_r0_22;
  undefined4 extraout_r0_23;
  FrUIText *extraout_r0_24;
  undefined4 extraout_r0_25;
  undefined4 extraout_r0_26;
  FrUIText *extraout_r0_27;
  FrUIText *extraout_r0_28;
  FrUIText *extraout_r0_29;
  undefined4 extraout_r0_30;
  undefined4 extraout_r0_31;
  void *pvVar14;
  void *extraout_r2;
  void *extraout_r2_00;
  float extraout_r2_01;
  float fVar15;
  float extraout_r2_02;
  float extraout_r2_03;
  float extraout_r2_04;
  int extraout_r2_05;
  uint module;
  FrUIText *pFVar16;
  FrUIText *pFVar17;
  FrUIText *pFVar18;
  FrUIText *pFVar19;
  FrUIText *pFVar20;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  UnityEngine_Rect UVar21;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Color color;
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_06 [12];
  UnityEngine_Color color_00;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_10 [12];
  UnityEngine_Color color_01;
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_13 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_14 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_16 [12];
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_17 [12];
  UnityEngine_Rect __this_13;
  undefined1 extraout_var_18 [12];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_14;
  float left;
  float left_00;
  float left_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s4_01;
  float left_02;
  float extraout_s4_02;
  float extraout_s4_03;
  float left_03;
  float width;
  float left_04;
  float left_05;
  float left_06;
  float left_07;
  float left_08;
  float left_09;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float top_03;
  float top_04;
  float top_05;
  float top_06;
  float top_07;
  float top_08;
  float top_09;
  float width_00;
  float width_01;
  float width_02;
  float width_03;
  float width_04;
  float width_05;
  float width_06;
  float width_07;
  float width_08;
  float width_09;
  float width_10;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float height_03;
  float height_04;
  float height_05;
  float height_06;
  float height_07;
  float height_08;
  float height_09;
  void *pvVar23;
  FrFont *pFVar24;
  FrUIText *pFVar25;
  FrUIText *pFVar26;
  undefined8 unaff_d11;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined4 uStackY_610;
  undefined4 uStackY_60c;
  undefined4 uStackY_608;
  undefined4 uStackY_604;
  FrUIText *pFStackY_600;
  FrUIText *pFStackY_5fc;
  undefined1 *puStackY_5f8;
  undefined4 uStackY_5f4;
  FrUIText *in_stack_fffffa10;
  FrUIText *pFStack_5bc;
  FrUIText *pFStack_5b4;
  FrUIText *pFStack_5b0;
  void *pvStack_5a4;
  FrFont *pFStack_5a0;
  FrUIText *pFStack_59c;
  FrUIText *pFStack_598;
  undefined1 auStack_594 [20];
  FrFont *pFStack_580;
  FrUIText *pFStack_57c;
  FrUIText *pFStack_578;
  undefined1 auStack_574 [20];
  FrFont *pFStack_560;
  FrUIText *pFStack_55c;
  FrUIText *pFStack_558;
  void *pvStack_554;
  FrFont *pFStack_550;
  FrUIText *pFStack_54c;
  FrUIText *pFStack_548;
  undefined1 auStack_544 [16];
  undefined1 auStack_534 [20];
  FrFont *pFStack_520;
  FrUIText *pFStack_51c;
  FrUIText *pFStack_518;
  undefined1 auStack_514 [48];
  undefined1 auStack_4e4 [20];
  FrFont *pFStack_4d0;
  FrUIText *pFStack_4cc;
  FrUIText *pFStack_4c8;
  void *pvStack_4c4;
  FrFont *pFStack_4c0;
  FrUIText *pFStack_4bc;
  FrUIText *pFStack_4b8;
  undefined1 auStack_4b4 [16];
  undefined1 auStack_4a4 [20];
  FrFont *pFStack_490;
  FrUIText *pFStack_48c;
  FrUIText *pFStack_488;
  void *pvStack_484;
  FrFont *pFStack_480;
  FrUIText *pFStack_47c;
  FrUIText *pFStack_478;
  undefined1 auStack_474 [20];
  FrFont *pFStack_460;
  FrUIText *pFStack_45c;
  FrUIText *pFStack_458;
  undefined1 auStack_454 [20];
  FrFont *pFStack_440;
  FrUIText *pFStack_43c;
  FrUIText *pFStack_438;
  void *pvStack_434;
  FrFont *pFStack_430;
  FrUIText *pFStack_42c;
  FrUIText *pFStack_428;
  undefined1 auStack_424 [20];
  FrFont *pFStack_410;
  FrUIText *pFStack_40c;
  FrUIText *pFStack_408;
  undefined1 auStack_404 [16];
  bool abStack_3f4 [4];
  byte abStack_3f0 [4];
  void *pvStack_3ec;
  FrFont *pFStack_3e8;
  FrUIText *pFStack_3e4;
  FrUIText *pFStack_3e0;
  undefined1 auStack_3dc [20];
  FrFont *pFStack_3c8;
  FrUIText *pFStack_3c4;
  FrUIText *pFStack_3c0;
  undefined1 auStack_3bc [20];
  void *pvStack_3a8;
  void *pvStack_3a4;
  FrFont *pFStack_3a0;
  void *pvStack_39c;
  FrFont *pFStack_398;
  FrUIText *pFStack_394;
  FrUIText *pFStack_390;
  undefined1 auStack_38c [20];
  FrFont *pFStack_378;
  FrUIText *pFStack_374;
  FrUIText *pFStack_370;
  undefined1 auStack_36c [20];
  FrFont *pFStack_358;
  FrUIText *pFStack_354;
  FrUIText *pFStack_350;
  void *pvStack_34c;
  FrFont *pFStack_348;
  FrUIText *pFStack_344;
  FrUIText *pFStack_340;
  undefined1 auStack_33c [20];
  FrFont *pFStack_328;
  FrUIText *pFStack_324;
  FrUIText *pFStack_320;
  undefined1 auStack_31c [20];
  FrFont *pFStack_308;
  FrUIText *pFStack_304;
  FrUIText *pFStack_300;
  void *pvStack_2fc;
  FrFont *pFStack_2f8;
  FrUIText *pFStack_2f4;
  FrUIText *pFStack_2f0;
  undefined1 auStack_2ec [20];
  FrFont *pFStack_2d8;
  FrUIText *pFStack_2d4;
  FrUIText *pFStack_2d0;
  undefined1 auStack_2cc [20];
  FrFont *pFStack_2b8;
  FrUIText *pFStack_2b4;
  FrUIText *pFStack_2b0;
  void *pvStack_2ac;
  FrFont *pFStack_2a8;
  FrUIText *pFStack_2a4;
  FrUIText *pFStack_2a0;
  void *pvStack_29c;
  FrFont *pFStack_298;
  FrUIText *pFStack_294;
  FrUIText *pFStack_290;
  void *pvStack_28c;
  FrFont *pFStack_288;
  FrUIText *pFStack_284;
  FrUIText *pFStack_280;
  longlong lStack_27c;
  UnityEngine_Color UStack_274;
  FrUIText *pFStack_264;
  FrUIText *pFStack_260;
  void *pvStack_25c;
  FrFont *pFStack_258;
  FrUIText *pFStack_254;
  FrUIText *pFStack_250;
  void *pvStack_24c;
  FrFont *pFStack_248;
  FrUIText *pFStack_244;
  FrUIText *pFStack_240;
  longlong lStack_23c;
  FrUIText *pFStack_234;
  FrUIText *pFStack_230;
  void *pvStack_22c;
  FrFont *pFStack_228;
  FrUIText *pFStack_224;
  FrUIText *pFStack_220;
  void *pvStack_21c;
  FrFont *pFStack_218;
  FrUIText *pFStack_214;
  FrUIText *pFStack_210;
  longlong lStack_20c;
  UnityEngine_Color UStack_204;
  FrUIText *pFStack_1f4;
  FrUIText *pFStack_1f0;
  void *pvStack_1ec;
  FrFont *pFStack_1e8;
  FrUIText *pFStack_1e4;
  FrUIText *pFStack_1e0;
  longlong lStack_1dc;
  FrUIText *pFStack_1d4;
  FrUIText *pFStack_1d0;
  void *pvStack_1cc;
  FrFont *pFStack_1c8;
  FrUIText *pFStack_1c4;
  FrUIText *pFStack_1c0;
  void *pvStack_1bc;
  FrFont *pFStack_1b8;
  FrUIText *pFStack_1b4;
  FrUIText *pFStack_1b0;
  void *pvStack_1ac;
  FrFont *pFStack_1a8;
  FrUIText *pFStack_1a4;
  FrUIText *pFStack_1a0;
  short asStack_19c [2];
  longlong lStack_198;
  FrUIText *pFStack_190;
  FrUIText *pFStack_18c;
  void *pvStack_188;
  FrFont *pFStack_184;
  FrUIText *pFStack_180;
  FrUIText *pFStack_17c;
  void *pvStack_178;
  FrFont *pFStack_174;
  FrUIText *pFStack_170;
  FrUIText *pFStack_16c;
  longlong lStack_168;
  FrUIText *pFStack_160;
  FrUIText *pFStack_15c;
  undefined1 auStack_158 [92];
  FrUIText *pFStack_fc;
  void *pvStack_f8;
  FrFont *pFStack_f4;
  FrUIText *pFStack_f0;
  FrUIText *pFStack_ec;
  void *pvStack_e8;
  FrFont *pFStack_e4;
  FrUIText *pFStack_e0;
  FrUIText *pFStack_dc;
  void *pvStack_d8;
  FrFont *pFStack_d4;
  FrUIText *pFStack_d0;
  FrUIText *pFStack_cc;
  void *pvStack_c8;
  FrFont *pFStack_c4;
  FrUIText *pFStack_c0;
  FrUIText *pFStack_bc;
  longlong lStack_b8;
  FrUIText *pFStack_b0;
  FrUIText *pFStack_ac;
  void *pvStack_a8;
  FrFont *pFStack_a4;
  FrUIText *pFStack_a0;
  FrUIText *pFStack_9c;
  void *pvStack_98;
  FrFont *pFStack_94;
  FrUIText *pFStack_90;
  FrUIText *pFStack_8c;
  void *pvStack_88;
  FrFont *pFStack_84;
  FrUIText *pFStack_80;
  FrUIText *pFStack_7c;
  void *pvStack_78;
  FrFont *pFStack_74;
  FrUIText *pFStack_70;
  FrUIText *pFStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  if (cRam0141c658 == '\0') {
    uVar8 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar8;
    uVar8 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar8;
    uVar8 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar8;
    uVar8 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar8;
    uVar8 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar8;
    uVar8 = func_0x00e8f1d0(0x49d);
    *(undefined4 *)PTR_DAT_0127d408 = uVar8;
    uVar8 = func_0x00e8f1d0(0x8f);
    cRam0141c658 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar8;
  }
  pvVar23 = (void *)0x0;
  pFVar24 = *(FrFont **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pFVar25 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFVar26 = *(FrUIText **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_78 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  lStack_b8 = ZEXT48(pFVar24) << 0x20;
  pFStack_ac = pFVar26;
  pFStack_b0 = pFVar25;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  pvStack_f8 = (void *)0x0;
  auStack_158._80_4_ = 0.0;
  auStack_158._64_4_ = (void *)0x0;
  auStack_158._48_4_ = 0.0;
  auStack_158._32_8_ = ZEXT48(pFVar24) << 0x20;
  auStack_158._44_4_ = pFVar26;
  auStack_158._40_4_ = pFVar25;
  auStack_158._16_4_ = (void *)0x0;
  auStack_158._0_4_ = (void *)0x0;
  lStack_168 = ZEXT48(pFVar24) << 0x20;
  pFStack_15c = pFVar26;
  pFStack_160 = pFVar25;
  pvStack_178 = (void *)0x0;
  pvStack_188 = (void *)0x0;
  lStack_198 = ZEXT48(pFVar24) << 0x20;
  pFStack_18c = pFVar26;
  pFStack_190 = pFVar25;
  asStack_19c[0] = 0;
  pvStack_88 = (void *)0x0;
  pvStack_1ac = (void *)0x0;
  pvStack_1bc = (void *)0x0;
  pvStack_1cc = (void *)0x0;
  lStack_1dc = ZEXT48(pFVar24) << 0x20;
  pFStack_1d0 = pFVar26;
  pFStack_1d4 = pFVar25;
  pvStack_1ec = (void *)0x0;
  UStack_204.b = 0.0;
  lStack_20c = ZEXT48(pFVar24) << 0x20;
  UStack_204.g = (float)pFVar26;
  UStack_204.r = (float)pFVar25;
  pvStack_21c = (void *)0x0;
  pvStack_22c = (void *)0x0;
  lStack_23c = ZEXT48(pFVar24) << 0x20;
  pFStack_230 = pFVar26;
  pFStack_234 = pFVar25;
  pvStack_24c = (void *)0x0;
  pvStack_25c = (void *)0x0;
  UStack_274.b = 0.0;
  lStack_27c = ZEXT48(pFVar24) << 0x20;
  UStack_274.g = (float)pFVar26;
  UStack_274.r = (float)pFVar25;
  pvStack_28c = (void *)0x0;
  pvStack_29c = (void *)0x0;
  pvStack_2ac = (void *)0x0;
  pFVar16 = (FrUIText *)0x141c658;
  pFVar18 = (FrUIText *)room;
  pFStack_2a8 = pFVar24;
  pFStack_2a4 = pFVar25;
  pFStack_2a0 = pFVar26;
  pFStack_298 = pFVar24;
  pFStack_294 = pFVar25;
  pFStack_290 = pFVar26;
  pFStack_288 = pFVar24;
  pFStack_284 = pFVar25;
  pFStack_280 = pFVar26;
  UStack_274.a = (float)pFVar24;
  pFStack_264 = pFVar25;
  pFStack_260 = pFVar26;
  pFStack_258 = pFVar24;
  pFStack_254 = pFVar25;
  pFStack_250 = pFVar26;
  pFStack_248 = pFVar24;
  pFStack_244 = pFVar25;
  pFStack_240 = pFVar26;
  pFStack_228 = pFVar24;
  pFStack_224 = pFVar25;
  pFStack_220 = pFVar26;
  pFStack_218 = pFVar24;
  pFStack_214 = pFVar25;
  pFStack_210 = pFVar26;
  UStack_204.a = (float)pFVar24;
  pFStack_1f4 = pFVar25;
  pFStack_1f0 = pFVar26;
  pFStack_1e8 = pFVar24;
  pFStack_1e4 = pFVar25;
  pFStack_1e0 = pFVar26;
  pFStack_1c8 = pFVar24;
  pFStack_1c4 = pFVar25;
  pFStack_1c0 = pFVar26;
  pFStack_1b8 = pFVar24;
  pFStack_1b4 = pFVar25;
  pFStack_1b0 = pFVar26;
  pFStack_1a8 = pFVar24;
  pFStack_1a4 = pFVar25;
  pFStack_1a0 = pFVar26;
  pFStack_184 = pFVar24;
  pFStack_180 = pFVar25;
  pFStack_17c = pFVar26;
  pFStack_174 = pFVar24;
  pFStack_170 = pFVar25;
  pFStack_16c = pFVar26;
  auStack_158._4_4_ = pFVar24;
  auStack_158._8_4_ = pFVar25;
  auStack_158._12_4_ = pFVar26;
  auStack_158._20_4_ = pFVar24;
  auStack_158._24_4_ = pFVar25;
  auStack_158._28_4_ = pFVar26;
  auStack_158._52_4_ = pFVar24;
  auStack_158._56_4_ = pFVar25;
  auStack_158._60_4_ = pFVar26;
  auStack_158._68_4_ = pFVar24;
  auStack_158._72_4_ = pFVar25;
  auStack_158._76_4_ = pFVar26;
  auStack_158._84_4_ = pFVar24;
  auStack_158._88_4_ = pFVar25;
  pFStack_fc = pFVar26;
  pFStack_f4 = pFVar24;
  pFStack_f0 = pFVar25;
  pFStack_ec = pFVar26;
  pFStack_e4 = pFVar24;
  pFStack_e0 = pFVar25;
  pFStack_dc = pFVar26;
  pFStack_d4 = pFVar24;
  pFStack_d0 = pFVar25;
  pFStack_cc = pFVar26;
  pFStack_c4 = pFVar24;
  pFStack_c0 = pFVar25;
  pFStack_bc = pFVar26;
  pFStack_a4 = pFVar24;
  pFStack_a0 = pFVar25;
  pFStack_9c = pFVar26;
  pFStack_94 = pFVar24;
  pFStack_90 = pFVar25;
  pFStack_8c = pFVar26;
  pFStack_84 = pFVar24;
  pFStack_80 = pFVar25;
  pFStack_7c = pFVar26;
  pFStack_74 = pFVar24;
  pFStack_70 = pFVar25;
  pFStack_6c = pFVar26;
  if (room == (Room *)0x0) {
LAB_0008845a:
    __this = (UIListRoom *)pFVar18;
    listID = (int)pFVar16;
    func_0x00e899f0();
LAB_0008845e:
    func_0x00e899f0();
    pFVar17 = (FrUIText *)listID;
    pFVar19 = (FrUIText *)__this;
LAB_00088462:
    func_0x00e899f0();
LAB_00088466:
    func_0x00e899f0();
    pFVar16 = pFVar17;
LAB_0008846a:
    func_0x00e899f0();
LAB_0008846e:
    func_0x00e899f0();
LAB_00088472:
    func_0x00e899f0();
LAB_00088476:
    func_0x00e899f0();
LAB_0008847a:
    func_0x00e899f0();
    __this = (UIListRoom *)pFVar19;
LAB_0008847e:
    func_0x00e899f0();
    pFVar18 = (FrUIText *)__this;
LAB_00088482:
    func_0x00e899f0();
LAB_00088486:
    func_0x00e899f0();
LAB_0008848a:
    __this = (UIListRoom *)pFVar18;
    listID = (int)pFVar16;
    func_0x00e899f0();
LAB_0008848e:
    func_0x00e899f0();
LAB_00088492:
    func_0x00e899f0();
LAB_00088496:
    func_0x00e899f0();
LAB_0008849a:
    pFVar19 = (FrUIText *)__this;
    func_0x00e899f0();
LAB_0008849e:
    func_0x00e899f0();
LAB_000884a2:
    pFVar17 = pFVar19;
    func_0x00e899f0();
LAB_000884a6:
    func_0x00e899f0();
    pFVar16 = (FrUIText *)listID;
    pFVar18 = pFVar17;
LAB_000884aa:
    pFVar17 = pFVar18;
    func_0x00e899f0();
LAB_000884ae:
    func_0x00e899f0();
LAB_000884b2:
    func_0x00e899f0();
LAB_000884b6:
    func_0x00e899f0();
LAB_000884ba:
    func_0x00e899f0();
LAB_000884be:
    func_0x00e899f0();
LAB_000884c2:
    func_0x00e899f0();
    pFVar19 = pFVar17;
LAB_000884c6:
    func_0x00e899f0();
  }
  else {
    pFVar16 = (FrUIText *)0x0;
    sVar7 = Room::getPing(room,(void *)0x0);
    if (0x32 < sVar7) {
      if (sVar7 < 0x65) {
        pFVar16 = (FrUIText *)0x1;
      }
      else if (sVar7 < 0xc9) {
        pFVar16 = (FrUIText *)0x2;
      }
      else {
        pFVar16 = (FrUIText *)0x3;
        if (0x15e < sVar7) {
          pFVar16 = (FrUIText *)0x4;
        }
      }
    }
    pFVar18 = (FrUIText *)room;
    if (__this->m_roomLst == (void *)0x0) {
LAB_000883a6:
      func_0x00e899f0();
LAB_000883aa:
      func_0x00e899f0();
LAB_000883ae:
      func_0x00e899f0();
LAB_000883b2:
      func_0x00e899f0();
LAB_000883b6:
      func_0x00e899f0();
LAB_000883ba:
      func_0x00e899f0();
LAB_000883be:
      func_0x00e899f0();
LAB_000883c2:
      listID = (int)pFVar16;
      func_0x00e899f0();
LAB_000883c6:
      func_0x00e899f0();
LAB_000883ca:
      func_0x00e899f0();
LAB_000883ce:
      func_0x00e899f0();
      pFVar16 = (FrUIText *)listID;
LAB_000883d2:
      listID = (int)pFVar16;
      func_0x00e899f0();
LAB_000883d6:
      func_0x00e899f0();
LAB_000883da:
      func_0x00e899f0();
      pFVar19 = pFVar18;
LAB_000883de:
      func_0x00e899f0();
LAB_000883e2:
      func_0x00e899f0();
LAB_000883e6:
      func_0x00e899f0();
LAB_000883ea:
      pFVar17 = (FrUIText *)listID;
      func_0x00e899f0();
LAB_000883ee:
      func_0x00e899f0();
LAB_000883f2:
      func_0x00e899f0();
LAB_000883f6:
      func_0x00e899f0();
      pFVar16 = pFVar17;
LAB_000883fa:
      func_0x00e899f0();
LAB_000883fe:
      pFVar17 = pFVar19;
      func_0x00e899f0();
LAB_00088402:
      func_0x00e899f0();
      pFVar18 = pFVar17;
LAB_00088406:
      func_0x00e899f0();
LAB_0008840a:
      func_0x00e899f0();
LAB_0008840e:
      func_0x00e899f0();
      listID = (int)pFVar16;
LAB_00088412:
      pFVar17 = (FrUIText *)listID;
      func_0x00e899f0();
LAB_00088416:
      func_0x00e899f0();
      pFVar16 = pFVar17;
LAB_0008841a:
      func_0x00e899f0();
LAB_0008841e:
      func_0x00e899f0();
LAB_00088422:
      func_0x00e899f0();
LAB_00088426:
      pFVar17 = pFVar18;
      func_0x00e899f0();
LAB_0008842a:
      func_0x00e899f0();
LAB_0008842e:
      func_0x00e899f0();
LAB_00088432:
      func_0x00e899f0();
LAB_00088436:
      func_0x00e899f0();
      pFVar19 = pFVar17;
LAB_0008843a:
      pFVar17 = pFVar19;
      func_0x00e899f0();
LAB_0008843e:
      func_0x00e899f0();
      pFVar19 = pFVar17;
LAB_00088442:
      func_0x00e899f0();
      pFVar17 = pFVar19;
LAB_00088446:
      func_0x00e899f0();
LAB_0008844a:
      func_0x00e899f0();
      pFVar18 = pFVar17;
LAB_0008844e:
      func_0x00e899f0();
LAB_00088452:
      func_0x00e899f0();
LAB_00088456:
      func_0x00e899f0();
      goto LAB_0008845a;
    }
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    if (iVar9 == 0) goto LAB_000883a6;
    if ((*(UIControl **)(iVar9 + 0x40) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x40),true,(void *)0x0),
       __this->m_roomLst == (void *)0x0)) goto LAB_000883aa;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    pUVar10 = (UIImage *)0x0;
    if (iVar9 != 0) {
      pUVar10 = *(UIImage **)(iVar9 + 0x40);
    }
    if (iVar9 == 0 || pUVar10 == (UIImage *)0x0) goto LAB_00088482;
    in_stack_fffffa10 = (FrUIText *)0x0;
    UIImage::SetTexture(pUVar10,ui,10,(int)pFVar16,(void *)0x0);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ae;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    if (iVar9 == 0) goto LAB_000883ae;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883b2;
    pFVar18 = *(FrUIText **)(iVar9 + 0x40);
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    if (iVar9 == 0) goto LAB_000883b2;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883b6;
    pFVar16 = (FrUIText *)(auStack_2cc + 0x10);
    UVar21 = UIImage::get_Rect((UIImage *)pFVar16,*(void **)(iVar9 + 0x3c));
    pvStack_88 = (void *)auStack_2cc._16_4_;
    pFStack_84 = pFStack_2b8;
    pFStack_80 = pFStack_2b4;
    pFStack_7c = pFStack_2b0;
    UnityEngine.Rect::get_x(UVar21,&pvStack_88);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883b6;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar29 = (*(code *)*puStack_64)(uStack_68,listID);
    pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
    iVar9 = (int)uVar29;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
      pFStack_5b4 = pFVar18;
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_00088486;
    pFVar16 = (FrUIText *)auStack_2cc;
    UVar21 = UIImage::get_Rect((UIImage *)pFVar16,pvVar14);
    pvStack_98 = (void *)auStack_2cc._0_4_;
    pFStack_94 = (FrFont *)auStack_2cc._4_4_;
    pFStack_90 = (FrUIText *)auStack_2cc._8_4_;
    pFStack_8c = (FrUIText *)auStack_2cc._12_4_;
    UnityEngine.Rect::get_width(UVar21,&pvStack_98);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ba;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    if (iVar9 == 0) goto LAB_000883ba;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883be;
    UVar21 = UIImage::get_Rect((UIImage *)(auStack_2ec + 0x10),*(void **)(iVar9 + 0x3c));
    pvStack_a8 = (void *)auStack_2ec._16_4_;
    pFStack_a4 = pFStack_2d8;
    pFStack_a0 = pFStack_2d4;
    pFStack_9c = pFStack_2d0;
    UnityEngine.Rect::get_y(UVar21,&pvStack_a8);
    pFVar16 = extraout_r0_01;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883be;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar29 = (*(code *)*puStack_64)(uStack_68,listID);
    pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
    iVar9 = (int)uVar29;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
    }
    pFVar16 = extraout_r0_01;
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_0008848a;
    UVar21 = UIImage::get_Rect((UIImage *)auStack_2ec,pvVar14);
    uVar27 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_r0_00,extraout_r0_00),2);
    uVar29 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),0xc2a00000);
    FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0xc1a00000c1a00000,2);
    FloatVectorAdd(uVar27,uVar29,2);
    lStack_b8 = auStack_2ec._0_8_;
    pFStack_b0 = (FrUIText *)auStack_2ec._8_4_;
    pFStack_ac = (FrUIText *)auStack_2ec._12_4_;
    UVar21.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_b8);
    UVar21.m_YMin = (float)extraout_var._0_4_;
    UVar21.m_Width = (float)extraout_var._4_4_;
    UVar21.m_Height = (float)extraout_var._8_4_;
    in_stack_fffffa10 = extraout_r0_02;
    pvStack_2fc = pvVar23;
    pFStack_2f8 = pFVar24;
    pFStack_2f4 = pFVar25;
    pFStack_2f0 = pFVar26;
    UnityEngine.Rect::_ctor(UVar21,left,top,width_00,height,&pvStack_2fc);
    pFVar19 = pFStack_2f0;
    pFVar16 = extraout_r0_02;
    pFVar18 = (FrUIText *)0x0;
    if ((pFStack_5b4 == (FrUIText *)0x0) ||
       (in_stack_fffffa10 = pFStack_2f0,
       UIImage::set_Rect((UIImage *)pFStack_5b4,UVar21,pvStack_2fc), pFVar16 = pFVar19,
       pFVar18 = (FrUIText *)__this, __this->m_roomLst == (void *)0x0)) goto LAB_000883c2;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    pUVar11 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar11 = *(UIControl **)(iVar9 + 0x44);
    }
    if (iVar9 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_0008848e;
    UIControl::set_Visible(pUVar11,true,(void *)0x0);
    bVar4 = Room::getGameMode(room,(void *)0x0);
    pFVar19 = (FrUIText *)__this;
    if (bVar4 == 2) {
      if (__this->m_roomLst != (void *)0x0) {
        func_0x00e97d5c(&uStack_68,0x1f);
        iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
        if (iVar9 != 0) {
          pFVar16 = *(FrUIText **)(iVar9 + 0x44);
          bVar4 = Room::getMapID(room,(void *)0x0);
          puVar3 = PTR_DAT_0127cb44;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb44 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb44 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pFVar17 = (FrUIText *)0x0;
          if (pFVar16 != (FrUIText *)0x0) {
            iVar9 = 8;
            module = (uint)bVar4 - *(int *)(*(int *)(*(int *)puVar3 + 0x50) + 100);
            pFVar20 = (FrUIText *)ui;
            goto LAB_00086cb2;
          }
          goto LAB_00088462;
        }
      }
      goto LAB_0008845e;
    }
    bVar4 = Room::getGameMode(room,(void *)0x0);
    pFVar20 = (FrUIText *)(uint)bVar4;
    pFVar17 = (FrUIText *)listID;
    if (__this->m_roomLst == (void *)0x0) goto LAB_00088462;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    pFVar16 = (FrUIText *)listID;
    if (iVar9 == 0) goto LAB_0008847e;
    pFVar16 = *(FrUIText **)(iVar9 + 0x44);
    bVar4 = Room::getMapID(room,(void *)0x0);
    puVar3 = PTR_DAT_0127cb44;
    module = (uint)bVar4;
    if (pFVar20 != (FrUIText *)0x1) {
      iVar13 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)puVar3;
      }
      pFVar17 = (FrUIText *)__this;
      if (pFVar16 != (FrUIText *)0x0) {
        iVar9 = 9;
        module = (module - *(int *)(*(int *)(iVar13 + 0x50) + 0x60)) -
                 *(int *)(*(int *)(iVar13 + 0x50) + 100);
        goto LAB_00086cb2;
      }
      goto LAB_00088446;
    }
    if (pFVar16 == (FrUIText *)0x0) goto LAB_0008847e;
    iVar9 = 7;
LAB_00086cb2:
    in_stack_fffffa10 = (FrUIText *)0x0;
    UIImage::SetTexture((UIImage *)pFVar16,ui,iVar9,module,(void *)0x0);
    pFVar16 = (FrUIText *)listID;
    pFVar17 = (FrUIText *)__this;
    if (__this->m_roomLst == (void *)0x0) goto LAB_00088446;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,listID);
    pvVar14 = extraout_r2;
    if (iVar9 != 0) {
      pvVar14 = __this->m_roomLst;
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_00088492;
    pUVar10 = *(UIImage **)(iVar9 + 0x44);
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar27 = (*(code *)*puStack_64)(uStack_68,listID);
    pvVar14 = (void *)((ulonglong)uVar27 >> 0x20);
    iVar9 = (int)uVar27;
    pFVar19 = pFVar20;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
      pFVar19 = (FrUIText *)listID;
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_00088496;
    listID = (int)(auStack_31c + 0x10);
    UVar21 = UIImage::get_Rect((UIImage *)listID,pvVar14);
    pvStack_c8 = (void *)auStack_31c._16_4_;
    pFStack_c4 = pFStack_308;
    pFStack_c0 = pFStack_304;
    pFStack_bc = pFStack_300;
    UnityEngine.Rect::get_x(UVar21,&pvStack_c8);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883c6;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    if (iVar9 == 0) goto LAB_000883c6;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883ca;
    listID = (int)auStack_31c;
    UVar21 = UIImage::get_Rect((UIImage *)listID,*(void **)(iVar9 + 0x3c));
    pvStack_d8 = (void *)auStack_31c._0_4_;
    pFStack_d4 = (FrFont *)auStack_31c._4_4_;
    pFStack_d0 = (FrUIText *)auStack_31c._8_4_;
    pFStack_cc = (FrUIText *)auStack_31c._12_4_;
    UnityEngine.Rect::get_width(UVar21,&pvStack_d8);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ca;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar27 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    pvVar14 = (void *)((ulonglong)uVar27 >> 0x20);
    iVar9 = (int)uVar27;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_0008849a;
    UVar21 = UIImage::get_Rect((UIImage *)(auStack_33c + 0x10),pvVar14);
    pvStack_e8 = (void *)auStack_33c._16_4_;
    pFStack_e4 = pFStack_328;
    pFStack_e0 = pFStack_324;
    pFStack_dc = pFStack_320;
    UnityEngine.Rect::get_y(UVar21,&pvStack_e8);
    listID = (int)extraout_r0_05;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ce;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    if (iVar9 == 0) goto LAB_000883ce;
    pFVar16 = extraout_r0_05;
    if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_000883d2;
    UVar21 = UIImage::get_Rect((UIImage *)auStack_33c,*(void **)(iVar9 + 0x3c));
    uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),
                            CONCAT44(extraout_r0_04,extraout_r0_04),2);
    __this_00._4_12_ = UVar21._4_12_;
    __this_00.m_XMin = -92.0;
    uVar27 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),0x3f8000003f800000,2);
    uVar28 = FloatVectorAdd(uVar28,uVar29,2);
    pvStack_f8 = (void *)auStack_33c._0_4_;
    pFStack_f4 = (FrFont *)auStack_33c._4_4_;
    pFStack_f0 = (FrUIText *)auStack_33c._8_4_;
    pFStack_ec = (FrUIText *)auStack_33c._12_4_;
    uVar28 = FloatVectorAdd(uVar28,__this_00._0_8_,2);
    __this_01.m_XMin = UnityEngine.Rect::get_height(__this_00,&pvStack_f8);
    __this_01.m_YMin = (float)extraout_var_00._0_4_;
    __this_01.m_Width = (float)extraout_var_00._4_4_;
    __this_01.m_Height = (float)extraout_var_00._8_4_;
    in_stack_fffffa10 = extraout_r0_06;
    pvStack_34c = pvVar23;
    pFStack_348 = pFVar24;
    pFStack_344 = pFVar25;
    pFStack_340 = pFVar26;
    UnityEngine.Rect::_ctor(__this_01,left_00,top_00,width_01,height_00,&pvStack_34c);
    listID = (int)pFStack_340;
    pFVar16 = extraout_r0_06;
    if (pUVar10 == (UIImage *)0x0) goto LAB_000883d2;
    in_stack_fffffa10 = pFStack_340;
    UIImage::set_Rect(pUVar10,__this_01,pvStack_34c);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883d6;
    func_0x00e97d5c(&uStack_68,0x1f);
    listID = (*(code *)*puStack_64)(uStack_68,pFVar19);
    pSVar12 = Room::getRoomName(room,(void *)0x0);
    pFVar18 = pFVar19;
    if ((FrUIText *)listID == (FrUIText *)0x0) goto LAB_000883d6;
    (((FrUIText *)listID)->m_Color).g = (float)pSVar12;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883da;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar30 = (*(code *)*puStack_64)(uStack_68,pFVar19);
    pvVar14 = (void *)((ulonglong)uVar30 >> 0x20);
    iVar13 = (int)uVar30;
    pFVar17 = extraout_r0_03;
    if (iVar13 != 0) {
      pvVar14 = *(void **)(iVar13 + 0x3c);
      pFVar17 = pFVar19;
    }
    if (iVar13 == 0 || pvVar14 == (void *)0x0) goto LAB_0008849e;
    listID = (int)(auStack_36c + 0x10);
    UVar21 = UIImage::get_Rect((UIImage *)listID,pvVar14);
    auStack_158._80_4_ = auStack_36c._16_4_;
    auStack_158._84_4_ = pFStack_358;
    auStack_158._88_4_ = pFStack_354;
    pFStack_fc = pFStack_350;
    UnityEngine.Rect::get_x(UVar21,auStack_158 + 0x50);
    puVar3 = PTR_DAT_0127ccd8;
    pFStack_5b4 = (FrUIText *)PTR_DAT_0127ccd8;
    iVar13 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar13 = *(int *)puVar3;
    }
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883de;
    uVar8 = *(undefined4 *)(*(int *)(iVar13 + 0x50) + 0xc);
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar13 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    if (iVar13 == 0) goto LAB_000883de;
    if (*(void **)(iVar13 + 0x3c) == (void *)0x0) goto LAB_000883e2;
    listID = (int)auStack_36c;
    UVar21 = UIImage::get_Rect((UIImage *)listID,*(void **)(iVar13 + 0x3c));
    auStack_158._64_4_ = auStack_36c._0_4_;
    auStack_158._68_4_ = auStack_36c._4_4_;
    auStack_158._72_4_ = auStack_36c._8_4_;
    auStack_158._76_4_ = auStack_36c._12_4_;
    UnityEngine.Rect::get_y(UVar21,auStack_158 + 0x40);
    pFVar19 = extraout_r0_08;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883e2;
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar30 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pvVar14 = (void *)((ulonglong)uVar30 >> 0x20);
    iVar13 = (int)uVar30;
    if (iVar13 != 0) {
      pvVar14 = *(void **)(iVar13 + 0x3c);
    }
    if (iVar13 == 0 || pvVar14 == (void *)0x0) goto LAB_000884a2;
    UVar21 = UIImage::get_Rect((UIImage *)(auStack_38c + 0x10),pvVar14);
    auStack_158._48_4_ = auStack_38c._16_4_;
    auStack_158._52_4_ = pFStack_378;
    auStack_158._56_4_ = pFStack_374;
    auStack_158._60_4_ = pFStack_370;
    UnityEngine.Rect::get_height(UVar21,auStack_158 + 0x30);
    listID = (int)extraout_r0_09;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883e6;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar13 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    if (iVar13 == 0) goto LAB_000883e6;
    listID = (int)extraout_r0_09;
    if (*(void **)(iVar13 + 0x3c) == (void *)0x0) goto LAB_000883ea;
    pFVar19 = (FrUIText *)0x0;
    UVar21 = UIImage::get_Rect((UIImage *)auStack_38c,*(void **)(iVar13 + 0x3c));
    uVar30 = FloatVectorSub(CONCAT44((int)((ulonglong)uVar28 >> 0x20),uVar8),
                            CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
    uVar27 = CONCAT44((int)((ulonglong)uVar27 >> 0x20),0x42700000);
    uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar27,2);
    uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uVar28 = FloatVectorAdd(uVar30,0x4180000041800000,2);
    auStack_158._32_8_ = auStack_38c._0_8_;
    auStack_158._40_8_ = auStack_38c._8_8_;
    FloatVectorSub(uVar28,CONCAT44(extraout_r0_09,extraout_r0_09),2,0x20);
    __this_02.m_XMin = UnityEngine.Rect::get_height(UVar21,auStack_158 + 0x20);
    __this_02.m_YMin = (float)extraout_var_01._0_4_;
    __this_02.m_Width = (float)extraout_var_01._4_4_;
    __this_02.m_Height = (float)extraout_var_01._8_4_;
    pvStack_39c = pvVar23;
    pFStack_398 = pFVar24;
    pFStack_394 = pFVar25;
    pFStack_390 = pFVar26;
    UnityEngine.Rect::_ctor(__this_02,left_01,top_01,width_02,height_01,&pvStack_39c);
    in_stack_fffffa10 = pFStack_394;
    UIConstant::GetRectForScreenAdaptived((FrUIText *)(auStack_3bc + 0x10),__this_02,(void *)0x0);
    listID = (int)(auStack_3bc + 0x10);
    if (iVar9 == 0) goto LAB_000883ea;
    *(undefined4 *)(iVar9 + 0x50) = auStack_3bc._16_4_;
    *(void **)(iVar9 + 0x54) = pvStack_3a8;
    *(void **)(iVar9 + 0x58) = pvStack_3a4;
    *(FrFont **)(iVar9 + 0x5c) = pFStack_3a0;
    if (__this->m_roomLst == (void *)0x0) goto LAB_000883ee;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    if (iVar9 == 0) goto LAB_000883ee;
    if ((*(UIControl **)(iVar9 + 100) == (UIControl *)0x0) ||
       (UIControl::set_Visible(*(UIControl **)(iVar9 + 100),true,(void *)0x0),
       __this->m_roomLst == (void *)0x0)) goto LAB_000883f2;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pFVar16 = pFVar17;
    if (iVar9 == 0) goto LAB_0008843a;
    listID = (int)__this;
    if (*(int *)(iVar9 + 100) == 0) {
LAB_00087380:
      pFVar16 = pFVar17;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088442;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if ((iVar9 == 0) || (*(UIControl **)(iVar9 + 0x60) == (UIControl *)0x0)) goto LAB_000883f6;
      UIControl::set_Visible(*(UIControl **)(iVar9 + 0x60),true,(void *)0x0);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_000883fa;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_000883fa;
      pFVar18 = *(FrUIText **)(iVar9 + 0x60);
      abStack_3f0[0] = Room::getJoinedPlayer(room,(void *)0x0);
      puVar2 = PTR_DAT_0127ca3c;
      pFVar19 = (FrUIText *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127ca3c,abStack_3f0);
      abStack_3f4[0] = (bool)Room::getMaxPlayer(room,(void *)0x0);
      pvVar14 = (void *)func_0x00e91990(*(undefined4 *)puVar2,abStack_3f4);
      color_00.g = (float)extraout_var_06._0_4_;
      color_00.b = (float)extraout_var_06._4_4_;
      color_00.a = (float)extraout_var_06._8_4_;
      color_00.r = extraout_s0_00;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_07._0_4_;
        color_00.b = (float)extraout_var_07._4_4_;
        color_00.a = (float)extraout_var_07._8_4_;
      }
      in_stack_fffffa10 = (FrUIText *)0x0;
      pSVar12 = System.String::Concat
                          ((void *)0x0,pFVar19,*(void **)PTR_DAT_0127c93c,pvVar14,(void *)0x0);
      iVar9 = *(int *)puVar3;
      fVar15 = extraout_s4_02;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        color_00.r = (float)func_0x00e97f1c();
        color_00.g = (float)extraout_var_08._0_4_;
        color_00.b = (float)extraout_var_08._4_4_;
        color_00.a = (float)extraout_var_08._8_4_;
        iVar9 = *(int *)puVar3;
        fVar15 = extraout_s4_03;
      }
      puVar2 = PTR_DAT_0127d408;
      pFVar16 = (FrUIText *)0x0;
      if (pFVar18 == (FrUIText *)0x0) goto LAB_000883fe;
      in_stack_fffffa10 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0xf8);
      FrUIText::Set(pFVar18,*(System_String **)PTR_DAT_0127d408,pSVar12,color_00,fVar15,
                    *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
      pFVar16 = (FrUIText *)listID;
      pFVar19 = (FrUIText *)0x42800000;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_000883fe;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pFVar18 = (FrUIText *)0x0;
      if (iVar9 != 0) {
        pFVar18 = *(FrUIText **)(iVar9 + 0x60);
      }
      if (iVar9 == 0 || pFVar18 == (FrUIText *)0x0) goto LAB_000884a6;
      FrUIText::set_AlignStyle(pFVar18,3,(void *)0x0);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088402;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088402;
      pFVar18 = pFVar17;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088406;
      pFVar19 = *(FrUIText **)(iVar9 + 0x60);
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088406;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_0008840a;
      UVar21 = UIImage::get_Rect((UIImage *)auStack_404,*(void **)(iVar9 + 0x3c));
      pvStack_178 = (void *)auStack_404._0_4_;
      pFStack_174 = (FrFont *)auStack_404._4_4_;
      pFStack_170 = (FrUIText *)auStack_404._8_4_;
      pFStack_16c = (FrUIText *)auStack_404._12_4_;
      UnityEngine.Rect::get_x(UVar21,&pvStack_178);
      pFVar18 = extraout_r0_13;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008840a;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
      iVar9 = (int)uVar28;
      if (iVar9 != 0) {
        pvVar14 = *(void **)(iVar9 + 0x3c);
        pFStack_5bc = pFVar19;
      }
      if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884aa;
      UVar21 = UIImage::get_Rect((UIImage *)(auStack_424 + 0x10),pvVar14);
      pvStack_188 = (void *)auStack_424._16_4_;
      pFStack_184 = pFStack_410;
      pFStack_180 = pFStack_40c;
      pFStack_17c = pFStack_408;
      UnityEngine.Rect::get_y(UVar21,&pvStack_188);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008840e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_0008840e;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_00088412;
      pFVar18 = (FrUIText *)auStack_424;
      UVar21 = UIImage::get_Rect((UIImage *)pFVar18,*(void **)(iVar9 + 0x3c));
      FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),CONCAT44(uVar8,0x43c80000),2);
      FloatVectorAdd(CONCAT44(extraout_r0_14,extraout_r0_14),0xc0000000c0000000,2);
      lStack_198 = auStack_424._0_8_;
      pFStack_190 = (FrUIText *)auStack_424._8_4_;
      pFStack_18c = (FrUIText *)auStack_424._12_4_;
      __this_04.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_198);
      __this_04.m_YMin = (float)extraout_var_09._0_4_;
      __this_04.m_Width = (float)extraout_var_09._4_4_;
      __this_04.m_Height = (float)extraout_var_09._8_4_;
      in_stack_fffffa10 = extraout_r0_15;
      pvStack_434 = pvVar23;
      pFStack_430 = pFVar24;
      pFStack_42c = pFVar25;
      pFStack_428 = pFVar26;
      UnityEngine.Rect::_ctor(__this_04,left_03,top_03,width_04,height_03,&pvStack_434);
      if (pFStack_5bc == (FrUIText *)0x0) goto LAB_00088412;
      in_stack_fffffa10 = pFStack_428;
      FrUIText::set_Rect(pFStack_5bc,__this_04,pvStack_434);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088416;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088416;
      pFVar16 = pFVar17;
      if ((*(UIControl **)(iVar9 + 0x68) == (UIControl *)0x0) ||
         (UIControl::set_Visible(*(UIControl **)(iVar9 + 0x68),true,(void *)0x0),
         (((FrUIText *)listID)->m_Color).g == 0.0)) goto LAB_0008841a;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      color_01.g = (float)extraout_var_10._0_4_;
      color_01.b = (float)extraout_var_10._4_4_;
      color_01.a = (float)extraout_var_10._8_4_;
      color_01.r = extraout_s0_01;
      if (iVar9 == 0) goto LAB_0008841e;
      pFVar16 = *(FrUIText **)(iVar9 + 0x68);
      asStack_19c[0] = Room::getPing(room,(void *)0x0);
      pSVar12 = System.Int16::ToString((short)asStack_19c,(void *)0x0);
      if (pFVar16 == (FrUIText *)0x0) goto LAB_0008841e;
      iVar9 = *(int *)(*(int *)puVar3 + 0x50);
      in_stack_fffffa10 = *(FrUIText **)(iVar9 + 0xf8);
      pFVar18 = *(FrUIText **)(iVar9 + 0xfc);
      FrUIText::Set(pFVar16,*(System_String **)puVar2,pSVar12,color_01,width,
                    *(void **)(iVar9 + 0xf4));
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088422;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pFVar16 = pFVar17;
      if (iVar9 == 0) goto LAB_00088422;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088426;
      pFVar19 = *(FrUIText **)(iVar9 + 0x68);
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088426;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_0008842a;
      pFVar16 = (FrUIText *)(auStack_454 + 0x10);
      UVar21 = UIImage::get_Rect((UIImage *)pFVar16,*(void **)(iVar9 + 0x3c));
      pvStack_1ac = (void *)auStack_454._16_4_;
      pFStack_1a8 = pFStack_440;
      pFStack_1a4 = pFStack_43c;
      pFStack_1a0 = pFStack_438;
      UnityEngine.Rect::get_x(UVar21,&pvStack_1ac);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008842a;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
      iVar9 = (int)uVar28;
      if (iVar9 != 0) {
        pvVar14 = *(void **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884ae;
      pFVar16 = (FrUIText *)auStack_454;
      UVar21 = UIImage::get_Rect((UIImage *)pFVar16,pvVar14);
      pvStack_1bc = (void *)auStack_454._0_4_;
      pFStack_1b8 = (FrFont *)auStack_454._4_4_;
      pFStack_1b4 = (FrUIText *)auStack_454._8_4_;
      pFStack_1b0 = (FrUIText *)auStack_454._12_4_;
      UnityEngine.Rect::get_width(UVar21,&pvStack_1bc);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008842e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_0008842e;
      if (*(void **)(iVar9 + 0x3c) == (void *)0x0) goto LAB_00088432;
      UVar21 = UIImage::get_Rect((UIImage *)(auStack_474 + 0x10),*(void **)(iVar9 + 0x3c));
      pvStack_1cc = (void *)auStack_474._16_4_;
      pFStack_1c8 = pFStack_460;
      pFStack_1c4 = pFStack_45c;
      pFStack_1c0 = pFStack_458;
      UnityEngine.Rect::get_y(UVar21,&pvStack_1cc);
      pFVar16 = extraout_r0_18;
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088432;
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
      iVar9 = (int)uVar28;
      if (iVar9 != 0) {
        pvVar14 = *(void **)(iVar9 + 0x3c);
      }
      if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884b2;
      UVar21 = UIImage::get_Rect((UIImage *)auStack_474,pvVar14);
      uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_16,extraout_r0_16),
                              CONCAT44(extraout_r0_17,extraout_r0_17),2);
      FloatVectorAdd(CONCAT44(extraout_r0_18,extraout_r0_18),0xc1700000c1700000,2);
      uVar29 = FloatVectorAdd(uVar28,uVar29,2);
      lStack_1dc = auStack_474._0_8_;
      pFStack_1d4 = (FrUIText *)auStack_474._8_4_;
      pFStack_1d0 = (FrUIText *)auStack_474._12_4_;
      FloatVectorAdd(uVar29,0x41a0000041a00000,2);
      __this_05.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_1dc);
      __this_05.m_YMin = (float)extraout_var_11._0_4_;
      __this_05.m_Width = (float)extraout_var_11._4_4_;
      __this_05.m_Height = (float)extraout_var_11._8_4_;
      in_stack_fffffa10 = extraout_r0_19;
      pvStack_484 = pvVar23;
      pFStack_480 = pFVar24;
      pFStack_47c = pFVar25;
      pFStack_478 = pFVar26;
      UnityEngine.Rect::_ctor(__this_05,left_04,top_04,width_05,height_04,&pvStack_484);
      pFVar18 = pFStack_478;
      pFVar16 = extraout_r0_19;
      if ((pFVar19 == (FrUIText *)0x0) ||
         (in_stack_fffffa10 = pFStack_478, FrUIText::set_Rect(pFVar19,__this_05,pvStack_484),
         pFVar16 = pFVar18, (((FrUIText *)listID)->m_Color).g == 0.0)) goto LAB_00088436;
      func_0x00e97d5c(&uStack_68,0x1f);
      pFVar16 = (FrUIText *)(*(code *)*puStack_64)(uStack_68,pFVar17);
      bVar5 = Room::isHasPassword(room,(void *)0x0);
      fVar15 = extraout_r2_01;
      if (pFVar16 != (FrUIText *)0x0) {
        *(bool *)&pFVar16[1].klass = bVar5;
        fVar15 = (((FrUIText *)listID)->m_Color).g;
      }
      if (pFVar16 == (FrUIText *)0x0 || fVar15 == 0.0) goto LAB_000884b6;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_0008843e;
      pFVar18 = pFVar17;
      pFVar19 = (FrUIText *)room;
      if (*(char *)(iVar9 + 0x6c) == '\0') {
LAB_00087b1c:
        if ((((FrUIText *)listID)->m_Color).g != 0.0) {
          func_0x00e97d5c(&uStack_68,0x1f);
          iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
          pUVar11 = (UIControl *)0x0;
          if (iVar9 != 0) {
            pUVar11 = *(UIControl **)(iVar9 + 0x78);
          }
          if (iVar9 != 0 && pUVar11 != (UIControl *)0x0) {
            UIControl::set_Visible(pUVar11,true,(void *)0x0);
            bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
            if (bVar4 == 2) {
              if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                func_0x00e97d5c(&uStack_68,0x1f);
                iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                pUVar10 = (UIImage *)0x0;
                if (iVar9 != 0) {
                  pUVar10 = *(UIImage **)(iVar9 + 0x78);
                }
                if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                  iVar9 = 0x1f;
                  goto LAB_00087d86;
                }
              }
            }
            else {
              bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
              if (bVar4 == 1) {
                if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                  func_0x00e97d5c(&uStack_68,0x1f);
                  iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                  pUVar10 = (UIImage *)0x0;
                  if (iVar9 != 0) {
                    pUVar10 = *(UIImage **)(iVar9 + 0x78);
                  }
                  if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                    iVar9 = 0x1e;
                    goto LAB_00087d86;
                  }
                }
              }
              else {
                bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                if (bVar4 == 4) {
                  if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                    func_0x00e97d5c(&uStack_68,0x1f);
                    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                    pUVar10 = (UIImage *)0x0;
                    if (iVar9 != 0) {
                      pUVar10 = *(UIImage **)(iVar9 + 0x78);
                    }
                    if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                      iVar9 = 0x22;
                      goto LAB_00087d86;
                    }
                  }
                }
                else {
                  bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                  if (bVar4 == 3) {
                    if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                      func_0x00e97d5c(&uStack_68,0x1f);
                      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                      pUVar10 = (UIImage *)0x0;
                      if (iVar9 != 0) {
                        pUVar10 = *(UIImage **)(iVar9 + 0x78);
                      }
                      if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                        iVar9 = 0x23;
                        goto LAB_00087d86;
                      }
                    }
                  }
                  else {
                    bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                    if (bVar4 == 5) {
                      if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                        func_0x00e97d5c(&uStack_68,0x1f);
                        iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                        pUVar10 = (UIImage *)0x0;
                        if (iVar9 != 0) {
                          pUVar10 = *(UIImage **)(iVar9 + 0x78);
                        }
                        if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                          iVar9 = 0x20;
                          goto LAB_00087d86;
                        }
                      }
                    }
                    else {
                      bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                      if (bVar4 == 8) {
                        if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                          func_0x00e97d5c(&uStack_68,0x1f);
                          iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                          pUVar10 = (UIImage *)0x0;
                          if (iVar9 != 0) {
                            pUVar10 = *(UIImage **)(iVar9 + 0x78);
                          }
                          if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
LAB_00087d7c:
                            iVar9 = 0x21;
                            goto LAB_00087d86;
                          }
                        }
                      }
                      else {
                        bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                        if (bVar4 == 6) {
                          if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_68,0x1f);
                            iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                            pUVar10 = (UIImage *)0x0;
                            if (iVar9 != 0) {
                              pUVar10 = *(UIImage **)(iVar9 + 0x78);
                            }
                            if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                              iVar9 = 0x2a;
LAB_00087d86:
                              in_stack_fffffa10 = (FrUIText *)0x0;
                              UIImage::SetTexture(pUVar10,ui,0,iVar9,(void *)0x0);
                              if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                                func_0x00e97d5c(&uStack_68,0x1f);
                                iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                                fVar15 = extraout_r2_03;
                                if (iVar9 != 0) {
                                  fVar15 = (((FrUIText *)listID)->m_Color).g;
                                }
                                if (iVar9 != 0 && fVar15 != 0.0) {
                                  pFVar16 = *(FrUIText **)(iVar9 + 0x78);
                                  func_0x00e97d5c(&uStack_68,0x1f);
                                  uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                                  pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                  iVar9 = (int)uVar29;
                                  if (iVar9 != 0) {
                                    pvVar14 = *(void **)(iVar9 + 0x3c);
                                    pFVar19 = pFVar18;
                                  }
                                  if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                    UVar21 = UIImage::get_Rect((UIImage *)(auStack_4e4 + 0x10),
                                                               pvVar14);
                                    pvStack_21c = (void *)auStack_4e4._16_4_;
                                    pFStack_218 = pFStack_4d0;
                                    pFStack_214 = pFStack_4cc;
                                    pFStack_210 = pFStack_4c8;
                                    UnityEngine.Rect::get_x(UVar21,&pvStack_21c);
                                    pFVar18 = extraout_r0_22;
                                    if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                                      func_0x00e97d5c(&uStack_68,0x1f);
                                      uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar19);
                                      pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                      iVar9 = (int)uVar29;
                                      if (iVar9 != 0) {
                                        pvVar14 = *(void **)(iVar9 + 0x3c);
                                        pFStack_5b4 = pFVar16;
                                      }
                                      pFVar18 = extraout_r0_22;
                                      if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                        UVar21 = UIImage::get_Rect((UIImage *)auStack_4e4,pvVar14);
                                        pvStack_22c = (void *)auStack_4e4._0_4_;
                                        pFStack_228 = (FrFont *)auStack_4e4._4_4_;
                                        pFStack_224 = (FrUIText *)auStack_4e4._8_4_;
                                        pFStack_220 = (FrUIText *)auStack_4e4._12_4_;
                                        UnityEngine.Rect::get_y(UVar21,&pvStack_22c);
                                        pFVar18 = extraout_r0_22;
                                        if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                                          func_0x00e97d5c(&uStack_68,0x1f);
                                          uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar19);
                                          pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                          iVar9 = (int)uVar29;
                                          pFVar20 = pFVar16;
                                          if (iVar9 != 0) {
                                            pvVar14 = *(void **)(iVar9 + 0x3c);
                                            pFVar20 = (FrUIText *)listID;
                                          }
                                          pFVar16 = pFVar20;
                                          pFVar18 = extraout_r0_22;
                                          if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                            UVar21 = UIImage::get_Rect((UIImage *)
                                                                       (auStack_514 + 0x20),pvVar14)
                                            ;
                                            uVar29 = FloatVectorAdd(CONCAT44(extraout_r0_22,
                                                                             extraout_r0_22),
                                                                    CONCAT44(uVar8,0x43c80000),2);
                                            __this_07._4_12_ = UVar21._4_12_;
                                            __this_07.m_XMin = -100.0;
                                            FloatVectorAdd(CONCAT44(extraout_r0_23,extraout_r0_23),
                                                           0x41a0000041a00000,2);
                                            FloatVectorAdd(uVar29,__this_07._0_8_,2);
                                            lStack_23c = auStack_514._32_8_;
                                            pFStack_234 = (FrUIText *)auStack_514._40_4_;
                                            pFStack_230 = (FrUIText *)auStack_514._44_4_;
                                            __this_08.m_XMin =
                                                 UnityEngine.Rect::get_height(__this_07,&lStack_23c)
                                            ;
                                            __this_08.m_YMin = (float)extraout_var_13._0_4_;
                                            __this_08.m_Width = (float)extraout_var_13._4_4_;
                                            __this_08.m_Height = (float)extraout_var_13._8_4_;
                                            in_stack_fffffa10 = extraout_r0_24;
                                            auStack_514._16_4_ = pvVar23;
                                            auStack_514._20_4_ = pFVar24;
                                            auStack_514._24_4_ = pFVar25;
                                            auStack_514._28_4_ = pFVar26;
                                            UnityEngine.Rect::_ctor
                                                      (__this_08,left_06,top_06,width_07,height_06,
                                                       auStack_514 + 0x10);
                                            pFVar18 = (FrUIText *)(auStack_514 + 0x20);
                                            if ((pFStack_5b4 != (FrUIText *)0x0) &&
                                               (in_stack_fffffa10 = (FrUIText *)auStack_514._28_4_,
                                               UIImage::set_Rect((UIImage *)pFStack_5b4,__this_08,
                                                                 (void *)auStack_514._16_4_),
                                               pFVar16 = pFVar19, pFVar18 = pFVar20,
                                               (pFVar20->m_Color).g != 0.0)) {
                                              func_0x00e97d5c(&uStack_68,0x1f);
                                              iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
                                              pUVar11 = (UIControl *)0x0;
                                              if (iVar9 != 0) {
                                                pUVar11 = *(UIControl **)(iVar9 + 0x70);
                                              }
                                              if ((iVar9 != 0 && pUVar11 != (UIControl *)0x0) &&
                                                 (UIControl::set_Visible(pUVar11,true,(void *)0x0),
                                                 (pFVar20->m_Color).g != 0.0)) {
                                                func_0x00e97d5c(&uStack_68,0x1f);
                                                iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar19);
                                                pUVar10 = (UIImage *)0x0;
                                                if (iVar9 != 0) {
                                                  pUVar10 = *(UIImage **)(iVar9 + 0x70);
                                                }
                                                if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                                                  in_stack_fffffa10 = (FrUIText *)0x0;
                                                  UIImage::SetTexture(pUVar10,ui,0,0x19,(void *)0x0)
                                                  ;
                                                  if ((pFVar20->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_68,0x1f);
                                                    iVar9 = (*(code *)*puStack_64)
                                                                      (uStack_68,pFVar19);
                                                    fVar15 = extraout_r2_04;
                                                    if (iVar9 != 0) {
                                                      fVar15 = (pFVar20->m_Color).g;
                                                    }
                                                    if (iVar9 != 0 && fVar15 != 0.0) {
                                                      pFStack_5b4 = *(FrUIText **)(iVar9 + 0x70);
                                                      func_0x00e97d5c(&uStack_68,0x1f);
                                                      uVar29 = (*(code *)*puStack_64)
                                                                         (uStack_68,pFVar19);
                                                      pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                      iVar9 = (int)uVar29;
                                                      if (iVar9 != 0) {
                                                        pvVar14 = *(void **)(iVar9 + 0x3c);
                                                      }
                                                      if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                                        UVar21 = UIImage::get_Rect((UIImage *)
                                                                                   auStack_514,
                                                                                   pvVar14);
                                                        pvStack_24c = (void *)auStack_514._0_4_;
                                                        pFStack_248 = (FrFont *)auStack_514._4_4_;
                                                        pFStack_244 = (FrUIText *)auStack_514._8_4_;
                                                        pFStack_240 = (FrUIText *)auStack_514._12_4_
                                                        ;
                                                        UnityEngine.Rect::get_x(UVar21,&pvStack_24c)
                                                        ;
                                                        pFVar16 = (FrUIText *)auStack_514;
                                                        if ((pFVar20->m_Color).g != 0.0) {
                                                          func_0x00e97d5c(&uStack_68,0x1f);
                                                          uVar29 = (*(code *)*puStack_64)
                                                                             (uStack_68,pFVar19);
                                                          pvVar14 = (void *)((ulonglong)uVar29 >>
                                                                            0x20);
                                                          iVar9 = (int)uVar29;
                                                          if (iVar9 != 0) {
                                                            pvVar14 = *(void **)(iVar9 + 0x3c);
                                                          }
                                                          if (iVar9 != 0 && pvVar14 != (void *)0x0)
                                                          {
                                                            pFVar16 = (FrUIText *)
                                                                      (auStack_534 + 0x10);
                                                            UVar21 = UIImage::get_Rect((UIImage *)
                                                                                       pFVar16,
                                                  pvVar14);
                                                  pvStack_25c = (void *)auStack_534._16_4_;
                                                  pFStack_258 = pFStack_520;
                                                  pFStack_254 = pFStack_51c;
                                                  pFStack_250 = pFStack_518;
                                                  UnityEngine.Rect::get_y(UVar21,&pvStack_25c);
                                                  if ((pFVar20->m_Color).g != 0.0) {
                                                    func_0x00e97d5c(&uStack_68,0x1f);
                                                    uVar29 = (*(code *)*puStack_64)
                                                                       (uStack_68,pFVar19);
                                                    pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                    iVar9 = (int)uVar29;
                                                    if (iVar9 != 0) {
                                                      pvVar14 = *(void **)(iVar9 + 0x70);
                                                    }
                                                    if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                                      UVar21 = UIImage::GetObjectRect
                                                                         ((UIImage *)auStack_534,
                                                                          pvVar14);
                                                      UStack_274.b = (float)auStack_534._0_4_;
                                                      UStack_274.a = (float)auStack_534._4_4_;
                                                      pFStack_264 = (FrUIText *)auStack_534._8_4_;
                                                      pFStack_260 = (FrUIText *)auStack_534._12_4_;
                                                      UnityEngine.Rect::get_width
                                                                (UVar21,&UStack_274.b);
                                                      pFVar16 = extraout_r0_27;
                                                      if ((pFVar20->m_Color).g != 0.0) {
                                                        func_0x00e97d5c(&uStack_68,0x1f);
                                                        uVar29 = (*(code *)*puStack_64)
                                                                           (uStack_68,pFVar19);
                                                        pvVar14 = (void *)((ulonglong)uVar29 >> 0x20
                                                                          );
                                                        iVar9 = (int)uVar29;
                                                        pFVar1 = (FrUIText *)ui;
                                                        if (iVar9 != 0) {
                                                          pvVar14 = *(void **)(iVar9 + 0x3c);
                                                          pFVar1 = pFVar20;
                                                        }
                                                        pFVar16 = extraout_r0_27;
                                                        if (iVar9 != 0 && pvVar14 != (void *)0x0) {
                                                          UVar21 = UIImage::get_Rect((UIImage *)
                                                                                     auStack_544,
                                                                                     pvVar14);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_26,
                                                                                  extraout_r0_26),
                                                                         0xc1c80000c1c80000,2);
                                                          FloatVectorAdd(CONCAT44(extraout_r0_25,
                                                                                  extraout_r0_25),
                                                                         uVar27,2);
                                                          lStack_27c = auStack_544._0_8_;
                                                          UStack_274.r = (float)auStack_544._8_4_;
                                                          UStack_274.g = (float)auStack_544._12_4_;
                                                          __this_09.m_XMin =
                                                               UnityEngine.Rect::get_height
                                                                         (UVar21,&lStack_27c);
                                                          __this_09.m_YMin =
                                                               (float)extraout_var_14._0_4_;
                                                          __this_09.m_Width =
                                                               (float)extraout_var_14._4_4_;
                                                          __this_09.m_Height =
                                                               (float)extraout_var_14._8_4_;
                                                          in_stack_fffffa10 = extraout_r0_28;
                                                          pvStack_554 = pvVar23;
                                                          pFStack_550 = pFVar24;
                                                          pFStack_54c = pFVar25;
                                                          pFStack_548 = pFVar26;
                                                          UnityEngine.Rect::_ctor
                                                                    (__this_09,left_07,top_07,
                                                                     width_08,height_07,&pvStack_554
                                                                    );
                                                          pFVar16 = extraout_r0_27;
                                                          pFVar18 = (FrUIText *)auStack_544;
                                                          if (pFStack_5b4 != (FrUIText *)0x0) {
                                                            in_stack_fffffa10 = pFStack_548;
                                                            UIImage::set_Rect((UIImage *)pFStack_5b4
                                                                              ,__this_09,pvStack_554
                                                                             );
                                                            bVar4 = Room::getMinJoinRankID
                                                                              (room,(void *)0x0);
                                                            bVar6 = Room::getMaxJoinRankID
                                                                              (room,(void *)0x0);
                                                            pFVar16 = pFVar19;
                                                            if ((pFVar1->m_Color).g != 0.0) {
                                                              func_0x00e97d5c(&uStack_68,0x1f);
                                                              iVar13 = (*(code *)*puStack_64)
                                                                                 (uStack_68,pFVar19)
                                                              ;
                                                              iVar9 = extraout_r2_05;
                                                              if (iVar13 != 0) {
                                                                iVar9 = *(int *)(iVar13 + 0x74);
                                                              }
                                                              if (iVar13 != 0 && iVar9 != 0) {
                                                                func_0x00e97d5c(&uStack_68,0x17);
                                                                (*(code *)*puStack_64)(uStack_68);
                                                                if (ui != (UnitUI *)0x0) {
                                                                  in_stack_fffffa10 =
                                                                       (FrUIText *)0x0;
                                                                  UnitUI::GetModuleRect
                                                                            ((UnitUI *)
                                                                             (auStack_574 + 0x10),
                                                                             (int)ui,0,3,(void *)0x0
                                                                            );
                                                                  puVar3 = PTR_DAT_0127d3a0;
                                                                  pvStack_78 = (void *)auStack_574.
                                                                                       _16_4_;
                                                                  pFStack_74 = pFStack_560;
                                                                  pFStack_70 = pFStack_55c;
                                                                  pFStack_6c = pFStack_558;
                                                                  if ((uint)bVar4 <= (uint)bVar6) {
                                                                    pFVar16 = (FrUIText *)
                                                                              (bVar4 - 1);
                                                                    pFStack_5b0 = (FrUIText *)room;
                                                                    do {
                                                                      pFVar18 = (FrUIText *)
                                                                                func_0x00e919f4(*(
                                                  undefined4 *)puVar3);
                                                  UIImage::_ctor((UIImage *)pFVar18,(void *)0x0);
                                                  if (pFVar18 == (FrUIText *)0x0) goto LAB_000883a2;
                                                  pFVar16 = (FrUIText *)((int)&pFVar16->klass + 1);
                                                  in_stack_fffffa10 = (FrUIText *)0x0;
                                                  UIImage::SetTexture((UIImage *)pFVar18,ui,3,
                                                                      (int)pFVar16,(void *)0x0);
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar17)
                                                  ;
                                                  pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                  iVar9 = (int)uVar29;
                                                  if (iVar9 != 0) {
                                                    pvVar14 = *(void **)(iVar9 + 0x3c);
                                                    pFStack_5b4 = pFVar16;
                                                    pFStack_5b0 = pFVar18;
                                                  }
                                                  if (iVar9 == 0 || pvVar14 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UVar21 = UIImage::get_Rect((UIImage *)auStack_574,
                                                                             pvVar14);
                                                  pvStack_28c = (void *)auStack_574._0_4_;
                                                  pFStack_288 = (FrFont *)auStack_574._4_4_;
                                                  pFStack_284 = (FrUIText *)auStack_574._8_4_;
                                                  pFStack_280 = (FrUIText *)auStack_574._12_4_;
                                                  __this_10.m_XMin =
                                                       UnityEngine.Rect::get_x(UVar21,&pvStack_28c);
                                                  __this_10.m_YMin = (float)extraout_var_15._0_4_;
                                                  __this_10.m_Width = (float)extraout_var_15._4_4_;
                                                  __this_10.m_Height = (float)extraout_var_15._8_4_;
                                                  UnityEngine.Rect::get_width(__this_10,&pvStack_78)
                                                  ;
                                                  pFVar16 = extraout_r0_29;
                                                  pFVar18 = (FrUIText *)auStack_574;
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar17)
                                                  ;
                                                  pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                  iVar9 = (int)uVar29;
                                                  if (iVar9 != 0) {
                                                    pvVar14 = *(void **)(iVar9 + 0x3c);
                                                  }
                                                  pFVar16 = extraout_r0_29;
                                                  if (iVar9 == 0 || pvVar14 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  pFVar18 = (FrUIText *)(auStack_594 + 0x10);
                                                  UVar21 = UIImage::get_Rect((UIImage *)pFVar18,
                                                                             pvVar14);
                                                  pvStack_29c = (void *)auStack_594._16_4_;
                                                  pFStack_298 = pFStack_580;
                                                  pFStack_294 = pFStack_57c;
                                                  pFStack_290 = pFStack_578;
                                                  __this_11.m_XMin =
                                                       UnityEngine.Rect::get_y(UVar21,&pvStack_29c);
                                                  __this_11.m_YMin = (float)extraout_var_16._0_4_;
                                                  __this_11.m_Width = (float)extraout_var_16._4_4_;
                                                  __this_11.m_Height = (float)extraout_var_16._8_4_;
                                                  UnityEngine.Rect::get_width(__this_11,&pvStack_78)
                                                  ;
                                                  pFVar16 = extraout_r0_29;
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar17)
                                                  ;
                                                  pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
                                                  iVar9 = (int)uVar29;
                                                  if (iVar9 != 0) {
                                                    pvVar14 = *(void **)(iVar9 + 0x3c);
                                                  }
                                                  pFVar16 = extraout_r0_29;
                                                  if (iVar9 == 0 || pvVar14 == (void *)0x0)
                                                  goto LAB_000883a2;
                                                  UIImage::get_Rect((UIImage *)auStack_594,pvVar14);
                                                  uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_29,
                                                                                   extraout_r0_29),
                                                                          uVar27,2);
                                                  __this_12._0_8_ =
                                                       FloatVectorAdd(CONCAT44(extraout_r0_31,
                                                                               extraout_r0_31),
                                                                      0xc1c80000c1c80000,2);
                                                  uVar29 = FixedToFP(CONCAT44(pFStack_5b4,
                                                                              pFStack_5b4),0,0,0,
                                                                     0x20);
                                                  uVar29 = FloatVectorMult(uVar29,CONCAT44(
                                                  extraout_r0_30,extraout_r0_30),2,0x20);
                                                  __this_12._8_8_ = FloatVectorAdd(uVar28,uVar29,2);
                                                  pvStack_2ac = (void *)auStack_594._0_4_;
                                                  pFStack_2a8 = (FrFont *)auStack_594._4_4_;
                                                  pFStack_2a4 = (FrUIText *)auStack_594._8_4_;
                                                  pFStack_2a0 = (FrUIText *)auStack_594._12_4_;
                                                  __this_13.m_XMin =
                                                       UnityEngine.Rect::get_height
                                                                 (__this_12,&pvStack_2ac);
                                                  __this_13.m_YMin = (float)extraout_var_17._0_4_;
                                                  __this_13.m_Width = (float)extraout_var_17._4_4_;
                                                  __this_13.m_Height = (float)extraout_var_17._8_4_;
                                                  pvStack_5a4 = pvVar23;
                                                  pFStack_5a0 = pFVar24;
                                                  pFStack_59c = pFVar25;
                                                  pFStack_598 = pFVar26;
                                                  UnityEngine.Rect::_ctor
                                                            (__this_13,left_08,top_08,width_09,
                                                             height_08,&pvStack_5a4);
                                                  in_stack_fffffa10 = pFStack_598;
                                                  UIImage::set_Rect((UIImage *)pFStack_5b0,__this_13
                                                                    ,pvStack_5a4);
                                                  pFVar16 = pFStack_5b4;
                                                  pFVar18 = pFStack_5b0;
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
                                                  if ((iVar9 == 0) || (*(int *)(iVar9 + 0x74) == 0))
                                                  goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x16);
                                                  (*(code *)*puStack_64)(uStack_68,pFStack_5b0);
                                                  if ((pFVar1->m_Color).g == 0.0) goto LAB_000883a2;
                                                  func_0x00e97d5c(&uStack_68,0x1f);
                                                  pvVar14 = (void *)(*(code *)*puStack_64)
                                                                              (uStack_68,pFVar17);
                                                  UIControl::SetParent
                                                            ((UIControl *)pFStack_5b0,pvVar14,
                                                             (void *)0x0);
                                                  } while ((int)pFStack_5b4 < (int)(uint)bVar6);
                                                  }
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
                        else {
                          bVar4 = Room::getGameMode((Room *)pFVar19,(void *)0x0);
                          pFVar16 = (FrUIText *)(uint)bVar4;
                          if ((((FrUIText *)listID)->m_Color).g != 0.0) {
                            func_0x00e97d5c(&uStack_68,0x1f);
                            iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar18);
                            pUVar10 = (UIImage *)0x0;
                            if (iVar9 != 0) {
                              pUVar10 = *(UIImage **)(iVar9 + 0x78);
                            }
                            if (iVar9 != 0 && pUVar10 != (UIImage *)0x0) {
                              if (pFVar16 != (FrUIText *)0x9) goto LAB_00087d7c;
                              iVar9 = 0x2b;
                              goto LAB_00087d86;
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
LAB_000883a2:
        func_0x00e899f0();
        goto LAB_000883a6;
      }
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008843e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pUVar11 = (UIControl *)0x0;
      if (iVar9 != 0) {
        pUVar11 = *(UIControl **)(iVar9 + 0x48);
      }
      if (iVar9 == 0 || pUVar11 == (UIControl *)0x0) goto LAB_000884ba;
      UIControl::set_Visible(pUVar11,true,(void *)0x0);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008844a;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_0008844a;
      if (*(UIImage **)(iVar9 + 0x48) == (UIImage *)0x0) goto LAB_0008844e;
      in_stack_fffffa10 = (FrUIText *)0x0;
      UIImage::SetTexture(*(UIImage **)(iVar9 + 0x48),ui,0,0x18,(void *)0x0);
      if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_0008844e;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      fVar15 = extraout_r2_02;
      if (iVar9 != 0) {
        fVar15 = (((FrUIText *)listID)->m_Color).g;
      }
      if (iVar9 == 0 || fVar15 == 0.0) goto LAB_000884be;
      pFStack_5b4 = *(FrUIText **)(iVar9 + 0x48);
      func_0x00e97d5c(&uStack_68,0x1f);
      uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
      iVar9 = (int)uVar29;
      if (iVar9 != 0) {
        pvVar14 = *(void **)(iVar9 + 0x3c);
        pFVar16 = pFVar17;
      }
      if (iVar9 != 0 && pvVar14 != (void *)0x0) {
        UVar21 = UIImage::get_Rect((UIImage *)(auStack_4a4 + 0x10),pvVar14);
        pvStack_1ec = (void *)auStack_4a4._16_4_;
        pFStack_1e8 = pFStack_490;
        pFStack_1e4 = pFStack_48c;
        pFStack_1e0 = pFStack_488;
        UnityEngine.Rect::get_x(UVar21,&pvStack_1ec);
        pFVar18 = extraout_r0_20;
        if ((((FrUIText *)listID)->m_Color).g == 0.0) goto LAB_00088452;
        func_0x00e97d5c(&uStack_68,0x1f);
        iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar16);
        if (iVar9 == 0) goto LAB_00088452;
        if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
          UVar21 = UIImage::get_Rect((UIImage *)auStack_4a4,*(void **)(iVar9 + 0x3c));
          UStack_204.b = (float)auStack_4a4._0_4_;
          UStack_204.a = (float)auStack_4a4._4_4_;
          pFStack_1f4 = (FrUIText *)auStack_4a4._8_4_;
          pFStack_1f0 = (FrUIText *)auStack_4a4._12_4_;
          UnityEngine.Rect::get_y(UVar21,&UStack_204.b);
          if ((((FrUIText *)listID)->m_Color).g != 0.0) {
            func_0x00e97d5c(&uStack_68,0x1f);
            uVar29 = (*(code *)*puStack_64)(uStack_68,pFVar16);
            pvVar14 = (void *)((ulonglong)uVar29 >> 0x20);
            iVar9 = (int)uVar29;
            pFVar18 = (FrUIText *)room;
            pFVar19 = (FrUIText *)listID;
            if (iVar9 != 0) {
              pvVar14 = *(void **)(iVar9 + 0x3c);
              pFVar18 = (FrUIText *)listID;
              pFVar19 = (FrUIText *)room;
            }
            listID = (int)pFVar18;
            pFVar18 = extraout_r0_20;
            if (iVar9 != 0 && pvVar14 != (void *)0x0) {
              UVar21 = UIImage::get_Rect((UIImage *)auStack_4b4,pvVar14);
              FloatVectorAdd(CONCAT44(extraout_r0_20,extraout_r0_20),0x41a0000041a00000,2);
              lStack_20c = auStack_4b4._0_8_;
              UStack_204.r = (float)auStack_4b4._8_4_;
              UStack_204.g = (float)auStack_4b4._12_4_;
              __this_06.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_20c);
              __this_06.m_YMin = (float)extraout_var_12._0_4_;
              __this_06.m_Width = (float)extraout_var_12._4_4_;
              __this_06.m_Height = (float)extraout_var_12._8_4_;
              in_stack_fffffa10 = extraout_r0_21;
              pvStack_4c4 = pvVar23;
              pFStack_4c0 = pFVar24;
              pFStack_4bc = pFVar25;
              pFStack_4b8 = pFVar26;
              UnityEngine.Rect::_ctor(__this_06,left_05,top_05,width_06,height_05,&pvStack_4c4);
              pFVar18 = (FrUIText *)0x0;
              if (pFStack_5b4 != (FrUIText *)0x0) {
                in_stack_fffffa10 = pFStack_4b8;
                UIImage::set_Rect((UIImage *)pFStack_5b4,__this_06,pvStack_4c4);
                pFVar18 = pFVar16;
                goto LAB_00087b1c;
              }
            }
            goto LAB_000883a2;
          }
        }
        goto LAB_00088456;
      }
      goto LAB_000884c2;
    }
    pFVar19 = __this->mMapNameDescriptions;
    bVar4 = Room::getMapID(room,(void *)0x0);
    pFVar16 = (FrUIText *)(uint)bVar4;
    if (pFVar19 == (FrUIText *)0x0) goto LAB_0008843a;
    if ((FrUIText *)pFVar19->m_Id <= pFVar16) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    if ((&(pFVar19->m_Rect).m_XMin)[(int)pFVar16] == 0.0) goto LAB_00087380;
    if (__this->m_roomLst == (void *)0x0) goto LAB_00088466;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    color.g = (float)extraout_var_02._0_4_;
    color.b = (float)extraout_var_02._4_4_;
    color.a = (float)extraout_var_02._8_4_;
    color.r = extraout_s0;
    if (iVar9 == 0) goto LAB_00088466;
    pFVar20 = *(FrUIText **)(iVar9 + 100);
    pFVar18 = __this->mMapNameDescriptions;
    bVar4 = Room::getMapID(room,(void *)0x0);
    pFVar16 = pFVar17;
    pFVar19 = pFVar18;
    if (pFVar18 == (FrUIText *)0x0) goto LAB_0008846a;
    fVar15 = extraout_s4;
    if ((uint)pFVar18->m_Id <= (uint)bVar4) {
      func_0x00e89b48();
      color.r = (float)func_0x00e89944();
      color.g = (float)extraout_var_03._0_4_;
      color.b = (float)extraout_var_03._4_4_;
      color.a = (float)extraout_var_03._8_4_;
      fVar15 = extraout_s4_00;
    }
    iVar9 = *(int *)puVar3;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      color.r = (float)func_0x00e97f1c();
      color.g = (float)extraout_var_04._0_4_;
      color.b = (float)extraout_var_04._4_4_;
      color.a = (float)extraout_var_04._8_4_;
      iVar9 = *(int *)puVar3;
      fVar15 = extraout_s4_01;
    }
    if (pFVar20 == (FrUIText *)0x0) goto LAB_0008846a;
    pFVar16 = *(FrUIText **)(*(int *)(iVar9 + 0x50) + 0xf8);
    pFVar19 = (FrUIText *)0x0;
    in_stack_fffffa10 = pFVar16;
    FrUIText::Set(pFVar20,*(System_String **)PTR_DAT_0127d408,
                  (System_String *)(&(pFVar18->m_Rect).m_XMin)[bVar4],color,fVar15,
                  *(void **)(*(int *)(iVar9 + 0x50) + 0xf4));
    if (__this->m_roomLst == (void *)0x0) goto LAB_0008846e;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pFVar16 = pFVar17;
    if (iVar9 == 0) goto LAB_0008846e;
    if (*(FrUIText **)(iVar9 + 100) == (FrUIText *)0x0) goto LAB_00088472;
    FrUIText::set_AlignStyle(*(FrUIText **)(iVar9 + 100),0,(void *)0x0);
    listID = (int)auStack_158;
    if (__this->m_roomLst == (void *)0x0) goto LAB_00088472;
    func_0x00e97d5c(&uStack_68,0x1f);
    iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pvVar14 = extraout_r2_00;
    if (iVar9 != 0) {
      pvVar14 = __this->m_roomLst;
    }
    if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884c6;
    pFStack_5bc = *(FrUIText **)(iVar9 + 100);
    func_0x00e97d5c(&uStack_68,0x1f);
    uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
    pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
    iVar9 = (int)uVar28;
    if (iVar9 != 0) {
      pvVar14 = *(void **)(iVar9 + 0x3c);
    }
    if (iVar9 != 0 && pvVar14 != (void *)0x0) {
      UVar21 = UIImage::get_Rect((UIImage *)auStack_3bc,pvVar14);
      auStack_158._16_4_ = auStack_3bc._0_4_;
      auStack_158._20_4_ = auStack_3bc._4_4_;
      auStack_158._24_4_ = auStack_3bc._8_4_;
      auStack_158._28_4_ = auStack_3bc._12_4_;
      UnityEngine.Rect::get_x(UVar21,auStack_158 + 0x10);
      pFVar19 = extraout_r0_10;
      if (__this->m_roomLst == (void *)0x0) goto LAB_00088476;
      func_0x00e97d5c(&uStack_68,0x1f);
      iVar9 = (*(code *)*puStack_64)(uStack_68,pFVar17);
      if (iVar9 == 0) goto LAB_00088476;
      if (*(void **)(iVar9 + 0x3c) != (void *)0x0) {
        UVar21 = UIImage::get_Rect((UIImage *)(auStack_3dc + 0x10),*(void **)(iVar9 + 0x3c));
        auStack_158._0_4_ = auStack_3dc._16_4_;
        auStack_158._4_4_ = pFStack_3c8;
        auStack_158._8_4_ = pFStack_3c4;
        auStack_158._12_4_ = pFStack_3c0;
        UnityEngine.Rect::get_y(UVar21,(void *)listID);
        if (__this->m_roomLst != (void *)0x0) {
          func_0x00e97d5c(&uStack_68,0x1f);
          uVar28 = (*(code *)*puStack_64)(uStack_68,pFVar17);
          pvVar14 = (void *)((ulonglong)uVar28 >> 0x20);
          iVar9 = (int)uVar28;
          if (iVar9 != 0) {
            pvVar14 = *(void **)(iVar9 + 0x3c);
            listID = (int)__this;
          }
          if (iVar9 == 0 || pvVar14 == (void *)0x0) goto LAB_000884ce;
          pFVar19 = (FrUIText *)auStack_3dc;
          UVar21 = UIImage::get_Rect((UIImage *)pFVar19,pvVar14);
          uVar28 = FloatVectorAdd(CONCAT44(extraout_r0_10,extraout_r0_10),uVar27,2);
          uVar8 = (undefined4)((ulonglong)uVar28 >> 0x20);
          FloatVectorAdd(CONCAT44(extraout_r0_11,extraout_r0_11),0xc1f00000c1f00000,2);
          lStack_168 = auStack_3dc._0_8_;
          pFStack_160 = (FrUIText *)auStack_3dc._8_4_;
          pFStack_15c = (FrUIText *)auStack_3dc._12_4_;
          __this_03.m_XMin = UnityEngine.Rect::get_height(UVar21,&lStack_168);
          __this_03.m_YMin = (float)extraout_var_05._0_4_;
          __this_03.m_Width = (float)extraout_var_05._4_4_;
          __this_03.m_Height = (float)extraout_var_05._8_4_;
          in_stack_fffffa10 = extraout_r0_12;
          pvStack_3ec = pvVar23;
          pFStack_3e8 = pFVar24;
          pFStack_3e4 = pFVar25;
          pFStack_3e0 = pFVar26;
          UnityEngine.Rect::_ctor(__this_03,left_02,top_02,width_03,height_02,&pvStack_3ec);
          if (pFStack_5bc != (FrUIText *)0x0) {
            in_stack_fffffa10 = pFStack_3e0;
            FrUIText::set_Rect(pFStack_5bc,__this_03,pvStack_3ec);
            goto LAB_00087380;
          }
          goto LAB_00088442;
        }
      }
      goto LAB_0008847a;
    }
  }
  func_0x00e899f0();
LAB_000884ce:
  iVar9 = func_0x00e899f0();
  uStackY_5f4 = 0x884d3;
  uStackY_60c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar22._4_12_ = extraout_var_18;
  auVar22._0_4_ = in_stack_fffffa10;
  uStackY_610 = 0;
  __this_14._0_8_ = auVar22._0_8_;
  __this_14._8_8_ = extraout_var_18._4_8_;
  pFStackY_600 = pFVar16;
  pFStackY_5fc = pFVar19;
  puStackY_5f8 = auStack_60 + 0x58;
  UnityEngine.Rect::_ctor(__this_14,left_09,top_09,width_10,height_09,&uStackY_610);
  *(undefined4 *)(iVar9 + 0x3c) = uStackY_610;
  *(undefined4 *)(iVar9 + 0x40) = uStackY_60c;
  *(undefined4 *)(iVar9 + 0x44) = uStackY_608;
  *(undefined4 *)(iVar9 + 0x48) = uStackY_604;
  return;
}



// void UIListRoom__SetClipRect (UIListRoom_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x844d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::SetClipRect
               (UIListRoom *__this,float x,float y,float width,float height,void *method)

{
  UnityEngine_Rect __this_00;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined4 in_stack_00000000;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  __this_00.m_YMin = y;
  __this_00.m_XMin = (float)in_stack_00000000;
  __this_00.m_Width = width;
  __this_00.m_Height = height;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}



// void UIListRoom__Draw (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x8450c

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Draw(UIListRoom *__this,void *method)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  UIControl *pUVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined *extraout_r1_01;
  undefined *puVar7;
  void *pvVar8;
  UIControl *extraout_r2;
  int iVar9;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined8 uVar10;
  undefined4 *puStack_1c0;
  undefined4 *puStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 *puStack_194;
  undefined4 uStack_190;
  undefined4 *puStack_18c;
  UIPanelX *pUStack_188;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  int ***pppiStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  int **ppiStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [12];
  UIControl *pUStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  
  uVar10 = CONCAT44(method,__this);
  if (__this->m_roomLst != (void *)0x0) {
    iVar9 = 0;
    do {
      func_0x00e97d5c(&iStack_1c,0x14);
      iVar3 = (*(code *)*puStack_18)(iStack_1c);
      if (iVar3 <= iVar9) goto LAB_00088568;
      if (__this->m_roomLst == (void *)0x0) goto LAB_000885a8;
      func_0x00e97d5c(&iStack_1c,0x1f);
      iVar3 = (*(code *)*puStack_18)(iStack_1c,iVar9);
      if (iVar3 == 0) goto LAB_000885a8;
      func_0x00e97d5c(&iStack_1c,5);
      uVar10 = (*(code *)*puStack_18)(iStack_1c);
      iVar9 = iVar9 + 1;
    } while (__this->m_roomLst != (void *)0x0);
  }
  func_0x00e899f0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
LAB_00088568:
  if (__this->m_brief != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_1c,5);
    (*(code *)*puStack_18)(iStack_1c);
    if (__this->m_selectionImg != (UIImage *)0x0) {
      bVar2 = UIControl::get_Visible((UIControl *)__this->m_selectionImg,(void *)0x0);
      pvVar8 = extraout_r1;
      if (!bVar2) {
LAB_0008859e:
        UIPanelX::Draw((UIPanelX *)__this,pvVar8);
        return;
      }
      if (__this->m_selectionImg != (UIImage *)0x0) {
        func_0x00e97d5c(&iStack_1c,5);
        (*(code *)*puStack_18)(iStack_1c);
        pvVar8 = extraout_r1_00;
        goto LAB_0008859e;
      }
    }
  }
LAB_000885a8:
  pUVar4 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  uStack_20 = 0x885ad;
  puStack_8c = auStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012580f0;
  puStack_90 = &UNK_00088745;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    cRam0141c690 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  UIControl::Draw(pUVar4,(void *)0x0);
  uStack_b0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar4,(void *)0x0);
  if (bVar2) {
    if (pUVar4[1].klass == (void *)0x0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_b0 = 0xffffffff;
      iVar9 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_188 = (UIPanelX *)((iVar9 - extraout_r12 * extraout_r12) * 0x20);
      uStack_f4 = 0x887fb;
      pppiStack_164 = &ppiStack_f8;
      puStack_15c = (undefined1 *)&puStack_1c0;
      puStack_16c = PTR____gxx_personality_sj0_0127c070;
      puStack_168 = &UNK_01258110;
      puStack_160 = &UNK_0008897b;
      ppiStack_f8 = &piStack_24;
      func_0x00e0bfbc(auStack_184);
      puVar7 = extraout_r1_01;
      if (cVar1 == '\0') {
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar5;
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar5;
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar5;
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar5;
        uStack_180 = 0xffffffff;
        uVar5 = func_0x00e8e864(0x80000270);
        puVar7 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar5;
        cRam0141c65c = '\x01';
      }
      uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1a8 = 0;
      uStack_180 = 0xffffffff;
      UIPanelX::Destory(pUStack_188,puVar7);
      pvVar8 = (void *)pUStack_188[1].m_Rect.m_XMin;
      if (pvVar8 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_188[1].m_Rect.m_YMin != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        if (pUStack_188[1].m_Rect.m_Width != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,7);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
        }
        func_0x00e0bfa4(auStack_184);
        return;
      }
      uStack_180 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a8,pvVar8);
      puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_180 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a8,(void *)*puStack_1bc);
        if (!bVar2) break;
        uStack_180 = 4;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1a8,(void *)*puStack_1c0);
        if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_180 = 1;
          func_0x00e97d5c(&uStack_198,7);
          uStack_180 = 2;
          (*(code *)*puStack_194)(uStack_198);
        }
      }
      uStack_1b8 = uStack_1a8;
      uStack_1b4 = uStack_1a4;
      uStack_1b0 = uStack_1a0;
      uStack_1ac = uStack_19c;
      uStack_180 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar9 == 0) {
        uStack_180 = 0xffffffff;
        func_0x00e899f0();
        uStack_180 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_180 = 0xffffffff;
        func_0x00e97d9c(&uStack_190,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_180 = 0xffffffff;
        (*(code *)*puStack_18c)(uStack_190);
        if (pUStack_188[1].m_Rect.m_XMin != 0.0) {
          uStack_180 = 0xffffffff;
          func_0x00e97d5c(&uStack_190,0x17);
          uStack_180 = 0xffffffff;
          (*(code *)*puStack_18c)(uStack_190);
          goto LAB_00088a24;
        }
      }
      uStack_180 = 0xffffffff;
      func_0x00e899f0();
      uStack_180 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,0x2b);
    uStack_b0 = 0xffffffff;
    iStack_b8 = (*(code *)*puStack_bc)(uStack_c0);
    if (iStack_b8 == 0) {
      uStack_b0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_dc = (undefined4 *)PTR_DAT_0127c754;
      puStack_e0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_b0 = 9;
      func_0x00e97d9c(&uStack_c8,1,*puStack_dc,iStack_b8);
      uStack_b0 = 10;
      iVar9 = (*(code *)*puStack_c4)(uStack_c8);
      puVar7 = PTR_DAT_0127c314;
      if (iVar9 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar5 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      pUVar4 = (UIControl *)func_0x0008a690(uVar5,*puStack_e0);
      if (pUVar4 == (UIControl *)0x0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        pUVar4 = extraout_r2;
      }
      uStack_b0 = 5;
      pUStack_e4 = pUVar4;
      bVar2 = UIControl::get_Visible(pUVar4,(void *)0x0);
      if (bVar2) {
        uStack_b0 = 6;
        func_0x00e97d5c(&uStack_d0,5,pUStack_e4);
        uStack_b0 = 7;
        (*(code *)*puStack_cc)(uStack_d0);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar9 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar9 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar7);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
  }
  func_0x00e0bfa4(auStack_b4);
  return;
}



// void UIListRoom__Destory (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x84804

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Destory(UIListRoom *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined *method_00;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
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
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UIListRoom *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c65c;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258110;
  puStack_70 = &UNK_0008897b;
  pUStack_98 = __this;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x46e);
    *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000026e);
    *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000026f);
    *(undefined4 *)PTR_DAT_0127d18c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000270);
    method_00 = PTR_DAT_0127d140;
    *(undefined4 *)PTR_DAT_0127d140 = uVar3;
    cRam0141c65c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,method_00);
  if (pUStack_98->m_roomLst == (void *)0x0) {
LAB_00088a24:
    if (pUStack_98->m_brief != (UIImage *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    if (pUStack_98->m_selectionImg != (UIImage *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,7);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_roomLst);
  puStack_cc = (undefined4 *)PTR_DAT_0127d140;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d18c;
  while( true ) {
    uStack_90 = 3;
    bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar2) break;
    uStack_90 = 4;
    pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
  if (iVar5 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_roomLst != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_00088a24;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}



// void UIListRoom__Update (UIListRoom_o* __this, const MethodInfo* method);
// RVA 0x84ab4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::Update(UIListRoom *__this,void *method)

{
  return;
}



// bool UIListRoom__HandleInput (UIListRoom_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x84ab8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListRoom::HandleInput(UIListRoom *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStackY_190 [128];
  undefined4 *in_stack_ffffff04;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UIListRoom *pUStack_bc;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  undefined1 *puStack_90;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = auStackY_190 + 0x80;
  fStack_70 = touch.deltaTime;
  iStack_6c = touch.tapCount;
  iStack_68 = touch.phase;
  fStack_74 = touch.deltaPosition.y;
  fStack_78 = touch.deltaPosition.x;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar9 = 0x141c660;
  uVar8 = (uint)bRam0141c660;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_01258124;
  puStack_94 = &UNK_00088c9f;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  func_0x00e0bfbc(auStack_b8);
  if (uVar8 == 0) {
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46e);
    *(undefined4 *)PTR_DAT_0127d1d8 = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026e);
    *(undefined4 *)PTR_DAT_0127d2ac = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026f);
    *(undefined4 *)PTR_DAT_0127d18c = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000270);
    *(undefined4 *)PTR_DAT_0127d140 = uVar4;
    bRam0141c660 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_roomLst == (void *)0x0) {
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_roomLst);
    puVar2 = PTR_DAT_0127d18c;
    puVar1 = PTR_DAT_0127d140;
    do {
      uStack_b4 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*(void **)puVar1);
      if (!bVar3) goto LAB_00088d96;
      uStack_b4 = 5;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,*(void **)puVar2);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b4 = 1;
        func_0x00e899f0();
      }
      uStack_b4 = 2;
      func_0x00e97d5c(&uStack_cc,8);
      uStack_b4 = 3;
      in_stack_ffffff04 = puStack_c8;
      iVar6 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar6 == 0);
    bVar3 = true;
    iVar6 = 0x59;
    while( true ) {
      uVar9 = 0;
      uVar8 = 0xffffffff;
      uStack_b4 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar7 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar6 == 0x49) || (iVar6 != 0x59)) {
        touch_00.position.x = fStack_80;
        touch_00.fingerId = iStack_84;
        touch_00.position.y = fStack_7c;
        uStack_b4 = 0xffffffff;
        touch_00.deltaPosition.y = fStack_74;
        touch_00.deltaPosition.x = fStack_78;
        touch_00.deltaTime = fStack_70;
        touch_00.tapCount = iStack_6c;
        touch_00.phase = iStack_68;
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,in_stack_ffffff04);
      }
      func_0x00e0bfa4(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_00088d96:
      iVar6 = 0x49;
      bVar3 = false;
    }
  }
  uStack_b4 = uVar8;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  func_0x00085808(uVar9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIListRoom__HandleEvent (UIListRoom_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x84ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIListRoom::HandleEvent
               (UIListRoom *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c664 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c664 = '\x01';
  }
  if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_24,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar4 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      (*(code *)*puStack_20)((int)uVar4,uStack_24,__this,0,(int)uVar4,in_stack_00000000,puStack_20);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  __this_01[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_01[1].klass = __this_00;
  UIControl::_ctor(__this_01,(void *)0x0);
  UIControl::set_Visible(__this_01,false,(void *)0x0);
  __this_01->m_Enable = false;
  return;
}



