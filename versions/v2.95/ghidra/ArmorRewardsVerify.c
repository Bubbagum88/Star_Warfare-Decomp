// ArmorRewardsVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ArmorRewardsVerify___ctor (ArmorRewardsVerify_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x9c5bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewardsVerify::_ctor(ArmorRewardsVerify *__this,int id,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  Res2DManager *pRVar2;
  UnitDataTable *__this_01;
  int iVar3;
  UnitDataTable *__this_02;
  UnitDataTable *__this_03;
  int iVar4;
  int iVar5;
  Skill *__this_04;
  float extraout_r2;
  int extraout_r2_00;
  UnitDataTable *unaff_r5;
  UnitDataTable *unaff_r6;
  UnitDataTable *__this_05;
  float fVar6;
  undefined8 uVar7;
  undefined8 unaff_d8;
  undefined4 uStackY_a4;
  undefined4 *puStackY_a0;
  undefined8 uStackY_9c;
  ArmorRewardsVerify *pAStackY_94;
  UnitDataTable *pUStackY_90;
  UnitDataTable *pUStackY_8c;
  int iStackY_88;
  undefined4 uStackY_84;
  
  if (cRam0141c838 == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c838 = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbb4);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorRewardID = (byte)id;
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar2->vDataTable;
  }
  if (pRVar2 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
    if (unaff_r5->strLabel < (void *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_01 = unaff_r5[2].strData;
    if (__this_01 == (UnitDataTable *)0x0) {
      return;
    }
    unaff_r5 = (UnitDataTable *)0x0;
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,0,0,false,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    AddSkill(__this,0,(float)uVar7,(void *)(float)uVar7);
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,1,0,false,(void *)0x0);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
    uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
    fVar6 = (float)uVar7 / 100.0;
    AddSkill(__this,1,fVar6,(void *)fVar6);
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,2,0,false,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
    fVar6 = (float)uVar7 / 10.0;
    AddSkill(__this,2,fVar6,(void *)fVar6);
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,3,0,false,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
    fVar6 = (float)uVar7 / 100.0;
    AddSkill(__this,3,fVar6,(void *)fVar6);
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,4,0,false,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
    fVar6 = (float)uVar7 / 100.0;
    AddSkill(__this,4,fVar6,(void *)fVar6);
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar2->vDataTable;
    }
    unaff_r6 = __this_01;
    if (pRVar2 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
      if (unaff_r5->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_05 = unaff_r5[0xb].klass;
      pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar2 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar2->vDataTable;
      }
      if (pRVar2 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
        if (unaff_r5->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_02 = unaff_r5[0xb].monitor;
        pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar2 != (Res2DManager *)0x0) {
          unaff_r5 = pRVar2->vDataTable;
        }
        if (pRVar2 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
          if (unaff_r5->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_03 = *(UnitDataTable **)&unaff_r5[0xb].sCols;
          unaff_r6 = (UnitDataTable *)0x0;
          do {
            iVar3 = UnitDataTable::GetData
                              (__this_01,(uint)__this->armorRewardID,
                               (int)((int)&unaff_r6->monitor + 1),0,false,(void *)0x0);
            if (0 < iVar3) {
              if (__this_05 == (UnitDataTable *)0x0) break;
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,0,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,5,fVar6,(void *)fVar6);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,1,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              AddSkill(__this,7,(float)uVar7,(void *)(float)uVar7);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,2,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              AddSkill(__this,9,(float)uVar7,(void *)(float)uVar7);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,3,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,6,fVar6,(void *)fVar6);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,4,0,false,(void *)0x0);
              if (0 < iVar4) {
                unaff_r5 = unaff_r6;
                if (__this_02 == (UnitDataTable *)0x0) break;
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,0,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0xd,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,1,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0xe,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,2,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0xf,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,3,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x10,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,4,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x11,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,5,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x12,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,6,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x13,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,7,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x14,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,8,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x15,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,9,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x16,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,10,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x17,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,0xb,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x1d,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,0xc,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x20,fVar6,(void *)fVar6);
                iVar5 = UnitDataTable::GetData(__this_02,iVar4,0xd,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar5,(int)(char)iVar5),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x31,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_02,iVar4,0xe,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x32,fVar6,(void *)fVar6);
              }
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,5,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,10,fVar6,(void *)fVar6);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,6,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,8,fVar6,(void *)fVar6);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,7,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              AddSkill(__this,0xb,(float)uVar7,(void *)(float)uVar7);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,8,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,0xc,fVar6,(void *)fVar6);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,9,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44(iVar4,iVar4) & 0xff000000ff,0,0,0,0x20);
              fVar6 = (float)uVar7;
              if (fVar6 == 1.0) {
                iVar4 = 0x18;
LAB_000a0d62:
                AddSkill(__this,iVar4,fVar6,(void *)fVar6);
              }
              else {
                if (fVar6 == 0.0) {
                  iVar4 = 0x19;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 3.0) {
                  iVar4 = 0x1e;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 4.0) {
                  iVar4 = 0x1f;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 5.0) {
                  iVar4 = 0x2f;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 6.0) {
                  iVar4 = 0x30;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 7.0) {
                  iVar4 = 0x36;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 8.0) {
                  iVar4 = 0x37;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 9.0) {
                  iVar4 = 0x38;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 10.0) {
                  iVar4 = 0x39;
                  goto LAB_000a0d62;
                }
              }
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,10,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44(iVar4,iVar4) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1a,(float)uVar7,(void *)(float)uVar7);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,0xb,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44(iVar4,iVar4) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1b,(float)uVar7,(void *)(float)uVar7);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,0xc,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,0x1c,fVar6,(void *)fVar6);
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,0xd,0,false,(void *)0x0);
              if (0xffffff < iVar4 * 0x1000000) {
                if (__this_03 == (UnitDataTable *)0x0) break;
                iVar5 = (int)(char)iVar4;
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,0,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x21,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,1,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x22,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,2,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x23,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,3,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x24,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,4,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x25,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,5,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x26,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,6,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x27,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,7,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x28,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,8,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x29,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,9,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x2a,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,10,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x2b,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,0xb,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x2c,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,0xc,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x2d,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,0xd,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x33,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_03,iVar5,0xe,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x34,fVar6,(void *)fVar6);
                unaff_r5 = __this_03;
              }
              iVar4 = UnitDataTable::GetData(__this_05,iVar3,0xe,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
              fVar6 = (float)uVar7 / 10.0;
              AddSkill(__this,0x2e,fVar6,(void *)fVar6);
              iVar3 = UnitDataTable::GetData(__this_05,iVar3,0xf,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,0x35,fVar6,(void *)fVar6);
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
  uVar7 = func_0x00e899f0();
  uStackY_84 = 0xa114b;
  uStackY_9c = unaff_d8;
  pAStackY_94 = __this;
  pUStackY_90 = unaff_r5;
  pUStackY_8c = unaff_r6;
  iStackY_88 = (int)register0x00000054 + -8;
  if (cRam0141c83c == '\0') {
    uVar1 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar1;
    cRam0141c83c = '\x01';
  }
  if (extraout_r2 != 0.0) {
    __this_04 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_04,(void *)0x0);
    iVar3 = extraout_r2_00;
    if (__this_04 != (Skill *)0x0) {
      __this_04->skillType = (int)((ulonglong)uVar7 >> 0x20);
      __this_04->data = extraout_r2;
      iVar3 = *(int *)((int)uVar7 + 0xc);
    }
    if (__this_04 == (Skill *)0x0 || iVar3 == 0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStackY_a4,0x16);
    (*(code *)*puStackY_a0)(uStackY_a4,__this_04);
  }
  return;
}



