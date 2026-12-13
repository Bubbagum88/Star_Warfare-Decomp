// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript___ctor (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x116a84

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::_ctor(StartMenuScript *__this,void *method)

{
  uint in_r2;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  
  *unaff_r4 = method;
  unaff_r4[1] = in_r2;
  unaff_r4[2] = in_r3;
  unaff_r4[3] = unaff_r5;
  unaff_r4[4] = (int)method << 1;
  unaff_r4[5] = method;
  unaff_r4[6] = in_r2;
  unaff_r4[7] = (int)method << 1;
  if ((in_r2 & 0x20000000) == 0 || (in_r2 & 0x1fffffff) == 0) {
    unaff_r4[0xc] = 0xe3a01000;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
