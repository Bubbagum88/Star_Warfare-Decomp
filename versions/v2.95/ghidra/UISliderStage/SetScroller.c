// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStage__SetScroller (UISliderStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x94834

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetScroller
               (UISliderStage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  char cVar1;
  bool bVar2;
  UIScroller *pUVar3;
  UISliderStage *__this_00;
  UIControl *__this_01;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  undefined4 extraout_r1;
  float in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  float in_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  void *in_stack_00000000;
  undefined4 in_stack_0000000c;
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
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  UIPanelX *pUStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int ***pppiStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UISliderStage *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  pUVar3 = __this->m_scroller;
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = true;
    pUVar3->m_Dir = 0;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = (float)method;
    pUVar3->m_maxPos = in_r2;
    pUVar3->m_Spacing = in_r3;
    iStack_14 = 0;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)pUVar3,value,in_stack_00000000);
    unaff_r8 = in_stack_0000000c;
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  __this_00 = (UISliderStage *)func_0x00e899f0();
  uStack_1c = 0x988ab;
  pUVar3 = __this_00->m_scroller;
  method_00 = extraout_r2;
  uVar5 = extraout_s1;
  pUStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (pUVar3 == (UIScroller *)0x0) {
    pUVar3 = (UIScroller *)func_0x00e899f0();
    method_00 = extraout_r2_00;
    uVar5 = extraout_s1_00;
  }
  uVar7 = FixedToFP(CONCAT44(extraout_r1,extraout_r1),0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar7,CONCAT44(uVar5,pUVar3->m_Spacing),2,0x20);
  pUVar3->m_ScrollerPos = (float)uVar7;
  SetAllEnable(__this_00,false,method_00);
  if (__this_00->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_30,0x1f);
    __this_01 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,extraout_r1);
    if (__this_01 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_01,true,(void *)0x0);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x98b63;
  pppiStack_40 = &ppiStack_38;
  if (*(int *)(iVar4 + 0x44) != 0) {
    return;
  }
  ppiStack_38 = &piStack_20;
  pUStack_d8 = (UIPanelX *)func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_3c = 0x98b79;
  pppiStack_b4 = (int ***)&pppiStack_40;
  puStack_ac = (undefined1 *)&puStack_110;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01258428;
  puStack_b0 = &UNK_00098cf9;
  func_0x00e0bfbc(auStack_d4);
  if (cVar1 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar5;
    cRam0141c790 = '\x01';
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  if (pUStack_d8[1].monitor == (void *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f8,pUStack_d8[1].monitor);
    puStack_110 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_d0 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f8,(void *)*puStack_110);
      if (!bVar2) break;
      uStack_d0 = 5;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_f8,(void *)*puStack_10c);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_d0 = 1;
        func_0x00e899f0();
      }
      uStack_d0 = 2;
      func_0x00e97d5c(&uStack_e8,5);
      uStack_d0 = 3;
      (*(code *)*puStack_e4)(uStack_e8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_d0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar4 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      uStack_d0 = 0xffffffff;
      UIPanelX::Draw(pUStack_d8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_d4);
      return;
    }
  }
  uStack_d0 = unaff_r6;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
