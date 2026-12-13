// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderNetStage__Sort (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x9023c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::Sort
               (UISliderNetStage *__this,UISliderNetStage_UIStageIcon *icon,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined1 extraout_r0;
  bool bVar3;
  undefined1 uVar4;
  System_Collections_ArrayList *__this_00;
  int iVar5;
  int iVar6;
  UIControl *pUVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  undefined4 uVar10;
  UIControl *pUVar11;
  bool value;
  void *extraout_r2;
  void *pvVar12;
  void *extraout_r2_00;
  undefined4 extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  undefined4 uVar13;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  undefined4 *puVar14;
  int unaff_r5;
  undefined4 *puVar15;
  int iVar16;
  code *pcVar17;
  uint uVar18;
  undefined4 *puVar19;
  int unaff_r8;
  undefined4 *puVar20;
  float fVar21;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined8 uStack_254;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  int iStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined1 **ppuStack_238;
  undefined4 uStack_234;
  undefined4 *in_stack_fffffdd0;
  undefined4 *method_00;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  UIPanelX *pUStack_1dc;
  undefined1 auStack_1d8 [4];
  undefined4 *puStack_1d4;
  undefined *puStack_1c0;
  undefined *puStack_1bc;
  undefined1 **ppuStack_1b8;
  undefined *puStack_1b4;
  undefined1 *puStack_1b0;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined8 uStack_180;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int ***pppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  undefined1 auStack_6e [30];
  int **ppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (__this->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar5 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar5 == 0) {
      if (__this->m_drawStageIcons != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,icon);
        return true;
      }
    }
    else {
      pvVar12 = extraout_r2;
      if (icon != (UISliderNetStage_UIStageIcon *)0x0) {
        pvVar12 = __this->m_drawStageIcons;
      }
      if (icon != (UISliderNetStage_UIStageIcon *)0x0 && pvVar12 != (void *)0x0) {
        fVar21 = icon->m_size;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar21);
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r4 = (*(code *)*puStack_2c)(iStack_30);
        if (__this->m_drawStageIcons != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar5 = (*(code *)*puStack_2c)(iStack_30,0);
          pvVar12 = extraout_r2_00;
          if (iVar5 != 0) {
            pvVar12 = __this->m_drawStageIcons;
          }
          if (iVar5 != 0 && pvVar12 != (void *)0x0) {
            if (fVar21 <= *(float *)(iVar5 + 0x48)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              unaff_r4 = 0;
              pcVar17 = (code *)*puStack_2c;
              goto LAB_0009439e;
            }
            iVar5 = unaff_r4 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar6 = (*(code *)*puStack_2c)(iStack_30,iVar5);
            unaff_r8 = iVar5;
            if (iVar6 != 0) {
              if (*(float *)(iVar6 + 0x48) <= fVar21) {
                if (__this->m_drawStageIcons != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar17 = (code *)*puStack_2c;
                  goto LAB_0009439e;
                }
              }
              else {
                if (iVar5 < 2) {
                  unaff_r4 = 0;
                }
                else {
                  unaff_r5 = 0;
                  do {
                    if (__this->m_drawStageIcons == (void *)0x0) goto LAB_000943b0;
                    unaff_r4 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar6 = (*(code *)*puStack_2c)(iStack_30,unaff_r4);
                    if (iVar6 == 0) goto LAB_000943b0;
                    if (fVar21 == *(float *)(iVar6 + 0x48)) break;
                    if (NAN(fVar21) || NAN(*(float *)(iVar6 + 0x48))) {
                      iVar5 = unaff_r4;
                    }
                    else {
                      unaff_r5 = unaff_r4;
                    }
                    unaff_r4 = unaff_r5;
                    unaff_r8 = unaff_r4 + iVar5;
                    unaff_r5 = unaff_r4;
                  } while (1 < iVar5 - unaff_r4);
                }
                if (__this->m_drawStageIcons != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  unaff_r4 = unaff_r4 + 1;
                  pcVar17 = (code *)*puStack_2c;
LAB_0009439e:
                  (*pcVar17)(iStack_30,unaff_r4,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar22 = func_0x00e899f0();
  uStack_34 = 0x943b5;
  iStack_40 = unaff_r4;
  iStack_3c = unaff_r5;
  piStack_38 = (int *)(auStack_6e + 0x66);
  if (*(int *)((int)uVar22 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_48,0x1f);
    pUVar7 = (UIControl *)(*(code *)*puStack_44)(uStack_48,(int)((ulonglong)uVar22 >> 0x20));
    if (pUVar7 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar7,value,(void *)0x0);
      return (bool)extraout_r0;
    }
  }
  uVar22 = func_0x00e899f0();
  puStack_118 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
  uStack_4c = 0x943e7;
  pppiStack_c4 = &ppiStack_50;
  puStack_bc = (undefined1 *)&puStack_120;
  uVar18 = (uint)bRam0141c744;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01258348;
  puStack_c0 = &UNK_00094551;
  uStack_b0 = unaff_d8;
  ppiStack_50 = &piStack_38;
  func_0x00e0bfbc(auStack_e4);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar8;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar8;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar8;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar8;
    bRam0141c744 = 1;
  }
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_fc = 0;
  pvVar12 = *(void **)((int)uVar22 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    uStack_e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_fc,pvVar12);
    puStack_110 = (undefined4 *)PTR_DAT_0127d158;
    puStack_114 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_e0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_fc,(void *)*puStack_110);
      if (!bVar3) break;
      uStack_e0 = 4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_fc,(void *)*puStack_114);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_e0 = 1;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_e0 = 2;
      UIControl::set_Enable((UIControl *)pUVar9,SUB41(puStack_118,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar18 = 0xffffffff;
    uStack_10c = uStack_fc;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_e0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_e0 = 0xffffffff;
      (*(code *)*puStack_e8)(uStack_ec);
      uVar4 = func_0x00e0bfa4(auStack_e4);
      return (bool)uVar4;
    }
  }
  uStack_e0 = uVar18;
  func_0x00e899f0();
  uStack_e0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_e0 = 0xffffffff;
  uVar22 = func_0x00e0bfa0();
  puVar19 = puStack_114;
  puVar20 = puStack_118;
  uStack_1a4 = (undefined4)((ulonglong)uVar22 >> 0x20);
  pUStack_1dc = (UIPanelX *)uVar22;
  puStack_128 = auStack_6e + -8;
  uStack_124 = 0x94623;
  puStack_1b0 = auStack_1d8 + -0x58;
  iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c748;
  puVar15 = &uStack_1a4;
  puStack_188 = puStack_110;
  puStack_18c = puStack_114;
  puStack_190 = puStack_118;
  puStack_198 = puStack_120;
  puStack_194 = puStack_11c;
  puVar14 = (undefined4 *)(uint)bRam0141c748;
  puStack_1c0 = PTR____gxx_personality_sj0_0127c070;
  puStack_1bc = &UNK_0125835c;
  puStack_1b4 = &UNK_0009487f;
  ppuStack_1b8 = &puStack_128;
  uStack_1a0 = extraout_r2_01;
  uStack_19c = extraout_r3;
  iStack_184 = iVar5;
  uStack_180 = unaff_d8;
  func_0x00e0bfbc(auStack_1d8);
  if (puVar14 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)0xffffffff;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar10;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar10;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar10;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar10;
    bRam0141c748 = 1;
  }
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1fc = 0;
  if (pUStack_1dc[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_1d4 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_1d4 = (undefined4 *)uVar8;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    puStack_1d4 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_1e4,8);
    puVar20 = puStack_188;
    puVar15 = puStack_194;
    puVar14 = puStack_198;
    puVar19 = puStack_1e0;
    puStack_1d4 = (undefined4 *)0xffffffff;
    in_stack_fffffdd0 = puStack_198;
    method_00 = puStack_1e0;
    (*(code *)*puStack_1e0)(uStack_1e4,uStack_1a4,uStack_1a0,uStack_19c);
    if (pUStack_1dc[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_1dc[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_1dc[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_1d4 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1fc,pUStack_1dc[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        puStack_1d4 = (undefined4 *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1fc,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        puStack_1d4 = (undefined4 *)0x6;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1fc,*(void **)puVar2);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_1d4 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar9 = extraout_r2_02;
        }
        puStack_1d4 = (undefined4 *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
      } while (!bVar3);
      puStack_1d4 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_1ec,8,pUVar9);
      puVar20 = puStack_198;
      puStack_1d4 = (undefined4 *)0x4;
      in_stack_fffffdd0 = puStack_198;
      method_00 = puStack_1e8;
      iVar5 = (*(code *)*puStack_1e8)(uStack_1ec,uStack_1a4,uStack_1a0,uStack_19c);
    } while (iVar5 == 0);
    puVar15 = (undefined4 *)0x1;
    puVar19 = (undefined4 *)0x81;
    while( true ) {
      uVar8 = 0;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar14 = (undefined4 *)0xffffffff;
      puStack_1d4 = (undefined4 *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar6 == 0) break;
      puStack_1d4 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1e4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1d4 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1e0)(uStack_1e4);
      if ((puVar19 == (undefined4 *)0x71) || (puVar19 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)uStack_1a0;
        touch.fingerId = uStack_1a4;
        touch.position.y = (float)uStack_19c;
        puStack_1d4 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_194;
        touch.deltaPosition.x = (float)puStack_198;
        touch.deltaTime = (float)puStack_190;
        touch.tapCount = (int)puStack_18c;
        touch.phase = (int)puStack_188;
        in_stack_fffffdd0 = puStack_198;
        bVar3 = UIPanelX::HandleInput(pUStack_1dc,touch,method_00);
        puVar15 = (undefined4 *)(uint)bVar3;
      }
      func_0x00e0bfa4(auStack_1d8);
      if (iVar5 == iStack_184) {
        return SUB41(puVar15,0);
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar19 = (undefined4 *)0x71;
      puVar15 = (undefined4 *)0x0;
    }
  }
  puStack_1d4 = puVar14;
  func_0x00e899f0();
  puStack_1d4 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_1d4 = (undefined4 *)0xffffffff;
  uVar22 = func_0x00085808(uVar8);
  pUVar7 = (UIControl *)((ulonglong)uVar22 >> 0x20);
  iVar5 = (int)uVar22;
  iStack_244 = (int)pUVar7 << 7;
  uStack_234 = 0x949db;
  uStack_254 = unaff_d8;
  uStack_24c = uVar8;
  puStack_248 = puVar20;
  puStack_240 = puVar15;
  puStack_23c = puVar19;
  ppuStack_238 = &puStack_128;
  if (cRam0141c74c == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c74c = '\x01';
  }
  pUVar11 = *(UIControl **)(iVar5 + 0x44);
  if (pUVar7 == pUVar11) {
    if (extraout_r2_03 != 3) goto LAB_00094ae2;
    if (*(int *)(iVar5 + 0x3c) == 0) goto UIPanelX__ctor;
    func_0x00e97d5c(&uStack_25c,0x14);
    uVar8 = (*(code *)*puStack_258)(uStack_25c);
    iVar6 = *(int *)(iVar5 + 8);
    if (iVar6 == 0) goto UIPanelX__ctor;
    uVar22 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    uVar10 = func_0x00e0bf50(extraout_r3_00,(int)uVar22);
    uVar8 = func_0x00e97d9c(&uStack_25c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
    uVar13 = 1;
    pcVar17 = (code *)*puStack_258;
  }
  else {
    if (pUVar7 == (UIControl *)0x0) {
UIPanelX__ctor:
      pUVar7 = (UIControl *)func_0x00e899f0();
      pUVar7[1].m_Id = -1;
      if (cRam0141c68c == '\x01') {
        uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar8 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar8;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar7[1].klass = __this_00;
      UIControl::_ctor(pUVar7,(void *)0x0);
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      pUVar7->m_Enable = false;
      return SUB41(pUVar7,0);
    }
    iVar16 = *(int *)(iVar5 + 8);
    iVar6 = UIControl::get_Id(pUVar7,(void *)0x0);
    if (iVar16 == 0) goto UIPanelX__ctor;
    func_0x00e97d9c(&uStack_25c,1,*(undefined4 *)PTR_DAT_0127d394,iVar16);
    uVar22 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar13 = 0;
    pcVar17 = (code *)*puStack_258;
    uVar10 = (undefined4)uVar22;
    uVar8 = uVar10;
  }
  pUVar11 = (UIControl *)
            (*pcVar17)(uVar8,uStack_25c,iVar5,uVar13,uVar10,in_stack_fffffdd0,puStack_258);
LAB_00094ae2:
  return SUB41(pUVar11,0);
}
