// UISliderAvatar - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UISliderAvatar__ToMeterScreen (UISliderAvatar_o* __this, UnityEngine_Vector2_o val, const MethodInfo* method);
// RVA 0x42baa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
UISliderAvatar::ToMeterScreen(UISliderAvatar *__this,UnityEngine_Vector2 val,void *method)

{
  UnityEngine_Vector2 UVar1;
  float in_r2;
  float in_r3;
  float fVar2;
  float fVar3;
  void *pvStack_20;
  void *pvStack_1c;
  
  if (cRam00e72e41 == '\0') {
    func_0x00b9583c(val.x,0x2e36);
    cRam00e72e41 = '\x01';
  }
  pvStack_1c = (void *)0x0;
  pvStack_20 = (void *)0x0;
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar2 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 8);
  fVar3 = *(float *)(*(int *)(_DAT_00e64fdc + 0x50) + 0xc);
  UVar1 = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_20,(6.0 / fVar2) * (in_r2 + fVar2 * -0.5),
                          (4.0 / fVar3) * (in_r3 + fVar3 * -0.25),0);
  __this->klass = pvStack_20;
  __this->monitor = pvStack_1c;
  return UVar1;
}
