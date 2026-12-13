// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIProps__HandleInput (UIProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x88430

/* WARNING: Removing unreachable block (ram,0x0008c746) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps::HandleInput(UIProps *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  UIProps_UIPropsIcon *__this_00;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar7;
  int iVar8;
  UIProps_UIPropsIcon *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  undefined1 *puVar9;
  undefined4 unaff_r8;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect active;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Vector2 UStack00000000;
  float fStack00000008;
  int iStack0000000c;
  int iStack00000010;
  undefined1 auStackY_1b0 [128];
  undefined1 auStack_116 [82];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  UIProps *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c6c4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_1b0 + 0x80;
  puVar9 = (undefined1 *)0x141c6c4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258230;
  puStack_70 = &UNK_0008c6b1;
  active.m_XMin = (float)func_0x00e0bfbc(auStack_94);
  active.m_YMin = (float)extraout_var._0_4_;
  active.m_Width = (float)extraout_var._4_4_;
  active.m_Height = (float)extraout_var._8_4_;
  if (cVar3 == '\0') {
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar6;
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar6;
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar6;
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000278);
    active.m_YMin = (float)extraout_var_00._0_4_;
    active.m_Width = (float)extraout_var_00._4_4_;
    active.m_Height = (float)extraout_var_00._8_4_;
    active.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d148 = uVar6;
    cRam0141c6c4 = '\x01';
  }
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_c4 = 0;
  uStack_b0 = uStack_c0;
  uStack_ac = uStack_bc;
  uStack_a8 = uStack_b8;
  if (__this->m_state != 3) {
    if (__this->m_state == 0) {
      if (__this->m_propsLst == (void *)0x0) goto LAB_0008c80a;
      pUStack_90 = (UIProps *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->m_propsLst);
      puVar2 = PTR_DAT_0127d194;
      puVar1 = PTR_DAT_0127d148;
      do {
        do {
          pUStack_90 = (UIProps *)0x5;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*(void **)puVar1);
          if (!bVar4) {
            iVar8 = 0x60;
            bVar4 = false;
            goto LAB_0008c6ea;
          }
          pUStack_90 = (UIProps *)0x6;
          __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b4,*(void **)puVar2);
          if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStack_90 = (UIProps *)0x1;
            func_0x00e899f0();
            __this_01 = extraout_r2_00;
          }
          pUStack_90 = (UIProps *)0x2;
          bVar4 = UIControl::get_Enable((UIControl *)__this_01,(void *)0x0);
        } while (!bVar4);
        pUStack_90 = (UIProps *)0x3;
        func_0x00e97d5c(&uStack_a4,8,__this_01);
        pUStack_90 = (UIProps *)0x4;
        iVar8 = (*(code *)*puStack_a0)(uStack_a4,touch.fingerId,touch.position.x,touch.position.y);
      } while (iVar8 == 0);
      bVar4 = true;
      iVar8 = 0xd2;
LAB_0008c6ea:
      puVar9 = (undefined1 *)0xffffffff;
      pUStack_90 = (UIProps *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar7 == 0) goto LAB_0008c830;
      pUStack_90 = (UIProps *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIProps *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar8 != 0x60) && (iVar8 == 0xd2)) goto LAB_0008c7e2;
    }
LAB_0008c7e0:
    bVar4 = false;
LAB_0008c7e2:
    func_0x00e0bfa4(auStack_94);
    return bVar4;
  }
  if (__this->m_propsLst == (void *)0x0) {
LAB_0008c80a:
    pUStack_90 = (UIProps *)0xffffffff;
    func_0x00e899f0();
    pUStack_90 = (UIProps *)0xffffffff;
    func_0x00e0bfa0();
    puVar9 = (undefined1 *)0x141c6c4;
    pUStack_90 = (UIProps *)0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    pUStack_90 = (UIProps *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,__this->m_propsLst);
    puVar2 = PTR_DAT_0127d194;
    puVar1 = PTR_DAT_0127d148;
    do {
      do {
        pUStack_90 = (UIProps *)0xa;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c4,*(void **)puVar1);
        if (!bVar4) goto LAB_0008c784;
        pUStack_90 = (UIProps *)0xb;
        __this_00 = (UIProps_UIPropsIcon *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_c4,*(void **)puVar2);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          pUStack_90 = (UIProps *)0x7;
          active.m_XMin = (float)func_0x00e899f0();
          active.m_YMin = (float)extraout_var_01._0_4_;
          active.m_Width = (float)extraout_var_01._4_4_;
          active.m_Height = (float)extraout_var_01._8_4_;
          __this_00 = extraout_r2;
        }
        pUStack_90 = (UIProps *)0x8;
        bVar4 = UIControl::get_Enable((UIControl *)__this_00,(void *)0x0);
      } while (!bVar4);
      pUStack_90 = (UIProps *)0x9;
      puVar9 = auStack_116 + -6;
      touch_00.position.x = touch.position.x;
      touch_00.fingerId = touch.fingerId;
      touch_00.position.y = touch.position.y;
      UStack00000000 = touch.deltaPosition;
      fStack00000008 = touch.deltaTime;
      iStack0000000c = touch.tapCount;
      iStack00000010 = touch.phase;
      touch_00.deltaPosition = UStack00000000;
      touch_00.deltaTime = fStack00000008;
      touch_00.tapCount = iStack0000000c;
      touch_00.phase = iStack00000010;
      bVar4 = UIProps.UIPropsIcon::TouchActive
                        (__this_00,touch_00,active,(void *)(__this->m_activeRect).m_XMin);
    } while (!bVar4);
    __this->m_state = 1;
LAB_0008c784:
    __this = (UIProps *)0xffffffff;
    pUStack_90 = (UIProps *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
    if (iVar8 != 0) {
      pUStack_90 = (UIProps *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIProps *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0008c7e0;
    }
  }
  pUStack_90 = __this;
  func_0x00e899f0();
LAB_0008c830:
  pUStack_90 = (UIProps *)puVar9;
  uVar5 = func_0x00e899f0();
  return (bool)uVar5;
}
