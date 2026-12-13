// HUDBattle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* HUDBattle__get_StateItem (HUDBattle_o* __this, const MethodInfo* method);
// RVA 0x16f52c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject * HUDBattle::get_StateItem(HUDBattle *__this,void *method)

{
  int *piVar1;
  int in_r2;
  int unaff_r6;
  
  piVar1 = (int *)((in_r2 << 2) >> 1);
  *piVar1 = in_r2;
  piVar1[1] = unaff_r6;
  software_bkpt(0xb8);
  software_bkpt(0x34);
  return (UnityEngine_GameObject *)(piVar1 + 2);
}
