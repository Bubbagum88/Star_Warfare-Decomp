// StatisticsUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StatisticsUI___ctor (StatisticsUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x1268b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::_ctor(StatisticsUI *__this,UIStateManager *stateMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__Init (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x126944

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Init(StatisticsUI *__this,void *method)

{
  func_0x00082f44(__this);
  func_0x000aff48();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__Close (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x126948

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Close(StatisticsUI *__this,void *method)

{
  func_0x000aff48(__this);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__Create (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12694c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Create(StatisticsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool StatisticsUI__IsUnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x129264

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::IsUnlockStage(StatisticsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__SetExpVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x129448

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetExpVisible(StatisticsUI *__this,bool visible,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__SetComboVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x1294fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetComboVisible(StatisticsUI *__this,bool visible,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__SetPickupVisible (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x1295d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetPickupVisible(StatisticsUI *__this,bool visible,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool StatisticsUI__Update (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x1296a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::Update(StatisticsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__CalcExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x129da4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::CalcExp(StatisticsUI *__this,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 uStack00000000;
  
                    /* WARNING: Could not recover jumptable at 0x0013a7ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)&uStack00000000)(__this,(int)__this << 0x10,in_r2,in_r3);
  return;
}



// void StatisticsUI__CalcCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12a51c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::CalcCash(StatisticsUI *__this,void *method)

{
  undefined2 in_r2;
  int unaff_r7;
  undefined4 unaff_pc;
  undefined4 in_cr1;
  
  *(undefined2 *)((int)method + 0x3a) = in_r2;
  if (SBORROW4(unaff_r7,4)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr1,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool StatisticsUI__UpdateExp (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12a810

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::UpdateExp(StatisticsUI *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  *(char *)(unaff_r4 + unaff_r6) = (char)unaff_r4;
  *(uint *)(unaff_r5 + 0x48) = unaff_r5 >> 0x13;
  *(uint *)(in_r2 * 8 + 0x48) = unaff_r5 >> 0x13;
  *(uint *)((int)method + 0x68) = (uint)*(ushort *)(in_r3 + 0x12);
  *(int *)(*(ushort *)((int)method + 0x12) + 100) = in_r2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool StatisticsUI__UpdateCash (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12aa50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::UpdateCash(StatisticsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__PlayMarquee (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12af50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::PlayMarquee(StatisticsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool StatisticsUI__IsUnlockEquip (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12b358

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatisticsUI::IsUnlockEquip(StatisticsUI *__this,void *method)

{
  undefined4 *in_r2;
  
  *in_r2 = 0xeb215df3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t StatisticsUI__GetValue (StatisticsUI_o* __this, int32_t val, int32_t index, const MethodInfo* method);
// RVA 0x12b448

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int StatisticsUI::GetValue(StatisticsUI *__this,int val,int index,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__Exit (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12b510

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::Exit(StatisticsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__HandleEvent (StatisticsUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x12bda4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::HandleEvent
               (StatisticsUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__SetStatisticsPanel (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x12c608

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetStatisticsPanel(StatisticsUI *__this,bool visible,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__UnlockEquip (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12c784

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::UnlockEquip(StatisticsUI *__this,void *method)

{
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)((int)&__this->klass + in_r3) = unaff_r4;
  *(int *)(in_r3 + unaff_r5) = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__UnlockStage (StatisticsUI_o* __this, const MethodInfo* method);
// RVA 0x12cc4c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::UnlockStage(StatisticsUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI__SetUnlockEquipPanel (StatisticsUI_o* __this, bool visible, const MethodInfo* method);
// RVA 0x12ce78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::SetUnlockEquipPanel(StatisticsUI *__this,bool visible,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void StatisticsUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x12cecc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatisticsUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



