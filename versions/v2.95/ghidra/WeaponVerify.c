// WeaponVerify - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WeaponVerify___ctor (WeaponVerify_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x9e524

void WeaponVerify::_ctor(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  System.Object::_ctor(param_1,0);
  func_0x00e97d5c(&uStack_18,4,param_1);
  (*(code *)*puStack_14)(uStack_18,param_2);
  return;
}



// void WeaponVerify__LoadConfig (WeaponVerify_o* __this, int32_t gunID, const MethodInfo* method);
// RVA 0x9e54c

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */

float WeaponVerify::LoadConfig(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r4;
  int iVar10;
  undefined4 extraout_s0;
  undefined8 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  iVar5 = Res2DManager::GetInstance(0,0);
  if (iVar5 != 0) {
    unaff_r4 = *(int *)(iVar5 + 0x24);
  }
  if (iVar5 != 0 && unaff_r4 != 0) {
    fVar6 = *(float *)(unaff_r4 + 0xc);
    if ((uint)fVar6 < 0xe) {
      func_0x00e89b48();
      fVar6 = (float)func_0x00e89944();
    }
    iVar5 = *(int *)(unaff_r4 + 0x44);
    if (iVar5 != 0) {
      uVar7 = UnitDataTable::GetData(iVar5,param_2,1,0);
      uVar11 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      *(int *)(param_1 + 0xc) = (int)uVar11;
      sVar4 = UnitDataTable::GetData((int)uVar11,iVar5,param_2,2,0);
      uVar11 = FixedToFP(CONCAT44((int)sVar4,(int)sVar4),0,0,0,0x20);
      *(float *)(param_1 + 0x1c) = (float)uVar11 / fRam000a2688;
      uVar7 = UnitDataTable::GetData(iVar5,param_2,3,0);
      uVar11 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      *(int *)(param_1 + 8) = (int)uVar11;
      cVar3 = UnitDataTable::GetData((int)uVar11,iVar5,param_2,4,0);
      uVar11 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
      *(float *)(param_1 + 0x18) = (float)uVar11 / 10.0;
      uVar7 = UnitDataTable::GetData(iVar5,param_2,5,0);
      uVar11 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
      *(int *)(param_1 + 0x10) = (int)uVar11;
      cVar3 = UnitDataTable::GetData((int)uVar11,iVar5,param_2,6,0);
      uVar11 = FixedToFP(CONCAT44((int)cVar3,(int)cVar3),0,0,0,0x20);
      *(float *)(param_1 + 0x14) = (float)uVar11 / 10.0;
      cVar3 = UnitDataTable::GetData(iVar5,param_2,7,0);
      fVar6 = (float)(int)cVar3;
      uVar11 = FixedToFP(CONCAT44(fVar6,fVar6),0,0,0,0x20);
      *(float *)(param_1 + 0x20) = (float)uVar11 / 10.0;
    }
    return fVar6;
  }
  iVar5 = func_0x00e899f0();
  if (cRam0141c854 == '\0') {
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    cRam0141c854 = '\x01';
  }
  *(undefined4 *)(iVar5 + 0x104) = 0x41a00000;
  *(undefined4 *)(iVar5 + 0x108) = 0x40a00000;
  *(undefined4 *)(iVar5 + 0x10c) = 0x40800000;
  *(undefined4 *)(iVar5 + 0x114) = 0x41000000;
  *(undefined4 *)(iVar5 + 0x118) = 0x41200000;
  *(undefined4 *)(iVar5 + 0x11c) = 0x1e;
  Weapon::_ctor(iVar5,0);
  *(undefined4 *)(iVar5 + 100) = 9999;
  Weapon::set_IsSelectedForBattle(iVar5,0,0);
  iVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(iVar8,0);
  *(int *)(iVar5 + 0x110) = iVar8;
  if (iVar8 == 0) {
    func_0x00e899f0();
  }
  uVar9 = *(undefined4 *)(iVar5 + 0x108);
  iVar10 = *(int *)(iVar8 + 8);
  uVar7 = UnityEngine.Time::get_time(0,0,0,0);
  iVar5 = 0;
  if (iVar10 != 0) {
    *(undefined4 *)(iVar10 + 8) = uVar7;
    iVar5 = *(int *)(iVar8 + 8);
  }
  if (iVar10 != 0 && iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0xc) = uVar9;
    *(undefined1 *)(iVar8 + 0xc) = 1;
    return 1.4013e-45;
  }
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 8);
  fVar6 = (float)UnityEngine.Time::get_time(0,0);
  if (iVar5 != 0) {
    *(float *)(iVar5 + 8) = fVar6;
    return fVar6;
  }
  iVar5 = func_0x00e899f0();
  if (*(char *)(iVar5 + 0xc) != '\0') {
    uVar7 = UnityEngine.Time::get_time(0,0);
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return *(float *)(*(int *)(iVar5 + 8) + 0xc);
      }
      iVar5 = func_0x00e899f0(0);
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return 0.0;
      }
      uVar9 = UnityEngine.Time::get_time(0,0);
      iVar5 = *(int *)(iVar5 + 8);
      uVar7 = extraout_s0;
      if (iVar5 != 0) {
        in_d16 = CONCAT44(uVar9,uVar9);
        uVar7 = *(undefined4 *)(iVar5 + 8);
      }
      uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,uVar7),2,0x20);
      if (iVar5 != 0) {
        fVar6 = *(float *)(iVar5 + 0xc);
        if ((float)uVar11 < *(float *)(iVar5 + 0xc)) {
          fVar6 = (float)uVar11;
        }
        return fVar6;
      }
      iVar5 = func_0x00e899f0(uVar9);
      if (cRam0141dc80 == '\0') {
        uVar7 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar7;
        uVar7 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar7;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      fVar6 = (float)(*pcRam014249f4)(iVar5);
      return fVar6;
    }
    uVar11 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2
                            ,0x20);
    if (*(float *)(iVar5 + 0xc) < (float)uVar11) {
      return 1.4013e-45;
    }
  }
  return 0.0;
}



