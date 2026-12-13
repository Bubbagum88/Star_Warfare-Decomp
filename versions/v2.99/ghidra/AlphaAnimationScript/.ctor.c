// AlphaAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AlphaAnimationScript___ctor (AlphaAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x3e2cd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaAnimationScript::_ctor(AlphaAnimationScript *__this,void *method)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_pc;
  undefined4 in_cr0;
  
  if (CARRY4(unaff_pc,unaff_r8 * 0x10000)) {
    coprocessor_load(1,in_cr0,unaff_r7 + 0x50);
    puVar1 = (undefined4 *)((int)(unaff_pc + unaff_r8 * 0x10000) >> 0x20);
    coprocessor_load(0,in_cr0,unaff_r6 + 0xc0);
    method = __this;
  }
  else {
    puVar1 = (undefined4 *)0x0;
    coprocessor_load(0,in_cr0,unaff_r6);
  }
  do {
    *puVar1 = in_r2;
    puVar1[1] = method;
    puVar1[2] = unaff_r5;
    puVar1 = puVar1 + 3;
  } while( true );
}
