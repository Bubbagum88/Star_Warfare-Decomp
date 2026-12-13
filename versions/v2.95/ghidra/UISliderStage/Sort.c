// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderStage__Sort (UISliderStage_o* __this, UISliderStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x958e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage::Sort(UISliderStage *__this,UISliderStage_UIStageIcon *icon,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *__this_00;
  void *extraout_r2;
  void *pvVar9;
  void *extraout_r2_00;
  undefined4 extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  undefined4 extraout_r3;
  uint uVar10;
  code *pcVar11;
  undefined4 unaff_r8;
  undefined4 uVar12;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStackY_1c0 [128];
  undefined4 *method_00;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  UIPanelX *pUStack_ec;
  undefined1 auStack_e8 [4];
  uint uStack_e4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  int **ppiStack_c8;
  undefined *puStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  
  uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar14 = unaff_d8;
  if (__this->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar4 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar4 == 0) {
      if (__this->m_drawStageIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_30,0x16);
        (*(code *)*puStack_2c)(uStack_30,icon);
        return true;
      }
    }
    else {
      pvVar9 = extraout_r2;
      if (icon != (UISliderStage_UIStageIcon *)0x0) {
        pvVar9 = __this->m_drawStageIcons;
      }
      if (icon != (UISliderStage_UIStageIcon *)0x0 && pvVar9 != (void *)0x0) {
        fVar13 = icon->m_size;
        uVar14 = CONCAT44(uVar8,fVar13);
        func_0x00e97d5c(&uStack_30,0x14);
        iVar4 = (*(code *)*puStack_2c)(uStack_30);
        if (__this->m_drawStageIcons != (void *)0x0) {
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar5 = (*(code *)*puStack_2c)(uStack_30,0);
          pvVar9 = extraout_r2_00;
          if (iVar5 != 0) {
            pvVar9 = __this->m_drawStageIcons;
          }
          if (iVar5 != 0 && pvVar9 != (void *)0x0) {
            if (fVar13 <= *(float *)(iVar5 + 0x50)) {
              func_0x00e97d5c(&uStack_30,0x1d);
              iVar4 = 0;
              pcVar11 = (code *)*puStack_2c;
              goto LAB_00099a46;
            }
            iVar5 = iVar4 + -1;
            func_0x00e97d5c(&uStack_30,0x1f);
            iVar6 = (*(code *)*puStack_2c)(uStack_30,iVar5);
            if (iVar6 != 0) {
              if (*(float *)(iVar6 + 0x50) <= fVar13) {
                if (__this->m_drawStageIcons != (void *)0x0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  pcVar11 = (code *)*puStack_2c;
                  goto LAB_00099a46;
                }
              }
              else {
                if (iVar5 < 2) {
                  iVar4 = 0;
                }
                else {
                  iVar6 = 0;
                  iVar7 = iVar5;
                  do {
                    if (__this->m_drawStageIcons == (void *)0x0) goto LAB_00099a58;
                    iVar4 = iVar7 / 2;
                    func_0x00e97d5c(&uStack_30,0x1f);
                    iVar7 = (*(code *)*puStack_2c)(uStack_30,iVar4);
                    if (iVar7 == 0) goto LAB_00099a58;
                    if (fVar13 == *(float *)(iVar7 + 0x50)) break;
                    if (NAN(fVar13) || NAN(*(float *)(iVar7 + 0x50))) {
                      iVar5 = iVar4;
                    }
                    else {
                      iVar6 = iVar4;
                    }
                    iVar4 = iVar6;
                    iVar7 = iVar4 + iVar5;
                    iVar6 = iVar4;
                  } while (1 < iVar5 - iVar4);
                }
                if (__this->m_drawStageIcons != (void *)0x0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  iVar4 = iVar4 + 1;
                  pcVar11 = (code *)*puStack_2c;
LAB_00099a46:
                  (*pcVar11)(uStack_30,iVar4,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00099a58:
  uVar15 = func_0x00e899f0();
  uStack_b4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  pUStack_ec = (UIPanelX *)uVar15;
  uStack_34 = 0x99a5d;
  ppiStack_c8 = &piStack_38;
  puStack_c0 = auStackY_1c0 + 0x80;
  uStack_a0 = (undefined4)unaff_d8;
  iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar12 = 0x141c79c;
  uStack_a8 = uStack_30;
  puStack_a4 = puStack_2c;
  uVar10 = (uint)bRam0141c79c;
  puStack_d0 = PTR____gxx_personality_sj0_0127c070;
  puStack_cc = &UNK_0125845c;
  puStack_c4 = &UNK_00099caf;
  uStack_b0 = extraout_r2_01;
  uStack_ac = extraout_r3;
  uStack_9c = uVar8;
  uStack_98 = unaff_r8;
  iStack_94 = iVar4;
  uStack_90 = uVar14;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_e8);
  if (uVar10 == 0) {
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar8;
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar8;
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar8;
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar8;
    bRam0141c79c = 1;
  }
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_10c = 0;
  if (pUStack_ec[1].m_Parent == (void *)0x0) {
LAB_00099ddc:
    uStack_e4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    uStack_e4 = 0xffffffff;
    func_0x00e97d5c(&uStack_f4,8);
    uVar10 = uStack_a8;
    uStack_e4 = 0xffffffff;
    method_00 = puStack_f0;
    (*(code *)*puStack_f0)(uStack_f4,uStack_b4,uStack_b0,uStack_ac);
    if (pUStack_ec[1].m_Parent != (void *)0x0) {
      if (*(char *)((int)pUStack_ec[1].m_Parent + 0x41) != '\0') goto LAB_00099d4e;
      if (pUStack_ec[1].klass != (void *)0x0) {
        uStack_e4 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_10c,pUStack_ec[1].klass);
        puVar2 = PTR_DAT_0127d1b0;
        puVar1 = PTR_DAT_0127d164;
        do {
          do {
            uStack_e4 = 5;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_10c,*(void **)puVar1);
            if (!bVar3) goto LAB_00099dac;
            uStack_e4 = 6;
            __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_10c,*(void **)puVar2);
            if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
              uStack_e4 = 1;
              func_0x00e899f0();
              __this_00 = extraout_r2_02;
            }
            uStack_e4 = 2;
            bVar3 = UIControl::get_Enable((UIControl *)__this_00,(void *)0x0);
          } while (!bVar3);
          uStack_e4 = 3;
          func_0x00e97d5c(&uStack_fc,8,__this_00);
          uStack_e4 = 4;
          method_00 = puStack_f8;
          iVar4 = (*(code *)*puStack_f8)(uStack_fc,uStack_b4,uStack_b0,uStack_ac);
        } while (iVar4 == 0);
        bVar3 = true;
        iVar5 = 0x81;
        while( true ) {
          uVar12 = 0;
          iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
          uVar10 = 0xffffffff;
          uStack_e4 = 0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
          if (iVar6 == 0) break;
          uStack_e4 = 0xffffffff;
          func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_e4 = 0xffffffff;
          (*(code *)*puStack_f0)(uStack_f4);
          if ((iVar5 == 0x71) || (iVar5 != 0x81)) {
LAB_00099d4e:
            touch.position.x = (float)uStack_b0;
            touch.fingerId = uStack_b4;
            touch.position.y = (float)uStack_ac;
            uStack_e4 = 0xffffffff;
            touch.deltaPosition.y = (float)puStack_a4;
            touch.deltaPosition.x = (float)uStack_a8;
            touch.deltaTime = (float)uStack_a0;
            touch.tapCount = uStack_9c;
            touch.phase = uStack_98;
            bVar3 = UIPanelX::HandleInput(pUStack_ec,touch,method_00);
          }
          func_0x00e0bfa4(auStack_e8);
          if (iVar4 == iStack_94) {
            return bVar3;
          }
          func_0x00e0bf54();
LAB_00099dac:
          iVar5 = 0x71;
          bVar3 = false;
        }
        goto LAB_00099dee;
      }
      goto LAB_00099ddc;
    }
  }
  uStack_e4 = uVar12;
  func_0x00e899f0();
LAB_00099dee:
  uStack_e4 = uVar10;
  func_0x00e899f0();
  uStack_e4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_e4 = 0xffffffff;
  func_0x00085808(uVar12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
