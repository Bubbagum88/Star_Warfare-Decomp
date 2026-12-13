// StatisticsUIForBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void StatisticsUIForBoss__UnlockEquip (StatisticsUIForBoss_o* __this, const MethodInfo* method);
// RVA 0x269cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUIForBoss::UnlockEquip(StatisticsUIForBoss *__this,void *method)

{
  UnityEngine_Rect __this_00;
  UnityEngine_Color color;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  Armor *__this_01;
  System_String *pSVar6;
  Weapon *__this_02;
  undefined4 extraout_r0;
  Timer *__this_03;
  bool value_00;
  UIDialog *pUVar7;
  int iVar8;
  UIDialog *pUVar9;
  System_String *pSVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar11;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined8 extraout_d1;
  undefined4 extraout_s3;
  undefined8 uVar12;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  float width;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141ed54 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x6d);
    *(undefined4 *)PTR_DAT_0127c63c = uVar3;
    uVar3 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x54b);
    *(undefined4 *)PTR_DAT_0127f664 = uVar3;
    uVar3 = func_0x00e8f1d0(0x49d);
    cRam0141ed54 = '\x01';
    *(undefined4 *)PTR_DAT_0127d408 = uVar3;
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
    pSVar10 = (System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50);
    pvVar4 = UserState::GetArmorListForUnLock(__this->userState,(void *)0x0);
    puVar2 = PTR_DAT_0127f664;
    if (pvVar4 != (void *)0x0) {
      iVar8 = 0;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,pvVar4);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 <= iVar8) break;
        func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
        __this_01 = (Armor *)(*(code *)*puStack_24)(uStack_28,iVar8);
        if (__this_01 == (Armor *)0x0) goto LAB_0026dfe8;
        pSVar6 = Armor::get_Name(__this_01,(void *)0x0);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar10 = System.String::Concat
                            ((void *)0x0,pSVar10,pSVar6,*(System_String **)puVar2,(void *)0x0);
        iVar8 = iVar8 + 1;
      }
      if ((__this->userState != (UserState *)0x0) &&
         (pvVar4 = UserState::GetWeaponListForUnLock(__this->userState,(void *)0x0),
         pvVar4 != (void *)0x0)) {
        iVar8 = 0;
        while( true ) {
          func_0x00e97d5c(&uStack_28,0x14,pvVar4);
          iVar5 = (*(code *)*puStack_24)(uStack_28);
          if (iVar5 <= iVar8) break;
          func_0x00e97d5c(&uStack_28,0x1f,pvVar4);
          __this_02 = (Weapon *)(*(code *)*puStack_24)(uStack_28,iVar8);
          if (__this_02 == (Weapon *)0x0) goto LAB_0026dfe8;
          pSVar6 = Weapon::get_Name(__this_02,(void *)0x0);
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat
                              ((void *)0x0,pSVar10,pSVar6,*(System_String **)puVar2,(void *)0x0);
          iVar8 = iVar8 + 1;
        }
        uVar3 = *(undefined4 *)PTR_DAT_0127c63c;
        func_0x00e87108(uVar3);
        pvVar4 = (void *)func_0x00e860a0(uVar3,1);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined2 *)((int)pvVar4 + 0x10) = 10;
          if (pSVar10 != (System_String *)0x0) {
            pSVar10 = System.String::Trim(pSVar10,pvVar4,(void *)0x0);
            puVar1 = PTR_DAT_0127ccd8;
            pUVar9 = __this->newsTxt;
            iVar8 = *(int *)PTR_DAT_0127ccd8;
            if (((*(byte *)(iVar8 + 0xad) & 1) == 0) || (*(int *)(iVar8 + 0x60) != 0)) {
              pUVar7 = pUVar9;
              uVar3 = extraout_s0;
              uVar11 = extraout_s1;
              uVar12 = extraout_d1;
            }
            else {
              func_0x00e97f1c();
              uVar12 = CONCAT44(extraout_s3,extraout_s2);
              pUVar7 = __this->newsTxt;
              iVar8 = *(int *)puVar1;
              uVar3 = extraout_s0_00;
              uVar11 = extraout_s1_00;
            }
            if (pUVar7 != (UIDialog *)0x0) {
              iVar5 = *(int *)(*(int *)(iVar8 + 0x50) + 0x114);
              pvVar4 = *(void **)(*(int *)(iVar8 + 0x50) + 0x118);
              fStack_38 = (pUVar7->m_textShowRect).m_XMin;
              fStack_34 = (pUVar7->m_textShowRect).m_YMin;
              fStack_30 = (pUVar7->m_textShowRect).m_Width;
              fStack_2c = (pUVar7->m_textShowRect).m_Height;
              __this_00.m_YMin = (float)uVar11;
              __this_00.m_XMin = (float)uVar3;
              __this_00.m_Width = (float)(int)uVar12;
              __this_00.m_Height = (float)(int)((ulonglong)uVar12 >> 0x20);
              UnityEngine.Rect::get_width(__this_00,&fStack_38);
              if (pUVar9 != (UIDialog *)0x0) {
                color.g = (float)extraout_r0;
                color.r = (float)extraout_r0;
                color.b = (float)(int)extraout_d1_00;
                color.a = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
                UIDialog::SetText(pUVar9,*(System_String **)PTR_DAT_0127d408,pSVar10,color,width,
                                  iVar5,pvVar4);
                pUVar9 = __this->newsTxt;
                if ((pUVar9 != (UIDialog *)0x0) &&
                   (value.m_YMin = (float)extraout_s1_01, value.m_XMin = (float)extraout_s0_01,
                   value.m_Width = (float)(int)extraout_d1_01,
                   value.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20),
                   UIControl::set_Rect((UIControl *)pUVar9,value,
                                       (void *)(pUVar9->m_textShowRect).m_XMin),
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
LAB_0026dfe8:
  iVar8 = func_0x00e899f0();
  if (*(UIControl **)(iVar8 + 0x94) != (UIControl *)0x0) {
    UIControl::set_Visible(*(UIControl **)(iVar8 + 0x94),value_00,(void *)0x0);
    if (*(int *)(iVar8 + 0x98) != 0) {
      *(bool *)(*(int *)(iVar8 + 0x98) + 0x20) = value_00;
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141ed58 == '\x01') {
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    cRam0141ed58 = '\x01';
  }
  __this_03 = (Timer *)func_0x00e919f4(uVar3);
  Timer::_ctor(__this_03,(void *)0x0);
  *(Timer **)(iVar8 + 0x58) = __this_03;
  *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
  *(undefined4 *)(iVar8 + 0x18) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}
