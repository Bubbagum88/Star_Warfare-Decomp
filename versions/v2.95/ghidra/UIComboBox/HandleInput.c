// UIComboBox - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIComboBox__HandleInput (UIComboBox_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2765bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIComboBox::HandleInput(UIComboBox *__this,UITouchInner touch,void *method)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 extraout_r0;
  undefined4 uVar4;
  int iVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  UIComboBox *__this_00;
  UIComboBox_UIItemIcon *pUVar8;
  UIComboBox_UIItemIcon *extraout_r0_00;
  UIComboBox_UIItemIcon *pUVar9;
  int iVar10;
  void *method_00;
  void *method_01;
  code *pcVar11;
  int iVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int iStack_10c;
  float fStack_108;
  UIComboBox *pUStack_104;
  int iStack_100;
  int iStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined4 *puStack_dc;
  undefined4 *puStack_d8;
  undefined4 *puStack_d4;
  int iStack_d0;
  float fStack_cc;
  float fStack_c8;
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
  UIComboBox *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141ee24;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&fStack_f0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125bb70;
  puStack_70 = &UNK_0027a7f5;
  iStack_d0 = touch.fingerId;
  fStack_cc = touch.position.x;
  fStack_c8 = touch.position.y;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar2 == '\0') {
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x466);
    *(undefined4 *)PTR_DAT_0127f38c = uVar4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000262);
    *(undefined4 *)PTR_DAT_0127f414 = uVar4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000263);
    *(undefined4 *)PTR_DAT_0127f33c = uVar4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000264);
    *(undefined4 *)PTR_DAT_0127f2ec = uVar4;
    cRam0141ee24 = '\x01';
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = touch.phase;
  iVar12 = touch.tapCount;
  uStack_b4 = 0;
  fVar16 = touch.deltaTime;
  fVar15 = touch.deltaPosition.y;
  fVar14 = touch.deltaPosition.x;
  if (__this->m_state == 3) {
    if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) goto LAB_0027a8b4;
    pUStack_90 = (UIComboBox *)0xffffffff;
    func_0x00e97d5c(&uStack_9c,8);
    pUStack_90 = (UIComboBox *)0xffffffff;
    puStack_dc = puStack_98;
    fStack_f0 = fVar14;
    fStack_ec = fVar15;
    fStack_e8 = fVar16;
    iStack_e4 = iVar12;
    iStack_e0 = iVar5;
    iVar5 = (*(code *)*puStack_98)(uStack_9c,iStack_d0,fStack_cc,fStack_c8);
    if (iVar5 != 0) {
LAB_0027a742:
      iVar5 = 1;
      goto LAB_0027a880;
    }
  }
  else if (__this->m_state == 0) {
    if (__this->m_currentItem == (UIComboBox_UIItemIcon *)0x0) {
LAB_0027a8b4:
      pUStack_90 = (UIComboBox *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pUStack_90 = (UIComboBox *)0xffffffff;
      func_0x00e97d5c(&uStack_9c,8);
      pUStack_90 = (UIComboBox *)0xffffffff;
      puStack_dc = puStack_98;
      fStack_f0 = fVar14;
      fStack_ec = fVar15;
      fStack_e8 = fVar16;
      iStack_e4 = iVar12;
      iStack_e0 = iVar5;
      iVar10 = (*(code *)*puStack_98)(uStack_9c,iStack_d0,fStack_cc,fStack_c8);
      if (iVar10 != 0) goto LAB_0027a742;
      if (__this->m_itemList == (void *)0x0) goto LAB_0027a8b4;
      pUStack_90 = (UIComboBox *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->m_itemList);
      puStack_d8 = (undefined4 *)PTR_DAT_0127f2ec;
      puStack_d4 = (undefined4 *)PTR_DAT_0127f33c;
      do {
        pUStack_90 = (UIComboBox *)0x4;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_b4,(void *)*puStack_d8);
        if (!bVar3) {
          iVar10 = 0x67;
          iVar5 = 0;
          goto LAB_0027a828;
        }
        pUStack_90 = (UIComboBox *)0x5;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_b4,(void *)*puStack_d4);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          pUStack_90 = (UIComboBox *)0x1;
          func_0x00e899f0();
        }
        pUStack_90 = (UIComboBox *)0x2;
        func_0x00e97d5c(&uStack_a4,8);
        pUStack_90 = (UIComboBox *)0x3;
        puStack_dc = puStack_a0;
        fStack_f0 = fVar14;
        fStack_ec = fVar15;
        fStack_e8 = fVar16;
        iStack_e4 = iVar12;
        iStack_e0 = iVar5;
        iVar10 = (*(code *)*puStack_a0)(uStack_a4,iStack_d0,fStack_cc,fStack_c8);
      } while (iVar10 == 0);
      iVar5 = 1;
      iVar10 = 0x8d;
