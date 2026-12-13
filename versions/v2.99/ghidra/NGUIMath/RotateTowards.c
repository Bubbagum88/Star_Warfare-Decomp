// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUIMath__RotateTowards (Il2CppObject* __this, float from, float to, float maxAngle, const MethodInfo* method);
// RVA 0x2e5208

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::RotateTowards(void *__this,float from,float to,float maxAngle,void *method)

{
  float extraout_r0;
  float in_r2;
  float in_r3;
  float f;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  void *method_00;
  
  if (cRam00e7295d == '\0') {
    func_0x00b9583c(0x1d1e);
    cRam00e7295d = '\x01';
    to = extraout_s1;
    maxAngle = extraout_s2;
  }
  method_00 = (void *)(in_r2 - (float)method);
  if (180.0 < (float)method_00) {
    maxAngle = -360.0;
    do {
      method_00 = (void *)((float)method_00 + -360.0);
    } while (180.0 < (float)method_00);
  }
  if ((float)method_00 < -180.0) {
    maxAngle = 360.0;
    do {
      method_00 = (void *)((float)method_00 + 360.0);
    } while ((float)method_00 < -180.0);
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(0xc3340000,to,maxAngle);
    to = extraout_s1_00;
    maxAngle = extraout_s2_00;
  }
  f = ABS((float)method_00);
  if (in_r3 < f) {
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      f = (float)func_0x00ba83b8(f,to,maxAngle);
    }
    UnityEngine.Mathf::Sign((void *)0x0,f,method_00);
    method_00 = (void *)(extraout_r0 * in_r3);
  }
  return (float)method_00 + (float)method;
}
