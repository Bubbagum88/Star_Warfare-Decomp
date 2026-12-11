// IAPUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void IAPUI___ctor (IAPUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x17292c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::_ctor(IAPUI *__this,UIStateManager *stateMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__Close (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x172a1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Close(IAPUI *__this,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 in_d24;
  undefined8 uVar2;
  
  uVar1 = func_0xffede594(__this);
  uVar2 = VectorDoubleMultiplyHighHalf(CONCAT44(extraout_s1,uVar1),in_d24,4,0);
  SatQ(uVar2,4,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__ClearIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x172b7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::ClearIAPList(IAPUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__Create (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x172c6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Create(IAPUI *__this,void *method)

{
  uint extraout_r3;
  int in_r12;
  undefined1 *puVar1;
  undefined1 auStack_18 [8];
  
  puVar1 = auStack_18;
  if (((uint)method & 0x20000000) == 0 || ((uint)method & 0x1fffffff) == 0) {
    func_0x002e1748();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)method & 0x20000000) != 0 && (undefined4 *)((int)method * 8) != (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x003ce394((int)&UNK_00650000 - in_r12,method,*(undefined4 *)((int)method * 8));
  func_0x004ffecc(0);
  while( true ) {
    func_0xfff8f48c(0);
    if ((*(uint *)(puVar1 + 4) & 0x20000000) != 0 && (*(uint *)(puVar1 + 4) & 0x1fffffff) != 0)
    break;
    puVar1 = puVar1 + 0x4c;
  }
  *(undefined4 *)(puVar1 + 0x198) = 0x182426;
  *(undefined1 **)(puVar1 + 0x194) = puVar1 + 0x19c;
  *(uint *)(puVar1 + 400) = extraout_r3 & ~(*(uint *)(puVar1 + 0x18) >> 3);
  *(undefined4 *)(puVar1 + 0x18c) = _Test;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__IniIAPList (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x174b30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::IniIAPList(IAPUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__SetUIIAP (IAPUI_o* __this, uint8_t tag, const MethodInfo* method);
// RVA 0x178e74

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::SetUIIAP(IAPUI *__this,byte tag,void *method)

{
  char in_OV;
  
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t IAPUI__get_IapProcessing (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x179660
// decompile failed: Low-level Error: Bad instruction count exceeded:
    ...
    No pcode could be generated at address: r0x00189266

// void IAPUI__UpdatePrice (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x1796ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::UpdatePrice(IAPUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__SetSelection (IAPUI_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x17a3d4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0018b140) */
/* WARNING: Removing unreachable block (ram,0x0018a596) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::SetSelection(IAPUI *__this,int index,void *method)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 unaff_r4;
  uint uVar4;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 uStack00000080;
  undefined1 uStack00000088;
  undefined1 *puStack00000090;
  undefined4 uStack00000094;
  undefined1 uStack00000098;
  int iStack000000e0;
  undefined1 uStack000000f0;
  undefined1 uStack00000110;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [8];
  
  puStack_18 = auStack_10;
  if (in_ZR == '\0') {
    iVar2 = (int)(short)index;
    uRam00000005 = unaff_r4;
    *(char *)(index + 0x12) = (char)index;
    *(int *)(unaff_r7 + 100) = iVar2;
    *(int *)(index * 8 + 100) = iVar2;
    *(int *)(iVar2 + 0x5c) = iVar2;
    *(int *)(unaff_r7 + 0x50) = iVar2;
    *(int *)(index * 8 + 0x50) = iVar2;
    *(undefined1 **)(unaff_r6 + 0x48) = &uStack00000080;
    *(char *)(*(byte *)((int)&uStack000000f0 * 2) + 0x1d) = (char)&uStack000000f0;
    uVar4 = (uint)(*(ushort *)(unaff_r7 * 2) >> 0xd);
    *(char *)(unaff_r7 + 7) = (char)*(undefined4 *)(index * 8 + 0x78);
    iStack000000e0 = (int)&uStack00000110 * 8;
    _uStack00000088 = (int)&uStack00000110 * 8;
    _uStack00000080 = (int)&uStack00000110 * 8;
    iStack_28 = (int)&uStack00000110 * 8;
    iStack_20 = uVar4 + 0x328;
    coprocessor_loadlong(0,in_cr0,uVar4);
    uStack_14 = 0x18b592;
    puStack00000090 = &uStack00000098;
    coprocessor_load(8,in_cr8,&iStack_28);
    uStack00000094 = 0x18da1e;
    uRam000000d6 = SUB41(&uStack00000110,0);
    puVar3 = (undefined4 *)((int)&uStack00000110 * 8);
    *(undefined2 *)(iStack_28 + 0x12) = 0xa00;
    *(undefined2 *)((int)puVar3 + 0x12) = 0;
    uRame350ff90 = 0xa00;
    uRame350ff80 = 0xee280a00;
    coprocessor_load(0,in_cr13,&uStack00000088);
    *puVar3 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xac,0x18f13c);
    iStack_24 = _uStack00000088;
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__Draw (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x17a404

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Draw(IAPUI *__this,void *method)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int iStack00000090;
  undefined1 uStack00000098;
  undefined1 *puStack000000a0;
  undefined4 uStack000000a4;
  undefined1 uStack000000a8;
  int iStack000000f0;
  undefined1 uStack00000120;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
  iStack000000f0 = (int)&uStack00000120 * 8;
  _uStack00000098 = (int)&uStack00000120 * 8;
  iStack00000090 = (int)&uStack00000120 * 8;
  iStack_18 = (int)&uStack00000120 * 8;
  iStack_10 = ((int)__this >> 0x20) + 0x328;
  coprocessor_loadlong(0,in_cr0,(int)__this >> 0x20);
  puStack000000a0 = &uStack000000a8;
  coprocessor_load(8,in_cr8,&iStack_18);
  uStack000000a4 = 0x18da1e;
  uRam000000d6 = SUB41(&uStack00000120,0);
  puVar2 = (undefined4 *)((int)&uStack00000120 * 8);
  *(undefined2 *)(iStack_18 + 0x12) = 0xa00;
  *(undefined2 *)((int)puVar2 + 0x12) = 0;
  uRame350ff90 = 0xa00;
  uRame350ff80 = 0xee280a00;
  coprocessor_load(0,in_cr13,&uStack00000098);
  *puVar2 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  iStack_14 = _uStack00000098;
  (*pcVar1)();
}



// bool IAPUI__HandleInput (IAPUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x17a40c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0018b140) */
/* WARNING: Removing unreachable block (ram,0x0018a596) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IAPUI::HandleInput(IAPUI *__this,UITouchInner touch,void *method)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 unaff_r4;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 in_cr13;
  int iStack00000040;
  undefined1 uStack00000050;
  undefined1 uStack00000070;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  int aiStack_b0 [2];
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [128];
  int aiStack_20 [2];
  int aiStack_18 [2];
  
  iVar3 = iRame5950004;
  iVar2 = iRame5950000;
  coprocessor_store(0,in_cr13,aiStack_b0);
  puStack_a8 = auStack_a0;
  coprocessor_load(0,in_cr13,aiStack_b0);
  aiStack_b0[0] = touch.fingerId << 3;
  uStack_a4 = 0x18a3da;
  puStack_b8 = (undefined1 *)aiStack_b0;
  if (aiStack_b0[0] != 0) {
    iVar4 = (int)(short)touch.fingerId;
    uRam00000005 = unaff_r4;
    *(char *)(touch.fingerId + 0x12) = (char)touch.fingerId;
    *(int *)(iVar3 + 100) = iVar4;
    *(int *)(touch.fingerId * 8 + 100) = iVar4;
    *(int *)(iVar4 + 0x5c) = iVar4;
    *(int *)(iVar3 + 0x50) = iVar4;
    *(int *)(touch.fingerId * 8 + 0x50) = iVar4;
    *(int **)(iVar2 + 0x48) = aiStack_20;
    *(char *)(*(byte *)((int)&uStack00000050 * 2) + 0x1d) = (char)&uStack00000050;
    uVar6 = (uint)(*(ushort *)(iVar3 * 2) >> 0xd);
    *(char *)(iVar3 + 7) = (char)*(undefined4 *)(touch.fingerId * 8 + 0x78);
    iStack00000040 = (int)&uStack00000070 * 8;
    iStack_c4 = (int)&uStack00000070 * 8;
    aiStack_20[0] = (int)&uStack00000070 * 8;
    iStack_c8 = (int)&uStack00000070 * 8;
    iStack_c0 = uVar6 + 0x328;
    coprocessor_loadlong(0,in_cr0,uVar6);
    uStack_b4 = 0x18b592;
    coprocessor_load(8,in_cr8,&iStack_c8);
    uRam000000d6 = SUB41(&uStack00000070,0);
    puVar5 = (undefined4 *)((int)&uStack00000070 * 8);
    *(undefined2 *)(iStack_c8 + 0x12) = 0xa00;
    *(undefined2 *)((int)puVar5 + 0x12) = 0;
    uRame350ff90 = 0xa00;
    uRame350ff80 = 0xee280a00;
    coprocessor_load(0,in_cr13,aiStack_18);
    *puVar5 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xac,0x18f13c);
    aiStack_18[0] = iStack_c4;
    (*pcVar1)();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__HandleEvent (IAPUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x17a44c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::HandleEvent(IAPUI *__this,UIControl *control,int command,float wparam,float lparam,
                       void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI__Update (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x17b58c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::Update(IAPUI *__this,void *method)

{
  code *pcVar1;
  int in_r2;
  undefined4 in_cr8;
  undefined4 in_cr13;
  undefined1 uStack00000098;
  undefined1 *puStack000000a0;
  undefined4 uStack000000a4;
  undefined1 uStack000000a8;
  undefined1 auStack_18 [8];
  
  puStack000000a0 = &uStack000000a8;
  coprocessor_load(8,in_cr8,auStack_18);
  uStack000000a4 = 0x18da1e;
  uRam000000d6 = SUB41(method,0);
  *(undefined2 *)(in_r2 + 0x12) = 0xa00;
  *(undefined2 *)((int)method * 8 + 0x12) = 0;
  uRame350ff90 = 0xa00;
  uRame350ff80 = 0xee280a00;
  coprocessor_load(0,in_cr13,&uStack00000098);
  *(undefined4 *)((int)method * 8) = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xac,0x18f13c);
  (*pcVar1)();
}



// void IAPUI__GetPurchaseStatus (IAPUI_o* __this, const MethodInfo* method);
// RVA 0x17bd68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::GetPurchaseStatus(IAPUI *__this,void *method)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void IAPUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x17c018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



