// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float NGUIMath__SpringLerp (Il2CppObject* __this, float from, float to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2e4dfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::SpringLerp
                (void *__this,float from,float to,float strength,float deltaTime,void *method)

{
  int iVar1;
  void *extraout_r0;
  float in_r3;
  void *extraout_s0;
  void *pvVar2;
  void *extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float b;
  float extraout_s1_02;
  float extraout_s2;
  float t;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  float in_stack_00000000;
  
  if (cRam00e72959 == '\0') {
    func_0x00b9583c(0x1d23);
    cRam00e72959 = '\x01';
    to = extraout_s1;
    strength = extraout_s2;
    deltaTime = extraout_s3;
  }
  if (1.0 < in_stack_00000000) {
    in_stack_00000000 = 1.0;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8(0x3f800000,to,strength,deltaTime);
  }
  iVar1 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,in_stack_00000000 * 1000.0,(void *)(in_stack_00000000 * 1000.0));
  pvVar2 = extraout_s0;
  if (0 < iVar1) {
    t = 0.001;
    pvVar2 = (void *)(in_r3 * 0.001);
    b = extraout_s1_00;
    do {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
        pvVar2 = extraout_s0_00;
        b = extraout_s1_01;
        t = extraout_s2_00;
      }
      UnityEngine.Mathf::Lerp((void *)0x0,(float)pvVar2,b,t,method);
      iVar1 = iVar1 + -1;
      method = extraout_r0;
      pvVar2 = extraout_r0;
      b = extraout_s1_02;
      t = extraout_s2_01;
    } while (iVar1 != 0);
  }
  return (float)pvVar2;
}
