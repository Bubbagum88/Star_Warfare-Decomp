// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Armor___ctor (Armor_o* __this, int32_t type, int32_t id, const MethodInfo* method);
// RVA 0x3e8c98

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::_ctor(Armor *__this,int type,int id,void *method)

{
  void *__this_00;
  
  if (cRam00e72cec == '\0') {
    func_0x00b9583c(300);
    cRam00e72cec = '\x01';
  }
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e65044);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e68958);
  __this->skills = __this_00;
  System.Object::_ctor(__this,(void *)0x0);
  __this->armorID = (byte)id;
  __this->armorType = type;
  return;
}



// uint8_t Armor__GetArmorGroupID (Armor_o* __this, const MethodInfo* method);
// RVA 0x3e8d34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::GetArmorGroupID(Armor *__this,void *method)

{
  return __this->armorGroupID;
}



// float Armor__GetSkill (Armor_o* __this, int32_t sType, const MethodInfo* method);
// RVA 0x3e8d3c
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x003fa1c6) overlaps instruction at (ram,0x003fa1c4)


// void Armor__CreateArmor (Armor_o* __this, const MethodInfo* method);
// RVA 0x3e8eb8
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x003fa1c6) overlaps instruction at (ram,0x003fa1c4)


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



// void Armor__AddSkill (Armor_o* __this, int32_t type, float val, const MethodInfo* method);
// RVA 0x3ea6ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::AddSkill(Armor *__this,int type,float val,void *method)

{
  Skill *__this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  void *pvVar4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (cRam00e72cf0 == '\0') {
    val = (float)func_0x00b9583c(0x12d);
    cRam00e72cf0 = '\x01';
  }
  if ((float)method == 0.0) {
    return;
  }
  __this_00 = (Skill *)func_0x00bcd2dc(val,_DAT_00e65048);
  Skill::_ctor(__this_00,(void *)0x0);
  if (__this_00 == (Skill *)0x0) {
    func_0x00bbf674();
    iRam00000008 = type;
    func_0x00bbf674();
  }
  else {
    __this_00->skillType = type;
  }
  __this_00->data = (float)method;
  pvVar4 = __this->skills;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  iVar6 = _DAT_00e6896c;
  uVar9 = CONCAT44(unaff_r5,unaff_r4);
  iVar5 = *(int *)((int)pvVar4 + 8);
  iVar7 = *(int *)((int)pvVar4 + 0xc);
  if (iVar5 == 0) {
    func_0x00bbf674();
  }
  if (iVar7 == *(int *)(iVar5 + 0xc)) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(iVar6 + 0xc) + 0x54) + 0x44);
    pcVar3 = (code *)*puVar2;
    (*pcVar3)(pvVar4,1,puVar2,pcVar3,uVar9,unaff_r6);
  }
  iVar6 = *(int *)((int)pvVar4 + 8);
  uVar8 = *(uint *)((int)pvVar4 + 0xc);
  *(uint *)((int)pvVar4 + 0xc) = uVar8 + 1;
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar8) {
    uVar1 = func_0x00bc04b4();
    func_0x00bbf534(uVar1,0);
  }
  *(Skill **)(iVar6 + uVar8 * 4 + 0x10) = __this_00;
  *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) + 1;
  return;
}



// uint8_t Armor__GetArmorID (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea7cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::GetArmorID(Armor *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr8;
  
  coprocessor_moveto(10,4,0,in_r2,in_cr0,in_cr0);
  coprocessor_movefromRt(2,0,7,in_cr0,in_cr8);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Armor__GetArmorType (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea7d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Armor::GetArmorType(Armor *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Armor__get_Level (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea7dc
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x003fa1c6) overlaps instruction at (ram,0x003fa1c4)


// void Armor__set_Level (Armor_o* __this, uint8_t value, const MethodInfo* method);
// RVA 0x3ea7e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::set_Level(Armor *__this,byte value,void *method)

{
  __this->level = value;
  return;
}



// UnityEngine_GameObject_o* Armor__get_Equipment (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea7ec
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x003fa1de) overlaps instruction at (ram,0x003fa1dc)


// void Armor__set_Equipment (Armor_o* __this, UnityEngine_GameObject_o* value, const MethodInfo* method);
// RVA 0x3ea7f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::set_Equipment(Armor *__this,UnityEngine_GameObject *value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Vector3_o Armor__get_Center (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea7fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Armor::get_Center(Armor *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_moveto(10,4,0,in_r2,in_cr0,in_cr0);
  coprocessor_movefromRt(4,0,1,in_cr0,in_cr4);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void Armor__set_Center (Armor_o* __this, UnityEngine_Vector3_o value, const MethodInfo* method);
// RVA 0x3ea80c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::set_Center(Armor *__this,UnityEngine_Vector3 value,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_Skill__o* Armor__GetSkills (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Armor::GetSkills(Armor *__this,void *method)

{
  return __this->skills;
}



// uint8_t Armor__get_UnlockLevel (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea820
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    Instruction at (ram,0x003fa1c6) overlaps instruction at (ram,0x003fa1c4)


// int32_t Armor__get_Price (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea828

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Armor::get_Price(Armor *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_moveto(10,4,0,in_r2,in_cr0,in_cr0);
  coprocessor_function(0,1,7,in_cr0,in_cr0,in_cr3);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(int *)((int)method + (int)__this * 2) = (int)__this * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t Armor__get_Mithril (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea830

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int Armor::get_Mithril(Armor *__this,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  
  coprocessor_function(0,1,7,in_cr0,in_cr0,in_cr3);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(int *)((int)method + unaff_r6 * 2) = unaff_r6 * 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_String_o* Armor__get_Name (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea838

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Armor::get_Name(Armor *__this,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr4;
  
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr4);
  *(Armor **)((int)method + (int)__this) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t Armor__get_BagNum (Armor_o* __this, const MethodInfo* method);
// RVA 0x3ea840

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Armor::get_BagNum(Armor *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_cr0;
  undefined4 in_cr7;
  
  coprocessor_moveto(10,4,0,in_r2,in_cr0,in_cr0);
  coprocessor_function(1,1,3,in_cr0,in_cr0,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



