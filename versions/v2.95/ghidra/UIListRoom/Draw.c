// UIListRoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
