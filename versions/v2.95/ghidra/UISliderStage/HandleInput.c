// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderStage__HandleInput (UISliderStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x95a5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage::HandleInput(UISliderStage *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar5;
  UnityEngine_GUILayoutEntry *extraout_r2;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStackY_190 [128];
  undefined4 *method_00;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderStage *pUStack_bc;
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
  puStack_90 = auStackY_190 + 0x80;
  fStack_70 = touch.deltaTime;
  iStack_6c = touch.tapCount;
  iStack_68 = touch.phase;
  fStack_74 = touch.deltaPosition.y;
  fStack_78 = touch.deltaPosition.x;
  iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c79c;
  fVar6 = (float)(uint)bRam0141c79c;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_0125845c;
  puStack_94 = &UNK_00099caf;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  uStack_64 = iVar9;
  func_0x00e0bfbc(auStack_b8);
  if (fVar6 == 0.0) {
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar4;
    bRam0141c79c = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
LAB_00099ddc:
    fStack_b4 = -NAN;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    fStack_b4 = -NAN;
    func_0x00e97d5c(&uStack_c4,8);
    fVar6 = fStack_78;
    fStack_b4 = -NAN;
    method_00 = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_scroller != (UIScroller *)0x0) {
      if (pUStack_bc->m_scroller->m_Moving != false) goto LAB_00099d4e;
      if (pUStack_bc->m_StageIcons != (void *)0x0) {
        fStack_b4 = -NAN;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_StageIcons);
        puVar2 = PTR_DAT_0127d1b0;
        puVar1 = PTR_DAT_0127d164;
        do {
          do {
            fStack_b4 = 7.00649e-45;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_dc,*(void **)puVar1);
            if (!bVar3) goto LAB_00099dac;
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
          method_00 = puStack_c8;
          iVar9 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
        } while (iVar9 == 0);
        bVar3 = true;
        iVar7 = 0x81;
        while( true ) {
          uVar8 = 0;
          iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
          fVar6 = -NAN;
          fStack_b4 = -NAN;
          iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
          if (iVar5 == 0) break;
          fStack_b4 = -NAN;
          func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
          fStack_b4 = -NAN;
          (*(code *)*puStack_c0)(uStack_c4);
          if ((iVar7 == 0x71) || (iVar7 != 0x81)) {
LAB_00099d4e:
            touch_00.position.x = fStack_80;
            touch_00.fingerId = iStack_84;
            touch_00.position.y = fStack_7c;
            fStack_b4 = -NAN;
            touch_00.deltaPosition.y = fStack_74;
            touch_00.deltaPosition.x = fStack_78;
            touch_00.deltaTime = fStack_70;
            touch_00.tapCount = iStack_6c;
            touch_00.phase = iStack_68;
            bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,method_00);
          }
          func_0x00e0bfa4(auStack_b8);
          if (iVar9 == uStack_64) {
            return bVar3;
          }
          func_0x00e0bf54();
LAB_00099dac:
          iVar7 = 0x71;
          bVar3 = false;
        }
        goto LAB_00099dee;
      }
      goto LAB_00099ddc;
    }
  }
  fStack_b4 = (float)uVar8;
  func_0x00e899f0();
LAB_00099dee:
  fStack_b4 = fVar6;
  func_0x00e899f0();
  fStack_b4 = -NAN;
  func_0x00e0bfa0();
  fStack_b4 = -NAN;
  func_0x00085808(uVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
