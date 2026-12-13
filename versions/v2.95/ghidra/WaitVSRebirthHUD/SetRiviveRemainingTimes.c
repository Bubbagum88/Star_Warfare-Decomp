// WaitVSRebirthHUD - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void WaitVSRebirthHUD__SetRiviveRemainingTimes (WaitVSRebirthHUD_o* __this, const MethodInfo* method);
// RVA 0x224898

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WaitVSRebirthHUD::SetRiviveRemainingTimes(WaitVSRebirthHUD *__this,void *method)

{
  int iVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  Res2DManager *pRVar4;
  int iVar5;
  System_String *pSVar6;
  UIControl *__this_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *pvVar7;
  UnitUI *ui;
  System_String *unaff_r8;
  undefined4 unaff_r10;
  undefined8 uVar8;
  float fStackY_98;
  float fStackY_94;
  float fStackY_90;
  void *pvStackY_8c;
  float fStackY_88;
  float fStackY_84;
  float fStackY_80;
  void *pvStackY_7c;
  int iStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  int **ppiStackY_6c;
  undefined4 uStackY_68;
  undefined4 uStackY_64;
  int iStackY_60;
  undefined4 *puStackY_50;
  undefined4 uStackY_4c;
  undefined4 *puStackY_48;
  System_String *pSStackY_44;
  undefined4 uStackY_40;
  int *piStackY_2c;
  undefined4 uStackY_28;
  undefined4 in_stack_ffffffdc;
  int iStack_20;
  
  pvVar7 = (void *)0x141e7cc;
  if (cRam0141e7cc == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141e7cc = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  iStack_20 = 0;
  pRVar4 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar4 != (Res2DManager *)0x0) {
    pvVar7 = pRVar4->vUI;
  }
  if (pRVar4 != (Res2DManager *)0x0 && pvVar7 != (void *)0x0) {
    if (*(uint *)((int)pvVar7 + 0xc) < 0x12) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ui = *(UnitUI **)((int)pvVar7 + 0x54);
    if (ui == (UnitUI *)0x0) {
      return;
    }
    if (__this->mUserState != (UserState *)0x0) {
      iVar5 = UserState::GetMithril(__this->mUserState,(void *)0x0);
      if (iVar5 < 1) {
        return;
      }
      if (__this->mMaxRiviveTimes <= __this->mUsedRiviveTimes) {
        return;
      }
      if (__this->mUserState != (UserState *)0x0) {
        unaff_r10 = 0;
        iVar5 = UserState::GetMithril(__this->mUserState,(void *)0x0);
        iStack_20 = UnityEngine.Mathf::Min
                              ((void *)0x0,iVar5,__this->mMaxRiviveTimes - __this->mUsedRiviveTimes,
                               (void *)0x0);
        unaff_r8 = System.Int32::ToString((int)&iStack_20,(void *)0x0);
        pSVar6 = System.Int32::ToString((int)&__this->mMaxRiviveTimes,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        in_stack_ffffffdc = 0;
        pSVar6 = System.String::Concat
                           ((void *)0x0,unaff_r8,*(System_String **)PTR_DAT_0127c93c,pSVar6,
                            (void *)0x0);
        if (__this->mRemainingTimesNumeric != (UINumeric *)0x0) {
          UINumeric::SetNumeric(__this->mRemainingTimesNumeric,ui,0,pSVar6,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar8 = func_0x00e899f0();
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar5 = (int)uVar8;
  uStackY_28 = 0x2289b7;
  if ((*(UIControl **)(iVar5 + 0x54) != (UIControl *)0x0) &&
     (pSStackY_44 = unaff_r8, uStackY_40 = unaff_r10,
     piStackY_2c = (int *)((int)register0x00000054 + -8),
     bVar2 = UIControl::get_Enable(*(UIControl **)(iVar5 + 0x54),(void *)0x0), iVar1 = iStack_20,
     bVar2)) {
    if (*(int *)(iVar5 + 0x54) == 0) {
      __this_01 = (UIControl *)func_0x00e899f0();
      uStackY_68 = 0x228a25;
      ppiStackY_6c = &piStackY_2c;
      if (cRam0141e7d0 == '\x01') {
        iVar5 = *(int *)PTR_DAT_0127c648;
      }
      else {
        iStackY_78 = iVar5;
        uStackY_70 = uVar3;
        iVar5 = func_0x00e8e7f8(0x61);
        uVar8 = CONCAT44(uStackY_70,iStackY_78);
        *(int *)PTR_DAT_0127c648 = iVar5;
        cRam0141e7d0 = '\x01';
      }
      uStackY_70 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iStackY_78 = (int)uVar8;
      fStackY_94 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fStackY_90 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      pvStackY_8c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fStackY_88 = 0.0;
      fStackY_98 = 0.0;
      __this_01[1].m_Rect.m_YMin = 1.0;
      fStackY_84 = fStackY_94;
      fStackY_80 = fStackY_90;
      pvStackY_7c = pvStackY_8c;
      if ((*(byte *)(iVar5 + 0xac) & 1) == 0) {
        fStackY_88 = 0.0;
      }
      else {
        _memset(&fStackY_88,0,*(int *)(iVar5 + 0x78) + -8);
        uVar8 = CONCAT44(uStackY_70,iStackY_78);
      }
      uStackY_70 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iStackY_78 = (int)uVar8;
      __this_01[1].m_Rect.m_Width = fStackY_88;
      __this_01[1].m_Rect.m_Height = fStackY_84;
      *(float *)&__this_01[1].m_Visible = fStackY_80;
      __this_01[1].m_ClipRect.m_XMin = (float)pvStackY_7c;
      if ((*(byte *)(*(int *)PTR_DAT_0127c648 + 0xac) & 1) == 0) {
        fStackY_98 = 0.0;
      }
      else {
        _memset(&fStackY_98,0,*(int *)(*(int *)PTR_DAT_0127c648 + 0x78) + -8);
      }
      __this_01[1].m_ClipRect.m_YMin = fStackY_98;
      __this_01[1].m_ClipRect.m_Width = fStackY_94;
      __this_01[1].m_ClipRect.m_Height = fStackY_90;
      __this_01[2].klass = pvStackY_8c;
      uStackY_74 = iStackY_78;
      if (cRam0141c68c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xd0,0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    func_0x00e97d5c(&uStackY_4c,8);
    iStackY_60 = iVar1;
    puStackY_50 = puStackY_48;
    uStackY_64 = in_stack_ffffffdc;
    (*(code *)*puStackY_48)(uStackY_4c,uVar3,extraout_r2,extraout_r3);
  }
  return;
}
