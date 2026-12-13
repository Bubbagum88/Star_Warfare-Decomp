// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t NGUIMath__ColorToInt (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x2e22f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::ColorToInt(void *__this,UnityEngine_Color c,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float in_r2;
  float in_r3;
  float f;
  float in_stack_00000000;
  
  if (cRam00e7294b == '\0') {
    func_0x00b9583c(c.r,0x1d17);
    cRam00e7294b = '\x01';
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar1 = UnityEngine.Mathf::RoundToInt
                    ((void *)0x0,(float)method * 255.0,(void *)((float)method * 255.0));
  iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,in_r2 * 255.0,(void *)(in_r2 * 255.0));
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,in_r3 * 255.0,(void *)(in_r3 * 255.0));
  uVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,(void *)(in_stack_00000000 * 255.0));
  return iVar2 << 0x10 | iVar1 << 0x18 | iVar3 << 8 | uVar4;
}
