// UISliderProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderProps__Sort (UISliderProps_o* __this, UISliderProps_UIPropsBoxIcon_o* icon, const MethodInfo* method);
// RVA 0x93a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderProps::Sort(UISliderProps *__this,UISliderProps_UIPropsBoxIcon *icon,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Collections_ArrayList *__this_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  undefined4 uVar11;
  UISliderProps *__this_01;
  UIScroller *pUVar12;
  UIScroller *extraout_r0;
  UIControl *__this_02;
  UIScroller *__this_03;
  void *extraout_r2;
  void *pvVar13;
  void *extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  void *method_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  void *method_01;
  code *pcVar14;
  uint uVar15;
  int unaff_r8;
  float fVar16;
  undefined8 unaff_d8;
  undefined8 uVar17;
  undefined4 uStack_244;
  undefined4 *puStack_240;
  undefined8 uStack_23c;
  undefined4 in_stack_fffffdf0;
  undefined4 *method_02;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined4 uStack_1c4;
  undefined4 *puStack_1c0;
  UIPanelX *pUStack_1bc;
  undefined1 auStack_1b8 [4];
  uint uStack_1b4;
  undefined *puStack_1a0;
  undefined *puStack_19c;
  int ***pppiStack_198;
  undefined *puStack_194;
  undefined1 *puStack_190;
  undefined4 uStack_184;
  int iStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  int iStack_164;
  undefined8 uStack_160;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined1 auStack_c4 [4];
  uint uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int **ppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (__this->m_drawPropsIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar5 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar5 == 0) {
      if (__this->m_drawPropsIcons != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,icon);
        return true;
      }
    }
    else {
      pvVar13 = extraout_r2;
      if (icon != (UISliderProps_UIPropsBoxIcon *)0x0) {
        pvVar13 = __this->m_drawPropsIcons;
      }
      if (icon != (UISliderProps_UIPropsBoxIcon *)0x0 && pvVar13 != (void *)0x0) {
        fVar16 = icon->m_size;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar16);
        func_0x00e97d5c(&iStack_30,0x14);
        iVar5 = (*(code *)*puStack_2c)(iStack_30);
        if (__this->m_drawPropsIcons != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar6 = (*(code *)*puStack_2c)(iStack_30,0);
          pvVar13 = extraout_r2_00;
          if (iVar6 != 0) {
            pvVar13 = __this->m_drawPropsIcons;
          }
          if (iVar6 != 0 && pvVar13 != (void *)0x0) {
            if (fVar16 <= *(float *)(iVar6 + 0x60)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              iVar5 = 0;
              pcVar14 = (code *)*puStack_2c;
              goto LAB_00097bc6;
            }
            iVar6 = iVar5 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar7 = (*(code *)*puStack_2c)(iStack_30,iVar6);
            unaff_r8 = iVar6;
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x60) <= fVar16) {
                if (__this->m_drawPropsIcons != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar14 = (code *)*puStack_2c;
                  goto LAB_00097bc6;
                }
              }
              else {
                if (iVar6 < 2) {
                  iVar5 = 0;
                }
                else {
                  iVar7 = 0;
                  do {
                    if (__this->m_drawPropsIcons == (void *)0x0) goto LAB_00097bd8;
                    iVar5 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar8 = (*(code *)*puStack_2c)(iStack_30,iVar5);
                    if (iVar8 == 0) goto LAB_00097bd8;
                    if (fVar16 == *(float *)(iVar8 + 0x60)) break;
                    if (NAN(fVar16) || NAN(*(float *)(iVar8 + 0x60))) {
                      iVar6 = iVar5;
                    }
                    else {
                      iVar7 = iVar5;
                    }
                    iVar5 = iVar7;
                    unaff_r8 = iVar5 + iVar6;
                    iVar7 = iVar5;
                  } while (1 < iVar6 - iVar5);
                }
                if (__this->m_drawPropsIcons != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  iVar5 = iVar5 + 1;
                  pcVar14 = (code *)*puStack_2c;
LAB_00097bc6:
                  (*pcVar14)(iStack_30,iVar5,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00097bd8:
  uVar17 = func_0x00e899f0();
  uStack_f8 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uStack_34 = 0x97bdd;
  puStack_9c = (undefined1 *)&uStack_100;
  uVar15 = (uint)bRam0141c778;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_012583e8;
  puStack_a0 = &UNK_00097d45;
  ppiStack_a4 = &piStack_38;
  uStack_90 = unaff_d8;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_c4);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar9;
    uStack_c0 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar9;
    bRam0141c778 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  pvVar13 = *(void **)((int)uVar17 + 0x3c);
  if (pvVar13 == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pvVar13);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d160;
    puStack_f4 = (undefined4 *)PTR_DAT_0127d1ac;
    while( true ) {
      uStack_c0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_dc,(void *)*puStack_f0);
      if (!bVar3) break;
      uStack_c0 = 4;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_dc,(void *)*puStack_f4);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        pUVar10 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_c0 = 2;
      UIControl::set_Enable((UIControl *)pUVar10,SUB41(uStack_f8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar15 = 0xffffffff;
    uStack_ec = uStack_dc;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
    if (iVar5 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_cc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_c8)(uStack_cc);
      uVar4 = func_0x00e0bfa4(auStack_c4);
      return (bool)uVar4;
    }
  }
  uStack_c0 = uVar15;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  uVar17 = func_0x00e0bfa0();
  uStack_184 = (undefined4)((ulonglong)uVar17 >> 0x20);
  pUStack_1bc = (UIPanelX *)uVar17;
  iStack_180 = extraout_r2_01 << 0x1f;
  uStack_104 = 0x97e17;
  pppiStack_198 = &ppiStack_108;
  puStack_190 = auStack_1b8 + -0x58;
  iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar9 = 0x141c77c;
  puStack_168 = puStack_f0;
  puStack_16c = puStack_f4;
  uStack_170 = uStack_f8;
  uStack_178 = uStack_100;
  uStack_174 = uStack_fc;
  uVar15 = (uint)bRam0141c77c;
  puStack_1a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_19c = &UNK_012583fc;
  puStack_194 = &UNK_0009802b;
  uStack_17c = extraout_r3;
  iStack_164 = iVar5;
  uStack_160 = unaff_d8;
  ppiStack_108 = &piStack_38;
  func_0x00e0bfbc(auStack_1b8);
  if (uVar15 == 0) {
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(0x47f);
    *(undefined4 *)PTR_DAT_0127d1f8 = uVar11;
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar11;
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000028e);
    *(undefined4 *)PTR_DAT_0127d2cc = uVar11;
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x8000028f);
    *(undefined4 *)PTR_DAT_0127d1ac = uVar11;
    uStack_1b4 = 0xffffffff;
    uVar11 = func_0x00e8e864(0x80000290);
    *(undefined4 *)PTR_DAT_0127d160 = uVar11;
    bRam0141c77c = 1;
  }
  uStack_1d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1dc = 0;
  if (pUStack_1bc[1].m_Parent == (void *)0x0) {
LAB_00098198:
    uStack_1b4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    if (*(char *)((int)pUStack_1bc[1].m_Parent + 0x41) != '\0') goto LAB_000980cc;
    if (pUStack_1bc[1].klass == (void *)0x0) goto LAB_00098198;
    uStack_1b4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1dc,pUStack_1bc[1].klass);
    puVar2 = PTR_DAT_0127d1ac;
    puVar1 = PTR_DAT_0127d160;
    do {
      do {
        uStack_1b4 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1dc,*(void **)puVar1);
        if (!bVar3) goto LAB_00098168;
        uStack_1b4 = 6;
        pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_1dc,*(void **)puVar2);
        if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_1b4 = 1;
          func_0x00e899f0();
          pUVar10 = extraout_r2_02;
        }
        uStack_1b4 = 2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar10,(void *)0x0);
      } while (!bVar3);
      uStack_1b4 = 3;
      func_0x00e97d5c(&uStack_1cc,8,pUVar10);
      uStack_1b4 = 4;
      in_stack_fffffdf0 = uStack_178;
      iVar5 = (*(code *)*puStack_1c8)(uStack_1cc,uStack_184,iStack_180,uStack_17c);
    } while (iVar5 == 0);
    bVar3 = true;
    iVar6 = 0x81;
    while( true ) {
      uVar9 = 0;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar15 = 0xffffffff;
      uStack_1b4 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f8);
      if (iVar7 == 0) break;
      uStack_1b4 = 0xffffffff;
      func_0x00e97d9c(&uStack_1c4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1b4 = 0xffffffff;
      (*(code *)*puStack_1c0)(uStack_1c4);
      if ((iVar6 == 100) || (iVar6 != 0x81)) {
LAB_000980cc:
        if (pUStack_1bc[1].m_Parent == (void *)0x0) goto LAB_00098198;
        uStack_1b4 = 0xffffffff;
        func_0x00e97d5c(&uStack_1c4,8);
        uStack_1b4 = 0xffffffff;
        method_02 = puStack_1c0;
        (*(code *)*puStack_1c0)(uStack_1c4,uStack_184,iStack_180,uStack_17c);
        touch.position.x = (float)iStack_180;
        touch.fingerId = uStack_184;
        touch.position.y = (float)uStack_17c;
        uStack_1b4 = 0xffffffff;
        touch.deltaPosition.y = (float)uStack_174;
        touch.deltaPosition.x = (float)uStack_178;
        touch.deltaTime = (float)uStack_170;
        touch.tapCount = (int)puStack_16c;
        touch.phase = (int)puStack_168;
        in_stack_fffffdf0 = uStack_178;
        bVar3 = UIPanelX::HandleInput(pUStack_1bc,touch,method_02);
      }
      func_0x00e0bfa4(auStack_1b8);
      if (iVar5 == iStack_164) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_00098168:
      iVar6 = 100;
      bVar3 = false;
    }
  }
  uStack_1b4 = uVar15;
  func_0x00e899f0();
  uStack_1b4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1b4 = 0xffffffff;
  uVar17 = func_0x00085808(uVar9);
  __this_03 = (UIScroller *)((ulonglong)uVar17 >> 0x20);
  __this_01 = (UISliderProps *)uVar17;
  uStack_23c = unaff_d8;
  if (cRam0141c780 == '\0') {
    uVar9 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar9;
    cRam0141c780 = '\x01';
  }
  pUVar12 = __this_01->m_scroller;
  if (__this_03 == pUVar12) {
    if (extraout_r2_03 != 3) {
LAB_000982e8:
      return SUB41(pUVar12,0);
    }
    if (__this_01->m_propsIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_244,0x14);
      uVar9 = (*(code *)*puStack_240)(uStack_244);
      uVar17 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
      uVar9 = func_0x00e0bf50(extraout_r3_00,(int)uVar17);
      if (__this_01->m_Parent != (void *)0x0) {
        uVar11 = func_0x00e97d9c(&uStack_244,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_240)(uVar11,uStack_244,__this_01,1,uVar9,in_stack_fffffdf0,puStack_240);
        SetAllEnable(__this_01,false,method_00);
        uVar17 = FPToFixed(CONCAT44(uVar9,uVar9),0,0,3,0x20);
        SetEnable(__this_01,(int)uVar17,true,method_01);
        pUVar12 = extraout_r0;
        goto LAB_000982e8;
      }
    }
  }
  else if (__this_03 != (UIScroller *)0x0) {
    pvVar13 = __this_01->m_Parent;
    iVar5 = UIControl::get_Id((UIControl *)__this_03,(void *)0x0);
    if (pvVar13 != (void *)0x0) {
      func_0x00e97d9c(&uStack_244,1,*(undefined4 *)PTR_DAT_0127d394,pvVar13);
      uVar17 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      pUVar12 = (UIScroller *)
                (*(code *)*puStack_240)
                          ((int)uVar17,uStack_244,__this_01,0,(int)uVar17,in_stack_fffffdf0,
                           puStack_240);
      goto LAB_000982e8;
    }
  }
  __this_02 = (UIControl *)func_0x00e899f0();
  __this_02[1].m_Visible = true;
  __this_02[1].m_Enable = true;
  __this_02[1].m_Clip = true;
  __this_02[1].field_0x23 = 0xff;
  if (cRam0141c68c == '\x01') {
    uVar9 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar9 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar9;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar9);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_02[1].klass = __this_00;
  UIControl::_ctor(__this_02,(void *)0x0);
  UIControl::set_Visible(__this_02,false,(void *)0x0);
  __this_02->m_Enable = false;
  return SUB41(__this_02,0);
}
