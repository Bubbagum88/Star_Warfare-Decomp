// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAvatar__Insert (UISliderAvatar_o* __this, int32_t id, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x89718

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Insert
               (UISliderAvatar *__this,int id,UISliderAvatar_Avatar3D *avatar3D,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UISliderAvatar *__this_00;
  UIControl *pUVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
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
  
  __this_00 = __this;
  if (avatar3D != (UISliderAvatar_Avatar3D *)0x0) {
    __this_00 = (UISliderAvatar *)avatar3D->m_obj;
  }
  if (avatar3D != (UISliderAvatar_Avatar3D *)0x0 && __this_00 != (UISliderAvatar *)0x0) {
    UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
    if ((avatar3D->m_Lock != (UIImage *)0x0) &&
       (UIControl::SetParent((UIControl *)avatar3D->m_Lock,__this,(void *)0x0),
       __this->m_avatar3D != (void *)0x0)) {
      func_0x00e97d5c(&iStack_1c,0x1d);
      (*(code *)*puStack_18)(iStack_1c,id,avatar3D);
      return;
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  uStack_20 = 0x8d763;
  puStack_8c = auStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_012580f0;
  puStack_90 = &UNK_00088745;
  ppiStack_94 = &piStack_24;
  piStack_24 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_b0 = 0xffffffff;
  UIControl::Draw(pUVar6,(void *)0x0);
  uStack_b0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (bVar2) {
    if (pUVar6[1].klass == (void *)0x0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_b0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_188 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_f4 = 0x887fb;
      pppiStack_164 = &ppiStack_f8;
      puStack_15c = (undefined1 *)&puStack_1c0;
      puStack_16c = PTR____gxx_personality_sj0_0127c070;
      puStack_168 = &UNK_01258110;
      puStack_160 = &UNK_0008897b;
      ppiStack_f8 = &piStack_24;
      func_0x00e0bfbc(auStack_184);
      puVar7 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_180 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar7 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1a8 = 0;
      uStack_180 = 0xffffffff;
      UIPanelX::Destory(pUStack_188,puVar7);
      method_00 = (void *)pUStack_188[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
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
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1a8,method_00);
      puStack_1bc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1c0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_180 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1a8,(void *)*puStack_1bc);
        if (!bVar2) break;
        uStack_180 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1a8,(void *)*puStack_1c0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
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
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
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
      iVar4 = (*(code *)*puStack_c4)(uStack_c8);
      puVar7 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_b0 = 1;
      func_0x00e97d9c(&uStack_d8,0,*puStack_dc,iStack_b8);
      uStack_b0 = 2;
      uVar3 = (*(code *)*puStack_d4)(uStack_d8);
      uStack_b0 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar3,*puStack_e0);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_b0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_b0 = 5;
      pUStack_e4 = pUVar6;
      bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar2) {
        uStack_b0 = 6;
        func_0x00e97d5c(&uStack_d0,5,pUStack_e4);
        uStack_b0 = 7;
        (*(code *)*puStack_cc)(uStack_d0);
      }
    }
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_b8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)puVar7);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
    }
  }
  func_0x00e0bfa4(auStack_b4);
  return;
}
