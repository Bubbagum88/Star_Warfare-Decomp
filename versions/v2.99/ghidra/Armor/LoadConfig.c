// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Armor__LoadConfig (Armor_o* __this, uint8_t ownedState, int32_t resID, const MethodInfo* method);
// RVA 0x3e9088

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::LoadConfig(Armor *__this,byte ownedState,int resID,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  int iVar4;
  UnitDataTable *__this_00;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  UnitDataTable *__this_01;
  UnitDataTable *__this_02;
  UnitDataTable *__this_03;
  uint in_fpscr;
  float fVar10;
  
  if (cRam00e72cef == '\0') {
    func_0x00b9583c(0x130,ownedState);
    cRam00e72cef = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar9 = pRVar1->vDataTable;
  if (pvVar9 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar9 + 0xc) < 0xf) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  __this_01 = *(UnitDataTable **)((int)pvVar9 + 0x48);
  if (__this_01 != (UnitDataTable *)0x0) {
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = UnitDataTable::GetData
                       (__this_01,resID,0,(System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),
                        false,(void *)0x0);
    __this->name = pSVar3;
    iVar4 = UnitDataTable::GetData(__this_01,resID,2,0,false,(void *)0x0);
    fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,0,fVar10,(void *)fVar10);
    iVar4 = UnitDataTable::GetData(__this_01,resID,3,0,false,(void *)0x0);
    fVar10 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,1,fVar10 / 100.0,(void *)(fVar10 / 100.0));
    iVar4 = UnitDataTable::GetData(__this_01,resID,4,0,false,(void *)0x0);
    fVar10 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,2,fVar10 / 10.0,(void *)(fVar10 / 10.0));
    iVar4 = UnitDataTable::GetData(__this_01,resID,5,0,false,(void *)0x0);
    fVar10 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,3,fVar10 / 100.0,(void *)(fVar10 / 100.0));
    iVar4 = UnitDataTable::GetData(__this_01,resID,6,0,false,(void *)0x0);
    fVar10 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,4,fVar10 / 100.0,(void *)(fVar10 / 100.0));
    iVar4 = UnitDataTable::GetData(__this_01,resID,10,0,false,(void *)0x0);
    __this->armorGroupID = (byte)iVar4;
    iVar4 = UnitDataTable::GetData(__this_01,resID,0xc,0,false,(void *)0x0);
    __this->unlockLevel = (byte)iVar4;
    iVar4 = UnitDataTable::GetData(__this_01,resID,0xd,0,false,(void *)0x0);
    __this->bagNum = (byte)iVar4;
    iVar4 = UnitDataTable::GetData(__this_01,resID,0xe,0,false,(void *)0x0);
    __this->price = iVar4;
    iVar4 = UnitDataTable::GetData(__this_01,resID,0xf,0,false,(void *)0x0);
    __this->mithril = iVar4;
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = pRVar1->vDataTable;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) < 0x4a) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_02 = *(UnitDataTable **)((int)pvVar9 + 0x134);
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = pRVar1->vDataTable;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) < 0x4b) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_03 = *(UnitDataTable **)((int)pvVar9 + 0x138);
    pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar1 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar9 = pRVar1->vDataTable;
    if (pvVar9 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar9 + 0xc) < 0x4c) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    __this_00 = *(UnitDataTable **)((int)pvVar9 + 0x13c);
    iVar4 = 7;
    do {
      iVar5 = UnitDataTable::GetData(__this_01,resID,iVar4,0,false,(void *)0x0);
      if (0 < iVar5) {
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,5,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,0,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,5,fVar10 / 100.0,(void *)(fVar10 / 100.0));
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,1,0,false,(void *)0x0);
        fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,7,fVar10,(void *)fVar10);
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,2,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,9,fVar10,(void *)fVar10);
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,2,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,9,fVar10,(void *)fVar10);
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,3,0,false,(void *)0x0);
        fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,6,fVar10 / 100.0,(void *)(fVar10 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,4,0,false,(void *)0x0);
        if (0 < iVar6) {
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,0,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xd,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,0,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xd,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,1,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xe,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,2,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xf,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,2,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xf,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,3,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x10,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,4,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x11,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,4,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x11,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,5,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x12,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,6,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x13,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,6,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x13,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,7,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x14,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,8,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x15,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,8,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x15,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,9,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x16,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,10,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x17,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,10,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x17,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xb,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1d,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,0xc,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x20,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xc,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x20,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xd,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x31,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar6,0xe,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x32,fVar10 / 100.0,(void *)(fVar10 / 100.0));
        }
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,5,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,10,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,5,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,10,fVar10 / 100.0,(void *)(fVar10 / 100.0));
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,6,0,false,(void *)0x0);
        fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,8,fVar10 / 100.0,(void *)(fVar10 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,7,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xb,fVar10,(void *)fVar10);
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,7,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xb,fVar10,(void *)fVar10);
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,8,0,false,(void *)0x0);
        fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0xc,fVar10 / 100.0,(void *)(fVar10 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
        }
        uVar8 = UnitDataTable::GetData(__this_02,iVar5,9,0,false,(void *)0x0);
        fVar10 = (float)VectorSignedToFloat(uVar8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        switch(uVar8 & 0xff) {
        case 1:
          iVar6 = 0x18;
          break;
        case 2:
          iVar6 = 0x19;
          break;
        case 3:
          iVar6 = 0x1e;
          break;
        case 4:
          iVar6 = 0x1f;
          break;
        case 5:
          iVar6 = 0x2f;
          break;
        case 6:
          iVar6 = 0x30;
          break;
        case 7:
          iVar6 = 0x36;
          break;
        case 8:
          iVar6 = 0x37;
          break;
        case 9:
          iVar6 = 0x38;
          break;
        case 10:
          iVar6 = 0x39;
          break;
        default:
          goto LAB_003f9ea4;
        }
        AddSkill(__this,iVar6,fVar10,(void *)fVar10);
LAB_003f9ea4:
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          uVar8 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,10,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat(uVar8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1a,fVar10,(void *)fVar10);
          func_0x00bbf674();
        }
        else {
          uVar8 = UnitDataTable::GetData(__this_02,iVar5,10,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat(uVar8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1a,fVar10,(void *)fVar10);
        }
        uVar8 = UnitDataTable::GetData(__this_02,iVar5,0xb,0,false,(void *)0x0);
        fVar10 = (float)VectorSignedToFloat(uVar8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0x1b,fVar10,(void *)fVar10);
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0xc,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1c,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,0xc,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1c,fVar10 / 100.0,(void *)(fVar10 / 100.0));
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,0xd,0,false,(void *)0x0);
        if (0xffffff < iVar6 * 0x1000000) {
          iVar6 = (int)(char)iVar6;
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,0,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x21,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_00,iVar6,0,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x21,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_00,iVar6,1,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x22,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,2,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x23,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_00,iVar6,2,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x23,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_00,iVar6,3,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x24,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,4,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x25,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_00,iVar6,4,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x25,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_00,iVar6,5,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x26,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,6,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x27,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_00,iVar6,6,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x27,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_00,iVar6,7,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x28,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,8,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x29,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_00,iVar6,8,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x29,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_00,iVar6,9,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2a,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_00 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,10,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2b,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_00,iVar6,10,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2b,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_00,iVar6,0xb,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2c,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,0xc,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2d,fVar10 / 100.0,(void *)(fVar10 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xc,0,false,(void *)0x0);
            fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2d,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xd,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x33,fVar10 / 100.0,(void *)(fVar10 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar6,0xe,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x34,fVar10 / 100.0,(void *)(fVar10 / 100.0));
        }
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0xe,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2e,fVar10 / 10.0,(void *)(fVar10 / 10.0));
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,0xe,0,false,(void *)0x0);
          fVar10 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2e,fVar10 / 10.0,(void *)(fVar10 / 10.0));
        }
        iVar5 = UnitDataTable::GetData(__this_02,iVar5,0xf,0,false,(void *)0x0);
        fVar10 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0x35,fVar10 / 100.0,(void *)(fVar10 / 100.0));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 10);
  }
  return;
}
