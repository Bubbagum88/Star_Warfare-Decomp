// DampedVibration - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float DampedVibration__CalculateDistance (DampedVibration_o* __this, float time, const MethodInfo* method);
// RVA 0x35390c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DampedVibration::CalculateDistance(DampedVibration *__this,float time,void *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (cRam00e72ad5 == '\0') {
    time = (float)func_0x00b9583c(0xb32);
    cRam00e72ad5 = '\x01';
  }
  fVar2 = __this->m_A;
  fVar3 = __this->m_beta;
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(time);
  }
  fVar3 = (float)func_0x00111e24(0x402df854,-(fVar3 * (float)method));
  fVar1 = (float)func_0x00112e58(__this->m_omega * (float)method + __this->m_alpha);
  return fVar2 * fVar3 * fVar1;
}
