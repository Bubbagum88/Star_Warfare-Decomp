// NetStatisticsUIForSurvival - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NetStatisticsUIForSurvival__GetValue (NetStatisticsUIForSurvival_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x45d994

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NetStatisticsUIForSurvival::GetValue
              (NetStatisticsUIForSurvival *__this,int val,int index,void *method)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint extraout_r1;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint in_fpscr;
  undefined4 uVar9;
  
  if (cRam00e72ed3 == '\0') {
    func_0x00b9583c(0x1cca);
    cRam00e72ed3 = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar9 = VectorSignedToFloat(index,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)func_0x00111e24(0x41200000,uVar9);
  uVar6 = (int)fVar1 / 10;
  func_0x00112ae4(val);
  if (uVar6 == 0) {
    iVar5 = func_0x00111d2c(8);
    return iVar5;
  }
  uVar7 = extraout_r1 ^ uVar6;
  uVar3 = uVar6;
  if ((int)uVar6 < 0) {
    uVar3 = -uVar6;
  }
  if (uVar3 - 1 == 0) {
    uVar3 = extraout_r1;
    if ((int)uVar6 < 0) {
      uVar3 = -extraout_r1;
    }
    return uVar3;
  }
  uVar6 = extraout_r1;
  if ((int)extraout_r1 < 0) {
    uVar6 = -extraout_r1;
  }
  if (uVar6 <= uVar3) {
    uVar4 = extraout_r1;
    if (uVar6 < uVar3) {
      uVar4 = 0;
    }
    if (uVar6 == uVar3) {
      uVar4 = (int)uVar7 >> 0x1f | 1;
    }
    return uVar4;
  }
  if ((uVar3 & uVar3 - 1) == 0) {
    uVar6 = uVar6 >> (0x1fU - LZCOUNT(uVar3) & 0xff);
    if ((int)uVar7 < 0) {
      uVar6 = -uVar6;
    }
    return uVar6;
  }
  uVar4 = uVar3 << (LZCOUNT(uVar3) - LZCOUNT(uVar6) & 0xffU);
  uVar3 = 1 << (LZCOUNT(uVar3) - LZCOUNT(uVar6) & 0xffU);
  uVar2 = 0;
  while( true ) {
    if (uVar4 <= uVar6) {
      uVar6 = uVar6 - uVar4;
      uVar2 = uVar2 | uVar3;
    }
    if (uVar4 >> 1 <= uVar6) {
      uVar6 = uVar6 - (uVar4 >> 1);
      uVar2 = uVar2 | uVar3 >> 1;
    }
    if (uVar4 >> 2 <= uVar6) {
      uVar6 = uVar6 - (uVar4 >> 2);
      uVar2 = uVar2 | uVar3 >> 2;
    }
    if (uVar4 >> 3 <= uVar6) {
      uVar6 = uVar6 - (uVar4 >> 3);
      uVar2 = uVar2 | uVar3 >> 3;
    }
    bVar8 = uVar6 == 0;
    if (!bVar8) {
      uVar3 = uVar3 >> 4;
      bVar8 = uVar3 == 0;
    }
    if (bVar8) break;
    uVar4 = uVar4 >> 4;
  }
  if ((int)uVar7 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}
