// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIConstant__InitScreenInfo (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x49d4fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIConstant::InitScreenInfo(void *__this,void *method)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  bool bVar6;
  uint in_fpscr;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  if (cRam00e72f0a == '\0') {
    func_0x00b9583c(0x2c2f);
    cRam00e72f0a = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) = 0x44700000;
  *(undefined4 *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc) = 0x44200000;
  iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
  iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = fVar8 / fVar9 -
          *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8) /
          *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar8 < 0.0) << 0x1f | (uint)(fVar8 == 0.0) << 0x1e;
  uVar7 = uVar1 | (uint)NAN(fVar8) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  bVar6 = (bool)(bVar2 >> 7);
  if ((bool)(bVar2 >> 6 & 1) || bVar6 != (bool)((byte)(uVar7 >> 0x1c) & 1)) {
    if (!bVar6) {
      if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar7 >> 0x16) & 3);
      **(float **)(_DAT_00e64fdc + 0x50) = fVar8 / (*(float **)(_DAT_00e64fdc + 0x50))[2];
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar7 >> 0x16) & 3);
      iVar3 = *(int *)(_DAT_00e64fdc + 0x50);
      fVar8 = fVar8 / *(float *)(iVar3 + 0xc);
      goto LAB_004ad730;
    }
    iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar7 >> 0x16) & 3);
    pfVar5 = *(float **)(_DAT_00e64fdc + 0x50);
    fVar8 = fVar8 / pfVar5[2];
  }
  else {
    iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar8 = (float)VectorSignedToFloat(iVar3,(byte)(uVar7 >> 0x16) & 3);
    pfVar5 = *(float **)(_DAT_00e64fdc + 0x50);
    fVar8 = fVar8 / pfVar5[3];
  }
  *pfVar5 = fVar8;
  iVar3 = *(int *)(_DAT_00e64fdc + 0x50);
LAB_004ad730:
  *(float *)(iVar3 + 4) = fVar8;
  return;
}
