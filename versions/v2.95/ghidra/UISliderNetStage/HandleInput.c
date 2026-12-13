// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderNetStage__HandleInput (UISliderNetStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x9062c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::HandleInput(UISliderNetStage *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar5;
  UIControl *pUVar6;
  UIControl *pUVar7;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  undefined4 uVar8;
  undefined4 extraout_r3;
  float fVar9;
  int iVar10;
  code *pcVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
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
  UISliderNetStage *pUStack_bc;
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
  iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar12 = 0x141c748;
  fVar9 = (float)(uint)bRam0141c748;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_0125835c;
  puStack_94 = &UNK_0009487f;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  uStack_64 = iVar13;
  func_0x00e0bfbc(auStack_b8);
  if (fVar9 == 0.0) {
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    bRam0141c748 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
LAB_000949ac:
    fStack_b4 = -NAN;
    func_0x00e899f0();
LAB_000949b6:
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
    if (pUStack_bc->m_scroller == (UIScroller *)0x0) goto LAB_000949b6;
    if (pUStack_bc->m_scroller->m_Moving != false) goto LAB_0009491e;
    if (pUStack_bc->m_StageIcons == (void *)0x0) goto LAB_000949ac;
    fStack_b4 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_StageIcons);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        fStack_b4 = 7.00649e-45;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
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
      iVar13 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar13 == 0);
    bVar3 = true;
    iVar10 = 0x81;
    while( true ) {
      uVar12 = 0;
      iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
      fVar9 = -NAN;
      fStack_b4 = -NAN;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar5 == 0) break;
      fStack_b4 = -NAN;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_b4 = -NAN;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar10 == 0x71) || (iVar10 != 0x81)) {
LAB_0009491e:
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
      if (iVar13 == uStack_64) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar10 = 0x71;
      bVar3 = false;
    }
  }
  fStack_b4 = fVar9;
  func_0x00e899f0();
  fStack_b4 = -NAN;
  func_0x00e0bfa0();
  fStack_b4 = -NAN;
  uVar14 = func_0x00085808(uVar12);
  pUVar7 = (UIControl *)((ulonglong)uVar14 >> 0x20);
  iVar13 = (int)uVar14;
  if (cRam0141c74c == '\0') {
    uVar12 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar12;
    cRam0141c74c = '\x01';
  }
  pUVar6 = *(UIControl **)(iVar13 + 0x44);
  if (pUVar7 == pUVar6) {
    if (extraout_r2_00 != 3) goto LAB_00094ae2;
    if (*(int *)(iVar13 + 0x3c) == 0) goto UIPanelX__ctor;
    func_0x00e97d5c(&uStack_13c,0x14);
    uVar12 = (*(code *)*puStack_138)(uStack_13c);
    iVar10 = *(int *)(iVar13 + 8);
    if (iVar10 == 0) goto UIPanelX__ctor;
    uVar14 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uVar4 = func_0x00e0bf50(extraout_r3,(int)uVar14);
    uVar12 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
    uVar8 = 1;
    pcVar11 = (code *)*puStack_138;
  }
  else {
    if (pUVar7 == (UIControl *)0x0) {
UIPanelX__ctor:
      pUVar7 = (UIControl *)func_0x00e899f0();
      pUVar7[1].m_Id = -1;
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
    iVar5 = *(int *)(iVar13 + 8);
    iVar10 = UIControl::get_Id(pUVar7,(void *)0x0);
    if (iVar5 == 0) goto UIPanelX__ctor;
    func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    uVar14 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    uVar8 = 0;
    pcVar11 = (code *)*puStack_138;
    uVar4 = (undefined4)uVar14;
    uVar12 = uVar4;
  }
  pUVar6 = (UIControl *)
           (*pcVar11)(uVar12,uStack_13c,iVar13,uVar8,uVar4,in_stack_fffffef0,puStack_138);
LAB_00094ae2:
  return SUB41(pUVar6,0);
}