// void ArmorRewardsVerify__LoadConfig (ArmorRewardsVerify_o* __this, const MethodInfo* method);
// RVA 0x9c644

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewardsVerify::LoadConfig(ArmorRewardsVerify *__this,void *method)

{
  Res2DManager *pRVar1;
  UnitDataTable *__this_00;
  int iVar2;
  UnitDataTable *__this_01;
  UnitDataTable *__this_02;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  Skill *__this_03;
  float extraout_r2;
  int extraout_r2_00;
  UnitDataTable *unaff_r5;
  UnitDataTable *unaff_r6;
  UnitDataTable *__this_04;
  float fVar6;
  undefined8 uVar7;
  undefined8 unaff_d8;
  undefined4 uStackY_a4;
  undefined4 *puStackY_a0;
  undefined8 uStackY_9c;
  ArmorRewardsVerify *pAStackY_94;
  UnitDataTable *pUStackY_90;
  UnitDataTable *pUStackY_8c;
  int iStackY_88;
  undefined4 uStackY_84;
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar1->vDataTable;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
    if (unaff_r5->strLabel < (void *)0x10) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = unaff_r5[2].strData;
    if (__this_00 == (UnitDataTable *)0x0) {
      return;
    }
    unaff_r5 = (UnitDataTable *)0x0;
    iVar2 = UnitDataTable::GetData(__this_00,(uint)__this->armorRewardID,0,0,false,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    AddSkill(__this,0,(float)uVar7,(void *)(float)uVar7);
    iVar2 = UnitDataTable::GetData(__this_00,(uint)__this->armorRewardID,1,0,false,(void *)0x0);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x42c80000);
    uVar7 = FixedToFP(CONCAT44((int)(char)iVar2,(int)(char)iVar2),0,0,0,0x20);
    fVar6 = (float)uVar7 / 100.0;
    AddSkill(__this,1,fVar6,(void *)fVar6);
    iVar2 = UnitDataTable::GetData(__this_00,(uint)__this->armorRewardID,2,0,false,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44((int)(char)iVar2,(int)(char)iVar2),0,0,0,0x20);
    fVar6 = (float)uVar7 / 10.0;
    AddSkill(__this,2,fVar6,(void *)fVar6);
    iVar2 = UnitDataTable::GetData(__this_00,(uint)__this->armorRewardID,3,0,false,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44((int)(char)iVar2,(int)(char)iVar2),0,0,0,0x20);
    fVar6 = (float)uVar7 / 100.0;
    AddSkill(__this,3,fVar6,(void *)fVar6);
    iVar2 = UnitDataTable::GetData(__this_00,(uint)__this->armorRewardID,4,0,false,(void *)0x0);
    uVar7 = FixedToFP(CONCAT44((int)(char)iVar2,(int)(char)iVar2),0,0,0,0x20);
    fVar6 = (float)uVar7 / 100.0;
    AddSkill(__this,4,fVar6,(void *)fVar6);
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 != (Res2DManager *)0x0) {
      unaff_r5 = pRVar1->vDataTable;
    }
    unaff_r6 = __this_00;
    if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
      if (unaff_r5->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_04 = unaff_r5[0xb].klass;
      pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar1 != (Res2DManager *)0x0) {
        unaff_r5 = pRVar1->vDataTable;
      }
      if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
        if (unaff_r5->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_01 = unaff_r5[0xb].monitor;
        pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar1 != (Res2DManager *)0x0) {
          unaff_r5 = pRVar1->vDataTable;
        }
        if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (UnitDataTable *)0x0) {
          if (unaff_r5->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_02 = *(UnitDataTable **)&unaff_r5[0xb].sCols;
          unaff_r6 = (UnitDataTable *)0x0;
          do {
            iVar2 = UnitDataTable::GetData
                              (__this_00,(uint)__this->armorRewardID,
                               (int)((int)&unaff_r6->monitor + 1),0,false,(void *)0x0);
            if (0 < iVar2) {
              if (__this_04 == (UnitDataTable *)0x0) break;
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,0,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,5,fVar6,(void *)fVar6);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,1,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              AddSkill(__this,7,(float)uVar7,(void *)(float)uVar7);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,2,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              AddSkill(__this,9,(float)uVar7,(void *)(float)uVar7);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,3,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,6,fVar6,(void *)fVar6);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,4,0,false,(void *)0x0);
              if (0 < iVar3) {
                unaff_r5 = unaff_r6;
                if (__this_01 == (UnitDataTable *)0x0) break;
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,0,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0xd,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,1,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0xe,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,2,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0xf,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,3,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x10,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,4,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x11,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,5,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x12,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,6,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x13,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,7,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x14,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,8,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x15,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,9,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x16,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,10,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x17,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,0xb,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x1d,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,0xc,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x20,fVar6,(void *)fVar6);
                iVar4 = UnitDataTable::GetData(__this_01,iVar3,0xd,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x31,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_01,iVar3,0xe,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x32,fVar6,(void *)fVar6);
              }
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,5,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,10,fVar6,(void *)fVar6);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,6,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,8,fVar6,(void *)fVar6);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,7,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              AddSkill(__this,0xb,(float)uVar7,(void *)(float)uVar7);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,8,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,0xc,fVar6,(void *)fVar6);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,9,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44(iVar3,iVar3) & 0xff000000ff,0,0,0,0x20);
              fVar6 = (float)uVar7;
              if (fVar6 == 1.0) {
                iVar3 = 0x18;
LAB_000a0d62:
                AddSkill(__this,iVar3,fVar6,(void *)fVar6);
              }
              else {
                if (fVar6 == 0.0) {
                  iVar3 = 0x19;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 3.0) {
                  iVar3 = 0x1e;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 4.0) {
                  iVar3 = 0x1f;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 5.0) {
                  iVar3 = 0x2f;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 6.0) {
                  iVar3 = 0x30;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 7.0) {
                  iVar3 = 0x36;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 8.0) {
                  iVar3 = 0x37;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 9.0) {
                  iVar3 = 0x38;
                  goto LAB_000a0d62;
                }
                if (fVar6 == 10.0) {
                  iVar3 = 0x39;
                  goto LAB_000a0d62;
                }
              }
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,10,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44(iVar3,iVar3) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1a,(float)uVar7,(void *)(float)uVar7);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,0xb,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44(iVar3,iVar3) & 0xff000000ff,0,0,0,0x20);
              AddSkill(__this,0x1b,(float)uVar7,(void *)(float)uVar7);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,0xc,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,0x1c,fVar6,(void *)fVar6);
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,0xd,0,false,(void *)0x0);
              if (0xffffff < iVar3 * 0x1000000) {
                if (__this_02 == (UnitDataTable *)0x0) break;
                iVar4 = (int)(char)iVar3;
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,0,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x21,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,1,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x22,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,2,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x23,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,3,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x24,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,4,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x25,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,5,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x26,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,6,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x27,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,7,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x28,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,8,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x29,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,9,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x2a,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,10,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x2b,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,0xb,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x2c,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,0xc,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x2d,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,0xd,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x33,fVar6,(void *)fVar6);
                iVar3 = UnitDataTable::GetData(__this_02,iVar4,0xe,0,false,(void *)0x0);
                uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
                fVar6 = (float)uVar7 / 100.0;
                AddSkill(__this,0x34,fVar6,(void *)fVar6);
                unaff_r5 = __this_02;
              }
              iVar3 = UnitDataTable::GetData(__this_04,iVar2,0xe,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar3,(int)(char)iVar3),0,0,0,0x20);
              fVar6 = (float)uVar7 / 10.0;
              AddSkill(__this,0x2e,fVar6,(void *)fVar6);
              iVar2 = UnitDataTable::GetData(__this_04,iVar2,0xf,0,false,(void *)0x0);
              uVar7 = FixedToFP(CONCAT44((int)(char)iVar2,(int)(char)iVar2),0,0,0,0x20);
              fVar6 = (float)uVar7 / 100.0;
              AddSkill(__this,0x35,fVar6,(void *)fVar6);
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
  uVar7 = func_0x00e899f0();
  uStackY_84 = 0xa114b;
  uStackY_9c = unaff_d8;
  pAStackY_94 = __this;
  pUStackY_90 = unaff_r5;
  pUStackY_8c = unaff_r6;
  iStackY_88 = (int)register0x00000054 + -8;
  if (cRam0141c83c == '\0') {
    uVar5 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
    cRam0141c83c = '\x01';
  }
  if (extraout_r2 != 0.0) {
    __this_03 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_03,(void *)0x0);
    iVar2 = extraout_r2_00;
    if (__this_03 != (Skill *)0x0) {
      __this_03->skillType = (int)((ulonglong)uVar7 >> 0x20);
      __this_03->data = extraout_r2;
      iVar2 = *(int *)((int)uVar7 + 0xc);
    }
    if (__this_03 == (Skill *)0x0 || iVar2 == 0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStackY_a4,0x16);
    (*(code *)*puStackY_a0)(uStackY_a4,__this_03);
  }
  return;
}



