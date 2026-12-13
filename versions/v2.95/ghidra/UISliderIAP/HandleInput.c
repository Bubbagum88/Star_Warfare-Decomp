// UISliderIAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderIAP__HandleInput (UISliderIAP_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8d7cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderIAP::HandleInput(UISliderIAP *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar5;
  int iVar6;
  UIControl *pUVar7;
  UIControl *__this_02;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  undefined4 uVar8;
  int extraout_r3;
  float fVar9;
  int iVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  float in_stack_fffffef0;
  undefined4 *method_00;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderIAP *pUStack_bc;
  undefined1 auStack_b8 [4];
  float fStack_b4;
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
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar12 = 0x141c710;
  fVar9 = (float)(uint)bRam0141c710;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_012582e0;
  puStack_94 = &UNK_00091a07;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  func_0x00e0bfbc(auStack_b8);
  if (fVar9 == 0.0) {
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(0x476);
    *(undefined4 *)PTR_DAT_0127d1e8 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x8000027e);
    *(undefined4 *)PTR_DAT_0127d2bc = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x8000027f);
    *(undefined4 *)PTR_DAT_0127d19c = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000280);
    *(undefined4 *)PTR_DAT_0127d150 = uVar4;
    bRam0141c710 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
    fStack_b4 = -NAN;
    func_0x00e899f0();
LAB_00091b1a:
    fStack_b4 = (float)uVar12;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    fStack_b4 = -NAN;
    func_0x00e97d5c(&uStack_c4,8);
    fVar9 = fStack_78;
    fStack_b4 = -NAN;
    in_stack_fffffef0 = fStack_78;
    method_00 = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_IAPIcons == (void *)0x0) goto LAB_00091b1a;
    fStack_b4 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_IAPIcons);
    puVar2 = PTR_DAT_0127d19c;
    puVar1 = PTR_DAT_0127d150;
    do {
      do {
        fStack_b4 = 7.00649e-45;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*(void **)puVar1);
        if (!bVar3) goto LAB_00091a38;
        fStack_b4 = 8.40779e-45;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_dc,*(void **)puVar2);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          fStack_b4 = 1.4013e-45;
          func_0x00e899f0();
          __this_01 = extraout_r2;
        }
        fStack_b4 = 2.8026e-45;
        bVar3 = UIControl::get_Enable((UIControl *)__this_01,(void *)0x0);
      } while (!bVar3);
      fStack_b4 = 4.2039e-45;
      func_0x00e97d5c(&uStack_cc,8,__this_01);
      fStack_b4 = 5.60519e-45;
      in_stack_fffffef0 = fStack_78;
      method_00 = puStack_c8;
      iVar5 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar5 == 0);
    bVar3 = true;
    iVar5 = 0x71;
    while( true ) {
      uVar12 = 0;
      fVar9 = -NAN;
      fStack_b4 = -NAN;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e8);
      if (iVar6 == 0) break;
      fStack_b4 = -NAN;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_b4 = -NAN;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar5 == 0x61) || (iVar5 != 0x71)) {
        touch_00.position.x = fStack_80;
        touch_00.fingerId = iStack_84;
        touch_00.position.y = fStack_7c;
        fStack_b4 = -NAN;
        touch_00.deltaPosition.y = fStack_74;
        touch_00.deltaPosition.x = fStack_78;
        touch_00.deltaTime = fStack_70;
        touch_00.tapCount = iStack_6c;
        touch_00.phase = iStack_68;
        in_stack_fffffef0 = fStack_78;
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,method_00);
      }
      func_0x00e0bfa4(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_00091a38:
      iVar5 = 0x61;
      bVar3 = false;
    }
  }
  fStack_b4 = fVar9;
  func_0x00e899f0();
  fStack_b4 = -NAN;
  func_0x00e0bfa0();
  fStack_b4 = -NAN;
  func_0x00085808(uVar12);
  iVar5 = *(int *)(extraout_r3 + 0x28);
  if (cRam0141c714 == '\0') {
    uVar12 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar12;
    cRam0141c714 = '\x01';
  }
  pUVar7 = *(UIControl **)(iVar5 + 0x40);
  if (__this_02 == pUVar7) {
    if (extraout_r2_00 != 3) goto LAB_00091c46;
    if (*(int *)(iVar5 + 0x3c) == 0) goto UIPanelX__ctor;
    func_0x00e97d5c(&uStack_13c,0x14);
    uVar12 = (*(code *)*puStack_138)(uStack_13c);
    iVar6 = *(int *)(iVar5 + 8);
    if (iVar6 == 0) goto UIPanelX__ctor;
    uVar13 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uVar4 = func_0x00e0bf50(extraout_r3,(int)uVar13);
    uVar12 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
    uVar8 = 1;
    pcVar11 = (code *)*puStack_138;
  }
  else {
    if (__this_02 == (UIControl *)0x0) {
UIPanelX__ctor:
      pUVar7 = (UIControl *)func_0x00e899f0();
      if (cRam0141c68c == '\x01') {
        uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar12 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar12;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar12);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar7[1].klass = __this_00;
      UIControl::_ctor(pUVar7,(void *)0x0);
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      pUVar7->m_Enable = false;
      return SUB41(pUVar7,0);
    }
    iVar10 = *(int *)(iVar5 + 8);
    iVar6 = UIControl::get_Id(__this_02,(void *)0x0);
    if (iVar10 == 0) goto UIPanelX__ctor;
    func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
    uVar13 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar8 = 0;
    pcVar11 = (code *)*puStack_138;
    uVar4 = (undefined4)uVar13;
    uVar12 = uVar4;
  }
  pUVar7 = (UIControl *)
           (*pcVar11)(uVar12,uStack_13c,iVar5,uVar8,uVar4,in_stack_fffffef0,puStack_138);
LAB_00091c46:
  return SUB41(pUVar7,0);
}
