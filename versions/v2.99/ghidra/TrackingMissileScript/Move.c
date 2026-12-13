// TrackingMissileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TrackingMissileScript__Move (TrackingMissileScript_o* __this, const MethodInfo* method);
// RVA 0x196a28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::Move(TrackingMissileScript *__this,void *method)

{
  undefined1 uVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr13;
  undefined1 auStack_398 [904];
  
  coprocessor_store(0,in_cr13,auStack_398);
  if ((int)method * 0x200 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x7fffff) == 0) {
    *(undefined4 *)((int)method * 0x400) = 0;
    coprocessor_function(3,1,0,in_cr0,in_cr1,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(in_r3 + 0x50) = unaff_r4;
  *(int *)(unaff_r4 + 0x28) = (int)method * 0x200 | ~(unaff_r8 << 3);
  *(ushort *)(unaff_r4 + 0x22) = (ushort)unaff_r4;
  *(char *)((int)method * 0x1000000 + 0x1b) = (char)unaff_r4;
  *(ushort *)(in_r3 + 0x1a) = (ushort)unaff_r4 ^ (ushort)(unaff_r8 << 3);
  uVar1 = (undefined1)*(int *)(unaff_r8 + -0x31c);
  *(undefined1 *)(*(int *)(unaff_r8 + -0x31c) + 0x17) = uVar1;
  *(undefined1 *)(unaff_r4 + 4) = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
