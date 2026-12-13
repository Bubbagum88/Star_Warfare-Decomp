// PasswordUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PasswordUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1f9cc8

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::_cctor(void *__this,void *method)

{
  char cVar1;
  bool bVar2;
  UnityEngine_GUILayoutEntry *pUVar3;
  int iVar4;
  uint uVar5;
  UISliderNum *__this_00;
  UIControl *pUVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int extraout_r12;
  undefined4 *puStack_1d0;
  undefined4 *puStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  undefined4 uStack_1a0;
  undefined4 *puStack_19c;
  UIPanelX *pUStack_198;
  undefined1 auStack_194 [4];
  undefined4 uStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int ****ppppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ***pppiStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [12];
  UIControl *pUStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *piStack_18;
  int iStack_14;
  
  if (cRam0141e4f8 == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127ca38;
  }
  else {
    uVar8 = func_0x00e8e7f8(0x3ac);
    *(undefined4 *)PTR_DAT_0127ee9c = uVar8;
    uVar8 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar8;
    cRam0141e4f8 = '\x01';
  }
  puVar7 = PTR_DAT_0127ee9c;
  **(undefined2 **)(*(int *)PTR_DAT_0127ee9c + 0x50) = 0x1003;
  func_0x00e87108(uVar8);
  iVar4 = func_0x00e860a0(uVar8,3);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (uVar5 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x10) = 0x17;
    if (uVar5 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x11) = 0x18;
    if (uVar5 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined1 *)(iVar4 + 0x12) = 0x19;
    *(int *)(*(int *)(*(int *)puVar7 + 0x50) + 4) = iVar4;
    return;
  }
  iVar4 = func_0x00e899f0();
  iStack_14 = 0x1fdd87;
  iVar9 = *(int *)(iVar4 + 100);
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (iVar9 != 0) {
    uVar5 = *(uint *)(iVar9 + 0xc);
    if ((int)uVar5 < 1) {
      return;
    }
    while (iVar9 != 0) {
      uVar10 = uVar5 - 1;
      if (*(uint *)(iVar9 + 0xc) <= uVar10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UISliderNum **)(iVar9 + uVar5 * 4 + 0xc);
      if (__this_00 == (UISliderNum *)0x0) break;
      UISliderNum::GetSelectedIndex(__this_00,(void *)0x0);
      if ((int)uVar10 < 1) {
        return;
      }
      uVar5 = uVar10;
      iVar9 = *(int *)(iVar4 + 100);
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  uStack_34 = 0x1fddf1;
  puStack_9c = auStack_100;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_012580f0;
  puStack_a0 = &UNK_00088745;
  pppiStack_a4 = &ppiStack_38;
  ppiStack_38 = &piStack_18;
  func_0x00e0bfbc(auStack_c4);
  if (cVar1 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar8;
    uStack_c0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    cRam0141c690 = '\x01';
  }
  uStack_c0 = 0xffffffff;
  UIControl::Draw(pUVar6,(void *)0x0);
  uStack_c0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (bVar2) {
    if (pUVar6[1].klass == (void *)0x0) {
      uStack_c0 = 0xffffffff;
      func_0x00e899f0();
      uStack_c0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_c0 = 0xffffffff;
      iVar4 = func_0x00085808(iVar4);
      cVar1 = cRam0141c65c;
      pUStack_198 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_104 = 0x887fb;
      ppppiStack_174 = &pppiStack_108;
      puStack_16c = (undefined1 *)&puStack_1d0;
      puStack_17c = PTR____gxx_personality_sj0_0127c070;
      puStack_178 = &UNK_01258110;
      puStack_170 = &UNK_0008897b;
      pppiStack_108 = &ppiStack_38;
      func_0x00e0bfbc(auStack_194);
      puVar7 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar8;
        uStack_190 = 0xffffffff;
        uVar8 = func_0x00e8e864(0x80000270);
        puVar7 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar8;
        cRam0141c65c = '\x01';
      }
      uStack_1b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1b8 = 0;
      uStack_190 = 0xffffffff;
      UIPanelX::Destory(pUStack_198,puVar7);
      method_00 = (void *)pUStack_198[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_198[1].m_Rect.m_YMin != 0.0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,7);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
        }
        if (pUStack_198[1].m_Rect.m_Width != 0.0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,7);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
        }
        func_0x00e0bfa4(auStack_194);
        return;
      }
      uStack_190 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1b8,method_00);
      puStack_1cc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1d0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_190 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1b8,(void *)*puStack_1cc);
        if (!bVar2) break;
        uStack_190 = 4;
        pUVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1b8,(void *)*puStack_1d0);
        if (pUVar3 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_190 = 1;
          func_0x00e97d5c(&uStack_1a8,7);
          uStack_190 = 2;
          (*(code *)*puStack_1a4)(uStack_1a8);
        }
      }
      uStack_1c8 = uStack_1b8;
      uStack_1c4 = uStack_1b4;
      uStack_1c0 = uStack_1b0;
      uStack_1bc = uStack_1ac;
      uStack_190 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_190 = 0xffffffff;
        func_0x00e899f0();
        uStack_190 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_190 = 0xffffffff;
        func_0x00e97d9c(&uStack_1a0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_190 = 0xffffffff;
        (*(code *)*puStack_19c)(uStack_1a0);
        if (pUStack_198[1].m_Rect.m_XMin != 0.0) {
          uStack_190 = 0xffffffff;
          func_0x00e97d5c(&uStack_1a0,0x17);
          uStack_190 = 0xffffffff;
          (*(code *)*puStack_19c)(uStack_1a0);
          goto LAB_00088a24;
        }
      }
      uStack_190 = 0xffffffff;
      func_0x00e899f0();
      uStack_190 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d0,0x2b);
    uStack_c0 = 0xffffffff;
    iStack_c8 = (*(code *)*puStack_cc)(uStack_d0);
    if (iStack_c8 == 0) {
      uStack_c0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_ec = (undefined4 *)PTR_DAT_0127c754;
      puStack_f0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_c0 = 9;
      func_0x00e97d9c(&uStack_d8,1,*puStack_ec,iStack_c8);
      uStack_c0 = 10;
      iVar4 = (*(code *)*puStack_d4)(uStack_d8);
      puVar7 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_c0 = 1;
      func_0x00e97d9c(&uStack_e8,0,*puStack_ec,iStack_c8);
      uStack_c0 = 2;
      uVar8 = (*(code *)*puStack_e4)(uStack_e8);
      uStack_c0 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar8,*puStack_f0);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_c0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_c0 = 5;
      pUStack_f4 = pUVar6;
      bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar2) {
        uStack_c0 = 6;
        func_0x00e97d5c(&uStack_e0,5,pUStack_f4);
        uStack_c0 = 7;
        (*(code *)*puStack_dc)(uStack_e0);
      }
    }
    uStack_c0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)puVar7);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
    }
  }
  func_0x00e0bfa4(auStack_c4);
  return;
}
