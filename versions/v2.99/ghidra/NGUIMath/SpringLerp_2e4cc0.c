// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUIMath__SpringLerp (Il2CppObject* __this, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e4cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::SpringLerp(void *__this,float strength,float deltaTime,void *method)

{
  int iVar1;
  void *extraout_r0;
  float in_r2;
  float extraout_s0;
  float a;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float b;
  float extraout_s1_02;
  float t;
  float extraout_s2;
  float extraout_s2_00;
  void *method_00;
  
  if (cRam00e72958 == '\0') {
    func_0x00b9583c(0x1d25);
    cRam00e72958 = '\x01';
    deltaTime = extraout_s1;
  }
  if (1.0 < in_r2) {
    in_r2 = 1.0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(0x3f800000,deltaTime);
  }
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,in_r2 * 1000.0,(void *)(in_r2 * 1000.0));
  method_00 = (void *)0x0;
  a = extraout_s0;
  if (0 < iVar1) {
    t = 0.001;
    a = (float)method * 0.001;
    b = extraout_s1_00;
    do {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
        a = extraout_s0_00;
        b = extraout_s1_01;
        t = extraout_s2;
      }
      a = UnityEngine.Mathf::Lerp((void *)0x0,a,b,t,method_00);
      iVar1 = iVar1 + -1;
      b = extraout_s1_02;
      t = extraout_s2_00;
      method_00 = extraout_r0;
    } while (iVar1 != 0);
  }
  return a;
}
