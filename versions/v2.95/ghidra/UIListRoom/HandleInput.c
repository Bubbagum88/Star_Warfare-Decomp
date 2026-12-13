// UIListRoom - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIListRoom__HandleInput (UIListRoom_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x84ab8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIListRoom::HandleInput(UIListRoom *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStackY_190 [128];
  undefined4 *in_stack_ffffff04;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UIListRoom *pUStack_bc;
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
  puStack_90 = auStackY_190 + 0x80;
  fStack_70 = touch.deltaTime;
  iStack_6c = touch.tapCount;
  iStack_68 = touch.phase;
  fStack_74 = touch.deltaPosition.y;
  fStack_78 = touch.deltaPosition.x;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar9 = 0x141c660;
  uVar8 = (uint)bRam0141c660;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_01258124;
  puStack_94 = &UNK_00088c9f;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  func_0x00e0bfbc(auStack_b8);
  if (uVar8 == 0) {
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x46e);
    *(undefined4 *)PTR_DAT_0127d1d8 = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026e);
    *(undefined4 *)PTR_DAT_0127d2ac = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000026f);
    *(undefined4 *)PTR_DAT_0127d18c = uVar4;
    uStack_b4 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000270);
    *(undefined4 *)PTR_DAT_0127d140 = uVar4;
    bRam0141c660 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_roomLst == (void *)0x0) {
    uStack_b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_roomLst);
    puVar2 = PTR_DAT_0127d18c;
    puVar1 = PTR_DAT_0127d140;
    do {
      uStack_b4 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,*(void **)puVar1);
      if (!bVar3) goto LAB_00088d96;
      uStack_b4 = 5;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_dc,*(void **)puVar2);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b4 = 1;
        func_0x00e899f0();
      }
      uStack_b4 = 2;
      func_0x00e97d5c(&uStack_cc,8);
      uStack_b4 = 3;
      in_stack_ffffff04 = puStack_c8;
      iVar6 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar6 == 0);
    bVar3 = true;
    iVar6 = 0x59;
    while( true ) {
      uVar9 = 0;
      uVar8 = 0xffffffff;
      uStack_b4 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar7 == 0) break;
      uStack_b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b4 = 0xffffffff;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar6 == 0x49) || (iVar6 != 0x59)) {
        touch_00.position.x = fStack_80;
        touch_00.fingerId = iStack_84;
        touch_00.position.y = fStack_7c;
        uStack_b4 = 0xffffffff;
        touch_00.deltaPosition.y = fStack_74;
        touch_00.deltaPosition.x = fStack_78;
        touch_00.deltaTime = fStack_70;
        touch_00.tapCount = iStack_6c;
        touch_00.phase = iStack_68;
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,in_stack_ffffff04);
      }
      func_0x00e0bfa4(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_00088d96:
      iVar6 = 0x49;
      bVar3 = false;
    }
  }
  uStack_b4 = uVar8;
  func_0x00e899f0();
  uStack_b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_b4 = 0xffffffff;
  func_0x00085808(uVar9);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
