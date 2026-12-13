// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MultiMenuScript__FrUpdate (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a5664

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrUpdate(MultiMenuScript *__this,int phase,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r5;
  
  *(void **)method = method;
  *(undefined4 *)((int)method + 4) = in_r3;
  *(undefined4 *)((int)method + 8) = 0x1a000000;
  *(undefined4 *)((int)method + 0xc) = unaff_r5;
  *(undefined4 *)(phase * 2) = 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
