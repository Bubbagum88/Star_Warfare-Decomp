// DampedVibration - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float DampedVibration__CalculateZeroTime (DampedVibration_o* __this, int32_t n, const MethodInfo* method);
// RVA 0x3539e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DampedVibration::CalculateZeroTime(DampedVibration *__this,int n,void *method)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  float fVar5;
  float fVar6;
  void *method_00;
  
  if (cRam00e72ad6 == '\0') {
    func_0x00b9583c(0xb33);
    cRam00e72ad6 = '\x01';
  }
  fVar5 = __this->m_alpha / 3.1415927;
  fVar6 = __this->m_omega;
  method_00 = (void *)(fVar5 + -0.5);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar6 < 0.0) << 0x1f | (uint)(fVar6 == 0.0) << 0x1e;
  uVar4 = uVar1 | (uint)NAN(fVar6) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
    if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
    {
      fVar5 = (float)func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::FloorToInt((void *)0x0,fVar5,method_00);
    iVar3 = (1 - n) + iVar3;
  }
  else {
    if (((*(ushort *)(_DAT_00e643b4 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
    {
      fVar5 = (float)func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::CeilToInt((void *)0x0,fVar5,method_00);
    iVar3 = n + iVar3 + -1;
  }
  fVar5 = (float)VectorSignedToFloat(iVar3 << 1 | 1,(byte)(uVar4 >> 0x16) & 3);
  return (fVar5 * 1.5707964 - __this->m_alpha) / __this->m_omega;
}
