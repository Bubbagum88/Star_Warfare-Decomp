// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Weapon__LoadConfig (Weapon_o* __this, uint8_t ownedState, const MethodInfo* method);
// RVA 0x2d0400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::LoadConfig(Weapon *__this,byte ownedState,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  System_String *pSVar3;
  uint uVar4;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  uint uVar5;
  void *pvVar6;
  UnitDataTable *__this_00;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  void *in_stack_ffffffd4;
  
  uVar5 = (uint)ownedState;
  if (cRam00e72900 == '\0') {
    func_0x00b9583c(0x3166);
    cRam00e72900 = '\x01';
  }
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar6 = pRVar1->vDataTable;
  if (pvVar6 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar6 + 0xc) < 0xe) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  __this_00 = *(UnitDataTable **)((int)pvVar6 + 0x44);
  if (__this_00 != (UnitDataTable *)0x0) {
    iVar7 = __this->gunID;
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar3 = UnitDataTable::GetData
                       (__this_00,iVar7,0,(System_String *)**(undefined4 **)(_DAT_00e6359c + 0x50),
                        false,in_stack_ffffffd4);
    __this-><Name>k__BackingField = pSVar3;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,1,0,false,in_stack_ffffffd4);
    fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    __this->damage = fVar8;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,2,0,false,in_stack_ffffffd4);
    fVar8 = (float)VectorSignedToFloat((int)(short)iVar7,(byte)(in_fpscr >> 0x16) & 3);
    __this->attackFrenquency = fVar8 / 100.0;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,3,0,false,in_stack_ffffffd4);
    fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    __this->range = fVar8;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,4,0,false,in_stack_ffffffd4);
    fVar8 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
    __this->bombRange = fVar8 / 10.0;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,5,0,false,in_stack_ffffffd4);
    fVar8 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
    __this->splashDamage = fVar8;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,6,0,false,in_stack_ffffffd4);
    fVar8 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
    __this->splashDuration = fVar8 / 10.0;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,7,0,false,in_stack_ffffffd4);
    fVar8 = (float)VectorSignedToFloat((int)(char)iVar7,(byte)(in_fpscr >> 0x16) & 3);
    __this->speedDrag = fVar8 / 10.0;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,8,0,false,in_stack_ffffffd4);
    __this->enegyConsume = (int)(short)iVar7;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,9,0,false,in_stack_ffffffd4);
    __this->price = iVar7;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,10,0,false,in_stack_ffffffd4);
    __this->mithril = iVar7;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,0xd,0,false,in_stack_ffffffd4);
    __this->unlockLevel = (byte)iVar7;
    uVar4 = UnitDataTable::GetData(__this_00,__this->gunID,0xe,0,false,in_stack_ffffffd4);
    __this-><AimID>k__BackingField = uVar4 & 0xff;
    iVar7 = UnitDataTable::GetData(__this_00,__this->gunID,0xf,0,false,in_stack_ffffffd4);
    __this->displayOrder = (byte)iVar7;
    __this->damageInit = __this->damage;
    __this->attackFrenquencyInit = __this->attackFrenquency;
    __this->bombRangeInit = __this->bombRange;
    __this->splashDamageInit = __this->splashDamage;
    pvVar6 = (void *)(uint)*(byte *)(_DAT_00e65e04 + 0xb2);
    if (((*(byte *)(_DAT_00e65e04 + 0xb2) & 1) != 0) &&
       (pvVar6 = *(void **)(_DAT_00e65e04 + 0x60), pvVar6 == (void *)0x0)) {
      func_0x00ba83b8();
      pvVar6 = extraout_r1;
    }
    uVar4 = __this->gunID;
    iVar7 = **(int **)(_DAT_00e65e04 + 0x50);
    if (iVar7 == 0) {
      func_0x00bbf674();
      pvVar6 = extraout_r1_00;
    }
    if (*(uint *)(iVar7 + 0xc) <= uVar4) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
      pvVar6 = extraout_r1_01;
    }
    __this-><Adjuster>k__BackingField = *(WeaponAdjuster **)(iVar7 + uVar4 * 4 + 0x10);
    if (uVar5 != 0 && uVar5 != 0xf) {
      do {
        Upgrade(__this,pvVar6);
        uVar5 = uVar5 - 1;
        pvVar6 = extraout_r1_02;
      } while (uVar5 != 0);
    }
  }
  return;
}
