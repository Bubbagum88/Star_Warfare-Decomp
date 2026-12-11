// MultiMenuScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MultiMenuScript___ctor (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a3ed8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::_ctor(MultiMenuScript *__this,void *method)

{
  uRameb2464ce = 0xeb2464ce;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__Awake (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a3f54

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Awake(MultiMenuScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__Start (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a41ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Start(MultiMenuScript *__this,void *method)

{
  *(undefined1 *)((int)&__this->nPhaseCurrent + 1) = 0xe9;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__InitUIManager (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a464c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::InitUIManager(MultiMenuScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__FrInit (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a4964

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrInit(MultiMenuScript *__this,int phase,void *method)

{
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  *(int *)(unaff_r7 + 0x28) = unaff_r5 + unaff_r8 * 0x100000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__StartLoading (MultiMenuScript_o* __this, uint8_t mode, int32_t nMax, const MethodInfo* method);
// RVA 0x2a4da4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::StartLoading(MultiMenuScript *__this,byte mode,int nMax,void *method)

{
  undefined4 uVar1;
  int unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr12;
  
  uVar1 = coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
  coprocessor_function(0,1,1,in_cr0,in_cr0,in_cr12);
  func_0x003be968(__this->klass,*(undefined2 *)(((uint)__this & unaff_lr >> 0x20) * 2),uVar1,0,
                  method,method);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__FrFreeGotoShop (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a4ec0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrFreeGotoShop(MultiMenuScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__FrClose (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a546c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrClose(MultiMenuScript *__this,int phase,void *method)

{
  *(undefined4 *)(phase * 2) = 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__FrUpdate (MultiMenuScript_o* __this, int32_t phase, const MethodInfo* method);
// RVA 0x2a5664

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrUpdate(MultiMenuScript *__this,int phase,void *method)

{
  undefined4 in_r3;
  undefined4 unaff_r5;
  
  *(void **)method = method;
  *(undefined4 *)((int)method + 4) = in_r3;
  *(undefined4 *)((int)method + 8) = 0x1a000000;
  *(undefined4 *)((int)method + 0xc) = unaff_r5;
  *(undefined4 *)(phase * 2) = 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool MultiMenuScript__UpdateNetwork (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a5a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MultiMenuScript::UpdateNetwork(MultiMenuScript *__this,void *method)

{
  int *in_r2;
  int in_r3;
  int unaff_r4;
  
  *in_r2 = unaff_r4;
  *(int *)(in_r3 + (int)method) = (unaff_r4 >> 1) << 0x12;
  return false;
}



// void MultiMenuScript__OnGUI (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a61a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::OnGUI(MultiMenuScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__GotoReadyGame (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a6888

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::GotoReadyGame(MultiMenuScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__HideNetLoading (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a68c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HideNetLoading(MultiMenuScript *__this,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  
  *unaff_r6 = method;
  unaff_r6[1] = in_r3;
  unaff_r6[2] = unaff_r6;
  unaff_r6[3] = 0x30;
  unaff_r6[4] = unaff_r6;
  unaff_r6[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__StartGame (MultiMenuScript_o* __this, int32_t mapId, const MethodInfo* method);
// RVA 0x2a6930

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::StartGame(MultiMenuScript *__this,int mapId,void *method)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + -0x1a700000) = 0xe5900000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__SetRoomList (MultiMenuScript_o* __this, System_Collections_Generic_List_Room__o* roomList, uint8_t recommendRoomNumber, const MethodInfo* method);
// RVA 0x2a6fbc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomList
               (MultiMenuScript *__this,void *roomList,byte recommendRoomNumber,void *method)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + -0x1e5fb000) = 0xe1a05000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__SetChangeSeat (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a7744

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetChangeSeat(MultiMenuScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__SetRoomData (MultiMenuScript_o* __this, Room_o* room, const MethodInfo* method);
// RVA 0x2a7780

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::SetRoomData(MultiMenuScript *__this,Room *room,void *method)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *in_r3;
  int iVar3;
  int in_r12;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr12;
  undefined8 uVar4;
  undefined8 in_d20;
  undefined8 in_d23;
  undefined8 in_d28;
  
  *in_r3 = 0xe3a00000;
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  puVar2 = (undefined1 *)((uint)((int)__this - (int)room) >> 0xb);
  coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr0);
  *puVar2 = (char)puVar2;
  *(undefined4 *)((int)room * 2) = 0x74000000;
  uVar4 = VectorAdd(in_d28,in_d23,1,0);
  SatQ(uVar4,1,0);
  uVar4 = VectorAdd(in_d20,in_d23,1,0);
  SatQ(uVar4,1,0);
  coprocessor_movefromRt(0,5,5,in_cr12,in_cr7);
  uVar1 = coprocessor_movefromRt(0,3,5,in_cr4,in_cr7);
  coprocessor_moveto(0,1,5,uVar1,in_cr12,in_cr7);
  coprocessor_storelong(0,in_cr0,0xe3a002dc);
  coprocessor_load(0,in_cr0,in_r12 + 0x2dc);
  coprocessor_loadlong(0,in_cr0,*(int *)(iRame3a002dc + 0x78) + -0x2e0);
  iVar3 = *(int *)((int)method * 0x200 + 4);
  *(ushort *)((int)method + 0x3a) = (ushort)*(byte *)((int)method + 0x1d);
  *(undefined4 *)(iVar3 * 4 + -0x1e5fb000) = 0xe1a05000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__HandleEvent (MultiMenuScript_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2a7874

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::HandleEvent
               (MultiMenuScript *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  short unaff_r6;
  
  uRam34000000 = 0x1a000000;
  *(short *)(command + 0x6c) = unaff_r6 << 4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__FrFree (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a7a90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::FrFree(MultiMenuScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript__Logout (MultiMenuScript_o* __this, const MethodInfo* method);
// RVA 0x2a812c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::Logout(MultiMenuScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void MultiMenuScript___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2a8154

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiMenuScript::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



