// CreateRoomUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void CreateRoomUI___ctor (CreateRoomUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x26a7d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::_ctor(CreateRoomUI *__this,UIStateManager *stateMgr,void *method)

{
  uint uVar1;
  void *unaff_r5;
  void *unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr7;
  int in_s0;
  
  coprocessor_moveto(0xe,0,0,in_s0,in_cr0,in_cr7);
  uVar1 = in_s0 >> 0x20;
  *(uint *)(unaff_r7 * 4 + 0x6c) = uVar1;
  *(uint *)((int)unaff_r6 + 0x68) = uVar1;
  stateMgr->klass = (void *)(unaff_r7 << 2);
  stateMgr->monitor = unaff_r5;
  stateMgr->m_CachedPtr = unaff_r6;
  *(char *)(uVar1 >> ((uint)unaff_r6 & 0x1f) | uVar1 << 0x20 - ((uint)unaff_r6 & 0x1f)) =
       (char)stateMgr + '\f';
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__Create (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x26a86c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::Create(CreateRoomUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ReviseNetStage (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x26e170

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ReviseNetStage(CreateRoomUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__InitVSMode (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x26e548

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::InitVSMode(CreateRoomUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetUIGameSubModeForVS (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x26ebe4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIGameSubModeForVS
               (CreateRoomUI *__this,void *resIndex,void *str,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetUIGameSubModeForCoop (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x26f3e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIGameSubModeForCoop
               (CreateRoomUI *__this,void *resIndex,void *str,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetUIPlayerNum (CreateRoomUI_o* __this, System_Byte_array* resIndex, const MethodInfo* method);
// RVA 0x26fbec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIPlayerNum(CreateRoomUI *__this,void *resIndex,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetUIWinConditionCmb (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x270450

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIWinConditionCmb
               (CreateRoomUI *__this,void *resIndex,void *str,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__InitbalanceSwitch (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x270c50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::InitbalanceSwitch(CreateRoomUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__InitModePanel (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x270f5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::InitModePanel(CreateRoomUI *__this,void *method)

{
  int iVar1;
  
  iVar1 = func_0xffea3c34(0xf5927ca9);
  *(int *)(iVar1 * 2) = iVar1;
  func_0xfffa2838(iVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetUIStage (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x2714d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIStage(CreateRoomUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetPageNav (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x271e7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetPageNav(CreateRoomUI *__this,void *method)

{
  undefined4 in_r2;
  uint unaff_r5;
  
  uRame28d0019 = func_0x004ba3dc((uint)__this & unaff_r5,method,in_r2,__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__Clear (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x2722c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::Clear(CreateRoomUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool CreateRoomUI__IsUnlockMapForVS (CreateRoomUI_o* __this, int32_t mapId, System_Byte_array* maps, const MethodInfo* method);
// RVA 0x272404

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRoomUI::IsUnlockMapForVS(CreateRoomUI *__this,int mapId,void *maps,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr10;
  
  coprocessor_function(0,0,0,in_cr0,in_cr10,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetMapForVS (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x272464

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetMapForVS(CreateRoomUI *__this,void *method)

{
  func_0x004ea31c(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t CreateRoomUI__ConvertToUIIndex (CreateRoomUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x272638

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CreateRoomUI::ConvertToUIIndex(CreateRoomUI *__this,byte curId,void *method)

{
  undefined4 in_cr14;
  undefined8 in_d4;
  undefined8 in_d20;
  undefined8 uVar1;
  
  coprocessor_store(0xb,in_cr14,(int)method + 0x90);
  uRam00000000 = 0;
  uVar1 = VectorDoubleMultiplyHighHalf(in_d4,in_d20,4,0);
  SatQ(uVar1,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t CreateRoomUI__ConvertToStageIndex (CreateRoomUI_o* __this, uint8_t curId, const MethodInfo* method);
// RVA 0x272734

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CreateRoomUI::ConvertToStageIndex(CreateRoomUI *__this,byte curId,void *method)

{
  func_0x004b82a4(0xe5900000,curId);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetUIWinValueCmb (CreateRoomUI_o* __this, System_Byte_array* resIndex, System_String_array* str, const MethodInfo* method);
// RVA 0x272830

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetUIWinValueCmb(CreateRoomUI *__this,void *resIndex,void *str,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// uint8_t CreateRoomUI__GetMaxPlayers (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x273030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte CreateRoomUI::GetMaxPlayers(CreateRoomUI *__this,void *method)

{
  undefined4 in_cr9;
  undefined1 uStack0000007c;
  
  do {
    coprocessor_store(9,in_cr9,&uStack0000007c);
  } while( true );
}



// void CreateRoomUI__OnGUI (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x273124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::OnGUI(CreateRoomUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__Draw (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x273330

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::Draw(CreateRoomUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool CreateRoomUI__HandleInput (CreateRoomUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x273338

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRoomUI::HandleInput(CreateRoomUI *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetPassword (CreateRoomUI_o* __this, UISliderNum_o* num, const MethodInfo* method);
// RVA 0x273378

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetPassword(CreateRoomUI *__this,UISliderNum *num,void *method)

{
  undefined4 in_cr14;
  undefined8 in_d4;
  undefined8 in_d20;
  undefined8 uVar1;
  
  coprocessor_store(0xb,in_cr14,(int)method + 0x90);
  uRam00000000 = 0;
  uVar1 = VectorDoubleMultiplyHighHalf(in_d4,in_d20,4,0);
  SatQ(uVar1,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t CreateRoomUI__PasswordToShort (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x2739dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short CreateRoomUI::PasswordToShort(CreateRoomUI *__this,void *method)

{
  int unaff_r4;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  *(undefined1 *)(unaff_r4 >> 1) = (char)(undefined1 *)(unaff_r4 >> 1);
  coprocessor_store(0,in_cr0,0xe1a09000);
  coprocessor_loadlong(0,in_cr0,unaff_r11);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ResetMap (CreateRoomUI_o* __this, const MethodInfo* method);
// RVA 0x273a98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ResetMap(CreateRoomUI *__this,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  uRam05000001 = 1;
  coprocessor_store(0,in_cr0,in_r3);
  coprocessor_loadlong(0,in_cr0,unaff_r11);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__ProcessCmb (CreateRoomUI_o* __this, UIControl_o* control, const MethodInfo* method);
// RVA 0x273be4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::ProcessCmb(CreateRoomUI *__this,UIControl *control,void *method)

{
  uint uVar1;
  uint in_r3;
  
  uVar1 = ((uint)__this & in_r3) >> 8;
  *(uint *)(uVar1 * 0x2000) = uVar1 * 0x1000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t CreateRoomUI__GetGameMode (CreateRoomUI_o* __this, int32_t wparam, const MethodInfo* method);
// RVA 0x273d50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CreateRoomUI::GetGameMode(CreateRoomUI *__this,int wparam,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  *(undefined1 *)(unaff_r4 >> 1) = (char)(undefined1 *)(unaff_r4 >> 1);
  coprocessor_store(0,in_cr0,in_r3);
  coprocessor_loadlong(0,in_cr0,unaff_r11);
  uRam00000000 = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void CreateRoomUI__HandleEvent (CreateRoomUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x273d94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::HandleEvent
               (CreateRoomUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  return;
}



// void CreateRoomUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2758ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRoomUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



