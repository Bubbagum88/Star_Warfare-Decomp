// Spin - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spin___ctor (Spin_o* __this, const MethodInfo* method);
// RVA 0x107fa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spin::_ctor(Spin *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  
  *(int *)method = (int)__this << 1;
  puVar1 = (undefined4 *)((int)method >> 0x20);
  *puVar1 = in_r3;
  puVar1[1] = (int)method << 2;
  puVar1[2] = unaff_r5;
  puVar1[3] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
