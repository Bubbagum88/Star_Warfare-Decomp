// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderProps__HandleInput (UISliderProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x93e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::HandleInput(UISliderProps *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar5;
  UISliderProps *__this_02;
  UIScroller *pUVar6;
  UIScroller *extraout_r0;
  UIControl *__this_03;
  UIScroller *__this_04;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  void *method_00;
  undefined4 extraout_r3;
  void *method_01;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_144;
  undefined4 *puStack_140;
  float in_stack_fffffef0;
  undefined4 *method_02;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderProps *pUStack_bc;
  undefined1 auStack_b8 [4];
  uint uStack_b4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  undefined1 *puStack_90;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = auStack_b8 + -0x58;
  fStack_70 = touch.deltaTime;
  iStack_6c = touch.tapCount;
  iStack_68 = touch.phase;
  fStack_74 = touch.deltaPosition.y;
  fStack_78 = touch.deltaPosition.x;
  iVar11 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar10 = 0x141c77c;
  uVar7 = (uint)bRam0141c77c;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_012583fc;
  puStack_94 = &UNK_0009802b;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  uStack_64 = iVar11;
  func_0x00e0bfbc(auStack_b8);
  if (uVar7 == 0) {
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar4;
    bRam0141c77c = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
LAB_00098198:
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    if (pUStack_bc->m_scroller->m_Moving != false) goto LAB_000980cc;
    if (pUStack_bc->m_propsIcons == (void *)0x0) goto LAB_00098198;
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_propsIcons);
    puVar2 = PTR_DAT_0127d1ac;
    puVar1 = PTR_DAT_0127d160;
    do {
      do {
        uStack_b4 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*(void **)puVar1);
        if (!bVar3) goto LAB_00098168;
        uStack_b4 = 6;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_dc,*(void **)puVar2);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_b4 = 1;
          func_0x00e899f0();
          __this_01 = extraout_r2;
        }
        uStack_b4 = 2;
        bVar3 = UIControl::get_Enable((UIControl *)__this_01,(void *)0x0);
      } while (!bVar3);
      uStack_b4 = 3;
      func_0x00e97d5c(&uStack_cc,8,__this_01);
      uStack_b4 = 4;
      in_stack_fffffef0 = fStack_78;
      iVar11 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar11 == 0);
    bVar3 = true;
    iVar9 = 0x81;
    while( true ) {
      uVar10 = 0;
      iVar11 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar7 = 0xffffffff;
      uStack_b4 = 0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
      if (iVar5 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar9 == 100) || (iVar9 != 0x81)) {
LAB_000980cc:
        if (pUStack_bc->m_scroller == (UIScroller *)0x0) goto LAB_00098198;
        uStack_b4 = 0xffffffff;
        func_0x00e97d5c(&uStack_c4,8);
        uStack_b4 = 0xffffffff;
        method_02 = puStack_c0;
        (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
        touch_00.position.x = fStack_80;
        touch_00.fingerId = iStack_84;
        touch_00.position.y = fStack_7c;
        uStack_b4 = 0xffffffff;
        touch_00.deltaPosition.y = fStack_74;
        touch_00.deltaPosition.x = fStack_78;
        touch_00.deltaTime = fStack_70;
        touch_00.tapCount = iStack_6c;
        touch_00.phase = iStack_68;
        in_stack_fffffef0 = fStack_78;
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,method_02);
      }
      func_0x00e0bfa4(auStack_b8);
      if (iVar11 == uStack_64) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_00098168:
      iVar9 = 100;
      bVar3 = false;
    }
  }
  uStack_b4 = uVar7;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  uVar12 = func_0x00085808(uVar10);
  __this_04 = (UIScroller *)((ulonglong)uVar12 >> 0x20);
  __this_02 = (UISliderProps *)uVar12;
  if (cRam0141c780 == '\0') {
    uVar10 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar10;
    cRam0141c780 = '\x01';
  }
  pUVar6 = __this_02->m_scroller;
  if (__this_04 == pUVar6) {
    if (extraout_r2_00 != 3) {
LAB_000982e8:
      return SUB41(pUVar6,0);
    }
    if (__this_02->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_144,0x14);
      uVar10 = (*(code *)*puStack_140)(uStack_144);
      uVar12 = FixedToFP(CONCAT44(uVar10,uVar10),0,0,0,0x20);
      uVar10 = func_0x00e0bf50(extraout_r3,(int)uVar12);
      if (__this_02->m_Parent != (void *)0x0) {
        uVar4 = func_0x00e97d9c(&uStack_144,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_140)(uVar4,uStack_144,__this_02,1,uVar10,in_stack_fffffef0,puStack_140);
        SetAllEnable(__this_02,false,method_00);
        uVar12 = FPToFixed(CONCAT44(uVar10,uVar10),0,0,3,0x20);
        SetEnable(__this_02,(int)uVar12,true,method_01);
        pUVar6 = extraout_r0;
        goto LAB_000982e8;
      }
    }
  }
  else if (__this_04 != (UIScroller *)0x0) {
    pvVar8 = __this_02->m_Parent;
    iVar11 = UIControl::get_Id((UIControl *)__this_04,(void *)0x0);
    if (pvVar8 != (void *)0x0) {
      func_0x00e97d9c(&uStack_144,1,*(undefined4 *)PTR_DAT_0127d394,pvVar8);
      uVar12 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      pUVar6 = (UIScroller *)
               (*(code *)*puStack_140)
                         ((int)uVar12,uStack_144,__this_02,0,(int)uVar12,in_stack_fffffef0,
                          puStack_140);
      goto LAB_000982e8;
    }
  }
  __this_03 = (UIControl *)func_0x00e899f0();
  __this_03[1].m_Visible = true;
  __this_03[1].m_Enable = true;
  __this_03[1].m_Clip = true;
  __this_03[1].field_0x23 = 0xff;
  if (cRam0141c68c == '\x01') {
    uVar10 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar10);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_03[1].klass = __this_00;
  UIControl::_ctor(__this_03,(void *)0x0);
  UIControl::set_Visible(__this_03,false,(void *)0x0);
  __this_03->m_Enable = false;
  return SUB41(__this_03,0);
}
