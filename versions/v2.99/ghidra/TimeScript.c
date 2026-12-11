// TimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TimeScript___ctor (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18abc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::_ctor(TimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__Start (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18abd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Start(TimeScript *__this,void *method)

{
  software_interrupt(0x24);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__Update (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18ac88

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Update(TimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__ClearDisCount (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b368

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ClearDisCount(TimeScript *__this,void *method)

{
  undefined4 in_r3;
  
  *(undefined4 *)((int)method + 0x74) = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__Launch (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b4c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::Launch(TimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__SetGooglePlayService (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b4f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::SetGooglePlayService(TimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__ShowSponsorPay (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b584

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowSponsorPay(TimeScript *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__EnterGame (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b588

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::EnterGame(TimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__ShowMovie (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b718

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowMovie(TimeScript *__this,void *method)

{
  func_0x0059cf60(__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__ShowAds (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b7cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::ShowAds(TimeScript *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  while( true ) {
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -4) = 0x19b7d6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    if (unaff_r6 < 0) break;
    method = (void *)(unaff_r5 << 4);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  if (in_OV == '\0') {
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x19b71e;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_r3;
    func_0x0059cf60(0xe3a01000,(int)method << 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__GetPromotion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18b7d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::GetPromotion(TimeScript *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  undefined4 in_r12;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x19b7d6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    if (unaff_r6 < 0) break;
    method = (void *)(unaff_r5 << 4);
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  }
  if (in_OV == '\0') {
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x19b71e;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_r3;
    func_0x0059cf60(0xe3a01000,(int)method << 6);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_IEnumerator_o* TimeScript__GetLocalNotification (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18ba68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetLocalNotification(TimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_IEnumerator_o* TimeScript__GetSalesOff (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18bae8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetSalesOff(TimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Byte_array* TimeScript__GetVersion (TimeScript_o* __this, const MethodInfo* method);
// RVA 0x18bb68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * TimeScript::GetVersion(TimeScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void TimeScript__SendLocalNotification (TimeScript_o* __this, System_DateTime_o date, System_String_o* msg, const MethodInfo* method);
// RVA 0x18bc9c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeScript::SendLocalNotification
               (TimeScript *__this,System_DateTime date,System_String *msg,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



