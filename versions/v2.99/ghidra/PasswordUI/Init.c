// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void PasswordUI__Init (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f3708

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Init(PasswordUI *__this,void *method)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r6;
  undefined4 extraout_r12;
  undefined4 in_r12;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 uVar2;
  undefined8 in_d22;
  
  uVar2 = VectorAdd(in_d22,in_d22,8,0);
  uVar2 = SatQ(uVar2,8,0);
  if ((in_CY && !in_ZR) && (unaff_r6 << 2 == 0 || (int)(unaff_r6 << 2) < 0 != (bool)in_OV)) {
    coprocessor_storelong(0,in_cr0,in_r12);
    if ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0) {
      *(char *)((int)&__this->klass + 2) = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(unaff_r4 + 10) = (short)__this;
    *(char *)(unaff_r6 * 4) = (char)((int)method << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x003ff8c4((int)uVar2,0);
  iVar1 = func_0x003ec910(0);
  coprocessor_function(0xb,0xf,1,in_cr14,in_cr2,in_cr2);
  *(undefined4 *)(iVar1 >> 0x20) = extraout_r12;
  coprocessor_movefromRt(10,1,0,in_cr15,in_cr0);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
