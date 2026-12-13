// StatisticsUI - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUI__UnlockEquip (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x2660f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::UnlockEquip(StatisticsUI *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  Armor *__this_01;
  System_String *pSVar7;
  Weapon *__this_02;
  undefined4 extraout_r0;
  Res2DManager *pRVar8;
  GameApp *__this_03;
  UserState *__this_04;
  undefined1 uVar9;
  bool value_00;
  UIDialog *pUVar10;
  int iVar11;
  UIDialog *pUVar12;
  UINumeric *__this_05;
  UnitUI *ui;
  System_String *pSVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar14;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  undefined8 uVar15;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ed20 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar4;
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar4;
    uVar4 = func_0x00e8f1d0(0x49d);
    cRam0141ed20 = '\x01';
    *(undefined4 *)PTR_DAT_0127d408 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  fStack_34 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this->userState != (UserState *)0x0) {
    pSVar13 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
    pvVar5 = UserState::GetArmorListForUnLock(__this->userState,(void *)0x0);
    puVar2 = PTR_DAT_0127f664;
    if (pvVar5 != (void *)0x0) {
      iVar11 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,pvVar5);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 <= iVar11) break;
        func_0x00e97d5c(&uStack_28,0x1f,pvVar5);
        __this_01 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar11);
        if (__this_01 == (Armor *)0x0) goto LAB_0026a3f0;
        pSVar7 = Armor::get_Name(__this_01,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar13 = System.String::Concat
                            ((void *)0x0,pSVar13,pSVar7,*(System_String **)puVar2,(void *)0x0);
        iVar11 = iVar11 + 1;
      }
      if ((__this->userState != (UserState *)0x0) &&
         (pvVar5 = UserState::GetWeaponListForUnLock(__this->userState,(void *)0x0),
         pvVar5 != (void *)0x0)) {
        iVar11 = 0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x14,pvVar5);
          iVar6 = (*(code *)*puStack_24)(uStack_28);
          if (iVar6 <= iVar11) break;
          func_0x00e97d5c(&uStack_28,0x1f,pvVar5);
          __this_02 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar11);
          if (__this_02 == (Weapon *)0x0) goto LAB_0026a3f0;
          pSVar7 = Weapon::get_Name(__this_02,(void *)0x0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar13 = System.String::Concat
                              ((void *)0x0,pSVar13,pSVar7,*(System_String **)puVar2,(void *)0x0);
          iVar11 = iVar11 + 1;
        }
        uVar4 = *(undefined4 *)PTR_DAT_0127c63c;
        func_0x00e87108(uVar4);
        pvVar5 = (void *)func_0x00e860a0(uVar4,1);
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar5 + 0x10) = 10;
          if (pSVar13 != (System_String *)0x0) {
            pSVar13 = System.String::Trim(pSVar13,pvVar5,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar12 = __this->newsTxt;
            iVar11 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar11 + 0xad) & 1) == 0) || (*(int *)(iVar11 + 0x60) != 0)) {
              pUVar10 = pUVar12;
              uVar4 = extraout_s0;
              uVar14 = extraout_s1;
              uVar15 = extraout_d1;
            }
            else {
              func_0x00e97f1c();
              uVar15 = CONCAT44(extraout_s3,extraout_s2);
              pUVar10 = __this->newsTxt;
              iVar11 = *(int *)puVar1;
              uVar4 = extraout_s0_00;
              uVar14 = extraout_s1_00;
            }
            if (pUVar10 != (UIDialog *)0x0) {
              iVar6 = *(int *)(*(int *)(iVar11 + 0x50) + 0x114);
              pvVar5 = *(void **)(*(int *)(iVar11 + 0x50) + 0x118);
              fStack_38 = (pUVar10->m_textShowRect).m_XMin;
              fStack_34 = (pUVar10->m_textShowRect).m_YMin;
              fStack_30 = (pUVar10->m_textShowRect).m_Width;
              fStack_2c = (pUVar10->m_textShowRect).m_Height;
              __this_00.m_YMin = (float)uVar14;
              __this_00.m_XMin = (float)uVar4;
              __this_00.m_Width = (float)(int)uVar15;
              __this_00.m_Height = (float)(int)((ulonglong)uVar15 >> 0x20);
              UnityEngine.Rect::get_width(__this_00,&fStack_38);
              if (pUVar12 != (UIDialog *)0x0) {
                color.g = (float)extraout_r0;
                color.r = (float)extraout_r0;
                color.b = (float)(int)extraout_d1_00;
                color.a = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
                UIDialog::SetText(pUVar12,*(System_String **)PTR_DAT_0127d408,pSVar13,color,width,
                                  iVar6,pvVar5);
                pUVar12 = __this->newsTxt;
                if ((pUVar12 != (UIDialog *)0x0) &&
                   (value.m_YMin = (float)extraout_s1_01, value.m_XMin = (float)extraout_s0_01,
                   value.m_Width = (float)(int)extraout_d1_01,
                   value.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
                   UIControl::set_Rect((UIControl *)pUVar12,value,
                                       (void *)(pUVar12->m_textShowRect).m_XMin),
                   __this->newsTxt != (UIDialog *)0x0)) {
                  func_0x00e97d5c(&uStack_28,0xe);
                  (*(code *)*puStack_24)(uStack_28);
                  if (__this->unlockEquipImg != (UIImage *)0x0) {
                    UIControl::set_Visible((UIControl *)__this->unlockEquipImg,true,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0026a3f0:
  iVar11 = func_0x00e899f0();
  pvVar5 = (void *)0x141ed24;
  if (cRam0141ed24 == '\0') {
    uVar4 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0x105);
    *(undefined4 *)PTR_DAT_0127ca98 = uVar4;
    cRam0141ed24 = '\x01';
  }
  pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar8 != (Res2DManager *)0x0) {
    pvVar5 = pRVar8->vUI;
  }
  if (pRVar8 != (Res2DManager *)0x0 && pvVar5 != (void *)0x0) {
    if (*(uint *)((int)pvVar5 + 0xc) < 0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127ccd8;
    __this_05 = *(UINumeric **)(iVar11 + 0xa4);
    ui = *(UnitUI **)((int)pvVar5 + 0x4c);
    iVar6 = *(int *)PTR_DAT_0127ccd8;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar6 = *(int *)puVar1;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x2c);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_03 != (GameApp *)0x0) &&
       (__this_04 = GameApp::GetUserState(__this_03,(void *)0x0), __this_04 != (UserState *)0x0)) {
      bVar3 = UserState::GetStage(__this_04,(void *)0x0);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) <= (uint)bVar3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127ca98 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127ca98 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar13 = System.Convert::ToString
                            ((void *)0x0,*(int *)(iVar6 + (uint)bVar3 * 4 + 0x10),(void *)0x0);
        if (__this_05 != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this_05,ui,5,pSVar13,(void *)0x0);
          if (*(UIControl **)(iVar11 + 0xa4) != (UIControl *)0x0) {
            UIControl::set_Visible(*(UIControl **)(iVar11 + 0xa4),true,(void *)0x0);
            iVar11 = *(int *)(iVar11 + 0xa0);
            if (iVar11 != 0) {
              uVar9 = 1;
              goto code_r0x000ee730;
            }
          }
        }
      }
    }
  }
  iVar11 = func_0x00e899f0();
  if (*(UIControl **)(iVar11 + 0x94) != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)(iVar11 + 0x94),value_00,(void *)0x0);
    iVar11 = *(int *)(iVar11 + 0x98);
    uVar9 = value_00;
    if (iVar11 != 0) {
code_r0x000ee730:
      *(undefined1 *)(iVar11 + 0x20) = uVar9;
      return;
    }
  }
  uVar15 = func_0x00e899f0();
  pvVar5 = (void *)uVar15;
  if (cRam0141ed2c == '\x01') {
    iVar11 = *(int *)PTR_DAT_0127f518;
  }
  else {
    iVar11 = func_0x00e8e7f8(0x45d);
    *(int *)PTR_DAT_0127f518 = iVar11;
    cRam0141ed2c = '\x01';
  }
  if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  System.Object::_ctor(pvVar5,(void *)0x0);
  *(int *)((int)pvVar5 + 8) = (int)((ulonglong)uVar15 >> 0x20);
  *(undefined1 *)((int)pvVar5 + 0x2c) = 0;
  return;
}
