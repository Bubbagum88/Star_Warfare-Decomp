// WeaponDirection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WeaponDirection___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2d4b8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WeaponDirection::_cctor(void *__this,void *method)

{
  byte bVar1;
  int in_r2;
  undefined4 in_r3;
  undefined4 unaff_r5;
  int unaff_r6;
  
  bVar1 = *(byte *)(unaff_r6 + 2);
  *(byte *)(unaff_r6 * 4 + 0x1e) = bVar1;
  *(char *)(in_r2 + 0x1c) = (char)(unaff_r6 << 2);
  *(char *)(bVar1 + 0x1a) = (char)(unaff_r6 << 2);
  *(char *)(unaff_r6 + 0x17) = (char)(unaff_r6 << 2);
  *(char *)(unaff_r6 * 4 + 0x15) = (char)(unaff_r6 * 4);
  *(byte *)(in_r2 + 0x13) = bVar1;
  bVar1 = *(byte *)((int)method + 0x18);
  *(undefined4 *)(uint)bVar1 = in_r3;
  ((undefined4 *)(uint)bVar1)[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