// void ArmorRewardsVerify__AddSkill (ArmorRewardsVerify_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x9d14c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewardsVerify::AddSkill(ArmorRewardsVerify *__this,int type,float val,void *method)

{
  undefined4 uVar1;
  Skill *__this_00;
  void *extraout_r2;
  void *pvVar2;
  float extraout_s0;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c83c == '\0') {
    uVar1 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar1;
    cRam0141c83c = '\x01';
    val = extraout_s0;
  }
  if ((float)method != 0.0) {
    __this_00 = (Skill *)func_0x00e919f4(val,*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_00,(void *)0x0);
    pvVar2 = extraout_r2;
    if (__this_00 != (Skill *)0x0) {
      __this_00->skillType = type;
      __this_00->data = (float)method;
      pvVar2 = __this->skills;
    }
    if (__this_00 == (Skill *)0x0 || pvVar2 == (void *)0x0) {
      func_0x00e899f0();
      return;
    }
    func_0x00e97d5c(&uStack_24,0x16);
    (*(code *)*puStack_20)(uStack_24,__this_00);
  }
  return;
}



// System_Collections_Generic_List_Skill__o* ArmorRewardsVerify__GetSkills (ArmorRewardsVerify_o* __this, const MethodInfo* method);
// RVA 0x9d1dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ArmorRewardsVerify::GetSkills(ArmorRewardsVerify *__this,void *method)

