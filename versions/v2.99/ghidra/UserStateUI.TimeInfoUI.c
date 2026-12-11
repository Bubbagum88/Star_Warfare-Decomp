// UserStateUI.TimeInfoUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UserStateUI_TimeInfoUI___ctor (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c0db8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::_ctor(UserStateUI_TimeInfoUI *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_TimeInfoUI__set_Type (UserStateUI_TimeInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c1a98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::set_Type(UserStateUI_TimeInfoUI *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_TimeInfoUI__set_IsIconFillAmountOn (UserStateUI_TimeInfoUI_o* __this, bool value, const MethodInfo* method);
// RVA 0x2c1aa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::set_IsIconFillAmountOn
               (UserStateUI_TimeInfoUI *__this,bool value,void *method)

{
  int in_r3;
  
  *(short *)((in_r3 >> 0x20) + 0x24) = (short)((uint)__this >> ((uint)__this & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_TimeInfoUI__set_Team (UserStateUI_TimeInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c1b28

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::set_Team(UserStateUI_TimeInfoUI *__this,int value,void *method)

{
  *(short *)(((int)method >> 0x20) + 0x24) = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_TimeInfoUI__set_Time1 (UserStateUI_TimeInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c1b30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::set_Time1(UserStateUI_TimeInfoUI *__this,int value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_TimeInfoUI__set_IconFillAmount (UserStateUI_TimeInfoUI_o* __this, float value, const MethodInfo* method);
// RVA 0x2c1b38

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::set_IconFillAmount
               (UserStateUI_TimeInfoUI *__this,float value,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UserStateUI_TimeInfoUI__set_Time2 (UserStateUI_TimeInfoUI_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x2c1dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserStateUI.TimeInfoUI::set_Time2(UserStateUI_TimeInfoUI *__this,int value,void *method)

{
  return;
}



// int32_t UserStateUI_TimeInfoUI__get_Type (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1de0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.TimeInfoUI::get_Type(UserStateUI_TimeInfoUI *__this,void *method)

{
  int in_r3;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(short *)method = (short)method;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(short *)((in_r3 >> 0x20) + 0x24) = (short)((uint)method >> ((uint)method & 0xff));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI_TimeInfoUI__get_Time1 (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1de8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.TimeInfoUI::get_Time1(UserStateUI_TimeInfoUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI_TimeInfoUI__get_Time2 (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1df0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.TimeInfoUI::get_Time2(UserStateUI_TimeInfoUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t UserStateUI_TimeInfoUI__get_Team (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1df8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserStateUI.TimeInfoUI::get_Team(UserStateUI_TimeInfoUI *__this,void *method)

{
  int in_r2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined1 uStack00000050;
  undefined1 auStack_18 [16];
  
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
  *(short *)(((int)__this >> 0x20) + in_r2) = (short)((int)__this >> 0x1f);
  coprocessor_movefromRt(5,1,7,in_cr9,in_cr14);
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
  uRam00000000 = (char)in_r2;
  coprocessor_movefromRt(10,1,0,in_cr9,in_cr0);
  coprocessor_load(8,in_cr8,auStack_18);
  coprocessor_store(0,in_cr13,&uStack00000050);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float UserStateUI_TimeInfoUI__get_IconFillAmount (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1e00

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UserStateUI.TimeInfoUI::get_IconFillAmount(UserStateUI_TimeInfoUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UserStateUI_TimeInfoUI__get_IsIconFillAmountOn (UserStateUI_TimeInfoUI_o* __this, const MethodInfo* method);
// RVA 0x2c1e08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UserStateUI.TimeInfoUI::get_IsIconFillAmountOn(UserStateUI_TimeInfoUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



