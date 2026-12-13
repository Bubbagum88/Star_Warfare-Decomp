// ArmorRewardsVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ArmorRewardsVerify__LoadConfig (ArmorRewardsVerify_o* __this, const MethodInfo* method);
// RVA 0x3ebf74

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorRewardsVerify::LoadConfig(ArmorRewardsVerify *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  int iVar3;
  UnitDataTable *__this_00;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  UnitDataTable *__this_01;
  UnitDataTable *__this_02;
  UnitDataTable *__this_03;
  uint in_fpscr;
  float fVar9;
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar8 = pRVar1->vDataTable;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 0x10) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  __this_01 = *(UnitDataTable **)((int)pvVar8 + 0x4c);
  if (__this_01 != (UnitDataTable *)0x0) {
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,0,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,0,fVar9,(void *)fVar9);
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,1,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat((int)(char)iVar3,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,1,fVar9 / 100.0,(void *)(fVar9 / 100.0));
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,2,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat((int)(char)iVar3,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,2,fVar9 / 10.0,(void *)(fVar9 / 10.0));
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,3,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat((int)(char)iVar3,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,3,fVar9 / 100.0,(void *)(fVar9 / 100.0));
    iVar3 = UnitDataTable::GetData(__this_01,(uint)__this->armorRewardID,4,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat((int)(char)iVar3,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,4,fVar9 / 100.0,(void *)(fVar9 / 100.0));
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = pRVar1->vDataTable;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) < 0x4a) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_02 = *(UnitDataTable **)((int)pvVar8 + 0x134);
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = pRVar1->vDataTable;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) < 0x4b) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_03 = *(UnitDataTable **)((int)pvVar8 + 0x138);
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar8 = pRVar1->vDataTable;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) < 0x4c) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_00 = *(UnitDataTable **)((int)pvVar8 + 0x13c);
    iVar3 = 5;
    do {
      iVar4 = UnitDataTable::GetData
                        (__this_01,(uint)__this->armorRewardID,iVar3,0,false,(void *)0x0);
      if (0 < iVar4) {
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar5 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar4,0,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,5,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar5 = UnitDataTable::GetData(__this_02,iVar4,0,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,5,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        iVar5 = UnitDataTable::GetData(__this_02,iVar4,1,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,7,fVar9,(void *)fVar9);
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar5 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar4,2,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,9,fVar9,(void *)fVar9);
          func_0x00bbf674();
        }
        else {
          iVar5 = UnitDataTable::GetData(__this_02,iVar4,2,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,9,fVar9,(void *)fVar9);
        }
        iVar5 = UnitDataTable::GetData(__this_02,iVar4,3,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,6,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
        }
        iVar5 = UnitDataTable::GetData(__this_02,iVar4,4,0,false,(void *)0x0);
        if (0 < iVar5) {
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xd,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_03,iVar5,0,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xd,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar5,1,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xe,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,2,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xf,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_03,iVar5,2,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xf,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar5,3,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x10,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,4,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x11,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_03,iVar5,4,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x11,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar5,5,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x12,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,6,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x13,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_03,iVar5,6,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x13,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar5,7,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x14,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,8,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x15,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_03,iVar5,8,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x15,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar5,9,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x16,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,10,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x17,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_03,iVar5,10,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x17,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xb,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1d,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0xc,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x20,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xc,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x20,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar5,0xd,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x31,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = UnitDataTable::GetData(__this_03,iVar5,0xe,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x32,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar5 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar4,5,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,10,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar5 = UnitDataTable::GetData(__this_02,iVar4,5,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,10,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        iVar5 = UnitDataTable::GetData(__this_02,iVar4,6,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,8,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar5 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar4,7,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xb,fVar9,(void *)fVar9);
          func_0x00bbf674();
        }
        else {
          iVar5 = UnitDataTable::GetData(__this_02,iVar4,7,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xb,fVar9,(void *)fVar9);
        }
        iVar5 = UnitDataTable::GetData(__this_02,iVar4,8,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0xc,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
        }
        uVar7 = UnitDataTable::GetData(__this_02,iVar4,9,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat(uVar7 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        switch(uVar7 & 0xff) {
        case 1:
          iVar5 = 0x18;
          break;
        case 2:
          iVar5 = 0x19;
          break;
        case 3:
          iVar5 = 0x1e;
          break;
        case 4:
          iVar5 = 0x1f;
          break;
        case 5:
          iVar5 = 0x2f;
          break;
        case 6:
          iVar5 = 0x30;
          break;
        case 7:
          iVar5 = 0x36;
          break;
        case 8:
          iVar5 = 0x37;
          break;
        case 9:
          iVar5 = 0x38;
          break;
        case 10:
          iVar5 = 0x39;
          break;
        default:
          goto LAB_003fcc54;
        }
        AddSkill(__this,iVar5,fVar9,(void *)fVar9);
LAB_003fcc54:
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          uVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar4,10,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat(uVar7 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1a,fVar9,(void *)fVar9);
          func_0x00bbf674();
        }
        else {
          uVar7 = UnitDataTable::GetData(__this_02,iVar4,10,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat(uVar7 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1a,fVar9,(void *)fVar9);
        }
        uVar7 = UnitDataTable::GetData(__this_02,iVar4,0xb,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat(uVar7 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0x1b,fVar9,(void *)fVar9);
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar5 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar4,0xc,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1c,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar5 = UnitDataTable::GetData(__this_02,iVar4,0xc,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1c,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        iVar5 = UnitDataTable::GetData(__this_02,iVar4,0xd,0,false,(void *)0x0);
        if (0xffffff < iVar5 * 0x1000000) {
          iVar5 = (int)(char)iVar5;
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x21,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_00,iVar5,0,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x21,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_00,iVar5,1,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x22,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,2,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x23,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_00,iVar5,2,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x23,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_00,iVar5,3,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x24,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,4,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x25,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_00,iVar5,4,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x25,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_00,iVar5,5,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x26,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,6,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x27,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_00,iVar5,6,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x27,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_00,iVar5,7,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x28,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,8,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x29,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_00,iVar5,8,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x29,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_00,iVar5,9,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2a,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,10,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2b,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_00,iVar5,10,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2b,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_00,iVar5,0xb,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2c,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0xc,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2d,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar6 = UnitDataTable::GetData(__this_00,iVar5,0xc,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2d,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar6 = UnitDataTable::GetData(__this_00,iVar5,0xd,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x33,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
          }
          iVar5 = UnitDataTable::GetData(__this_00,iVar5,0xe,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x34,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar5 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar4,0xe,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2e,fVar9 / 10.0,(void *)(fVar9 / 10.0));
          func_0x00bbf674();
        }
        else {
          iVar5 = UnitDataTable::GetData(__this_02,iVar4,0xe,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2e,fVar9 / 10.0,(void *)(fVar9 / 10.0));
        }
        iVar4 = UnitDataTable::GetData(__this_02,iVar4,0xf,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0x35,fVar9 / 100.0,(void *)(fVar9 / 100.0));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 8);
  }
  return;
}
