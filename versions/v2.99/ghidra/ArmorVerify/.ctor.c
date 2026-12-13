// ArmorVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ArmorVerify___ctor (ArmorVerify_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0x3ed6e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArmorVerify::_ctor(ArmorVerify *__this,int type,int id,void *method)

{
  void *pvVar1;
  Res2DManager *pRVar2;
  undefined4 uVar3;
  UnitDataTable *__this_00;
  int iVar4;
  UnitDataTable *__this_01;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iRow;
  UnitDataTable *__this_02;
  UnitDataTable *__this_03;
  uint in_fpscr;
  float fVar9;
  
  if (cRam00e72cf6 == '\0') {
    func_0x00b9583c(0x136);
    cRam00e72cf6 = '\x01';
  }
  pvVar1 = (void *)func_0x00bcd2dc(_DAT_00e65044);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar1,_DAT_00e68958);
  __this->skills = pvVar1;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorID = (byte)id;
  __this->armorType = type;
  if (type == 4) {
    if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
      func_0x00ba83b8();
      id = (int)__this->armorID;
    }
    iRow = *(int *)(*(int *)(_DAT_00e6504c + 0x50) + 0x30) * 4 + (id & 0xffU);
  }
  else {
    iRow = (id & 0xffU) * 4 + type;
  }
  pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar2 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = pRVar2->vDataTable;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar1 + 0xc) < 0xf) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  __this_00 = *(UnitDataTable **)((int)pvVar1 + 0x48);
  if (__this_00 != (UnitDataTable *)0x0) {
    iVar4 = UnitDataTable::GetData(__this_00,iRow,2,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,0,fVar9,(void *)fVar9);
    iVar4 = UnitDataTable::GetData(__this_00,iRow,3,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,1,fVar9 / 100.0,(void *)(fVar9 / 100.0));
    iVar4 = UnitDataTable::GetData(__this_00,iRow,4,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,2,fVar9 / 10.0,(void *)(fVar9 / 10.0));
    iVar4 = UnitDataTable::GetData(__this_00,iRow,5,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,3,fVar9 / 100.0,(void *)(fVar9 / 100.0));
    iVar4 = UnitDataTable::GetData(__this_00,iRow,6,0,false,(void *)0x0);
    fVar9 = (float)VectorSignedToFloat((int)(char)iVar4,(byte)(in_fpscr >> 0x16) & 3);
    AddSkill(__this,4,fVar9 / 100.0,(void *)(fVar9 / 100.0));
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = pRVar2->vDataTable;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar1 + 0xc) < 0x4a) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    __this_02 = *(UnitDataTable **)((int)pvVar1 + 0x134);
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = pRVar2->vDataTable;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar1 + 0xc) < 0x4b) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    __this_03 = *(UnitDataTable **)((int)pvVar1 + 0x138);
    pRVar2 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
    if (pRVar2 == (Res2DManager *)0x0) {
      func_0x00bbf674();
    }
    pvVar1 = pRVar2->vDataTable;
    if (pvVar1 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar1 + 0xc) < 0x4c) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    __this_01 = *(UnitDataTable **)((int)pvVar1 + 0x13c);
    iVar4 = 7;
    do {
      iVar5 = UnitDataTable::GetData(__this_00,iRow,iVar4,0,false,(void *)0x0);
      if (0 < iVar5) {
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,5,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,0,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,5,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,1,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,7,fVar9,(void *)fVar9);
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,2,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,9,fVar9,(void *)fVar9);
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,2,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,9,fVar9,(void *)fVar9);
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,3,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,6,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,4,0,false,(void *)0x0);
        if (0 < iVar6) {
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,0,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xd,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,0,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xd,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,1,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xe,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,2,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xf,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,2,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0xf,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,3,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x10,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,4,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x11,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,4,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x11,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,5,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x12,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,6,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x13,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,6,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x13,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,7,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x14,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,8,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x15,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,8,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x15,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,9,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x16,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,10,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x17,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,10,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x17,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xb,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1d,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,0xc,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x20,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xc,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x20,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xd,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x31,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar6,0xe,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x32,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,5,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,10,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,5,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,10,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,6,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,8,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,7,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xb,fVar9,(void *)fVar9);
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,7,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0xb,fVar9,(void *)fVar9);
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,8,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0xc,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
        }
        uVar8 = UnitDataTable::GetData(__this_02,iVar5,9,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat(uVar8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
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
          goto LAB_003fe4e4;
        }
        AddSkill(__this,iVar6,fVar9,(void *)fVar9);
LAB_003fe4e4:
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          uVar8 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,10,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat(uVar8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1a,fVar9,(void *)fVar9);
          func_0x00bbf674();
        }
        else {
          uVar8 = UnitDataTable::GetData(__this_02,iVar5,10,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat(uVar8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1a,fVar9,(void *)fVar9);
        }
        uVar8 = UnitDataTable::GetData(__this_02,iVar5,0xb,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat(uVar8 & 0xff,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0x1b,fVar9,(void *)fVar9);
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0xc,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1c,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,0xc,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x1c,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        iVar6 = UnitDataTable::GetData(__this_02,iVar5,0xd,0,false,(void *)0x0);
        if (0xffffff < iVar6 * 0x1000000) {
          iVar6 = (int)(char)iVar6;
          if (__this_01 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,0,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x21,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_01,iVar6,0,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x21,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_01,iVar6,1,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x22,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_01 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,2,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x23,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_01,iVar6,2,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x23,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_01,iVar6,3,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x24,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_01 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,4,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x25,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_01,iVar6,4,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x25,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_01,iVar6,5,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x26,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_01 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,6,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x27,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_01,iVar6,6,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x27,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_01,iVar6,7,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x28,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_01 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,8,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x29,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_01,iVar6,8,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x29,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_01,iVar6,9,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2a,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_01 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,10,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2b,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_01,iVar6,10,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2b,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_01,iVar6,0xb,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2c,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
            iVar7 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar6,0xc,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2d,fVar9 / 100.0,(void *)(fVar9 / 100.0));
            func_0x00bbf674();
          }
          else {
            iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xc,0,false,(void *)0x0);
            fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
            AddSkill(__this,0x2d,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          }
          iVar7 = UnitDataTable::GetData(__this_03,iVar6,0xd,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x33,fVar9 / 100.0,(void *)(fVar9 / 100.0));
          if (__this_03 == (UnitDataTable *)0x0) {
            func_0x00bbf674();
          }
          iVar6 = UnitDataTable::GetData(__this_03,iVar6,0xe,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x34,fVar9 / 100.0,(void *)(fVar9 / 100.0));
        }
        if (__this_02 == (UnitDataTable *)0x0) {
          func_0x00bbf674();
          iVar6 = UnitDataTable::GetData((UnitDataTable *)0x0,iVar5,0xe,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2e,fVar9 / 10.0,(void *)(fVar9 / 10.0));
          func_0x00bbf674();
        }
        else {
          iVar6 = UnitDataTable::GetData(__this_02,iVar5,0xe,0,false,(void *)0x0);
          fVar9 = (float)VectorSignedToFloat((int)(char)iVar6,(byte)(in_fpscr >> 0x16) & 3);
          AddSkill(__this,0x2e,fVar9 / 10.0,(void *)(fVar9 / 10.0));
        }
        iVar5 = UnitDataTable::GetData(__this_02,iVar5,0xf,0,false,(void *)0x0);
        fVar9 = (float)VectorSignedToFloat((int)(char)iVar5,(byte)(in_fpscr >> 0x16) & 3);
        AddSkill(__this,0x35,fVar9 / 100.0,(void *)(fVar9 / 100.0));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 10);
  }
  return;
}
