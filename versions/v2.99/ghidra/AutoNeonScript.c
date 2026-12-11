// AutoNeonScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AutoNeonScript___ctor (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x3fed1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoNeonScript::_ctor(AutoNeonScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void AutoNeonScript__Start (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x3fed24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoNeonScript::Start(AutoNeonScript *__this,void *method)

{
  int in_r3;
  uint unaff_r5;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,0,1,in_cr8,in_cr0);
  *(uint *)((int)method + 8) = unaff_r5;
  if ((unaff_r5 & 0x40000000) == 0) {
    UIControlVisible::AddSprites
              ((UIControlVisible *)(unaff_r6 << 7),0,(UnitUI *)(unaff_r5 << 2),
               (uint)*(ushort *)(unaff_r5 * 4 + 0x1a) << 2,in_r3,(void *)0x0);
    return;
  }
  return;
}



// void AutoNeonScript__Update (AutoNeonScript_o* __this, const MethodInfo* method);
// RVA 0x3fedd4
// (no function at this address)

