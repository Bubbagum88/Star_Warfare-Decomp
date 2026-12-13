// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNetStage__SetEnable (UISliderNetStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x903b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetEnable(UISliderNetStage *__this,int index,bool enable,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  UIControl *pUVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  void *method_00;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar10;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  undefined4 unaff_r8;
  undefined8 uVar14;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  uint in_stack_fffffe00;
  undefined4 *method_01;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  UIPanelX *pUStack_1ac;
  undefined1 auStack_1a8 [4];
  uint uStack_1a4;
  undefined *puStack_190;
  undefined *puStack_18c;
  undefined1 **ppuStack_188;
  undefined *puStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  uint *puStack_8c;
  undefined1 auStack_3e [6];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar4 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (pUVar4 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar4,enable,(void *)0x0);
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  uStack_e8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_1c = 0x943e7;
  ppiStack_94 = &piStack_20;
  puStack_8c = &uStack_f0;
  uVar11 = (uint)bRam0141c744;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258348;
  puStack_90 = &UNK_00094551;
  piStack_20 = (int *)(auStack_3e + 0x36);
  func_0x00e0bfbc(auStack_b4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    bRam0141c744 = 1;
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  method_00 = *(void **)((int)uVar14 + 0x3c);
  if (method_00 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,method_00);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_b0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,(void *)*puStack_e0);
      if (!bVar3) break;
      uStack_b0 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_cc,(void *)*puStack_e4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_b0 = 2;
      UIControl::set_Enable((UIControl *)pUVar6,SUB41(uStack_e8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_b0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar7 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = uVar11;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  uStack_174 = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUStack_1ac = (UIPanelX *)uVar14;
  puStack_f8 = auStack_3e + -8;
  uStack_f4 = 0x94623;
  ppuStack_188 = &puStack_f8;
  puStack_180 = auStack_1a8 + -0x58;
  iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c748;
  puStack_158 = puStack_e0;
  puStack_15c = puStack_e4;
  uStack_160 = uStack_e8;
  uStack_168 = uStack_f0;
  uStack_164 = uStack_ec;
  uVar11 = (uint)bRam0141c748;
  puStack_190 = PTR____gxx_personality_sj0_0127c070;
  puStack_18c = &UNK_0125835c;
  puStack_184 = &UNK_0009487f;
  uStack_170 = extraout_r2;
  uStack_16c = extraout_r3;
  iStack_154 = iVar7;
  func_0x00e0bfbc(auStack_1a8);
  if (uVar11 == 0) {
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar8;
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar8;
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar8;
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar8;
    bRam0141c748 = 1;
  }
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1cc = 0;
  if (pUStack_1ac[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    uStack_1a4 = 0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    uStack_1a4 = uVar5;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    uStack_1a4 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,8);
    uVar11 = uStack_168;
    uStack_1a4 = 0xffffffff;
    in_stack_fffffe00 = uStack_168;
    method_01 = puStack_1b0;
    (*(code *)*puStack_1b0)(uStack_1b4,uStack_174,uStack_170,uStack_16c);
    if (pUStack_1ac[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_1ac[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_1ac[1].klass == (void *)0x0) goto LAB_000949ac;
    uStack_1a4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1cc,pUStack_1ac[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        uStack_1a4 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1cc,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        uStack_1a4 = 6;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1cc,*(void **)puVar2);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_1a4 = 1;
          func_0x00e899f0();
          pUVar6 = extraout_r2_00;
        }
        uStack_1a4 = 2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
      } while (!bVar3);
      uStack_1a4 = 3;
      func_0x00e97d5c(&uStack_1bc,8,pUVar6);
      uStack_1a4 = 4;
      in_stack_fffffe00 = uStack_168;
      method_01 = puStack_1b8;
      iVar7 = (*(code *)*puStack_1b8)(uStack_1bc,uStack_174,uStack_170,uStack_16c);
    } while (iVar7 == 0);
    iVar12 = 0x81;
    while( true ) {
      uVar5 = 0;
      iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar11 = 0xffffffff;
      uStack_1a4 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar9 == 0) break;
      uStack_1a4 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1a4 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
      if ((iVar12 == 0x71) || (iVar12 != 0x81)) {
LAB_0009491e:
        touch.position.x = (float)uStack_170;
        touch.fingerId = uStack_174;
        touch.position.y = (float)uStack_16c;
        uStack_1a4 = 0xffffffff;
        touch.deltaPosition.y = (float)uStack_164;
        touch.deltaPosition.x = (float)uStack_168;
        touch.deltaTime = (float)uStack_160;
        touch.tapCount = (int)puStack_15c;
        touch.phase = (int)puStack_158;
        in_stack_fffffe00 = uStack_168;
        UIPanelX::HandleInput(pUStack_1ac,touch,method_01);
      }
      func_0x00e0bfa4(auStack_1a8);
      if (iVar7 == iStack_154) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar12 = 0x71;
    }
  }
  uStack_1a4 = uVar11;
  func_0x00e899f0();
  uStack_1a4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1a4 = 0xffffffff;
  uVar14 = func_0x00085808(uVar5);
  pUVar4 = (UIControl *)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  if (cRam0141c74c == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c74c = '\x01';
  }
  if (pUVar4 == *(UIControl **)(iVar7 + 0x44)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_22c,0x14);
      uVar5 = (*(code *)*puStack_228)(uStack_22c);
      iVar12 = *(int *)(iVar7 + 8);
      if (iVar12 != 0) {
        uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar8 = func_0x00e0bf50(extraout_r3_00,(int)uVar14);
        uVar5 = func_0x00e97d9c(&uStack_22c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
        uVar10 = 1;
        pcVar13 = (code *)*puStack_228;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar4 != (UIControl *)0x0) {
    iVar9 = *(int *)(iVar7 + 8);
    iVar12 = UIControl::get_Id(pUVar4,(void *)0x0);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_22c,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
      uVar14 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar10 = 0;
      pcVar13 = (code *)*puStack_228;
      uVar8 = (undefined4)uVar14;
      uVar5 = uVar8;
LAB_00094ae0:
      (*pcVar13)(uVar5,uStack_22c,iVar7,uVar10,uVar8,in_stack_fffffe00,puStack_228);
      return;
    }
  }
  pUVar4 = (UIControl *)func_0x00e899f0();
  pUVar4[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar4[1].klass = __this_00;
  UIControl::_ctor(pUVar4,(void *)0x0);
  UIControl::set_Visible(pUVar4,false,(void *)0x0);
  pUVar4->m_Enable = false;
  return;
}