{
  return __this->skills;
}



// float ArmorRewardsVerify__GetSkill (ArmorRewardsVerify_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x9d1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ArmorRewardsVerify::GetSkill(ArmorRewardsVerify *__this,int sType,void *method)

{
  undefined1 *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  ArmorVerify *__this_00;
  void *__this_01;
  Res2DManager *pRVar7;
  UnitDataTable *__this_02;
  int iVar8;
  UnitDataTable *__this_03;
  UnitDataTable *__this_04;
  int iVar9;
  undefined4 uVar10;
  Skill *__this_05;
  int extraout_r1;
  uint extraout_r2;
  float extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  UnitDataTable *pUVar11;
  UnitDataTable *__this_06;
  UnitDataTable *iRow;
  UnitDataTable *pUVar12;
  uint uVar13;
  UnitDataTable *unaff_r10;
  undefined4 unaff_r11;
  float fVar14;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  ulonglong unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar15;
  undefined4 uStackY_244;
  undefined4 *puStackY_240;
  ulonglong uStackY_23c;
  int iStackY_234;
  undefined4 uStackY_230;
  uint uStackY_22c;
  undefined1 ***pppuStackY_228;
  undefined4 uStackY_224;
  undefined1 auStackY_220 [8];
  float fStackY_218;
  undefined4 *puStackY_214;
  undefined4 *puStackY_210;
  undefined4 uStackY_20c;
  undefined4 uStackY_208;
  undefined4 uStackY_204;
  undefined4 uStackY_200;
  undefined4 uStackY_1fc;
  undefined4 uStackY_1f8;
  undefined4 uStackY_1f4;
  undefined4 uStackY_1f0;
  undefined4 uStackY_1ec;
  undefined4 *puStackY_1e8;
  undefined1 auStackY_1e4 [4];
  uint uStackY_1e0;
  undefined *puStackY_1cc;
  undefined *puStackY_1c8;
  undefined1 ***pppuStackY_1c4;
  undefined *puStackY_1c0;
  undefined1 *puStackY_1bc;
  ulonglong uStackY_1b0;
  undefined8 uStackY_1a8;
  undefined8 uStackY_1a0;
  undefined8 uStackY_198;
  undefined8 uStackY_190;
  undefined8 uStackY_188;
  undefined8 uStackY_180;
  undefined8 uStackY_178;
  int iStackY_170;
  UnitDataTable *pUStackY_16c;
  undefined4 uStackY_168;
  UnitDataTable *pUStackY_164;
  ArmorVerify *pAStackY_160;
  UnitDataTable *pUStackY_15c;
  undefined1 **ppuStackY_158;
  undefined4 uStackY_154;
  UnitDataTable UStack_148;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [8];
  float fStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined8 uStack_bc;
  undefined8 uStack_b4;
  undefined8 uStack_ac;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  UnitDataTable *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  iRow = (UnitDataTable *)(uint)bRam0141c840;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012585a8;
  puStack_70 = &UNK_000a1347;
  fStack_c8 = (float)sType;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (iRow == (UnitDataTable *)0x0) {
    iRow = (UnitDataTable *)0xffffffff;
    pUStack_90 = (UnitDataTable *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar4;
    pUStack_90 = (UnitDataTable *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pUStack_90 = (UnitDataTable *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar4;
    pUStack_90 = (UnitDataTable *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar4;
    pUStack_90 = (UnitDataTable *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar4;
    bRam0141c840 = 1;
  }
  uStack_ac = 0;
  uStack_a4 = 0;
  if (__this->skills == (void *)0x0) {
    pUStack_90 = (UnitDataTable *)0xffffffff;
    func_0x00e899f0();
  }
  else {
    pUStack_90 = (UnitDataTable *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->skills);
    unaff_d8 = 0;
    puStack_c0 = (undefined4 *)PTR_DAT_0127cad0;
    puStack_c4 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      pUStack_90 = (UnitDataTable *)0x2;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar3) goto LAB_000a1386;
      pUStack_90 = (UnitDataTable *)0x3;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_90 = (UnitDataTable *)0x1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
    } while (pUVar5->minWidth != fStack_c8);
    unaff_d8 = (ulonglong)(uint)pUVar5->maxWidth;
LAB_000a1386:
    __this = (ArmorRewardsVerify *)0x0;
    iRow = (UnitDataTable *)0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b4 = uStack_a4;
    pUStack_90 = (UnitDataTable *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar6 != 0) {
      pUStack_90 = (UnitDataTable *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UnitDataTable *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      fVar14 = (float)func_0x00e0bfa4(auStack_94);
      return fVar14;
    }
  }
  pUStack_90 = iRow;
  func_0x00e899f0();
  pUStack_90 = (UnitDataTable *)0xffffffff;
  func_0x00e0bfa0();
  pUStack_90 = (UnitDataTable *)0xffffffff;
  uVar15 = func_0x00085808(__this);
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  __this_00 = (ArmorVerify *)uVar15;
  *(char *)(iVar6 + 0xe) = (char)iRow;
  uStack_d4 = 0xa1427;
  puStack_d8 = puVar1;
  if (cRam0141c844 == '\0') {
    uVar4 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    uVar4 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar4;
    cRam0141c844 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127cbb4);
  __this_00->skills = __this_01;
  System.Object::_ctor(__this_00,(void *)0x0);
  __this_00->armorID = (byte)extraout_r2;
  __this_00->armorType = iVar6;
  puVar2 = PTR_DAT_0127cb44;
  if (iVar6 == 4) {
    iVar6 = *(int *)PTR_DAT_0127cb44;
    uVar13 = extraout_r2;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      func_0x00e97f1c();
      uVar13 = (uint)__this_00->armorID;
      iVar6 = *(int *)puVar2;
    }
    iVar6 = *(int *)(*(int *)(iVar6 + 0x50) + 0x30) * 4 + (uVar13 & 0xff);
  }
  else {
    iVar6 = (extraout_r2 & 0xff) * 4 + iVar6;
  }
  pUVar11 = (UnitDataTable *)(auStack_d0 + -0x40);
  pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar7 != (Res2DManager *)0x0) {
    pUVar11 = pRVar7->vDataTable;
  }
  iVar9 = iVar6;
  if (pRVar7 != (Res2DManager *)0x0 && pUVar11 != (UnitDataTable *)0x0) {
    fVar14 = extraout_s0;
    if (pUVar11->strLabel < (void *)0xf) {
      func_0x00e89b48();
      fVar14 = (float)func_0x00e89944();
    }
    __this_02 = pUVar11[2].nFormat;
    if (__this_02 == (UnitDataTable *)0x0) {
      return fVar14;
    }
    pUVar11 = (UnitDataTable *)0x0;
    iVar8 = UnitDataTable::GetData(__this_02,iVar6,2,0,false,(void *)0x0);
    uVar15 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    ArmorVerify::AddSkill(__this_00,0,(float)uVar15,(void *)(float)uVar15);
    iVar8 = UnitDataTable::GetData(__this_02,iVar6,3,0,false,(void *)0x0);
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),0x42c80000);
    uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
    fVar14 = (float)uVar15 / 100.0;
    ArmorVerify::AddSkill(__this_00,1,fVar14,(void *)fVar14);
    iVar8 = UnitDataTable::GetData(__this_02,iVar6,4,0,false,(void *)0x0);
    uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
    fVar14 = (float)uVar15 / 10.0;
    ArmorVerify::AddSkill(__this_00,2,fVar14,(void *)fVar14);
    iVar8 = UnitDataTable::GetData(__this_02,iVar6,5,0,false,(void *)0x0);
    uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
    fVar14 = (float)uVar15 / 100.0;
    ArmorVerify::AddSkill(__this_00,3,fVar14,(void *)fVar14);
    iVar8 = UnitDataTable::GetData(__this_02,iVar6,6,0,false,(void *)0x0);
    uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
    fVar14 = (float)uVar15 / 100.0;
    ArmorVerify::AddSkill(__this_00,4,fVar14,(void *)fVar14);
    pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar7 != (Res2DManager *)0x0) {
      pUVar11 = pRVar7->vDataTable;
    }
    iRow = __this_02;
    if (pRVar7 != (Res2DManager *)0x0 && pUVar11 != (UnitDataTable *)0x0) {
      if (pUVar11->strLabel < (void *)0x4a) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_06 = pUVar11[0xb].klass;
      pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
      if (pRVar7 != (Res2DManager *)0x0) {
        iRow = pRVar7->vDataTable;
      }
      pUVar11 = __this_06;
      if (pRVar7 != (Res2DManager *)0x0 && iRow != (UnitDataTable *)0x0) {
        if (iRow->strLabel < (void *)0x4b) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_03 = iRow[0xb].monitor;
        pRVar7 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
        if (pRVar7 != (Res2DManager *)0x0) {
          iRow = pRVar7->vDataTable;
        }
        if (pRVar7 != (Res2DManager *)0x0 && iRow != (UnitDataTable *)0x0) {
          if (iRow->strLabel < (void *)0x4c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_04 = *(UnitDataTable **)&iRow[0xb].sCols;
          unaff_r11 = 0;
          unaff_d10 = 0x3f8000003f800000;
          unaff_d9 = 0;
          pUVar12 = (UnitDataTable *)0x0;
          unaff_d11 = 0x4040000040400000;
          unaff_d12 = 0x4080000040800000;
          unaff_d13 = 0x40a0000040a00000;
          unaff_d14 = 0x40c0000040c00000;
          unaff_d15 = 0x40e0000040e00000;
          do {
            iVar9 = UnitDataTable::GetData
                              (__this_02,iVar6,(int)((int)&pUVar12->monitor + 3),0,false,(void *)0x0
                              );
            fVar14 = extraout_s0_00;
            if (0 < iVar9) {
              pUVar11 = __this_06;
              iRow = pUVar12;
              if (__this_06 == (UnitDataTable *)0x0) break;
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,0,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              fVar14 = (float)uVar15 / 100.0;
              ArmorVerify::AddSkill(__this_00,5,fVar14,(void *)fVar14);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,1,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              ArmorVerify::AddSkill(__this_00,7,(float)uVar15,(void *)(float)uVar15);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,2,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              ArmorVerify::AddSkill(__this_00,9,(float)uVar15,(void *)(float)uVar15);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,3,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              fVar14 = (float)uVar15 / 100.0;
              ArmorVerify::AddSkill(__this_00,6,fVar14,(void *)fVar14);
              unaff_r10 = (UnitDataTable *)
                          UnitDataTable::GetData(__this_06,iVar9,4,0,false,(void *)0x0);
              if (0 < (int)unaff_r10) {
                if (__this_03 == (UnitDataTable *)0x0) break;
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,0,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0xd,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,1,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0xe,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,2,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0xf,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,3,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x10,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,4,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x11,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,5,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x12,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,6,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x13,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,7,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x14,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,8,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x15,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,9,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x16,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,10,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x17,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,0xb,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x1d,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,0xc,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x20,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,0xd,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x31,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)unaff_r10,0xe,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x32,fVar14,(void *)fVar14);
              }
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,5,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              fVar14 = (float)uVar15 / 100.0;
              ArmorVerify::AddSkill(__this_00,10,fVar14,(void *)fVar14);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,6,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              fVar14 = (float)uVar15 / 100.0;
              ArmorVerify::AddSkill(__this_00,8,fVar14,(void *)fVar14);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,7,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              ArmorVerify::AddSkill(__this_00,0xb,(float)uVar15,(void *)(float)uVar15);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,8,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              fVar14 = (float)uVar15 / 100.0;
              ArmorVerify::AddSkill(__this_00,0xc,fVar14,(void *)fVar14);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,9,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44(iVar8,iVar8) & 0xff000000ff,0,0,0,0x20);
              fVar14 = (float)uVar15;
              if (fVar14 == 1.0) {
                iVar8 = 0x18;
LAB_000a1c34:
                ArmorVerify::AddSkill(__this_00,iVar8,fVar14,(void *)fVar14);
              }
              else {
                if (fVar14 == 0.0) {
                  iVar8 = 0x19;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 3.0) {
                  iVar8 = 0x1e;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 4.0) {
                  iVar8 = 0x1f;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 5.0) {
                  iVar8 = 0x2f;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 6.0) {
                  iVar8 = 0x30;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 7.0) {
                  iVar8 = 0x36;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 8.0) {
                  iVar8 = 0x37;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 9.0) {
                  iVar8 = 0x38;
                  goto LAB_000a1c34;
                }
                if (fVar14 == 10.0) {
                  iVar8 = 0x39;
                  goto LAB_000a1c34;
                }
              }
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,10,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44(iVar8,iVar8) & 0xff000000ff,0,0,0,0x20);
              ArmorVerify::AddSkill(__this_00,0x1a,(float)uVar15,(void *)(float)uVar15);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,0xb,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44(iVar8,iVar8) & 0xff000000ff,0,0,0,0x20);
              ArmorVerify::AddSkill(__this_00,0x1b,(float)uVar15,(void *)(float)uVar15);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,0xc,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              fVar14 = (float)uVar15 / 100.0;
              ArmorVerify::AddSkill(__this_00,0x1c,fVar14,(void *)fVar14);
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,0xd,0,false,(void *)0x0);
              if (0xffffff < iVar8 * 0x1000000) {
                if (__this_04 == (UnitDataTable *)0x0) break;
                iRow = (UnitDataTable *)(int)(char)iVar8;
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,0,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x21,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,1,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x22,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,2,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x23,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,3,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x24,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,4,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x25,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,5,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x26,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,6,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x27,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,7,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x28,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,8,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x29,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,9,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x2a,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,10,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x2b,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_04,(int)iRow,0xb,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x2c,fVar14,(void *)fVar14);
                pUVar11 = __this_04;
                unaff_r10 = __this_06;
                if (__this_03 == (UnitDataTable *)0x0) break;
                iVar8 = UnitDataTable::GetData(__this_03,(int)iRow,0xc,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x2d,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)iRow,0xd,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x33,fVar14,(void *)fVar14);
                iVar8 = UnitDataTable::GetData(__this_03,(int)iRow,0xe,0,false,(void *)0x0);
                uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
                fVar14 = (float)uVar15 / 100.0;
                ArmorVerify::AddSkill(__this_00,0x34,fVar14,(void *)fVar14);
              }
              iVar8 = UnitDataTable::GetData(__this_06,iVar9,0xe,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar8,(int)(char)iVar8),0,0,0,0x20);
              fVar14 = (float)uVar15 / 10.0;
              ArmorVerify::AddSkill(__this_00,0x2e,fVar14,(void *)fVar14);
              iVar9 = UnitDataTable::GetData(__this_06,iVar9,0xf,0,false,(void *)0x0);
              uVar15 = FixedToFP(CONCAT44((int)(char)iVar9,(int)(char)iVar9),0,0,0,0x20);
              fVar14 = (float)uVar15 / 100.0;
              ArmorVerify::AddSkill(__this_00,0x35,fVar14,(void *)fVar14);
              fVar14 = extraout_s0_01;
            }
            pUVar12 = (UnitDataTable *)((int)&pUVar12->klass + 1);
            if (2 < (int)pUVar12) {
              return fVar14;
            }
          } while( true );
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  fStackY_218 = (float)((ulonglong)uVar15 >> 0x20);
  iVar6 = (int)uVar15;
  uStackY_154 = 0xa2029;
  puStackY_1bc = auStackY_220;
  uVar4 = 0x141c848;
  uVar13 = (uint)bRam0141c848;
  puStackY_1cc = PTR____gxx_personality_sj0_0127c070;
  puStackY_1c8 = &UNK_012585bc;
  puStackY_1c0 = &UNK_000a218f;
  pppuStackY_1c4 = &ppuStackY_158;
  uStackY_1b0 = unaff_d8;
  uStackY_1a8 = unaff_d9;
  uStackY_1a0 = unaff_d10;
  uStackY_198 = unaff_d11;
  uStackY_190 = unaff_d12;
  uStackY_188 = unaff_d13;
  uStackY_180 = unaff_d14;
  uStackY_178 = unaff_d15;
  iStackY_170 = iVar9;
  pUStackY_16c = unaff_r10;
  uStackY_168 = unaff_r11;
  pUStackY_164 = pUVar11;
  pAStackY_160 = __this_00;
  pUStackY_15c = iRow;
  ppuStackY_158 = &puStack_d8;
  func_0x00e0bfbc(auStackY_1e4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStackY_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar10;
    uStackY_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar10;
    uStackY_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar10;
    uStackY_1e0 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar10;
    bRam0141c848 = 1;
  }
  uStackY_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_1fc = 0;
  if (*(void **)(iVar6 + 0x10) == (void *)0x0) {
    uStackY_1e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStackY_1e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_1fc,*(void **)(iVar6 + 0x10));
    unaff_d8 = 0;
    puStackY_210 = (undefined4 *)PTR_DAT_0127cad0;
    puStackY_214 = (undefined4 *)PTR_DAT_0127cae4;
    do {
      uStackY_1e0 = 2;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStackY_1fc,(void *)*puStackY_210);
      if (!bVar3) {
        uVar4 = 0x4e;
        goto LAB_000a21ce;
      }
      uStackY_1e0 = 3;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStackY_1fc,(void *)*puStackY_214);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStackY_1e0 = 1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
    } while (pUVar5->minWidth != fStackY_218);
    unaff_d8 = (ulonglong)(uint)pUVar5->maxWidth;
    uVar4 = 0x54;
