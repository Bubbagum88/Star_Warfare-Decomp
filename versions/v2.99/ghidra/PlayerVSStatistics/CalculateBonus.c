// PlayerVSStatistics - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PlayerVSStatistics__CalculateBonus (PlayerVSStatistics_o* __this, int32_t mode, bool win, const MethodInfo* method);
// RVA 0x31a624

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerVSStatistics::CalculateBonus(PlayerVSStatistics *__this,int mode,bool win,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  iVar3 = __this-><Death>k__BackingField;
  iVar2 = iVar3;
  if (iVar3 == 0) {
    iVar2 = 1;
  }
  switch(mode) {
  case 3:
    fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(__this-><Kills>k__BackingField,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = __this-><Kills>k__BackingField * 0xc + iVar3 * 6;
    iVar3 = (int)((fVar5 / fVar4) * 20.0);
    break;
  case 4:
  case 8:
  case 9:
    fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = 5;
    if (win) {
      iVar2 = 10;
    }
    fVar5 = (float)VectorSignedToFloat(__this-><Kills>k__BackingField,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = iVar3 * 5 + iVar2 + __this-><Assist>k__BackingField * 8 +
            __this-><Kills>k__BackingField * 10;
    iVar3 = (int)((fVar5 / fVar4) * 14.0);
    break;
  case 5:
    iVar1 = __this-><Kills>k__BackingField;
    fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = 5;
    if (win) {
      iVar2 = 10;
    }
    fVar5 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = iVar3 * 5 + iVar2 + __this-><Assist>k__BackingField * 0x10;
    fVar4 = (fVar5 / fVar4) * 14.0;
    goto code_r0x0032a768;
  case 6:
    iVar1 = __this-><Kills>k__BackingField;
    fVar4 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar2 = __this-><Assist>k__BackingField * 0x14 + iVar3 * 6;
    fVar4 = (fVar5 / fVar4) * 20.0;
code_r0x0032a768:
    iVar3 = (int)fVar4;
    iVar2 = iVar1 * 0x32 + iVar2;
    break;
  case 7:
    goto code_r0x0032a780;
  default:
    return;
  }
  __this-><Bonus>k__BackingField = iVar2 + iVar3;
code_r0x0032a780:
  return;
}
