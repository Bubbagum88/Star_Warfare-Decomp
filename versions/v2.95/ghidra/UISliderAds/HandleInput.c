// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderAds__HandleInput (UISliderAds_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2154d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds::HandleInput(UISliderAds *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar6;
  int iVar7;
  UIControl *pUVar8;
  UIControl *__this_01;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  undefined4 uVar9;
  undefined4 extraout_r3;
  float fVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  float in_stack_fffffef0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderAds *pUStack_bc;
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
  uVar13 = 0x141e670;
  fVar10 = (float)(uint)bRam0141e670;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_0125b2f0;
  puStack_94 = &UNK_0021970b;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  __Unwind_SjLj_Register(auStack_b8);
  if (fVar10 == 0.0) {
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar5;
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar5;
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar5;
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar5;
    bRam0141e670 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
    fStack_b4 = -NAN;
    func_0x00e899f0();
LAB_00219826:
    fStack_b4 = (float)uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    fStack_b4 = -NAN;
    func_0x00e97d5c(&uStack_c4,8);
    fVar10 = fStack_78;
    fStack_b4 = -NAN;
    in_stack_fffffef0 = fStack_78;
    (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_IAPIcons == (void *)0x0) goto LAB_00219826;
    fStack_b4 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_IAPIcons);
    puVar2 = PTR_DAT_0127ed4c;
    puVar1 = PTR_DAT_0127ed2c;
    do {
      do {
        fStack_b4 = 7.00649e-45;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*(void **)puVar1);
        if (!bVar3) goto LAB_0021973c;
        fStack_b4 = 8.40779e-45;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_dc,*(void **)puVar2);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          fStack_b4 = 1.4013e-45;
          func_0x00e899f0();
          __this_00 = extraout_r2;
        }
        fStack_b4 = 2.8026e-45;
        bVar3 = UIControl::get_Enable((UIControl *)__this_00,(void *)0x0);
      } while (!bVar3);
      fStack_b4 = 4.2039e-45;
      func_0x00e97d5c(&uStack_cc,8,__this_00);
      fStack_b4 = 5.60519e-45;
      in_stack_fffffef0 = fStack_78;
      iVar6 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar6 == 0);
    bVar3 = true;
    iVar6 = 0x71;
    while( true ) {
      uVar13 = 0;
      fVar10 = -NAN;
      fStack_b4 = -NAN;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar7 == 0) break;
      fStack_b4 = -NAN;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_b4 = -NAN;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar6 == 0x61) || (iVar6 != 0x71)) {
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
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,(void *)0x0);
      }
      __Unwind_SjLj_Unregister(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return bVar3;
      }
      ___stack_chk_fail();
LAB_0021973c:
      iVar6 = 0x61;
      bVar3 = false;
    }
  }
  fStack_b4 = fVar10;
  func_0x00e899f0();
  fStack_b4 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_b4 = -NAN;
  uVar14 = func_0x001c50f0(uVar13);
  __this_01 = (UIControl *)((ulonglong)uVar14 >> 0x20);
  iVar6 = (int)uVar14;
  if (cRam0141e674 == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141e674 = '\x01';
  }
  pUVar8 = *(UIControl **)(iVar6 + 0x40);
  if (__this_01 == pUVar8) {
    if (extraout_r2_00 != 3) goto LAB_00219952;
    if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_0021995e;
    func_0x00e97d5c(&uStack_13c,0x14);
    uVar13 = (*(code *)*puStack_138)(uStack_13c);
    iVar7 = *(int *)(iVar6 + 8);
    if (iVar7 == 0) goto LAB_0021995e;
    uVar14 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uVar5 = _fmodf(extraout_r3,(int)uVar14);
    uVar13 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar7);
    uVar9 = 1;
    pcVar12 = (code *)*puStack_138;
  }
  else {
    if (__this_01 == (UIControl *)0x0) {
LAB_0021995e:
      iVar6 = func_0x00e899f0();
      *(undefined4 *)(iVar6 + 0x14) = 0x40000000;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam014249f4)(iVar6);
      return (bool)uVar4;
    }
    iVar11 = *(int *)(iVar6 + 8);
    iVar7 = UIControl::get_Id(__this_01,(void *)0x0);
    if (iVar11 == 0) goto LAB_0021995e;
    func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar11);
    uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar9 = 0;
    pcVar12 = (code *)*puStack_138;
    uVar5 = (undefined4)uVar14;
    uVar13 = uVar5;
  }
  pUVar8 = (UIControl *)
           (*pcVar12)(uVar13,uStack_13c,iVar6,uVar9,uVar5,in_stack_fffffef0,puStack_138);
LAB_00219952:
  return SUB41(pUVar8,0);
}
