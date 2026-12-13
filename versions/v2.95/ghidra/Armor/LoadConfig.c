// Armor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Armor__LoadConfig (Armor_o* __this, uint8_t ownedState, int32_t resID, const MethodInfo* method);
// RVA 0xa9860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::LoadConfig(Armor *__this,byte ownedState,int resID,void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  Res2DManager *pRVar3;
  System_String *pSVar4;
  int iVar5;
  UnitDataTable *__this_00;
  UnitDataTable *__this_01;
  int iVar6;
  int iVar7;
  Skill *__this_02;
  float extraout_r2;
  int extraout_r2_00;
  UnitDataTable *pUVar8;
  UnitDataTable *__this_03;
  UnitDataTable *unaff_r6;
  UnitDataTable *__this_04;
  UnitDataTable *pUVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 unaff_d8;
  undefined4 uStackY_a4;
  undefined4 *puStackY_a0;
  undefined8 uStackY_9c;
  UnitDataTable *pUStackY_94;
  Armor *pAStackY_90;
  UnitDataTable *pUStackY_8c;
  int iStackY_88;
  undefined4 uStackY_84;
  
  pUVar8 = (UnitDataTable *)0x141c904;
  if (cRam0141c904 == '\0') {
    uVar2 = func_0x00e8e7f8(1,ownedState);
    cRam0141c904 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    unaff_r6 = (UnitDataTable *)resID;
  }
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    pUVar8 = pRVar3->vDataTable;
  }
  if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UnitDataTable *)0x0) {
    if (pUVar8->strLabel < (void *)0xf) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c380;
    __this_04 = pUVar8[2].nFormat;
    if (__this_04 == (UnitDataTable *)0x0) {
      return;
    }
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar8 = (UnitDataTable *)0x0;
    pSVar4 = UnitDataTable::GetData
                       (__this_04,resID,0,(System_String *)**(undefined4 **)(*(int *)puVar1 + 0x50),
                        false,(void *)0x0);
    __this->name = pSVar4;
    iVar5 = UnitDataTable::GetData(__this_04,resID,2,0,false,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    AddSkill(__this,0,(float)uVar11,(void *)(float)uVar11);
    iVar5 = UnitDataTable::GetData(__this_04,resID,3,0,false,(void *)0x0);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
    uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
    fVar10 = (float)uVar11 / 100.0;
    AddSkill(__this,1,fVar10,(void *)fVar10);
    iVar5 = UnitDataTable::GetData(__this_04,resID,4,0,false,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
    fVar10 = (float)uVar11 / 10.0;
    AddSkill(__this,2,fVar10,(void *)fVar10);
    iVar5 = UnitDataTable::GetData(__this_04,resID,5,0,false,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
    fVar10 = (float)uVar11 / 100.0;
    AddSkill(__this,3,fVar10,(void *)fVar10);
    iVar5 = UnitDataTable::GetData(__this_04,resID,6,0,false,(void *)0x0);
    uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
    fVar10 = (float)uVar11 / 100.0;
    AddSkill(__this,4,fVar10,(void *)fVar10);
    iVar5 = UnitDataTable::GetData(__this_04,resID,10,0,false,(void *)0x0);
    __this->armorGroupID = (byte)iVar5;
    iVar5 = UnitDataTable::GetData(__this_04,resID,0xc,0,false,(void *)0x0);
    __this->unlockLevel = (byte)iVar5;
    iVar5 = UnitDataTable::GetData(__this_04,resID,0xd,0,false,(void *)0x0);
    __this->bagNum = (byte)iVar5;
    iVar5 = UnitDataTable::GetData(__this_04,resID,0xe,0,false,(void *)0x0);
    __this->price = iVar5;
    iVar5 = UnitDataTable::GetData(__this_04,resID,0xf,0,false,(void *)0x0);
    __this->mithril = iVar5;
    pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar3 != (Res2DManager *)0x0) {
      pUVar8 = pRVar3->vDataTable;
    }
    unaff_r6 = __this_04;
    if (pRVar3 != (Res2DManager *)0x0 && pUVar8 != (UnitDataTable *)0x0) {
      if (pUVar8->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_03 = pUVar8[0xb].klass;
      pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar3 != (Res2DManager *)0x0) {
        unaff_r6 = pRVar3->vDataTable;
      }
      pUVar8 = __this_03;
      if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (UnitDataTable *)0x0) {
        if (unaff_r6->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = unaff_r6[0xb].monitor;
        pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar3 != (Res2DManager *)0x0) {
          unaff_r6 = pRVar3->vDataTable;
        }
        if (pRVar3 != (Res2DManager *)0x0 && unaff_r6 != (UnitDataTable *)0x0) {
          if (unaff_r6->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_01 = *(UnitDataTable **)&unaff_r6[0xb].sCols;
          pUVar9 = (UnitDataTable *)0x0;
          do {
            iVar5 = UnitDataTable::GetData
                              (__this_04,resID,(int)((int)&pUVar9->monitor + 3),0,false,(void *)0x0)
            ;
            if (0 < iVar5) {
              pUVar8 = __this_03;
              unaff_r6 = pUVar9;
              if (__this_03 == (UnitDataTable *)0x0) break;
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,5,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,1,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,7,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,2,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,9,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,3,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,6,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,4,0,false,(void *)0x0);
              if (0 < iVar6) {
                if (__this_00 == (UnitDataTable *)0x0) break;
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,0,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0xd,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,1,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0xe,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,2,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0xf,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,3,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x10,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,4,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x11,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,5,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x12,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,6,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x13,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,7,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x14,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,8,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x15,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,9,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x16,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,10,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x17,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,0xb,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x1d,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,0xc,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x20,fVar10,(void *)fVar10);
                iVar7 = UnitDataTable::GetData(__this_00,iVar6,0xd,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar7,(int)(char)iVar7),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x31,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_00,iVar6,0xe,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x32,fVar10,(void *)fVar10);
              }
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,5,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,10,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,6,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,8,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,7,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              AddSkill(__this,0xb,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,8,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,0xc,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,9,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              fVar10 = (float)uVar11;
              if (fVar10 == 1.0) {
                iVar6 = 0x18;
LAB_000ae040:
                AddSkill(__this,iVar6,fVar10,(void *)fVar10);
              }
              else {
                if (fVar10 == 0.0) {
                  iVar6 = 0x19;
                  goto LAB_000ae040;
                }
                if (fVar10 == 3.0) {
                  iVar6 = 0x1e;
                  goto LAB_000ae040;
                }
                if (fVar10 == 4.0) {
                  iVar6 = 0x1f;
                  goto LAB_000ae040;
                }
                if (fVar10 == 5.0) {
                  iVar6 = 0x2f;
                  goto LAB_000ae040;
                }
                if (fVar10 == 6.0) {
                  iVar6 = 0x30;
                  goto LAB_000ae040;
                }
                if (fVar10 == 7.0) {
                  iVar6 = 0x36;
                  goto LAB_000ae040;
                }
                if (fVar10 == 8.0) {
                  iVar6 = 0x37;
                  goto LAB_000ae040;
                }
                if (fVar10 == 9.0) {
                  iVar6 = 0x38;
                  goto LAB_000ae040;
                }
                if (fVar10 == 10.0) {
                  iVar6 = 0x39;
                  goto LAB_000ae040;
                }
              }
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,10,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1a,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xb,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44(iVar6,iVar6) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1b,(float)uVar11,(void *)(float)uVar11);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xc,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,0x1c,fVar10,(void *)fVar10);
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xd,0,false,(void *)0x0);
              if (0xffffff < iVar6 * 0x1000000) {
                if (__this_01 == (UnitDataTable *)0x0) break;
                unaff_r6 = (UnitDataTable *)(int)(char)iVar6;
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,0,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x21,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,1,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x22,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,2,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x23,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,3,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x24,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,4,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x25,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,5,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x26,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,6,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x27,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,7,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x28,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,8,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x29,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,9,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x2a,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,10,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x2b,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_01,(int)unaff_r6,0xb,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x2c,fVar10,(void *)fVar10);
                pUVar8 = __this_01;
                if (__this_00 == (UnitDataTable *)0x0) break;
                iVar6 = UnitDataTable::GetData(__this_00,(int)unaff_r6,0xc,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x2d,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_00,(int)unaff_r6,0xd,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x33,fVar10,(void *)fVar10);
                iVar6 = UnitDataTable::GetData(__this_00,(int)unaff_r6,0xe,0,false,(void *)0x0);
                uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
                fVar10 = (float)uVar11 / 100.0;
                AddSkill(__this,0x34,fVar10,(void *)fVar10);
              }
              iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xe,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar6,(int)(char)iVar6),0,0,0,0x20);
              fVar10 = (float)uVar11 / 10.0;
              AddSkill(__this,0x2e,fVar10,(void *)fVar10);
              iVar5 = UnitDataTable::GetData(__this_03,iVar5,0xf,0,false,(void *)0x0);
              uVar11 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
              fVar10 = (float)uVar11 / 100.0;
              AddSkill(__this,0x35,fVar10,(void *)fVar10);
            }
            pUVar9 = (UnitDataTable *)((int)&pUVar9->klass + 1);
            if (2 < (int)pUVar9) {
              return;
            }
          } while( true );
        }
      }
    }
  }
  uVar11 = func_0x00e899f0();
  uStackY_84 = 0xae435;
  uStackY_9c = unaff_d8;
  pUStackY_94 = pUVar8;
  pAStackY_90 = __this;
  pUStackY_8c = unaff_r6;
  iStackY_88 = (int)register0x00000054 + -8;
  if (cRam0141c908 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar2;
    cRam0141c908 = '\x01';
  }
  if (extraout_r2 != 0.0) {
    __this_02 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_02,(void *)0x0);
    iVar5 = extraout_r2_00;
    if (__this_02 != (Skill *)0x0) {
      __this_02->skillType = (int)((ulonglong)uVar11 >> 0x20);
      __this_02->data = extraout_r2;
      iVar5 = *(int *)((int)uVar11 + 0x24);
    }
    if (__this_02 == (Skill *)0x0 || iVar5 == 0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStackY_a4,0x16);
    (*(code *)*puStackY_a0)(uStackY_a4,__this_02);
  }
  return;
}
