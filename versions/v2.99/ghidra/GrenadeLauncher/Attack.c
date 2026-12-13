// GrenadeLauncher - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeLauncher__Attack (GrenadeLauncher_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x16949c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeLauncher::Attack(GrenadeLauncher *__this,float deltaTime,void *method)

{
  int iVar1;
  int in_r2;
  int in_r3;
  int *unaff_r6;
  undefined4 in_cr13;
  undefined1 auStack_7ffffffe [2147483526];
  undefined1 auStack_78 [104];
  
  iVar1 = in_r3 * 4 + 4;
  *(int *)((int)method * 8 + 4) = iVar1;
  *unaff_r6 = in_r2;
  unaff_r6[1] = (int)method * 8;
  unaff_r6[2] = (int)register0x00000054 + 0x248;
  unaff_r6[3] = (int)unaff_r6;
  *(short *)((int)method * 8 + in_r2) = (short)((int)method * 8);
  if (((uint)method & 0x1fffffff) != 0) {
    coprocessor_store(0,in_cr13,auStack_78);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x1fffffff) == 0) {
    uRame5901088 = (ushort)iVar1 ^ (ushort)method;
                    /* WARNING: Read-only address (ram,0x00ccb9bc) is written */
    _UNK_00ccb9bc = uRame5901088;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
