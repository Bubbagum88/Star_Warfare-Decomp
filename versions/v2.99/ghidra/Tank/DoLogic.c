// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__DoLogic (Tank_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x18211c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::DoLogic(Tank *__this,float deltaTime,void *method)

{
  uint unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr13;
  
  coprocessor_function2(0,2,6,in_cr0,in_cr5,in_cr13);
  *(short *)((unaff_r6 >> 5) + 0x1e) = (short)((int)method << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
