// WeaponVerify - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponVerify__LoadConfig (WeaponVerify_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x2d8868

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponVerify::LoadConfig(WeaponVerify *__this,int gunID,void *method)

{
  Res2DManager *pRVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  UnitDataTable *__this_00;
  uint in_fpscr;
  float fVar5;
  void *in_stack_ffffffdc;
  
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 == (Res2DManager *)0x0) {
    func_0x00bbf674();
  }
  pvVar4 = pRVar1->vDataTable;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar4 + 0xc) < 0xe) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  __this_00 = *(UnitDataTable **)((int)pvVar4 + 0x44);
  if (__this_00 != (UnitDataTable *)0x0) {
    iVar3 = UnitDataTable::GetData(__this_00,gunID,1,0,false,in_stack_ffffffdc);
    fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    __this->damageInit = fVar5;
    iVar3 = UnitDataTable::GetData(__this_00,gunID,2,0,false,in_stack_ffffffdc);
    fVar5 = (float)VectorSignedToFloat((int)(short)iVar3,(byte)(in_fpscr >> 0x16) & 3);
    __this->attackFrenquencyInit = fVar5 / 100.0;
    iVar3 = UnitDataTable::GetData(__this_00,gunID,3,0,false,in_stack_ffffffdc);
    fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    __this->range = fVar5;
    iVar3 = UnitDataTable::GetData(__this_00,gunID,4,0,false,in_stack_ffffffdc);
    fVar5 = (float)VectorSignedToFloat((int)(char)iVar3,(byte)(in_fpscr >> 0x16) & 3);
    __this->bombRangeInit = fVar5 / 10.0;
    iVar3 = UnitDataTable::GetData(__this_00,gunID,5,0,false,in_stack_ffffffdc);
    fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    __this->splashDamageInit = fVar5;
    iVar3 = UnitDataTable::GetData(__this_00,gunID,6,0,false,in_stack_ffffffdc);
    fVar5 = (float)VectorSignedToFloat((int)(char)iVar3,(byte)(in_fpscr >> 0x16) & 3);
    __this->splashDuration = fVar5 / 10.0;
    iVar3 = UnitDataTable::GetData(__this_00,gunID,7,0,false,in_stack_ffffffdc);
    fVar5 = (float)VectorSignedToFloat((int)(char)iVar3,(byte)(in_fpscr >> 0x16) & 3);
    __this->speedDrag = fVar5 / 10.0;
  }
  return;
}
