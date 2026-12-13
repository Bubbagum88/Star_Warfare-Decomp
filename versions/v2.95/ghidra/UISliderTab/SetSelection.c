// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__SetSelection (UISliderTab_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x99010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetSelection(UISliderTab *__this,int index,void *method)

{
  byte bVar1;
  char cVar2;
  UIScroller *pUVar3;
  UITab *pUVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined *method_00;
  int extraout_r1_00;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  float fVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UISliderTab *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c7e0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar6 = 0x141c7e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125852c;
  puStack_70 = &UNK_0009d1a7;
  pUStack_98 = __this;
  uVar8 = func_0x00e0bfbc(auStack_94);
  uVar10 = CONCAT44(extraout_s1,uVar8);
  method_00 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029c);
    method_00 = PTR_DAT_0127d16c;
    uVar10 = CONCAT44(extraout_s1_00,extraout_s0);
    *(undefined4 *)PTR_DAT_0127d16c = uVar8;
    cRam0141c7e0 = '\x01';
  }
  uVar11 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  pUVar3 = pUStack_98->m_scroller;
  bVar7 = pUVar3 != (UIScroller *)0x0;
  if (bVar7) {
    uVar11 = CONCAT44(index,index);
    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),pUVar3->m_Spacing);
  }
  uVar11 = FixedToFP(uVar11,0,0,0,0x20);
  uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
  fVar9 = (float)uVar10;
  if (bVar7) {
    pUVar3->m_ScrollerPos = fVar9;
    pUStack_98->m_selectIndex = (byte)index;
    method_00 = pUStack_98->tabList;
  }
  if (bVar7 && method_00 != (undefined *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,method_00);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_90 = 3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,(void *)*puStack_c4);
      if (!bVar7) break;
      uStack_90 = 4;
      pUVar4 = (UITab *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_b0,(void *)*puStack_c8);
      if (pUVar4 == (UITab *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UITab *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UITab::SetState(pUVar4,0,(void *)0x0);
    }
    uVar6 = 1;
    uStack_c0 = (undefined4)uStack_b0;
    uStack_bc = uStack_b0._4_4_;
    uStack_b8 = (undefined4)uStack_a8;
    uStack_b4 = uStack_a8._4_4_;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      fVar9 = (float)func_0x00085808(0);
    }
    else {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      fVar9 = (float)(*(code *)*puStack_9c)(uStack_a0);
      if (pUStack_98->tabList != (void *)0x0) {
        uVar6 = 0xffffffff;
        bVar1 = pUStack_98->m_selectIndex;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a0,0x1f);
        uStack_90 = 0xffffffff;
        pUVar4 = (UITab *)(*(code *)*puStack_9c)(uStack_a0,bVar1);
        if (pUVar4 != (UITab *)0x0) {
          uStack_90 = 0xffffffff;
          UITab::SetState(pUVar4,1,(void *)0x0);
          func_0x00e0bfa4(auStack_94);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0(fVar9);
LAB_0009d2a2:
  uStack_90 = uVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  iVar5 = *(int *)(extraout_r1_00 * 0x20 + 0x58);
  uVar10 = CONCAT44(extraout_r1_00,iVar5);
  if (iVar5 == 0) {
    uVar10 = func_0x00e899f0();
  }
  *(char *)((int)uVar10 + 0x20) = (char)((ulonglong)uVar10 >> 0x20);
  return;
}
