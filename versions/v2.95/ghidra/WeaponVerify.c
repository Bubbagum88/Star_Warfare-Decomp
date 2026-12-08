// WeaponVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WeaponVerify___ctor (WeaponVerify_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x9e524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponVerify::_ctor(WeaponVerify *__this,int gunID,void *method)

{
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  System.Object::_ctor(__this,(void *)0x0);
  func_0x00e97d5c(&uStack_18,4,__this);
  (*(code *)*puStack_14)(uStack_18,gunID);
  return;
}



// void WeaponVerify__LoadConfig (WeaponVerify_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x9e54c

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponVerify::LoadConfig(WeaponVerify *__this,int gunID,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  Res2DManager *pRVar3;
  int iVar4;
  Weapon *__this_00;
  undefined4 uVar5;
  Timer *__this_01;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar6;
  void *unaff_r4;
  TimerInfo *pTVar7;
  TimerInfo *pTVar8;
  UnitDataTable *__this_02;
  float fVar9;
  undefined8 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pRVar3 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar3 != (Res2DManager *)0x0) {
    unaff_r4 = pRVar3->vDataTable;
  }
  if (pRVar3 != (Res2DManager *)0x0 && unaff_r4 != (void *)0x0) {
    if (*(uint *)((int)unaff_r4 + 0xc) < 0xe) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_02 = *(UnitDataTable **)((int)unaff_r4 + 0x44);
    if (__this_02 != (UnitDataTable *)0x0) {
      iVar4 = UnitDataTable::GetData(__this_02,gunID,1,0,false,(void *)0x0);
      uVar10 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      __this->damageInit = (float)uVar10;
      iVar4 = UnitDataTable::GetData(__this_02,gunID,2,0,false,(void *)0x0);
      uVar10 = FixedToFP(CONCAT44((int)(short)iVar4,(int)(short)iVar4),0,0,0,0x20);
      __this->attackFrenquencyInit = (float)uVar10 / 100.0;
      iVar4 = UnitDataTable::GetData(__this_02,gunID,3,0,false,(void *)0x0);
      uVar10 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      __this->range = (float)uVar10;
      iVar4 = UnitDataTable::GetData(__this_02,gunID,4,0,false,(void *)0x0);
      uVar10 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
      __this->bombRangeInit = (float)uVar10 / 10.0;
      iVar4 = UnitDataTable::GetData(__this_02,gunID,5,0,false,(void *)0x0);
      uVar10 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      __this->splashDamageInit = (float)uVar10;
      iVar4 = UnitDataTable::GetData(__this_02,gunID,6,0,false,(void *)0x0);
      uVar10 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
      __this->splashDuration = (float)uVar10 / 10.0;
      iVar4 = UnitDataTable::GetData(__this_02,gunID,7,0,false,(void *)0x0);
      uVar10 = FixedToFP(CONCAT44((int)(char)iVar4,(int)(char)iVar4),0,0,0,0x20);
      __this->speedDrag = (float)uVar10 / 10.0;
    }
    return;
  }
  __this_00 = (Weapon *)func_0x00e899f0();
  if (cRam0141c854 == '\0') {
    uVar5 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar5;
    cRam0141c854 = '\x01';
  }
  __this_00[1].klass = (void *)0x41a00000;
  __this_00[1].monitor = (void *)0x40a00000;
  *(undefined4 *)&__this_00[1].attacked = 0x40800000;
  __this_00[1].hitParticles = (UnityEngine_GameObject *)0x41000000;
  __this_00[1].projectile = (UnityEngine_GameObject *)0x41200000;
  __this_00[1].cameraComponent = (UnityEngine_Camera *)0x1e;
  Weapon::_ctor(__this_00,(void *)0x0);
  __this_00->maxCapacity = 9999;
  Weapon::set_IsSelectedForBattle(__this_00,false,(void *)0x0);
  __this_01 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(__this_01,(void *)0x0);
  __this_00[1].lastAttackTime = (float)__this_01;
  if (__this_01 == (Timer *)0x0) {
    func_0x00e899f0();
  }
  pvVar6 = __this_00[1].monitor;
  pTVar7 = __this_01->info;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  pTVar8 = (TimerInfo *)0x0;
  if (pTVar7 != (TimerInfo *)0x0) {
    pTVar7->lastDoTime = extraout_r0;
    pTVar8 = __this_01->info;
  }
  if (pTVar7 != (TimerInfo *)0x0 && pTVar8 != (TimerInfo *)0x0) {
    pTVar8->interval = (float)pvVar6;
    __this_01->start = true;
    return;
  }
  iVar4 = func_0x00e899f0();
  iVar4 = *(int *)(iVar4 + 8);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 8) = extraout_r0_00;
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(char *)(iVar4 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0) {
      iVar4 = func_0x00e899f0();
      if (*(int *)(iVar4 + 8) != 0) {
        return;
      }
      iVar4 = func_0x00e899f0(0);
      if (*(char *)(iVar4 + 0xc) == '\0') {
        return;
      }
      fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar4 = *(int *)(iVar4 + 8);
      if (iVar4 != 0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar9 = *(float *)(iVar4 + 8);
      }
      FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar9),2,0x20);
      if (iVar4 != 0) {
        return;
      }
      iVar4 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar4 + 0x10) = 1;
      *(undefined1 *)(iVar4 + 0x11) = 1;
      *(undefined4 *)(iVar4 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar4 + 0x18) = 1;
      *(undefined1 *)(iVar4 + 0x19) = 1;
      *(undefined4 *)(iVar4 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar4);
      return;
    }
    uVar10 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 8)),2,0x20);
    if (*(float *)(iVar4 + 0xc) < (float)uVar10) {
      return;
    }
  }
  return;
}



