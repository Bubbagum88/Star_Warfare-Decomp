// FireLineScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FireLineScript___ctor (FireLineScript_o* __this, const MethodInfo* method);
// RVA 0x239a38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FireLineScript::_ctor(FireLineScript *__this,void *method)

{
  undefined2 uVar1;
  int iVar2;
  int in_r2;
  int in_r3;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_cr5;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  iVar2 = ((int)__this >> 0x20) * 0x80;
  if (-1 < iVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r6 + 0x14) = *(undefined2 *)(in_r2 + 0x36);
  uVar1 = (undefined2)iVar2;
  *(undefined2 *)(iVar2 + 0x12) = uVar1;
  *(undefined2 *)(unaff_r7 * 4 + 10) = uVar1;
  *(undefined2 *)(in_r3 + 2) = uVar1;
  coprocessor_function(0,0xb,0,in_cr5,in_cr13,in_cr12);
  if (iVar2 >> 0x20 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r7 * 0x10 + 0x19) = (char)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
