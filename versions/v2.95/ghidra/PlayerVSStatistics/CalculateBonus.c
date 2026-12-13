// PlayerVSStatistics - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerVSStatistics__CalculateBonus (PlayerVSStatistics_o* __this, int32_t mode, bool win, const MethodInfo* method);
// RVA 0x7a620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::CalculateBonus(PlayerVSStatistics *__this,int mode,bool win,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar3 = __this-><Death>k__BackingField;
  iVar4 = iVar3;
  if (iVar3 == 0) {
    iVar4 = 1;
  }
  switch(mode) {
  case 3:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x41a0000041a00000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar4 = iVar1 * 0xc + iVar3 * 6 + (int)uVar5;
    goto code_r0x0007e7a6;
  case 4:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    iVar2 = __this-><Assist>k__BackingField;
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (win) {
      iVar4 = 10;
    }
    iVar4 = iVar4 + iVar3 * 5 + iVar1 * 10;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x4160000041600000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
    goto code_r0x0007e71c;
  case 5:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (win) {
      iVar4 = 10;
    }
    iVar4 = iVar1 * 0x32 + iVar3 * 5 + iVar4 + __this-><Assist>k__BackingField * 0x10;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x4160000041600000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
    break;
  case 6:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    iVar4 = iVar1 * 0x32 + __this-><Assist>k__BackingField * 0x14 + iVar3 * 6;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x41a0000041a00000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
    break;
  case 7:
    return;
  case 8:
    goto code_r0x0007e662;
  case 9:
code_r0x0007e662:
    iVar1 = __this-><Kills>k__BackingField;
    uVar5 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
    iVar4 = 5;
    iVar2 = __this-><Assist>k__BackingField;
    uVar6 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
    if (win) {
      iVar4 = 10;
    }
    iVar4 = iVar3 * 5 + iVar4 + iVar1 * 10;
    uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar5 >> 0x20),(float)uVar6 / (float)uVar5),
                            0x4160000041600000,2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    iVar3 = (int)uVar5;
code_r0x0007e71c:
    iVar4 = iVar4 + iVar2 * 8;
    break;
  default:
    return;
  }
  iVar4 = iVar4 + iVar3;
code_r0x0007e7a6:
  __this-><Bonus>k__BackingField = iVar4;
  return;
}
