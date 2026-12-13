// StartMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void StartMenuScript__LoginBackground (StartMenuScript_o* __this, const MethodInfo* method);
// RVA 0x118f2c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StartMenuScript::LoginBackground(StartMenuScript *__this,void *method)

{
  int in_r2;
  int extraout_r2;
  undefined1 *in_r3;
  undefined1 unaff_r4;
  code *unaff_r6;
  undefined4 unaff_lr;
  char in_ZR;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  if (in_ZR == '\0') {
    coprocessor_moveto(0xb,7,0,unaff_lr,in_cr11,in_cr15);
    __this->klass = __this;
    *in_r3 = (char)in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)&__this->klass = unaff_r4;
  (*unaff_r6)(in_r2 << 3,in_r2 << 3);
  *(undefined2 *)(extraout_r2 << 3) = (short)(undefined2 *)(extraout_r2 << 3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
