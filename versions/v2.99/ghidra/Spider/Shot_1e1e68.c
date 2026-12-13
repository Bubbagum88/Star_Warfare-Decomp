// Spider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Spider__Shot (Spider_o* __this, float angleH, float angleV, float scale, const MethodInfo* method);
// RVA 0x1e1e68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Shot(Spider *__this,float angleH,float angleV,float scale,void *method)

{
  undefined4 in_cr8;
  undefined4 in_cr10;
  
  coprocessor_moveto(8,0,2,(int)method + 0x10U >> 0x15,in_cr8,in_cr10);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
