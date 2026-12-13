// UIListPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIListPlayer__HandleInput (UIListPlayer_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x27b368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListPlayer::HandleInput(UIListPlayer *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  int iVar8;
  void *__this_00;
  UIControl *__this_01;
  uint uVar9;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined4 uStack_134;
  undefined4 *puStack_130;
  float in_stack_fffffef0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UIListPlayer *pUStack_bc;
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
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar11 = 0x141ee88;
  uVar9 = (uint)bRam0141ee88;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_0125bbf8;
  puStack_94 = &UNK_0027f54f;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  __Unwind_SjLj_Register(auStack_b8);
  if (uVar9 == 0) {
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x46c);
    *(undefined4 *)PTR_DAT_0127f394 = uVar5;
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000026a);
    *(undefined4 *)PTR_DAT_0127f41c = uVar5;
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000026b);
    *(undefined4 *)PTR_DAT_0127f344 = uVar5;
    uStack_b4 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x8000026c);
    *(undefined4 *)PTR_DAT_0127f2f4 = uVar5;
    bRam0141ee88 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_playerLst == (void *)0x0) {
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_playerLst);
    puVar2 = PTR_DAT_0127f344;
    puVar1 = PTR_DAT_0127f2f4;
    do {
      uStack_b4 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*(void **)puVar1);
      if (!bVar3) goto LAB_0027f64e;
      uStack_b4 = 5;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,*(void **)puVar2);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b4 = 1;
        func_0x00e899f0();
      }
      uStack_b4 = 2;
      func_0x00e97d5c(&uStack_cc,8);
      uStack_b4 = 3;
      in_stack_fffffef0 = fStack_78;
      iVar7 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar7 == 0);
    bVar3 = true;
    iVar7 = 0x59;
    while( true ) {
      uVar11 = 0;
      uVar9 = 0xffffffff;
      uStack_b4 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f394);
      if (iVar8 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar7 == 0x49) || (iVar7 != 0x59)) {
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
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,(void *)0x0);
      }
      __Unwind_SjLj_Unregister(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return bVar3;
      }
      ___stack_chk_fail();
LAB_0027f64e:
      iVar7 = 0x49;
      bVar3 = false;
    }
  }
  uStack_b4 = uVar9;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_b4 = 0xffffffff;
  uVar12 = func_0x00237844(uVar11);
  __this_01 = (UIControl *)((ulonglong)uVar12 >> 0x20);
  iVar7 = (int)uVar12;
  if (cRam0141ee8c == '\0') {
    uVar11 = func_0x00e8e7f8(0x150,__this_01,*(int *)(iVar7 + 4) << 5);
    *(undefined4 *)PTR_DAT_0127d394 = uVar11;
    cRam0141ee8c = '\x01';
  }
  if (__this_01 != (UIControl *)0x0) {
    iVar10 = *(int *)(iVar7 + 0x10);
    iVar8 = UIControl::get_Id(__this_01,(void *)0x0);
    if (iVar10 != 0) {
      func_0x00e97d9c(&uStack_134,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
      uVar12 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      uVar4 = (*(code *)*puStack_130)
                        ((int)uVar12,uStack_134,iVar7 + 8,0,(int)uVar12,in_stack_fffffef0,
                         puStack_130);
      return (bool)uVar4;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  __this_00 = (void *)uVar12;
  if (__this_00 == (void *)0x0) {
    func_0x00e899f0();
  }
  System.Object::_ctor(__this_00,(void *)0x0);
  iVar8 = *(int *)(iVar7 + 0xc);
  func_0x00e87108(iVar8);
  iVar7 = *(int *)(iVar7 + 0xc);
  UNRECOVERED_JUMPTABLE = *(code **)**(undefined4 **)(iVar8 + 0x54);
  func_0x00e87108(iVar7);
                    /* WARNING: Could not recover jumptable at 0x0027f762. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*UNRECOVERED_JUMPTABLE)(__this_00,10,0,**(undefined4 **)(iVar7 + 0x54));
  return (bool)uVar4;
}
