// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderProps__SetAllEnable (UISliderProps_o* __this, bool enable, const MethodInfo* method);
// RVA 0x93bdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps::SetAllEnable(UISliderProps *__this,bool enable,void *method)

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
  UISliderProps *__this_01;
  UIControl *__this_02;
  UIScroller *__this_03;
  int extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  void *method_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  void *pvVar9;
  uint uVar10;
  int iVar11;
  undefined4 unaff_r8;
  undefined8 uVar12;
  undefined4 uStack_214;
  undefined4 *puStack_210;
  int in_stack_fffffe20;
  undefined4 *method_02;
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
  int iStack_150;
  undefined4 uStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  int iStack_d0;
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
  int *piStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  piStack_6c = &iStack_d0;
  uVar10 = (uint)bRam0141c778;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012583e8;
  puStack_70 = &UNK_00097d45;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    bRam0141c778 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_propsIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_propsIcons);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1ac;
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
    uVar10 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar10;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar12 = func_0x00e0bfa0();
  uStack_154 = (undefined4)((ulonglong)uVar12 >> 0x20);
  pUStack_18c = (UIPanelX *)uVar12;
  iStack_150 = extraout_r2 << 0x1f;
  uStack_d4 = 0x97e17;
  ppuStack_168 = &puStack_d8;
  puStack_160 = auStack_188 + -0x58;
  iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c77c;
  puStack_138 = puStack_c0;
  puStack_13c = puStack_c4;
  uStack_140 = uStack_c8;
  iStack_148 = iStack_d0;
  uStack_144 = uStack_cc;
  uVar10 = (uint)bRam0141c77c;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  puStack_16c = &UNK_012583fc;
  puStack_164 = &UNK_0009802b;
  uStack_14c = extraout_r3;
  iStack_134 = iVar6;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_188);
  if (uVar10 == 0) {
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar7;
    bRam0141c77c = 1;
  }
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1ac = 0;
  if (pUStack_18c[1].m_Parent != (void *)0x0) {
    if (*(char *)((int)pUStack_18c[1].m_Parent + 0x41) != '\0') goto LAB_000980cc;
    if (pUStack_18c[1].klass != (void *)0x0) {
      uStack_184 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1ac,pUStack_18c[1].klass);
      puVar2 = PTR_DAT_0127d1ac;
      puVar1 = PTR_DAT_0127d160;
      do {
        do {
          uStack_184 = 5;
          bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_1ac,*(void **)puVar1);
          if (!bVar3) goto LAB_00098168;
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
        in_stack_fffffe20 = iStack_148;
        iVar6 = (*(code *)*puStack_198)(uStack_19c,uStack_154,iStack_150,uStack_14c);
      } while (iVar6 == 0);
      iVar11 = 0x81;
      while( true ) {
        uVar4 = 0;
        iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
        uVar10 = 0xffffffff;
        uStack_184 = 0xffffffff;
        iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
        if (iVar8 == 0) break;
        uStack_184 = 0xffffffff;
        func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_184 = 0xffffffff;
        (*(code *)*puStack_190)(uStack_194);
        if ((iVar11 == 100) || (iVar11 != 0x81)) {
LAB_000980cc:
          if (pUStack_18c[1].m_Parent == (void *)0x0) goto LAB_00098198;
          uStack_184 = 0xffffffff;
          func_0x00e97d5c(&uStack_194,8);
          uStack_184 = 0xffffffff;
          method_02 = puStack_190;
          (*(code *)*puStack_190)(uStack_194,uStack_154,iStack_150,uStack_14c);
          touch.position.x = (float)iStack_150;
          touch.fingerId = uStack_154;
          touch.position.y = (float)uStack_14c;
          uStack_184 = 0xffffffff;
          touch.deltaPosition.y = (float)uStack_144;
          touch.deltaPosition.x = (float)iStack_148;
          touch.deltaTime = (float)uStack_140;
          touch.tapCount = (int)puStack_13c;
          touch.phase = (int)puStack_138;
          in_stack_fffffe20 = iStack_148;
          UIPanelX::HandleInput(pUStack_18c,touch,method_02);
        }
        func_0x00e0bfa4(auStack_188);
        if (iVar6 == iStack_134) {
          return;
        }
        func_0x00e0bf54();
LAB_00098168:
        iVar11 = 100;
      }
      goto LAB_000981a2;
    }
  }
LAB_00098198:
  uStack_184 = 0xffffffff;
  func_0x00e899f0();
LAB_000981a2:
  uStack_184 = uVar10;
  func_0x00e899f0();
  uStack_184 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_184 = 0xffffffff;
  uVar12 = func_0x00085808(uVar4);
  __this_03 = (UIScroller *)((ulonglong)uVar12 >> 0x20);
  __this_01 = (UISliderProps *)uVar12;
  if (cRam0141c780 == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c780 = '\x01';
  }
  if (__this_03 == __this_01->m_scroller) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (__this_01->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_214,0x14);
      uVar4 = (*(code *)*puStack_210)(uStack_214);
      uVar12 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar12);
      if (__this_01->m_Parent != (void *)0x0) {
        uVar7 = func_0x00e97d9c(&uStack_214,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_210)(uVar7,uStack_214,__this_01,1,uVar4,in_stack_fffffe20,puStack_210);
        SetAllEnable(__this_01,false,method_00);
        uVar12 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
        SetEnable(__this_01,(int)uVar12,true,method_01);
        return;
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar9 = __this_01->m_Parent;
    iVar6 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar9 != (void *)0x0) {
      func_0x00e97d9c(&uStack_214,1,*(undefined4 *)PTR_DAT_0127d394,pvVar9);
      uVar12 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      (*(code *)*puStack_210)
                ((int)uVar12,uStack_214,__this_01,0,(int)uVar12,in_stack_fffffe20,puStack_210);
      return;
    }
  }
  __this_02 = (UIControl *)func_0x00e899f0();
  __this_02[1].m_Visible = true;
  __this_02[1].m_Enable = true;
  __this_02[1].m_Clip = true;
  __this_02[1].field_0x23 = 0xff;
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
  __this_02[1].klass = __this_00;
  UIControl::_ctor(__this_02,(void *)0x0);
  UIControl::set_Visible(__this_02,false,(void *)0x0);
  __this_02->m_Enable = false;
  return;
}
