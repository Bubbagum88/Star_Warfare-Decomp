// GrenadeShotScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeShotScript__set_GunType (GrenadeShotScript_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x16bae4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0017b472) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeShotScript::set_GunType(GrenadeShotScript *__this,int value,void *method)

{
  undefined4 in_cr1;
  
  coprocessor_load(0,in_cr1,*(ushort *)((int)method + 0x10) + 0x2c8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
