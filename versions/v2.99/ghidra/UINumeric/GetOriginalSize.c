// UINumeric - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o UINumeric__GetOriginalSize (UINumeric_o* __this, const MethodInfo* method);
// RVA 0x416628

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 UINumeric::GetOriginalSize(UINumeric *__this,void *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float extraout_s1;
  UnityEngine_Vector2 UVar3;
  
  uVar2 = *(undefined4 *)((int)method + 0x50);
  uVar1 = *(undefined4 *)((int)method + 0x58);
  __this->klass = (void *)0x0;
  __this->monitor = (void *)0x0;
  UVar3.x = (float)func_0x00ae916c(__this,uVar2,uVar1,0);
  UVar3.y = extraout_s1;
  return UVar3;
}