LAB_000a21ce:
    iVar6 = 0;
    uVar13 = 0xffffffff;
    uStackY_20c = uStackY_1fc;
    uStackY_208 = uStackY_1f8;
    uStackY_204 = uStackY_1f4;
    uStackY_200 = uStackY_1f0;
    uStackY_1e0 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf8);
    if (iVar9 != 0) {
      uStackY_1e0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_1ec,0,*(undefined4 *)PTR_DAT_0127c314);
      uStackY_1e0 = 0xffffffff;
      (*(code *)*puStackY_1e8)(uStackY_1ec);
      fVar14 = (float)func_0x00e0bfa4(auStackY_1e4);
      return fVar14;
    }
  }
  uStackY_1e0 = uVar13;
  func_0x00e899f0();
  uStackY_1e0 = 0xffffffff;
  func_0x00e0bfa0();
  uStackY_1e0 = 0xffffffff;
  iVar6 = func_0x00085808(iVar6);
  *(float *)(extraout_r3 + 0x54) = extraout_r2_00;
  iStackY_234 = (int)extraout_r2_00 << 4;
  uStackY_224 = 0xa226f;
  fVar14 = extraout_s0_02;
  uStackY_23c = unaff_d8;
  uStackY_230 = uVar4;
  uStackY_22c = uVar13;
  pppuStackY_228 = &ppuStackY_158;
  if (cRam0141c84c == '\0') {
    uVar4 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar4;
    cRam0141c84c = '\x01';
    fVar14 = extraout_s0_03;
  }
  if (extraout_r2_00 != 0.0) {
    __this_05 = (Skill *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc98);
    Skill::_ctor(__this_05,(void *)0x0);
    iVar9 = extraout_r2_01;
    if (__this_05 != (Skill *)0x0) {
      __this_05->skillType = extraout_r1;
      __this_05->data = extraout_r2_00;
      iVar9 = *(int *)(iVar6 + 0x10);
    }
    if (__this_05 == (Skill *)0x0 || iVar9 == 0) {
      fVar14 = (float)func_0x00e899f0();
      return fVar14;
    }
    func_0x00e97d5c(&uStackY_244,0x16);
    fVar14 = (float)(*(code *)*puStackY_240)(uStackY_244,__this_05);
  }
  return fVar14;
}



