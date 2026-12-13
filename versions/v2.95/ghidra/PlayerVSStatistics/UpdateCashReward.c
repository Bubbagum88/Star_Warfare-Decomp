// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerVSStatistics__UpdateCashReward (PlayerVSStatistics_o* __this, const MethodInfo* method);
// RVA 0x7a378

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::UpdateCashReward(PlayerVSStatistics *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  GameApp *__this_00;
  GameWorld *__this_01;
  PVPRewardInfo *pPVar4;
  int *args;
  int iVar5;
  undefined4 *puVar6;
  System_String *message;
  int iVar7;
  int iVar8;
  int extraout_r2;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  if (cRam0141c5c4 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x181);
    *(undefined4 *)PTR_DAT_0127d0c4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x8f);
    cRam0141c5c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c93c = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 == (GameApp *)0x0) ||
      (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0)) ||
     (pPVar4 = GameWorld::get_PVPReward(__this_01,(void *)0x0), puVar1 = PTR_DAT_0127c370,
     pPVar4 == (PVPRewardInfo *)0x0)) {
LAB_0007e612:
    func_0x00e899f0();
  }
  else {
    __this-><CashReward>k__BackingField =
         (__this-><PlayerHit>k__BackingField + __this-><CMIGiftHit>k__BackingField) *
         pPVar4->cashPerAssist + __this-><Kills>k__BackingField * pPVar4->cashPerKill;
    uVar3 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar3);
    args = (int *)func_0x00e860a0(uVar3,6);
    if (args == (int *)0x0) goto LAB_0007e612;
    if (args[3] == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127d0c4;
    if (*(undefined4 **)PTR_DAT_0127d0c4 == (undefined4 *)0x0) {
      iVar5 = 0;
LAB_0007e4ce:
      args[4] = iVar5;
      puVar1 = PTR_DAT_0127c318;
      iStack_20 = __this-><CashReward>k__BackingField;
      puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_20);
      if ((uint)args[3] < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((puVar6 == (undefined4 *)0x0) ||
         (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar6), iVar5 != 0)) {
        args[5] = (int)puVar6;
        if ((uint)args[3] < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        puVar2 = PTR_DAT_0127c93c;
        if (*(undefined4 **)PTR_DAT_0127c93c == (undefined4 *)0x0) {
          iVar5 = 0;
        }
        else {
          iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127c93c);
          if (iVar5 != 1) goto LAB_0007e616;
          iVar5 = *(int *)puVar2;
        }
        args[6] = iVar5;
        iStack_24 = __this-><Kills>k__BackingField;
        puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_24);
        if ((uint)args[3] < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((puVar6 == (undefined4 *)0x0) ||
           (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar6), iVar5 != 0)) {
          args[7] = (int)puVar6;
          if ((uint)args[3] < 5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (*(undefined4 **)puVar2 == (undefined4 *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)puVar2);
            if (iVar5 != 1) goto LAB_0007e616;
            iVar5 = *(int *)puVar2;
          }
          args[8] = iVar5;
          iStack_28 = __this-><PlayerHit>k__BackingField;
          puVar6 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_28);
          if ((uint)args[3] < 6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((puVar6 == (undefined4 *)0x0) ||
             (iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),*puVar6), iVar5 != 0)) {
            args[9] = (int)puVar6;
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            message = System.String::Concat((void *)0x0,args,(void *)0x0);
            UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            return;
          }
        }
      }
    }
    else {
      iVar5 = func_0x00e87760(*(undefined4 *)(*args + 0x18),**(undefined4 **)PTR_DAT_0127d0c4);
      if (iVar5 == 1) {
        iVar5 = *(int *)puVar1;
        goto LAB_0007e4ce;
      }
    }
  }
LAB_0007e616:
  func_0x00e89c8c();
  uVar12 = func_0x00047c54();
  iVar7 = (int)uVar12;
  iVar10 = *(int *)(iVar7 + 0x14);
  iVar5 = iVar10;
  if (iVar10 == 0) {
    iVar5 = 1;
  }
  switch((int)((ulonglong)uVar12 >> 0x20)) {
  case 3:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x41a0000041a00000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar5 = iVar8 * 0xc + iVar10 * 6 + (int)uVar12;
    goto code_r0x0007e7a6;
  case 4:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    iVar5 = 5;
    iVar9 = *(int *)(iVar7 + 0x18);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar5 = 10;
    }
    iVar5 = iVar5 + iVar10 * 5 + iVar8 * 10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
    goto code_r0x0007e71c;
  case 5:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    iVar5 = 5;
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar5 = 10;
    }
    iVar5 = iVar8 * 0x32 + iVar10 * 5 + iVar5 + *(int *)(iVar7 + 0x18) * 0x10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
    break;
  case 6:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    iVar5 = iVar8 * 0x32 + *(int *)(iVar7 + 0x18) * 0x14 + iVar10 * 6;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x41a0000041a00000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
    break;
  case 7:
    return;
  case 8:
    goto code_r0x0007e662;
  case 9:
code_r0x0007e662:
    iVar8 = *(int *)(iVar7 + 0x10);
    uVar12 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    iVar5 = 5;
    iVar9 = *(int *)(iVar7 + 0x18);
    uVar11 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    if (extraout_r2 != 0) {
      iVar5 = 10;
    }
    iVar5 = iVar10 * 5 + iVar5 + iVar8 * 10;
    uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar12 >> 0x20),(float)uVar11 / (float)uVar12
                                     ),0x4160000041600000,2,0x20);
    uVar12 = FPToFixed(uVar12,0,0,3,0x20);
    iVar10 = (int)uVar12;
code_r0x0007e71c:
    iVar5 = iVar5 + iVar9 * 8;
    break;
  default:
    return;
  }
  iVar5 = iVar5 + iVar10;
code_r0x0007e7a6:
  *(int *)(iVar7 + 0x20) = iVar5;
  return;
}
