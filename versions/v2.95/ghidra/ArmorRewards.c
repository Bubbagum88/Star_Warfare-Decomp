// ArmorRewards - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void ArmorRewards___ctor (ArmorRewards_o* __this, int32_t id, const MethodInfo* method);
// RVA 0xaa518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewards::_ctor(ArmorRewards *__this,int id,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c90c == '\0') {
    uVar1 = func_0x00e8e7f8(0x133);
    *(undefined4 *)PTR_DAT_0127cbd8 = uVar1;
    uVar1 = func_0x00e8e864(0x80000129);
    *(undefined4 *)PTR_DAT_0127cbb4 = uVar1;
    cRam0141c90c = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbd8);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127cbb4);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorRewardID = (byte)id;
  return;
}



// void ArmorRewards__LoadConfig (ArmorRewards_o* __this, const MethodInfo* method);
// RVA 0xaa598

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewards::LoadConfig(ArmorRewards *__this,void *method)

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
  ArmorRewards *pAStackY_94;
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
LAB_000aecb6:
                AddSkill(__this,iVar3,fVar6,(void *)fVar6);
              }
              else {
                if (fVar6 == 0.0) {
                  iVar3 = 0x19;
                  goto LAB_000aecb6;
                }
                if (fVar6 == 3.0) {
                  iVar3 = 0x1e;
                  goto LAB_000aecb6;
                }
                if (fVar6 == 4.0) {
                  iVar3 = 0x1f;
                  goto LAB_000aecb6;
                }
                if (fVar6 == 5.0) {
                  iVar3 = 0x2f;
                  goto LAB_000aecb6;
                }
                if (fVar6 == 6.0) {
                  iVar3 = 0x30;
                  goto LAB_000aecb6;
                }
                if (fVar6 == 7.0) {
                  iVar3 = 0x36;
                  goto LAB_000aecb6;
                }
                if (fVar6 == 8.0) {
                  iVar3 = 0x37;
                  goto LAB_000aecb6;
                }
                if (fVar6 == 9.0) {
                  iVar3 = 0x38;
                  goto LAB_000aecb6;
                }
                if (fVar6 == 10.0) {
                  iVar3 = 0x39;
                  goto LAB_000aecb6;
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
  uStackY_84 = 0xaf09f;
  uStackY_9c = unaff_d8;
  pAStackY_94 = __this;
  pUStackY_90 = unaff_r5;
  pUStackY_8c = unaff_r6;
  iStackY_88 = (int)register0x00000054 + -8;
  if (cRam0141c910 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar5;
    cRam0141c910 = '\x01';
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



// void ArmorRewards__AddSkill (ArmorRewards_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0xab0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewards::AddSkill(ArmorRewards *__this,int type,float val,void *method)

{
  undefined4 uVar1;
  Skill *__this_00;
  void *extraout_r2;
  void *pvVar2;
  float extraout_s0;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (cRam0141c910 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar1;
    cRam0141c910 = '\x01';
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



// int32_t ArmorRewards__GetArmorRewardsID (ArmorRewards_o* __this, const MethodInfo* method);
// RVA 0xab130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ArmorRewards::GetArmorRewardsID(ArmorRewards *__this,void *method)

{
  return (uint)__this->armorRewardID;
}



// System_Collections_Generic_List_Skill__o* ArmorRewards__GetSkills (ArmorRewards_o* __this, const MethodInfo* method);
// RVA 0xab134

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ArmorRewards::GetSkills(ArmorRewards *__this,void *method)

{
  return __this->skills;
}