LAB_0027a828:
      iVar12 = 0;
      __this = (UIComboBox *)0xffffffff;
      uStack_c4 = uStack_b4;
      uStack_c0 = uStack_b0;
      uStack_bc = uStack_ac;
      uStack_b8 = uStack_a8;
      pUStack_90 = (UIComboBox *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127f38c);
      if (iVar7 != 0) {
        pUStack_90 = (UIComboBox *)0xffffffff;
        func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
        pUStack_90 = (UIComboBox *)0xffffffff;
        (*(code *)*puStack_98)(uStack_9c);
        if ((iVar10 != 0x67) && (iVar10 == 0x8d)) goto LAB_0027a880;
        goto LAB_0027a87e;
      }
    }
    pUStack_90 = __this;
    func_0x00e899f0();
    pUStack_90 = (UIComboBox *)0xffffffff;
    __Unwind_SjLj_Resume();
    pUStack_90 = (UIComboBox *)0xffffffff;
    uVar13 = func_0x00237844(iVar12);
    pUVar9 = (UIComboBox_UIItemIcon *)((ulonglong)uVar13 >> 0x20);
    __this_00 = (UIComboBox *)uVar13;
    iStack_fc = (int)puVar1 * 8;
    iVar10 = (int)__this * 0x80;
    uStack_f4 = 0x27a8db;
    iStack_10c = iVar12;
    fStack_108 = fVar16;
    pUStack_104 = __this;
    iStack_100 = iVar5;
    puStack_f8 = puVar1;
    if (cRam0141ee28 == '\0') {
      uVar4 = func_0x00e8e7f8(0x150);
      *(undefined4 *)PTR_DAT_0127d394 = uVar4;
      cRam0141ee28 = '\x01';
    }
    if (pUVar9 != __this_00->m_currentItem) {
      if (__this_00->m_itemList != (void *)0x0) {
        iVar5 = 0;
        do {
          func_0x00e97d5c(&uStack_114,0x14);
          pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_110)(uStack_114);
          if ((int)pUVar8 <= iVar5) goto LAB_0027aa82;
          if (__this_00->m_itemList == (void *)0x0) break;
          func_0x00e97d5c(&uStack_114,0x1f);
          pUVar8 = (UIComboBox_UIItemIcon *)(*(code *)*puStack_110)(uStack_114,iVar5);
          if (pUVar8 == pUVar9) {
            if (iVar10 == 4) {
              if (__this_00->m_itemList != (void *)0x0) {
                func_0x00e97d5c(&uStack_114,0x1f);
                uVar13 = (*(code *)*puStack_110)(uStack_114,iVar5);
                if ((int)uVar13 != 0) {
                  pUVar8 = (UIComboBox_UIItemIcon *)(uint)*(byte *)((int)uVar13 + 0x6c);
                  if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
                    ClearActiveItem(__this_00,(void *)((ulonglong)uVar13 >> 0x20));
                    SetActiveItem(__this_00,iVar5,method_01);
                    pUVar8 = extraout_r0_00;
                  }
                  goto LAB_0027aa82;
                }
              }
            }
            else {
              if (iVar10 != 2) goto LAB_0027aa82;
              SetSelection(__this_00,iVar5,method_00);
              if (__this_00->m_Parent != (void *)0x0) {
                func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
                uVar13 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                (*(code *)*puStack_110)(uStack_114,__this_00,3,(int)uVar13,0,puStack_110);
                pUVar8 = (UIComboBox_UIItemIcon *)0x2;
                __this_00->m_state = 2;
                goto LAB_0027aa82;
              }
            }
            break;
          }
          iVar5 = iVar5 + 1;
        } while (__this_00->m_itemList != (void *)0x0);
      }
LAB_0027aa8a:
      uVar13 = func_0x00e899f0();
      UIPanelX::_ctor((UIPanelX *)uVar13,(void *)0x0);
      ((UIPanelX *)uVar13)[1].klass = (void *)((ulonglong)uVar13 >> 0x20);
      return (bool)extraout_r0;
    }
    pUVar8 = (UIComboBox_UIItemIcon *)(uint)__this_00->m_state;
    if (pUVar8 == (UIComboBox_UIItemIcon *)0x0) {
      __this_00->m_state = 2;
      if (__this_00->m_Parent == (void *)0x0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar11 = (code *)*puStack_110;
      uVar4 = 0;
    }
    else {
      if (pUVar8 != (UIComboBox_UIItemIcon *)0x3 || iVar10 != 2) goto LAB_0027aa82;
      __this_00->m_state = 1;
      if (__this_00->m_Parent == (void *)0x0) goto LAB_0027aa8a;
      func_0x00e97d9c(&uStack_114,1,*(undefined4 *)PTR_DAT_0127d394);
      pcVar11 = (code *)*puStack_110;
      uVar4 = 1;
    }
    pUVar8 = (UIComboBox_UIItemIcon *)(*pcVar11)(uStack_114,__this_00,uVar4,0,0,puStack_110);
LAB_0027aa82:
    return SUB41(pUVar8,0);
  }
LAB_0027a87e:
  iVar5 = 0;
LAB_0027a880:
  __Unwind_SjLj_Unregister(auStack_94);
  return SUB41(iVar5,0);
}
