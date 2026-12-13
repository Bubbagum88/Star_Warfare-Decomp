// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__SetScroller (UISliderTab_o* __this, int32_t dir, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x98f94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetScroller
               (UISliderTab *__this,int dir,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  undefined1 uVar1;
  UnityEngine_Rect value;
  char cVar2;
  UIScroller *__this_00;
  int iVar3;
  UITab *pUVar4;
  undefined4 uVar5;
  undefined *extraout_r1;
  undefined *method_00;
  int extraout_r1_00;
  float in_r3;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float in_stack_00000000;
  void *in_stack_00000004;
  undefined1 auStack_f0 [8];
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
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
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  __this_00 = __this->m_scroller;
  if (__this_00 != (UIScroller *)0x0) {
    __this_00->m_Loop = false;
    __this_00->m_NegativeDir = true;
    __this_00->m_Dir = dir;
    __this_00->m_ScrollerPos = 0.0;
    __this_00->m_minPos = (float)method;
    __this_00->m_maxPos = in_r3;
    __this_00->m_Spacing = in_stack_00000000;
    iStack_14 = 0;
    value.m_YMin = max;
    value.m_XMin = in_stack_00000000;
    value.m_Width = in_r3;
    value.m_Height = in_r3;
    UIControl::set_Rect((UIControl *)__this_00,value,in_stack_00000004);
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  cVar2 = cRam0141c7e0;
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iStack_b8 = (int)uVar11;
  uStack_1c = 0x9d00f;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStack_f0;
  uVar6 = 0x141c7e0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125852c;
  puStack_90 = &UNK_0009d1a7;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  uVar8 = func_0x00e0bfbc(auStack_b4);
  method_00 = extraout_r1;
  uVar9 = extraout_s1;
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar8;
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar8;
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar8;
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029c);
    method_00 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar8;
    cRam0141c7e0 = '\x01';
    uVar8 = extraout_s0;
    uVar9 = extraout_s1_00;
  }
  uVar10 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  iVar3 = *(int *)(iStack_b8 + 0x3c);
  bVar7 = iVar3 != 0;
  if (bVar7) {
    uVar10 = CONCAT44(uVar5,uVar5);
    uVar8 = *(undefined4 *)(iVar3 + 0x70);
  }
  uVar10 = FixedToFP(uVar10,0,0,0,0x20);
  uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar9,uVar8),2,0x20);
  if (bVar7) {
    *(int *)(iVar3 + 0x58) = (int)uVar10;
    *(char *)(iStack_b8 + 0x50) = (char)((ulonglong)uVar11 >> 0x20);
    method_00 = *(undefined **)(iStack_b8 + 100);
  }
  if (bVar7 && method_00 != (undefined *)0x0) {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d0,method_00);
    puStack_e4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_b0 = 3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d0,(void *)*puStack_e4);
      if (!bVar7) break;
      uStack_b0 = 4;
      pUVar4 = (UITab *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_d0,(void *)*puStack_e8);
      if (pUVar4 == (UITab *)0x0) {
        uStack_b0 = 1;
        pUVar4 = (UITab *)func_0x00e899f0();
      }
      uStack_b0 = 2;
      UITab::SetState(pUVar4,0,(void *)0x0);
    }
    uVar6 = 1;
    uStack_e0 = (undefined4)uStack_d0;
    uStack_dc = uStack_d0._4_4_;
    uStack_d8 = (undefined4)uStack_c8;
    uStack_d4 = uStack_c8._4_4_;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar3 == 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      uVar10 = func_0x00085808(0);
    }
    else {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      uVar10 = (*(code *)*puStack_bc)(uStack_c0);
      if (*(int *)(iStack_b8 + 100) != 0) {
        uVar6 = 0xffffffff;
        uVar1 = *(undefined1 *)(iStack_b8 + 0x50);
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c0,0x1f);
        uStack_b0 = 0xffffffff;
        pUVar4 = (UITab *)(*(code *)*puStack_bc)(uStack_c0,uVar1);
        if (pUVar4 != (UITab *)0x0) {
          uStack_b0 = 0xffffffff;
          UITab::SetState(pUVar4,1,(void *)0x0);
          func_0x00e0bfa4(auStack_b4);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
LAB_0009d2a2:
  uStack_b0 = uVar6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  iVar3 = *(int *)(extraout_r1_00 * 0x20 + 0x58);
  uVar11 = CONCAT44(extraout_r1_00,iVar3);
  if (iVar3 == 0) {
    uVar11 = func_0x00e899f0();
  }
  *(char *)((int)uVar11 + 0x20) = (char)((ulonglong)uVar11 >> 0x20);
  return;
}
