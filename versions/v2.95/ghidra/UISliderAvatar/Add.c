// UISliderAvatar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderAvatar__Add (UISliderAvatar_o* __this, UISliderAvatar_Avatar3D_o* avatar3D, const MethodInfo* method);
// RVA 0x896d0

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAvatar::Add(UISliderAvatar *__this,UISliderAvatar_Avatar3D *avatar3D,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  UISliderAvatar *__this_00;
  UIControl *parent;
  UIControl *pUVar6;
  undefined *extraout_r1;
  undefined *puVar7;
  void *method_00;
  UIControl *extraout_r2;
  int extraout_r2_00;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined8 uVar8;
  undefined4 *puStack_1e0;
  undefined4 *puStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 *puStack_1b4;
  undefined4 uStack_1b0;
  undefined4 *puStack_1ac;
  UIPanelX *pUStack_1a8;
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  undefined *puStack_18c;
  undefined *puStack_188;
  int ***pppiStack_184;
  undefined *puStack_180;
  undefined1 *puStack_17c;
  int ***pppiStack_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [12];
  UIControl *pUStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  int iStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  UISliderAvatar_Avatar3D *pUStack_2c;
  UISliderAvatar *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  __this_00 = __this;
  if (avatar3D != (UISliderAvatar_Avatar3D *)0x0) {
    __this_00 = (UISliderAvatar *)avatar3D->m_obj;
  }
  if (avatar3D != (UISliderAvatar_Avatar3D *)0x0 && __this_00 != (UISliderAvatar *)0x0) {
    UIControl::SetParent((UIControl *)__this_00,__this,(void *)0x0);
    if ((avatar3D->m_Lock != (UIImage *)0x0) &&
       (UIControl::SetParent((UIControl *)avatar3D->m_Lock,__this,(void *)0x0),
       __this->m_avatar3D != (void *)0x0)) {
      func_0x00e97d5c(&iStack_18,0x16);
      (*(code *)*puStack_14)(iStack_18,avatar3D);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  parent = (UIControl *)uVar8;
  uStack_1c = 0x8d717;
  pUVar6 = parent;
  if (extraout_r2_00 != 0) {
    pUVar6 = *(UIControl **)(extraout_r2_00 + 0x40);
  }
  pUStack_2c = avatar3D;
  pUStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (extraout_r2_00 != 0 && pUVar6 != (UIControl *)0x0) {
    UIControl::SetParent(pUVar6,parent,(void *)0x0);
    if ((*(UIControl **)(extraout_r2_00 + 0x3c) != (UIControl *)0x0) &&
       (UIControl::SetParent(*(UIControl **)(extraout_r2_00 + 0x3c),parent,(void *)0x0),
       parent[1].m_Parent != (void *)0x0)) {
      func_0x00e97d5c(&uStack_34,0x1d);
      (*(code *)*puStack_30)(uStack_34,(int)((ulonglong)uVar8 >> 0x20),extraout_r2_00);
      return;
    }
  }
  pUVar6 = (UIControl *)func_0x00e899f0();
  cVar1 = cRam0141c690;
  uStack_38 = 0x8d763;
  puStack_ac = auStack_110;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_012580f0;
  puStack_b0 = &UNK_00088745;
  pppiStack_b4 = &ppiStack_3c;
  ppiStack_3c = &piStack_20;
  func_0x00e0bfbc(auStack_d4);
  if (cVar1 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_d0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_d0 = 0xffffffff;
  UIControl::Draw(pUVar6,(void *)0x0);
  uStack_d0 = 0xffffffff;
  bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
  if (bVar2) {
    if (pUVar6[1].klass == (void *)0x0) {
      uStack_d0 = 0xffffffff;
      func_0x00e899f0();
      uStack_d0 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_d0 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_1a8 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_114 = 0x887fb;
      pppiStack_184 = (int ***)&pppiStack_118;
      puStack_17c = (undefined1 *)&puStack_1e0;
      puStack_18c = PTR____gxx_personality_sj0_0127c070;
      puStack_188 = &UNK_01258110;
      puStack_180 = &UNK_0008897b;
      pppiStack_118 = &ppiStack_3c;
      func_0x00e0bfbc(auStack_1a4);
      puVar7 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_1a0 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar7 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_1bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_1c8 = 0;
      uStack_1a0 = 0xffffffff;
      UIPanelX::Destory(pUStack_1a8,puVar7);
      method_00 = (void *)pUStack_1a8[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_1a8[1].m_Rect.m_YMin != 0.0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,7);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
        }
        if (pUStack_1a8[1].m_Rect.m_Width != 0.0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,7);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
        }
        func_0x00e0bfa4(auStack_1a4);
        return;
      }
      uStack_1a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c8,method_00);
      puStack_1dc = (undefined4 *)PTR_DAT_0127d140;
      puStack_1e0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_1a0 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1c8,(void *)*puStack_1dc);
        if (!bVar2) break;
        uStack_1a0 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1c8,(void *)*puStack_1e0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_1a0 = 1;
          func_0x00e97d5c(&uStack_1b8,7);
          uStack_1a0 = 2;
          (*(code *)*puStack_1b4)(uStack_1b8);
        }
      }
      uStack_1d8 = uStack_1c8;
      uStack_1d4 = uStack_1c4;
      uStack_1d0 = uStack_1c0;
      uStack_1cc = uStack_1bc;
      uStack_1a0 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_1a0 = 0xffffffff;
        func_0x00e899f0();
        uStack_1a0 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_1a0 = 0xffffffff;
        func_0x00e97d9c(&uStack_1b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_1a0 = 0xffffffff;
        (*(code *)*puStack_1ac)(uStack_1b0);
        if (pUStack_1a8[1].m_Rect.m_XMin != 0.0) {
          uStack_1a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_1b0,0x17);
          uStack_1a0 = 0xffffffff;
          (*(code *)*puStack_1ac)(uStack_1b0);
          goto LAB_00088a24;
        }
      }
      uStack_1a0 = 0xffffffff;
      func_0x00e899f0();
      uStack_1a0 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_d0 = 0xffffffff;
    func_0x00e97d5c(&uStack_e0,0x2b);
    uStack_d0 = 0xffffffff;
    iStack_d8 = (*(code *)*puStack_dc)(uStack_e0);
    if (iStack_d8 == 0) {
      uStack_d0 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_fc = (undefined4 *)PTR_DAT_0127c754;
      puStack_100 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_d0 = 9;
      func_0x00e97d9c(&uStack_e8,1,*puStack_fc,iStack_d8);
      uStack_d0 = 10;
      iVar4 = (*(code *)*puStack_e4)(uStack_e8);
      puVar7 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_d0 = 1;
      func_0x00e97d9c(&uStack_f8,0,*puStack_fc,iStack_d8);
      uStack_d0 = 2;
      uVar3 = (*(code *)*puStack_f4)(uStack_f8);
      uStack_d0 = 3;
      pUVar6 = (UIControl *)func_0x0008a690(uVar3,*puStack_100);
      if (pUVar6 == (UIControl *)0x0) {
        uStack_d0 = 4;
        func_0x00e899f0();
        pUVar6 = extraout_r2;
      }
      uStack_d0 = 5;
      pUStack_104 = pUVar6;
      bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
      if (bVar2) {
        uStack_d0 = 6;
        func_0x00e97d5c(&uStack_f0,5,pUStack_104);
        uStack_d0 = 7;
        (*(code *)*puStack_ec)(uStack_f0);
      }
    }
    uStack_d0 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_d8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)puVar7);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
    }
  }
  func_0x00e0bfa4(auStack_d4);
  return;
}
