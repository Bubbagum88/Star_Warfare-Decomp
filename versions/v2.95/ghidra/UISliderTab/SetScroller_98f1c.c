// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__SetScroller (UISliderTab_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x98f1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetScroller
               (UISliderTab *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  undefined1 uVar1;
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  char cVar2;
  UIScroller *pUVar3;
  UISliderTab *pUVar4;
  int iVar5;
  UITab *pUVar6;
  int extraout_r1;
  undefined4 uVar7;
  undefined *extraout_r1_00;
  undefined *method_00;
  int extraout_r1_01;
  float in_r2;
  float extraout_r2;
  float in_r3;
  float extraout_r3;
  char *pcVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *in_stack_00000000;
  float in_stack_0000000c;
  undefined1 auStack_100 [8];
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  char *pcStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  UISliderTab *pUStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  void *pvStack_14;
  
  pUVar3 = __this->m_scroller;
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = false;
    pUVar3->m_NegativeDir = false;
    pUVar3->m_Dir = 0;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = (float)method;
    pUVar3->m_maxPos = in_r2;
    pUVar3->m_Spacing = in_r3;
    fStack_18 = in_stack_0000000c;
    pvStack_14 = (void *)0x0;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)pUVar3,value,in_stack_00000000);
    pUVar3 = __this->m_scroller;
    pUVar4 = __this;
    if (pUVar3 != (UIScroller *)0x0) goto UIControl_SetParent;
  }
  pUVar4 = (UISliderTab *)func_0x00e899f0();
  uStack_1c = 0x9cf95;
  pUVar3 = pUVar4->m_scroller;
  pUStack_24 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = false;
    pUVar3->m_NegativeDir = true;
    pUVar3->m_Dir = extraout_r1;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = extraout_r2;
    pUVar3->m_maxPos = extraout_r3;
    pUVar3->m_Spacing = fStack_18;
    uStack_2c = 0;
    value_00.m_YMin = (float)extraout_s1;
    value_00.m_XMin = fStack_18;
    value_00.m_Width = extraout_r3;
    value_00.m_Height = extraout_r3;
    UIControl::set_Rect((UIControl *)pUVar3,value_00,pvStack_14);
    pUVar3 = pUVar4->m_scroller;
    if (pUVar3 != (UIScroller *)0x0) {
UIControl_SetParent:
      pUVar3->m_Parent = pUVar4;
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  cVar2 = cRam0141c7e0;
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iStack_c8 = (int)uVar13;
  uStack_34 = 0x9d00f;
  pppiStack_a4 = &ppiStack_38;
  puStack_9c = auStack_100;
  pcVar8 = &cRam0141c7e0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125852c;
  puStack_a0 = &UNK_0009d1a7;
  ppiStack_38 = &piStack_20;
  uVar10 = func_0x00e0bfbc(auStack_c4);
  method_00 = extraout_r1_00;
  uVar11 = extraout_s1_00;
  if (cVar2 == '\0') {
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar10;
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar10;
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar10;
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000029c);
    method_00 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar10;
    cRam0141c7e0 = '\x01';
    uVar10 = extraout_s0;
    uVar11 = extraout_s1_01;
  }
  uVar12 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  iVar5 = *(int *)(iStack_c8 + 0x3c);
  bVar9 = iVar5 != 0;
  if (bVar9) {
    uVar12 = CONCAT44(uVar7,uVar7);
    uVar10 = *(undefined4 *)(iVar5 + 0x70);
  }
  uVar12 = FixedToFP(uVar12,0,0,0,0x20);
  uVar12 = FloatVectorMult(uVar12,CONCAT44(uVar11,uVar10),2,0x20);
  if (bVar9) {
    *(int *)(iVar5 + 0x58) = (int)uVar12;
    *(char *)(iStack_c8 + 0x50) = (char)((ulonglong)uVar13 >> 0x20);
    method_00 = *(undefined **)(iStack_c8 + 100);
  }
  if (bVar9 && method_00 != (undefined *)0x0) {
    pcStack_c0 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e0,method_00);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      pcStack_c0 = (char *)0x3;
      bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,(void *)*puStack_f4);
      if (!bVar9) break;
      pcStack_c0 = (char *)0x4;
      pUVar6 = (UITab *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_e0,(void *)*puStack_f8);
      if (pUVar6 == (UITab *)0x0) {
        pcStack_c0 = (char *)0x1;
        pUVar6 = (UITab *)func_0x00e899f0();
      }
      pcStack_c0 = (char *)0x2;
      UITab::SetState(pUVar6,0,(void *)0x0);
    }
    pcVar8 = (char *)0x1;
    uStack_f0 = (undefined4)uStack_e0;
    uStack_ec = uStack_e0._4_4_;
    uStack_e8 = (undefined4)uStack_d8;
    uStack_e4 = uStack_d8._4_4_;
    pcStack_c0 = (char *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 == 0) {
      pcStack_c0 = (char *)0xffffffff;
      func_0x00e899f0();
      pcStack_c0 = (char *)0xffffffff;
      uVar12 = func_0x00085808(0);
    }
    else {
      pcStack_c0 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_c0 = (char *)0xffffffff;
      uVar12 = (*(code *)*puStack_cc)(uStack_d0);
      if (*(int *)(iStack_c8 + 100) != 0) {
        pcVar8 = (char *)0xffffffff;
        uVar1 = *(undefined1 *)(iStack_c8 + 0x50);
        pcStack_c0 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_d0,0x1f);
        pcStack_c0 = (char *)0xffffffff;
        pUVar6 = (UITab *)(*(code *)*puStack_cc)(uStack_d0,uVar1);
        if (pUVar6 != (UITab *)0x0) {
          pcStack_c0 = (char *)0xffffffff;
          UITab::SetState(pUVar6,1,(void *)0x0);
          func_0x00e0bfa4(auStack_c4);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  pcStack_c0 = (char *)0xffffffff;
  func_0x00e899f0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
LAB_0009d2a2:
  pcStack_c0 = pcVar8;
  func_0x00e899f0();
  pcStack_c0 = (char *)0xffffffff;
  func_0x00e0bfa0();
  iVar5 = *(int *)(extraout_r1_01 * 0x20 + 0x58);
  uVar13 = CONCAT44(extraout_r1_01,iVar5);
  if (iVar5 == 0) {
    uVar13 = func_0x00e899f0();
  }
  *(char *)((int)uVar13 + 0x20) = (char)((ulonglong)uVar13 >> 0x20);
  return;
}
