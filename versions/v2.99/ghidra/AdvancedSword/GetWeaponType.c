// AdvancedSword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AdvancedSword__GetWeaponType (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0x3e1df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedSword::GetWeaponType(AdvancedSword *__this,void *method)

{
  int in_r3;
  int unaff_r4;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_s2;
  int in_stack_00000030;
  
  coprocessor_load(0,in_cr0,unaff_r6);
  *(undefined4 *)(unaff_r7 + 0x3c) = in_s2;
  coprocessor_store(0,in_cr1,unaff_r7);
  coprocessor_load(0,in_cr0,*(ushort *)(unaff_r4 + 0x32) + 0x30);
  *(undefined4 *)(in_r3 + 0x50) = *unaff_r9;
  return in_stack_00000030;
}
