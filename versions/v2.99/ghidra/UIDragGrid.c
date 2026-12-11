// UIDragGrid - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDragGrid___ctor (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4aec04

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::_ctor(UIDragGrid *__this,void *method)

{
  undefined4 unaff_r7;
  
  uRame1a06001 = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// System_Collections_Generic_List_UIDragGrid_UIDragIcon__o* UIDragGrid__GetElements (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4aeca0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * UIDragGrid::GetElements(UIDragGrid *__this,void *method)

{
  undefined4 unaff_pc;
  undefined4 in_cr0;
  
  coprocessor_load(0,in_cr0,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIDragGrid_UIDragIcon_o* UIDragGrid__AddGrid (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4aeca8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDragGrid_UIDragIcon *
UIDragGrid::AddGrid(UIDragGrid *__this,UnitUI *ui,int frame,int module,void *method)

{
  void *unaff_r4;
  int in_r12;
  
  ui->klass = unaff_r4;
  *(undefined1 *)(in_r12 + (frame & 0x7fffffU) * 0x40) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UIDragGrid_UIDragIcon_o* UIDragGrid__AddGrid (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4af034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDragGrid_UIDragIcon *
UIDragGrid::AddGrid(UIDragGrid *__this,UnitUI *ui,int frame,void *module,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__AddShadow (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4af3b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::AddShadow
               (UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr9;
  undefined4 in_cr11;
  
  coprocessor_function(0,0,0,in_cr0,in_cr9,in_cr0);
  coprocessor_moveto(0xb,2,0,unaff_lr,in_cr3,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__AddNum (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t num, const MethodInfo* method);
// RVA 0x4af5f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::AddNum(UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int num,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr5;
  undefined4 in_cr11;
  
  *(char *)&ui->klass = (char)__this;
  coprocessor_movefromRt(0xb,1,0,in_cr5,in_cr11);
  *unaff_r6 = 0xe3a01000;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetSelected (UIDragGrid_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4af960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetSelected(UIDragGrid *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  void *unaff_r4;
  int unaff_r5;
  int unaff_r9;
  UnitUI *unaff_r11;
  undefined4 in_r12;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_28 [4];
  
  puVar2 = (undefined1 *)(frame + 0xe4);
  uVar3 = 0xac6ff948;
  __this->klass = puVar2;
  __this->monitor = (void *)0xac6ff948;
  __this->m_Parent = unaff_r4;
  __this->m_Id = unaff_r5;
  software_bkpt(200);
  software_bkpt(0x9c);
  puVar4 = auStack_28;
  do {
    coprocessor_moveto(0,0,2,unaff_r11,in_cr9,in_cr0);
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    uVar5 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *puVar2 = (char)puVar2;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = puVar2;
    puVar1[1] = (uVar3 * 4 + 0x93) * 4;
    puVar1[2] = (int)unaff_r11 >> 0x1f;
    puVar1[3] = 0;
    puVar1[4] = (int)puVar2 * 4;
    *(undefined4 *)(puVar4 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar4 + -8) = puVar4;
    *(undefined4 *)(puVar4 + -0xc) = in_r12;
    *(undefined1 **)(puVar4 + -0x10) = puVar2;
    *(undefined4 *)(puVar4 + -0x14) = 0xe58d4000;
    puVar4 = puVar4 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar5,in_cr10,in_cr11);
    uVar3 = (uint)ui & (int)ui << 1;
    *(char *)&ui->klass = (char)ui;
    unaff_r11 = ui;
  } while( true );
}



// void UIDragGrid__SetGridTexturePosition (UIDragGrid_o* __this, int32_t fromID, int32_t toID, const MethodInfo* method);
// RVA 0x4afa50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexturePosition(UIDragGrid *__this,int fromID,int toID,void *method)

{
  undefined4 *unaff_r6;
  undefined4 in_cr2;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  coprocessor_storelong(0xb,in_cr14,0xe1a00f98);
  coprocessor_movefromRt(0xb,3,0,in_cr2,in_cr11);
  coprocessor_movefromRt(0xb,1,0,in_cr5,in_cr11);
  *unaff_r6 = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__HideGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x4afb70

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::HideGridTexture(UIDragGrid *__this,int gridID,void *method)

{
  undefined4 unaff_r4;
  int unaff_r7;
  
  uRame1a04001 = 0xe1a04001;
  *(undefined4 *)(unaff_r7 + -0x1e5fbfff) = unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x4afc14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture
               (UIDragGrid *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 *puVar1;
  UnitUI *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  undefined4 in_r12;
  undefined4 unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4bfc1a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(UnitUI **)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0xe58d4000;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    *(char *)&__this->klass = (char)__this;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,unaff_lr,in_cr10,in_cr11);
    *(char *)gridID = (char)gridID;
    coprocessor_moveto(0,0,2,gridID,in_cr9,in_cr0);
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    unaff_lr = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *(char *)&ui->klass = (char)ui;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = ui;
    puVar1[1] = ((gridID & gridID << 1) * 4 + 0x93) * 4;
    puVar1[2] = gridID >> 0x1f;
    puVar1[3] = 0;
    puVar1[4] = unaff_r7;
    __this = (UIDragGrid *)(puVar1 + 5);
    unaff_r7 = (int)ui << 2;
    unaff_r4 = ui;
  } while( true );
}



// void UIDragGrid__SetGridTexture (UIDragGrid_o* __this, int32_t gridID, float factory, const MethodInfo* method);
// RVA 0x4afea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::SetGridTexture(UIDragGrid *__this,int gridID,float factory,void *method)

{
  undefined4 *puVar1;
  uint in_r3;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  undefined4 in_r12;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_14 [4];
  
  puVar2 = auStack_14;
  do {
    coprocessor_moveto(0,0,2,unaff_r11,in_cr9,in_cr0);
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    uVar3 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *(char *)method = (char)method;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = method;
    puVar1[1] = (in_r3 * 4 + 0x93) * 4;
    puVar1[2] = unaff_r11 >> 0x1f;
    puVar1[3] = 0;
    puVar1[4] = unaff_r7;
    unaff_r7 = (int)method << 2;
    *(undefined4 *)(puVar2 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar2 + -8) = puVar2;
    *(undefined4 *)(puVar2 + -0xc) = in_r12;
    *(void **)(puVar2 + -0x10) = method;
    *(undefined4 *)(puVar2 + -0x14) = 0xe58d4000;
    puVar2 = puVar2 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar3,in_cr10,in_cr11);
    in_r3 = gridID & gridID << 1;
    *(char *)gridID = (char)gridID;
    unaff_r11 = gridID;
  } while( true );
}



// void UIDragGrid__ClearGridTexture (UIDragGrid_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x4b0028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::ClearGridTexture(UIDragGrid *__this,int gridID,void *method)

{
  undefined4 in_r3;
  undefined4 *unaff_r6;
  undefined4 in_cr5;
  undefined4 in_cr11;
  
  coprocessor_movefromRt(0xb,1,0,in_cr5,in_cr11);
  *unaff_r6 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__Draw (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4b01f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Draw(UIDragGrid *__this,void *method)

{
  undefined4 *puVar1;
  undefined1 *in_r2;
  uint in_r3;
  int iVar2;
  int unaff_r9;
  undefined4 in_r12;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr14;
  undefined1 auStack_18 [8];
  
  iVar2 = -0x1d72ffe0;
  puVar3 = auStack_18;
  do {
    coprocessor_moveto(0,0,2,__this,in_cr9,in_cr0);
    unaff_r9 = unaff_r9 + 0x48;
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_function(0,0,0,in_cr0,in_cr11,in_cr5);
    uVar4 = coprocessor_movefromRt(0xb,1,0,in_cr9,in_cr11);
    *in_r2 = (char)in_r2;
    puVar1 = (undefined4 *)coprocessor_movefromRt(0,4,4,in_cr0,in_cr7);
    *puVar1 = in_r2;
    puVar1[1] = (in_r3 * 4 + 0x93) * 4;
    puVar1[2] = (int)__this >> 0x1f;
    puVar1[3] = 0;
    puVar1[4] = iVar2;
    iVar2 = (int)in_r2 << 2;
    *(undefined4 *)(puVar3 + -4) = 0x4bfc1a;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined1 **)(puVar3 + -0x10) = in_r2;
    *(undefined4 *)(puVar3 + -0x14) = 0xe58d4000;
    puVar3 = puVar3 + -0x14;
    *(char *)(puVar1 + 5) = (char)(puVar1 + 5);
    coprocessor_loadlong(0xb,in_cr14,unaff_r9);
    coprocessor_moveto(0xb,0,0,uVar4,in_cr10,in_cr11);
    in_r3 = (uint)method & (int)method << 1;
    *(char *)method = (char)method;
    __this = method;
  } while( true );
}



// void UIDragGrid__Destory (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4b06fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Destory(UIDragGrid *__this,void *method)

{
  undefined4 in_r2;
  uint unaff_r5;
  uint unaff_r6;
  undefined4 unaff_lr;
  undefined4 in_cr3;
  undefined4 in_cr11;
  
  coprocessor_moveto(0xb,0,0,unaff_lr,in_cr3,in_cr11);
  func_0x00492d60(0xe584100c,((unaff_r5 ^ unaff_r6) & 2) << 2,in_r2,0xe59f01a0,0xe59f01a0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__HandleEvent (UIDragGrid_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x4b08d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::HandleEvent
               (UIDragGrid *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragGrid__Clear (UIDragGrid_o* __this, const MethodInfo* method);
// RVA 0x4b1204

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragGrid::Clear(UIDragGrid *__this,void *method)

{
  func_0x00492d60(0xe584100c);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



