// MessageBoxUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MessageBoxUI___ctor (MessageBoxUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x27cec0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::_ctor(MessageBoxUI *__this,UIStateManager *stateMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__Create (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x27cee0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Create(MessageBoxUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__CreateConfirm (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x27ec70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateConfirm
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__CreateQuery (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x27f858

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQuery
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool MessageBoxUI__IsVisiable (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x27ff20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MessageBoxUI::IsVisiable(MessageBoxUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__CreateConfirmMovie (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x2800f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateConfirmMovie
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  *(short *)&__this->klass = (short)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__CreateQueryUpload (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x280950

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQueryUpload
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t MessageBoxUI__GetEventID (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x282a10
// (no function at this address)

// void MessageBoxUI__Close (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x29b280

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Close(MessageBoxUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__DestoryMsg (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x29b288

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::DestoryMsg(MessageBoxUI *__this,void *method)

{
  int in_r3;
  
  *(int *)method = in_r3 << 0x19;
  *(short *)(in_r3 * 2) = (short)in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__CreateQueryGuest (MessageBoxUI_o* __this, System_String_o* msg, uint8_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x29b2b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateQueryGuest
               (MessageBoxUI *__this,System_String *msg,byte flag,byte eventID,void *method)

{
  undefined1 *puVar1;
  undefined2 unaff_r5;
  
  puVar1 = (undefined1 *)((uint)__this & (uint)eventID);
  *puVar1 = (char)puVar1;
  *(undefined2 *)(puVar1 + -0x1cab0000) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__CreateWeaponConfirm (MessageBoxUI_o* __this, System_String_o* msg, int32_t flag, uint8_t eventID, const MethodInfo* method);
// RVA 0x29b97c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::CreateWeaponConfirm
               (MessageBoxUI *__this,System_String *msg,int flag,byte eventID,void *method)

{
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_s0;
  
  *(MessageBoxUI **)((int)msg * 2) = __this;
  VectorSignedToFloat(in_s0,(byte)(in_fpscr >> 0x16) & 3);
  coprocessor_function(0,0xb,1,in_cr5,in_cr5,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__Hide (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x29bfa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Hide(MessageBoxUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__Show (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x29c014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x002ac53e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Show(MessageBoxUI *__this,void *method)

{
  int in_r2;
  int in_r3;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(in_r3 + 0x5c) = unaff_r6;
  *(char *)(unaff_r7 * 4 + in_r2) = (char)unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__Draw (MessageBoxUI_o* __this, const MethodInfo* method);
// RVA 0x29c080

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::Draw(MessageBoxUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool MessageBoxUI__HandleInput (MessageBoxUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x29c088

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MessageBoxUI::HandleInput(MessageBoxUI *__this,UITouchInner touch,void *method)

{
  undefined1 unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(unaff_r6 + 0xe) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI__HandleEvent (MessageBoxUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x29c0c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::HandleEvent
               (MessageBoxUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MessageBoxUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x29c1e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MessageBoxUI::_cctor(void *__this,void *method)

{
  undefined4 in_r3;
  uint uVar1;
  undefined4 in_r12;
  int aiStack_10 [4];
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x2ac1ea;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    uVar1 = *(uint *)((int)register0x00000054 + -4);
    if ((uVar1 & 0x40000000) == 0) break;
    *(undefined4 *)(*(int *)((int)register0x00000054 + -8) + 0x68) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(uint *)((int)register0x00000054 + 400) = uVar1 << 2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 0x10);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



