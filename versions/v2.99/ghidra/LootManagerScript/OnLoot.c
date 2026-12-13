// LootManagerScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LootManagerScript__OnLoot (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x214690

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::OnLoot(LootManagerScript *__this,void *method)

{
  uint uVar1;
  undefined1 *in_r2;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr15;
  
  *(undefined1 *)(unaff_r5 + 3) = 6;
  uVar1 = coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr15);
  if ((int)uVar1 < 0 != ((uVar1 >> 0x1c & 1) != 0)) {
    *in_r2 = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
