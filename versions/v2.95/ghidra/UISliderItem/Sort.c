// UISliderItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UISliderItem__Sort (UISliderItem_o* __this, UISliderItem_UIGunIcon_o* icon, const MethodInfo* method);
// RVA 0x8ee68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderItem::Sort(UISliderItem *__this,UISliderItem_UIGunIcon *icon,void *method)

{
  byte bVar1;
  UITouchInner touch;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  int iVar3;
  UIPanelX *__this_01;
  undefined4 uVar4;
  UIControl *__this_02;
  void *extraout_r2;
  void *pvVar5;
  void *extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r2_02;
  undefined4 uVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  code *pcVar7;
  int unaff_r8;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined8 uStack_94;
  UISliderItem_UIGunIcon *pUStack_88;
  UIPanelX *pUStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int **ppiStack_78;
  undefined4 uStack_74;
  undefined4 in_stack_ffffff90;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  int iStack_50;
  UISliderItem_UIGunIcon *pUStack_4c;
  UISliderItem *pUStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  iVar8 = unaff_r8;
  uVar10 = unaff_d8;
  if (__this->m_drawGunLst != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar3 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar3 == 0) {
      if (__this->m_drawGunLst != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,icon);
        return true;
      }
    }
    else {
      pvVar5 = extraout_r2;
      if (icon != (UISliderItem_UIGunIcon *)0x0) {
        pvVar5 = __this->m_drawGunLst;
      }
      if (icon != (UISliderItem_UIGunIcon *)0x0 && pvVar5 != (void *)0x0) {
        fVar11 = icon->m_size;
        uVar10 = CONCAT44(uVar4,fVar11);
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r4 = (*(code *)*puStack_2c)(iStack_30);
        if (__this->m_drawGunLst != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar3 = (*(code *)*puStack_2c)(iStack_30,0);
          pvVar5 = extraout_r2_00;
          if (iVar3 != 0) {
            pvVar5 = __this->m_drawGunLst;
          }
          if (iVar3 != 0 && pvVar5 != (void *)0x0) {
            if (fVar11 <= *(float *)(iVar3 + 0x4c)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              unaff_r4 = 0;
              pcVar7 = (code *)*puStack_2c;
              goto LAB_00092fca;
            }
            iVar8 = unaff_r4 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar3 = (*(code *)*puStack_2c)(iStack_30,iVar8);
            if (iVar3 != 0) {
              if (*(float *)(iVar3 + 0x4c) <= fVar11) {
                if (__this->m_drawGunLst != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar7 = (code *)*puStack_2c;
                  goto LAB_00092fca;
                }
              }
              else {
                if (iVar8 < 2) {
                  unaff_r4 = 0;
                }
                else {
                  unaff_r5 = 0;
                  unaff_r6 = iVar8;
                  do {
                    if (__this->m_drawGunLst == (void *)0x0) goto LAB_00092fdc;
                    unaff_r4 = iVar8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar3 = (*(code *)*puStack_2c)(iStack_30,unaff_r4);
                    if (iVar3 == 0) goto LAB_00092fdc;
                    if (fVar11 == *(float *)(iVar3 + 0x4c)) break;
                    if (NAN(fVar11) || NAN(*(float *)(iVar3 + 0x4c))) {
                      unaff_r6 = unaff_r4;
                    }
                    else {
                      unaff_r5 = unaff_r4;
                    }
                    unaff_r4 = unaff_r5;
                    iVar8 = unaff_r4 + unaff_r6;
                    unaff_r5 = unaff_r4;
                  } while (1 < unaff_r6 - unaff_r4);
                }
                if (__this->m_drawGunLst != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  unaff_r4 = unaff_r4 + 1;
                  pcVar7 = (code *)*puStack_2c;
LAB_00092fca:
                  (*pcVar7)(iStack_30,unaff_r4,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00092fdc:
  uVar12 = func_0x00e899f0();
  uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
  __this_01 = (UIPanelX *)uVar12;
  uStack_34 = 0x92fe1;
  iStack_50 = iVar8;
  pUStack_4c = icon;
  pUStack_48 = __this;
  iStack_44 = unaff_r4;
  iStack_40 = unaff_r5;
  iStack_3c = unaff_r6;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_58,8);
    (*(code *)*puStack_54)(uStack_58,uVar9,extraout_r2_01,extraout_r3);
    touch.deltaPosition.y = (float)puStack_2c;
    touch.deltaPosition.x = (float)iStack_30;
    touch.deltaTime = (float)(int)unaff_d8;
    touch.tapCount = uVar4;
    touch.phase = unaff_r8;
    touch.position.x = (float)extraout_r2_01;
    touch.fingerId = uVar9;
    touch.position.y = (float)extraout_r3;
    bVar2 = UIPanelX::HandleInput(__this_01,touch,puStack_54);
    return bVar2;
  }
  uVar13 = func_0x00e899f0();
  iVar8 = (int)uVar13;
  uStack_74 = 0x93053;
  uStack_94 = uVar10;
  pUStack_88 = icon;
  iStack_80 = unaff_r5;
  ppiStack_78 = &piStack_38;
  if (cRam0141c72c == '\0') {
    pUStack_84 = __this_01;
    uStack_7c = uVar9;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar12 = CONCAT44(uStack_7c,pUStack_84);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c72c = '\x01';
  }
  uStack_7c = (undefined4)((ulonglong)uVar12 >> 0x20);
  pUStack_84 = (UIPanelX *)uVar12;
  iVar3 = *(int *)(iVar8 + 0x3c);
  if ((int)((ulonglong)uVar13 >> 0x20) == iVar3) {
    if (extraout_r2_02 == 4) {
      if (*(int *)(iVar8 + 8) == 0) goto UIPanelX__ctor;
      bVar1 = *(byte *)(iVar8 + 0x50);
      func_0x00e97d9c(&uStack_9c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar10 = FixedToFP((ulonglong)CONCAT14(bVar1,(uint)bVar1),0,1,0,0x20);
      uVar6 = 0;
      pcVar7 = (code *)*puStack_98;
      uVar4 = (undefined4)uVar10;
      uVar9 = uVar4;
    }
    else {
      if (extraout_r2_02 != 3) goto LAB_00093158;
      if (*(int *)(iVar8 + 0x54) == 0) {
UIPanelX__ctor:
        uStack_7c = (undefined4)((ulonglong)uVar12 >> 0x20);
        pUStack_84 = (UIPanelX *)uVar12;
        __this_02 = (UIControl *)func_0x00e899f0();
        __this_02[1].m_Rect.m_Width = -NAN;
        if (cRam0141c68c == '\x01') {
          uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
        }
        else {
          uVar4 = func_0x00e8e7f8(0xd0);
          *(undefined4 *)PTR_DAT_0127c98c = uVar4;
          cRam0141c68c = '\x01';
        }
        __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
        System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
        __this_02[1].klass = __this_00;
        UIControl::_ctor(__this_02,(void *)0x0);
        UIControl::set_Visible(__this_02,false,(void *)0x0);
        __this_02->m_Enable = false;
        return SUB41(__this_02,0);
      }
      func_0x00e97d5c(&uStack_9c,0x14);
      uVar4 = (*(code *)*puStack_98)(uStack_9c);
      uVar10 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar10);
      uVar12 = CONCAT44(uStack_7c,pUStack_84);
      uVar10 = FPToFixed(CONCAT44(uVar4,uVar4),0,0,3,0x20);
      *(char *)(iVar8 + 0x50) = (char)uVar10;
      if (*(int *)(iVar8 + 8) == 0) goto UIPanelX__ctor;
      uVar9 = func_0x00e97d9c(&uStack_9c,1,*(undefined4 *)PTR_DAT_0127d394);
      uVar6 = 1;
      pcVar7 = (code *)*puStack_98;
    }
    iVar3 = (*pcVar7)(uVar9,uStack_9c,iVar8,uVar6,uVar4,in_stack_ffffff90,puStack_98);
  }
LAB_00093158:
  return SUB41(iVar3,0);
}
