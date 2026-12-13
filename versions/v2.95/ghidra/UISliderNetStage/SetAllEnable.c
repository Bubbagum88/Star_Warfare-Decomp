// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderNetStage__SetAllEnable (UISliderNetStage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x903e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetAllEnable(UISliderNetStage *__this,bool enable,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  UIControl *pUVar9;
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
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  uint in_stack_fffffe20;
  undefined4 *method_00;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  UIPanelX *pUStack_18c;
  undefined1 auStack_188 [4];
  uint uStack_184;
  undefined *puStack_170;
  undefined *puStack_16c;
  undefined1 **ppuStack_168;
  undefined *puStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  uint *puStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = &uStack_d0;
  uVar11 = (uint)bRam0141c744;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258348;
  puStack_70 = &UNK_00094551;
  func_0x00e0bfbc(auStack_94);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    bRam0141c744 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_StageIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_StageIcons);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar3) break;
      uStack_90 = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable((UIControl *)pUVar5,SUB41(uStack_c8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar11;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  uStack_154 = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUStack_18c = (UIPanelX *)uVar14;
  puStack_d8 = auStack_68 + 0x3a;
  uStack_d4 = 0x94623;
  ppuStack_168 = &puStack_d8;
  puStack_160 = auStack_188 + -0x58;
  iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c748;
  puStack_138 = puStack_c0;
  puStack_13c = puStack_c4;
  uStack_140 = uStack_c8;
  uStack_148 = uStack_d0;
  uStack_144 = uStack_cc;
  uVar11 = (uint)bRam0141c748;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  puStack_16c = &UNK_0125835c;
  puStack_164 = &UNK_0009487f;
  uStack_150 = extraout_r2;
  uStack_14c = extraout_r3;
  iStack_134 = iVar6;
  func_0x00e0bfbc(auStack_188);
  if (uVar11 == 0) {
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar7;
    bRam0141c748 = 1;
  }
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1ac = 0;
  if (pUStack_18c[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    uStack_184 = 0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    uStack_184 = uVar4;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    uStack_184 = 0xffffffff;
    func_0x00e97d5c(&uStack_194,8);
    uVar11 = uStack_148;
    uStack_184 = 0xffffffff;
    in_stack_fffffe20 = uStack_148;
    method_00 = puStack_190;
    (*(code *)*puStack_190)(uStack_194,uStack_154,uStack_150,uStack_14c);
    if (pUStack_18c[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_18c[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_18c[1].klass == (void *)0x0) goto LAB_000949ac;
    uStack_184 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1ac,pUStack_18c[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        uStack_184 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1ac,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        uStack_184 = 6;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1ac,*(void **)puVar2);
        if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_184 = 1;
          func_0x00e899f0();
          pUVar5 = extraout_r2_00;
        }
        uStack_184 = 2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar5,(void *)0x0);
      } while (!bVar3);
      uStack_184 = 3;
      func_0x00e97d5c(&uStack_19c,8,pUVar5);
      uStack_184 = 4;
      in_stack_fffffe20 = uStack_148;
      method_00 = puStack_198;
      iVar6 = (*(code *)*puStack_198)(uStack_19c,uStack_154,uStack_150,uStack_14c);
    } while (iVar6 == 0);
    iVar12 = 0x81;
    while( true ) {
      uVar4 = 0;
      iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar11 = 0xffffffff;
      uStack_184 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar8 == 0) break;
      uStack_184 = 0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_184 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
      if ((iVar12 == 0x71) || (iVar12 != 0x81)) {
LAB_0009491e:
        touch.position.x = (float)uStack_150;
        touch.fingerId = uStack_154;
        touch.position.y = (float)uStack_14c;
        uStack_184 = 0xffffffff;
        touch.deltaPosition.y = (float)uStack_144;
        touch.deltaPosition.x = (float)uStack_148;
        touch.deltaTime = (float)uStack_140;
        touch.tapCount = (int)puStack_13c;
        touch.phase = (int)puStack_138;
        in_stack_fffffe20 = uStack_148;
        UIPanelX::HandleInput(pUStack_18c,touch,method_00);
      }
      func_0x00e0bfa4(auStack_188);
      if (iVar6 == iStack_134) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar12 = 0x71;
    }
  }
  uStack_184 = uVar11;
  func_0x00e899f0();
  uStack_184 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_184 = 0xffffffff;
  uVar14 = func_0x00085808(uVar4);
  pUVar9 = (UIControl *)((ulonglong)uVar14 >> 0x20);
  iVar6 = (int)uVar14;
  if (cRam0141c74c == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c74c = '\x01';
  }
  if (pUVar9 == *(UIControl **)(iVar6 + 0x44)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_20c,0x14);
      uVar4 = (*(code *)*puStack_208)(uStack_20c);
      iVar12 = *(int *)(iVar6 + 8);
      if (iVar12 != 0) {
        uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar7 = func_0x00e0bf50(extraout_r3_00,(int)uVar14);
        uVar4 = func_0x00e97d9c(&uStack_20c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
        uVar10 = 1;
        pcVar13 = (code *)*puStack_208;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar9 != (UIControl *)0x0) {
    iVar8 = *(int *)(iVar6 + 8);
    iVar12 = UIControl::get_Id(pUVar9,(void *)0x0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_20c,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar14 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar10 = 0;
      pcVar13 = (code *)*puStack_208;
      uVar7 = (undefined4)uVar14;
      uVar4 = uVar7;
LAB_00094ae0:
      (*pcVar13)(uVar4,uStack_20c,iVar6,uVar10,uVar7,in_stack_fffffe20,puStack_208);
      return;
    }
  }
  pUVar9 = (UIControl *)func_0x00e899f0();
  pUVar9[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar9[1].klass = __this_00;
  UIControl::_ctor(pUVar9,(void *)0x0);
  UIControl::set_Visible(pUVar9,false,(void *)0x0);
  pUVar9->m_Enable = false;
  return;
}
