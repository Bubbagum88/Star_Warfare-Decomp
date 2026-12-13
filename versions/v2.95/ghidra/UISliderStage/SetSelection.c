// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderStage__SetSelection (UISliderStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x948ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetSelection(UISliderStage *__this,int index,void *method)

{
  char cVar1;
  bool bVar2;
  UIScroller *pUVar3;
  UIControl *__this_00;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  void *extraout_r2;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 uVar7;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UIPanelX *pUStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
  pUVar3 = __this->m_scroller;
  if (pUVar3 == (UIScroller *)0x0) {
    pUVar3 = (UIScroller *)func_0x00e899f0();
    method = extraout_r2;
    uVar5 = extraout_s1;
  }
  uVar7 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar7,CONCAT44(uVar5,pUVar3->m_Spacing),2,0x20);
  pUVar3->m_ScrollerPos = (float)uVar7;
  SetAllEnable(__this,false,method);
  if (__this->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    __this_00 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (__this_00 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_00,true,(void *)0x0);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_1c = 0x98b63;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar4 + 0x44) != 0) {
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  pUStack_b8 = (UIPanelX *)func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_24 = 0x98b79;
  pppiStack_94 = &ppiStack_28;
  puStack_8c = (undefined1 *)&puStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258428;
  puStack_90 = &UNK_00098cf9;
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar5;
    cRam0141c790 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pUStack_b8[1].monitor == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pUStack_b8[1].monitor);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_ec = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_b0 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_f0);
      if (!bVar2) break;
      uStack_b0 = 5;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_ec);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c8,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(pUStack_b8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
