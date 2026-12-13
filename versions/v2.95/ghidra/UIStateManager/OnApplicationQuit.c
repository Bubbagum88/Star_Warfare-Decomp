// UIStateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIStateManager__OnApplicationQuit (UIStateManager_o* __this, const MethodInfo* method);
// RVA 0x9c490

/* WARNING: Removing unreachable block (ram,0x0015989a) */
/* WARNING: Removing unreachable block (ram,0x001598a2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStateManager::OnApplicationQuit(UIStateManager *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *__this_00;
  NetworkManager *pNVar7;
  ArmorRewardsVerify *__this_01;
  Res2DManager *pRVar8;
  UnitDataTable *__this_02;
  UnitDataTable *__this_03;
  UnitDataTable *__this_04;
  int iVar9;
  int iVar10;
  Skill *__this_05;
  System_String *pSVar11;
  int iVar12;
  System_IO_MemoryStream *__this_06;
  System_IO_BinaryWriter *__this_07;
  void *pvVar13;
  System_String *pSVar14;
  System_IO_FileStream *pSVar15;
  void *pvVar16;
  System_String *pSVar17;
  System_IO_FileStream *stream;
  UserState *__this_08;
  byte extraout_r1;
  void *method_00;
  float extraout_r2;
  int extraout_r2_00;
  UnitDataTable *unaff_r5;
  undefined4 uVar18;
  UnitDataTable *unaff_r6;
  UnitDataTable *__this_09;
  float fVar19;
  undefined8 uVar20;
  undefined8 unaff_d8;
  undefined1 auStackY_f0 [4];
  undefined4 uStackY_ec;
  System_String *pSStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  GameApp *pGStackY_dc;
  System_IO_MemoryStream *pSStackY_d8;
  System_IO_BinaryReader *pSStackY_d4;
  System_String *pSStackY_c8;
  undefined1 auStackY_c4 [4];
  System_String *pSStackY_c0;
  undefined4 uStackY_b4;
  undefined4 *puStackY_b0;
  undefined8 uStackY_ac;
  ArmorRewardsVerify *pAStackY_a4;
  UnitDataTable *pUStackY_a0;
  UnitDataTable *pUStackY_9c;
  undefined1 *puStackY_98;
  undefined4 uStackY_94;
  undefined1 auStack_2e [2];
  undefined4 in_stack_ffffffd8;
  undefined4 *in_stack_ffffffdc;
  
  if (cRam0141c834 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8f1d0(0x5f3);
    *(undefined4 *)PTR_DAT_0127d420 = uVar5;
    cRam0141c834 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 == (GameMode *)0x0)) {
LAB_000a05b6:
    __this_01 = (ArmorRewardsVerify *)func_0x00e899f0();
    if (cRam0141c838 == '\0') {
      uVar5 = func_0x00e8e7f8(0x133);
      *(undefined4 *)PTR_DAT_0127cbd8 = uVar5;
      uVar5 = func_0x00e8e864(0x80000129);
      *(undefined4 *)PTR_DAT_0127cbb4 = uVar5;
      cRam0141c838 = '\x01';
    }
    pvVar13 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
    System.Collections.Generic.List<Cookie>::_ctor(pvVar13,*(void **)PTR_DAT_0127cbb4);
    __this_01->skills = pvVar13;
    System.Object::_ctor(__this_01,(void *)0x0);
    __this_01->armorRewardID = extraout_r1;
    pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar8 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar8->vDataTable;
    }
    if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
      if (unaff_r5->strLabel < (void *)0x10) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_02 = unaff_r5[2].strData;
      if (__this_02 == (UnitDataTable *)0x0) {
        return;
      }
      unaff_r5 = (UnitDataTable *)0x0;
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,0,0,false,(void *)0x0);
      uVar20 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      ArmorRewardsVerify::AddSkill(__this_01,0,(float)uVar20,(void *)(float)uVar20);
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,1,0,false,(void *)0x0);
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
      uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
      fVar19 = (float)uVar20 / 100.0;
      ArmorRewardsVerify::AddSkill(__this_01,1,fVar19,(void *)fVar19);
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,2,0,false,(void *)0x0);
      uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
      fVar19 = (float)uVar20 / 10.0;
      ArmorRewardsVerify::AddSkill(__this_01,2,fVar19,(void *)fVar19);
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,3,0,false,(void *)0x0);
      uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
      fVar19 = (float)uVar20 / 100.0;
      ArmorRewardsVerify::AddSkill(__this_01,3,fVar19,(void *)fVar19);
      iVar12 = UnitDataTable::GetData
                         (__this_02,(uint)__this_01->armorRewardID,4,0,false,(void *)0x0);
      uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
      fVar19 = (float)uVar20 / 100.0;
      ArmorRewardsVerify::AddSkill(__this_01,4,fVar19,(void *)fVar19);
      pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar8 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar8->vDataTable;
      }
      unaff_r6 = __this_02;
      if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
        if (unaff_r5->strLabel < (void *)0x4a) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_09 = unaff_r5[0xb].klass;
        pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar8 != (Res2DManager *)0x0) {
          unaff_r5 = pRVar8->vDataTable;
        }
        if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
          if (unaff_r5->strLabel < (void *)0x4b) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_03 = unaff_r5[0xb].monitor;
          pRVar8 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
          if (pRVar8 != (Res2DManager *)0x0) {
            unaff_r5 = pRVar8->vDataTable;
          }
          if (pRVar8 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
            if (unaff_r5->strLabel < (void *)0x4c) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            __this_04 = *(UnitDataTable **)&unaff_r5[0xb].sCols;
            unaff_r6 = (UnitDataTable *)0x0;
            do {
              iVar12 = UnitDataTable::GetData
                                 (__this_02,(uint)__this_01->armorRewardID,
                                  (int)((int)&unaff_r6->monitor + 1),0,false,(void *)0x0);
              if (0 < iVar12) {
                if (__this_09 == (UnitDataTable *)0x0) break;
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,5,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,1,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,7,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,2,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,9,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,3,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,6,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,4,0,false,(void *)0x0);
                if (0 < iVar9) {
                  unaff_r5 = unaff_r6;
                  if (__this_03 == (UnitDataTable *)0x0) break;
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,0,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0xd,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,1,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0xe,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,2,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0xf,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,3,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x10,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,4,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x11,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,5,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x12,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,6,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x13,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,7,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x14,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,8,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x15,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,9,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x16,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,10,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x17,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,0xb,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x1d,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,0xc,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x20,fVar19,(void *)fVar19);
                  iVar10 = UnitDataTable::GetData(__this_03,iVar9,0xd,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar10,(int)(char)iVar10),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x31,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_03,iVar9,0xe,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x32,fVar19,(void *)fVar19);
                }
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,5,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,10,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,6,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,8,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,7,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,0xb,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,8,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,0xc,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,9,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                fVar19 = (float)uVar20;
                if (fVar19 == 1.0) {
                  iVar9 = 0x18;
LAB_000a0d62:
                  ArmorRewardsVerify::AddSkill(__this_01,iVar9,fVar19,(void *)fVar19);
                }
                else {
                  if (fVar19 == 0.0) {
                    iVar9 = 0x19;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 3.0) {
                    iVar9 = 0x1e;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 4.0) {
                    iVar9 = 0x1f;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 5.0) {
                    iVar9 = 0x2f;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 6.0) {
                    iVar9 = 0x30;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 7.0) {
                    iVar9 = 0x36;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 8.0) {
                    iVar9 = 0x37;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 9.0) {
                    iVar9 = 0x38;
                    goto LAB_000a0d62;
                  }
                  if (fVar19 == 10.0) {
                    iVar9 = 0x39;
                    goto LAB_000a0d62;
                  }
                }
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,10,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,0x1a,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0xb,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44(iVar9,iVar9) & 0xff000000ff,0,0,0,0x20);
                ArmorRewardsVerify::AddSkill(__this_01,0x1b,(float)uVar20,(void *)(float)uVar20);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0xc,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,0x1c,fVar19,(void *)fVar19);
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0xd,0,false,(void *)0x0);
                if (0xffffff < iVar9 * 0x1000000) {
                  if (__this_04 == (UnitDataTable *)0x0) break;
                  iVar10 = (int)(char)iVar9;
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x21,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,1,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x22,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,2,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x23,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,3,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x24,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,4,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x25,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,5,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x26,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,6,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x27,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,7,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x28,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,8,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x29,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,9,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2a,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,10,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2b,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0xb,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2c,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0xc,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x2d,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0xd,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x33,fVar19,(void *)fVar19);
                  iVar9 = UnitDataTable::GetData(__this_04,iVar10,0xe,0,false,(void *)0x0);
                  uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                  fVar19 = (float)uVar20 / 100.0;
                  ArmorRewardsVerify::AddSkill(__this_01,0x34,fVar19,(void *)fVar19);
                  unaff_r5 = __this_04;
                }
                iVar9 = UnitDataTable::GetData(__this_09,iVar12,0xe,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
                fVar19 = (float)uVar20 / 10.0;
                ArmorRewardsVerify::AddSkill(__this_01,0x2e,fVar19,(void *)fVar19);
                iVar12 = UnitDataTable::GetData(__this_09,iVar12,0xf,0,false,(void *)0x0);
                uVar20 = FixedToFP(CONCAT44((int)(char)iVar12,(int)(char)iVar12),0,0,0,0x20);
                fVar19 = (float)uVar20 / 100.0;
                ArmorRewardsVerify::AddSkill(__this_01,0x35,fVar19,(void *)fVar19);
              }
              unaff_r6 = (UnitDataTable *)((int)&unaff_r6->klass + 1);
              if (2 < (int)unaff_r6) {
                return;
              }
            } while( true );
          }
        }
      }
    }
    uVar20 = func_0x00e899f0();
    uStackY_94 = 0xa114b;
    uStackY_ac = unaff_d8;
    pAStackY_a4 = __this_01;
    pUStackY_a0 = unaff_r5;
    pUStackY_9c = unaff_r6;
    puStackY_98 = auStack_2e + 0x1a;
    if (cRam0141c83c == '\0') {
      uVar5 = func_0x00e8e7f8(0xe7);
      *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
      cRam0141c83c = '\x01';
    }
    if (extraout_r2 != 0.0) {
      __this_05 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
      Skill::_ctor(__this_05,(void *)0x0);
      iVar12 = extraout_r2_00;
      if (__this_05 != (Skill *)0x0) {
        __this_05->skillType = (int)((ulonglong)uVar20 >> 0x20);
        __this_05->data = extraout_r2;
        iVar12 = *(int *)((int)uVar20 + 0xc);
      }
      if (__this_05 == (Skill *)0x0 || iVar12 == 0) {
        func_0x00e899f0();
        return;
      }
      func_0x00e97d5c(&uStackY_b4,0x16);
      (*(code *)*puStackY_b0)(uStackY_b4,__this_05);
    }
    return;
  }
  bVar4 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
  if (bVar4) {
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar6 == (GameApp *)0x0) goto LAB_000a05b6;
    pNVar7 = GameApp::GetNetworkManager(pGVar6,(void *)0x0);
    if (pNVar7 != (NetworkManager *)0x0) {
      NetworkManager::CloseConnection(pNVar7,(void *)0x0);
    }
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_000a05b6;
  pNVar7 = GameApp::GetNetworkManagerIAP(pGVar6,(void *)0x0);
  if (pNVar7 != (NetworkManager *)0x0) {
    NetworkManager::CloseConnection(pNVar7,(void *)0x0);
  }
  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d420,(void *)0x0);
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) goto LAB_000a05b6;
  if (cRam0141d78c == '\0') {
    uVar5 = func_0x00e8e7f8(1,0);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x265);
    *(undefined4 *)PTR_DAT_0127ddf4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    uVar5 = func_0x00e8f1d0(0x2ab);
    cRam0141d78c = '\x01';
    *(undefined4 *)PTR_DAT_0127e080 = uVar5;
  }
  if (pGVar6->userState != (UserState *)0x0) {
    if (pGVar6->userState->bInit == false) {
      return;
    }
    pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    puVar1 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    puVar2 = PTR_DAT_0127c93c;
    pSVar11 = System.String::Concat
                        ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
    iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    if (iVar12 == 0xb) {
      pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
      iVar12 = *(int *)puVar1;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pSVar11 = System.String::Concat((void *)0x0,pSVar11,*(System_String **)puVar2,(void *)0x0);
    }
    bVar4 = System.IO.Directory::Exists((void *)0x0,pSVar11,(void *)0x0);
    if (!bVar4) {
      System.IO.Directory::CreateDirectory((void *)0x0,pSVar11,(void *)0x0);
    }
    __this_06 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0);
    System.IO.MemoryStream::_ctor(__this_06,(void *)0x0);
    __this_07 = (System_IO_BinaryWriter *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ddf4);
    System.IO.BinaryWriter::_ctor(__this_07,(System_IO_Stream *)__this_06,(void *)0x0);
    if ((pGVar6->userState != (UserState *)0x0) &&
       (UserState::SaveData(pGVar6->userState,__this_07,(void *)0x0),
       __this_06 != (System_IO_MemoryStream *)0x0)) {
      func_0x00e97d5c(auStack_2e + 6,0x1c,__this_06);
      pvVar13 = (void *)(*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
      func_0x00e97d5c(auStack_2e + 6,0xc,__this_06);
      (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
      if (__this_07 != (System_IO_BinaryWriter *)0x0) {
        func_0x00e97d5c(auStack_2e + 6,5,__this_07);
        (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
        if (pGVar6->userState != (UserState *)0x0) {
          pvVar13 = UserState::CryptBuffer(pGVar6->userState,pvVar13,(void *)0x0);
          iVar12 = *(int *)puVar1;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar14 = System.String::Concat
                              ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
          pSVar15 = System.IO.File::Open((void *)0x0,pSVar14,2,(void *)0x0);
          if (pvVar13 != (void *)0x0 && pSVar15 != (System_IO_FileStream *)0x0) {
            uVar5 = *(undefined4 *)((int)pvVar13 + 0xc);
            func_0x00e97d5c(auStack_2e + 6,0x14,pSVar15);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,pvVar13,0,uVar5);
            func_0x00e97d5c(auStack_2e + 6,0xf,pSVar15);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
            func_0x00e97d5c(auStack_2e + 6,0xc,pSVar15);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
            uVar5 = *(undefined4 *)((int)pvVar13 + 0xc);
            uVar18 = *(undefined4 *)PTR_DAT_0127ca38;
            func_0x00e87108(uVar18);
            pvVar16 = (void *)func_0x00e860a0(uVar18,uVar5);
            func_0x00e97d5c(auStack_2e + 6,9,pvVar13);
            (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,pvVar16,0);
            if (pGVar6->userState != (UserState *)0x0) {
              pvVar13 = UserState::CryptMD5Buffer(pGVar6->userState,pvVar16,(void *)0x0);
              pSVar11 = System.String::Concat
                                  ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127e07c,
                                   (void *)0x0);
              pSVar15 = System.IO.File::Open((void *)0x0,pSVar11,2,(void *)0x0);
              if (pvVar13 != (void *)0x0 && pSVar15 != (System_IO_FileStream *)0x0) {
                uVar5 = *(undefined4 *)((int)pvVar13 + 0xc);
                func_0x00e97d5c(auStack_2e + 6,0x14,pSVar15);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8,pvVar13,0,uVar5);
                func_0x00e97d5c(auStack_2e + 6,0xf,pSVar15);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
                func_0x00e97d5c(auStack_2e + 6,0xc,pSVar15);
                (*(code *)*in_stack_ffffffdc)(in_stack_ffffffd8);
                UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e080,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  pGStackY_dc = (GameApp *)func_0x00e899f0();
  cVar3 = cRam0141d790;
  pAStackY_a4 = (ArmorRewardsVerify *)(auStack_2e + -10);
  pUStackY_9c = (UnitDataTable *)auStackY_f0;
  uStackY_ac = CONCAT44(&UNK_0125a2fc,PTR____gxx_personality_sj0_0127c070);
  pUStackY_a0 = (UnitDataTable *)&UNK_0015994f;
  __Unwind_SjLj_Register(auStackY_c4);
  if (cVar3 == '\0') {
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x155);
    *(undefined4 *)PTR_DAT_0127d7f0 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x156);
    *(undefined4 *)PTR_DAT_0127d680 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x79);
    *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2a9);
    *(undefined4 *)PTR_DAT_0127e078 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2aa);
    *(undefined4 *)PTR_DAT_0127e07c = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ac);
    *(undefined4 *)PTR_DAT_0127e084 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ad);
    *(undefined4 *)PTR_DAT_0127e088 = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2ae);
    *(undefined4 *)PTR_DAT_0127e08c = uVar5;
    pSStackY_c0 = (System_String *)0xffffffff;
    uVar5 = func_0x00e8f1d0(0x2af);
    cRam0141d790 = '\x01';
    *(undefined4 *)PTR_DAT_0127e090 = uVar5;
  }
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c380;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127c93c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar11 = System.String::Concat
                      ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127c93c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  iVar12 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (iVar12 == 0xb) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar11 = UnityEngine.Application::get_persistentDataPath((void *)0x0,(void *)0x0);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e97f1c();
    }
    pSStackY_c0 = (System_String *)0xffffffff;
    pSVar11 = System.String::Concat((void *)0x0,pSVar11,*(System_String **)puVar2,(void *)0x0);
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  puVar2 = PTR_DAT_0127e078;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar14 = System.String::Concat
                      ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127e078,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar14,(void *)0x0);
  if (!bVar4) {
LAB_0015990c:
    __Unwind_SjLj_Unregister(auStackY_c4);
    return;
  }
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pSVar14 = (System_String *)PTR_DAT_0127e07c;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar17 = System.String::Concat
                      ((void *)0x0,pSVar11,*(System_String **)PTR_DAT_0127e07c,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  bVar4 = System.IO.File::Exists((void *)0x0,pSVar17,(void *)0x0);
  if (!bVar4) goto LAB_0015990c;
  if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
    pSStackY_c0 = (System_String *)0xffffffff;
    func_0x00e97f1c();
  }
  pvVar13 = (void *)0xffffffff;
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar17 = System.String::Concat((void *)0x0,pSVar11,*(System_String **)puVar2,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar15 = System.IO.File::Open((void *)0x0,pSVar17,3,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  pSVar17 = System.String::Concat((void *)0x0,pSVar11,pSVar14->klass,(void *)0x0);
  pSStackY_c0 = (System_String *)0xffffffff;
  stream = System.IO.File::Open((void *)0x0,pSVar17,3,(void *)0x0);
  if (pGStackY_dc->userState != (UserState *)0x0) {
    pSStackY_c0 = (System_String *)0xffffffff;
    pvVar13 = UserState::GetBytesFromStream
                        (pGStackY_dc->userState,(System_IO_Stream *)pSVar15,(void *)0x0);
    if (pGStackY_dc->userState == (UserState *)0x0) {
LAB_001599f6:
      pSStackY_c0 = (System_String *)0xffffffff;
      func_0x00e899f0();
    }
    else {
      pSVar11 = (System_String *)0xffffffff;
      pSStackY_c0 = (System_String *)0xffffffff;
      pvVar16 = UserState::GetBytesFromStream
                          (pGStackY_dc->userState,(System_IO_Stream *)stream,(void *)0x0);
      if (pGStackY_dc->userState != (UserState *)0x0) {
        pSStackY_c0 = (System_String *)0xffffffff;
        bVar4 = UserState::VerifyMD5(pGStackY_dc->userState,pvVar13,pvVar16,(void *)0x0);
        if (!bVar4) goto LAB_0015990c;
        if (pGStackY_dc->userState != (UserState *)0x0) {
          pSVar14 = (System_String *)0xffffffff;
          pSStackY_c0 = (System_String *)0xffffffff;
          pvVar13 = UserState::DecryptBuffer(pGStackY_dc->userState,pvVar13,(void *)0x0);
          if (pSVar15 == (System_IO_FileStream *)0x0) goto LAB_00159a0c;
          pSStackY_c0 = (System_String *)0xffffffff;
          func_0x00e97d5c(&uStackY_e4,0xc,pSVar15);
          pSStackY_c0 = (System_String *)0xffffffff;
          (*(code *)*puStackY_e0)(uStackY_e4);
          if (stream != (System_IO_FileStream *)0x0) {
            pSStackY_c0 = (System_String *)0xffffffff;
            func_0x00e97d5c(&uStackY_e4,0xc,stream);
            pSStackY_c0 = (System_String *)0xffffffff;
            (*(code *)*puStackY_e0)(uStackY_e4);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d8 = (System_IO_MemoryStream *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d7f0)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            pSVar11 = (System_String *)0x0;
            System.IO.MemoryStream::_ctor(pSStackY_d8,pvVar13,(void *)0x0);
            pSStackY_c0 = (System_String *)0xffffffff;
            pSStackY_d4 = (System_IO_BinaryReader *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d680)
            ;
            pSStackY_c0 = (System_String *)0xffffffff;
            System.IO.BinaryReader::_ctor(pSStackY_d4,(System_IO_Stream *)pSStackY_d8,(void *)0x0);
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x1;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e084,(void *)0x0);
            __this_08 = pGStackY_dc->userState;
            if (__this_08 == (UserState *)0x0) {
              pSStackY_c8 = (System_String *)0x0;
              pSStackY_c0 = (System_String *)0x2;
              __this_08 = (UserState *)func_0x00e899f0();
            }
            pSStackY_c8 = (System_String *)0x0;
            pSStackY_c0 = (System_String *)0x3;
            pSStackY_e8 = UserState::LoadData(__this_08,pSStackY_d4,(void *)0x0);
            pSStackY_c0 = (System_String *)0x4;
            uStackY_ec = 0;
            pSStackY_c8 = pSStackY_e8;
            UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e088,(void *)0x0);
            pSVar14 = pSStackY_e8;
            pvVar13 = (void *)0x0;
            if (pSStackY_d4 != (System_IO_BinaryReader *)0x0) {
              pSVar11 = (System_String *)0xffffffff;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,6,pSStackY_d4);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pSStackY_d8 == (System_IO_MemoryStream *)0x0) goto LAB_00159a00;
              pSStackY_c0 = (System_String *)0xffffffff;
              func_0x00e97d5c(&uStackY_e4,0xc,pSStackY_d8);
              pSStackY_c0 = (System_String *)0xffffffff;
              (*(code *)*puStackY_e0)(uStackY_e4);
              if (pGStackY_dc->userState != (UserState *)0x0 && pSVar14 != (System_String *)0x0) {
                pSStackY_c0 = (System_String *)0xffffffff;
                bVar4 = System.String::Equals(pSVar14,pGStackY_dc->userState->version,(void *)0x0);
                if (!bVar4) {
                  pSStackY_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e08c,(void *)0x0);
                  pSStackY_c0 = (System_String *)0xffffffff;
                  GameApp::Save(pGStackY_dc,method_00);
                  pSStackY_c0 = (System_String *)0xffffffff;
                  UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127e090,(void *)0x0);
                }
                goto LAB_0015990c;
              }
            }
          }
        }
        goto LAB_001599f6;
      }
    }
LAB_00159a00:
    pSStackY_c0 = pSVar11;
    func_0x00e899f0();
  }
  pSStackY_c0 = pvVar13;
  func_0x00e899f0();
LAB_00159a0c:
  pSStackY_c0 = pSVar14;
  func_0x00e899f0();
  pSStackY_c0 = (System_String *)0xffffffff;
  func_0x0014db34(uStackY_ec);
  pSStackY_c0 = (System_String *)0xffffffff;
  __Unwind_SjLj_Resume();
  return;
}
