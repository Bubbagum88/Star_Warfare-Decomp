// NavigationBarUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void NavigationBarUI___ctor (NavigationBarUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x4319a8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::_ctor(NavigationBarUI *__this,UIStateManager *stateMgr,void *method)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)func_0x0022a508(0xe50b00bc);
  *puVar1 = (short)puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationBarUI__Create (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x4319c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Create(NavigationBarUI *__this,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *extraout_r3;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr11;
  
  iVar1 = func_0x006394d0(__this);
  iVar2 = func_0x004fc808(0);
  *(int *)(iVar1 + 8) = iVar2 >> 0x20;
  puVar3 = (undefined4 *)(uint)*(ushort *)((iVar2 >> 0x20) * 2);
  uVar4 = *extraout_r3;
  iVar1 = extraout_r3[1];
  uVar5 = extraout_r3[4];
  *(undefined4 *)((int)extraout_r3 << 3) = extraout_r3[2];
  *puVar3 = uVar4;
  puVar3[1] = uVar5;
  puVar3[2] = iVar1 << 2;
  *(undefined1 *)(iVar1 + 1) = 0xb2;
  *(undefined1 *)(iVar1 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)(puVar3 + 3) * 0x10000,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationBarUI__Update (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x432c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Update(NavigationBarUI *__this,void *method)

{
  int in_r2;
  int in_r3;
  int unaff_r4;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_r12;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar1;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  if (unaff_r4 << 2 < 0 == (bool)in_OV) {
    if (in_r3 << 2 < 0 == (bool)in_OV) {
      *(undefined4 *)method = in_r12;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)(in_r2 + 0x2c) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar1 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar1,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar1 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// void NavigationBarUI__SetTitle (NavigationBarUI_o* __this, System_String_o* strTitle, const MethodInfo* method);
// RVA 0x433190

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetTitle(NavigationBarUI *__this,System_String *strTitle,void *method)

{
  undefined1 uVar1;
  int in_r3;
  uint unaff_r6;
  int unaff_r8;
  undefined4 unaff_r11;
  void *in_r12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 in_cr14;
  int iVar2;
  undefined8 unaff_d13;
  undefined8 unaff_d15;
  
  if ((unaff_r6 & 0x3fffffff) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (undefined1)(((int)strTitle << 2) >> 0x11);
  *(undefined1 *)((int)method + 0x16) = uVar1;
  *(undefined1 *)((int)&strTitle->length + 3) = uVar1;
  if (!SCARRY4(in_r3 << 2,0x74)) {
    if (-1 < in_r3 << 2) {
      strTitle->klass = in_r12;
      coprocessor_movefromRt(10,5,0,in_cr13,in_cr0);
      coprocessor_function(0xf,1,5,in_cr0,in_cr0,in_cr0);
      goto LAB_00444d0c;
    }
    *(undefined4 *)((int)method + -0x10) = 0;
    uRame79f0028 = 0;
  }
  VectorPairwiseAdd(unaff_d15,unaff_d13,1);
  iVar2 = func_0x004c2aac(0);
  uRam00000000 = 0;
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,iVar2,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,iVar2 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
LAB_00444d0c:
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// void NavigationBarUI__SetDisabledForBackBtn (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x4332e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::SetDisabledForBackBtn(NavigationBarUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationBarUI__Draw (NavigationBarUI_o* __this, const MethodInfo* method);
// RVA 0x433314

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::Draw(NavigationBarUI *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r2;
  undefined4 uVar3;
  undefined4 *extraout_r3;
  int unaff_r6;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr11;
  
  iVar1 = func_0x004fc808(0,method,in_r2,(int)__this >> 0x20);
  *(int *)(unaff_r6 + 8) = iVar1 >> 0x20;
  puVar2 = (undefined4 *)(uint)*(ushort *)((iVar1 >> 0x20) * 2);
  uVar3 = *extraout_r3;
  iVar1 = extraout_r3[1];
  uVar4 = extraout_r3[4];
  *(undefined4 *)((int)extraout_r3 << 3) = extraout_r3[2];
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  puVar2[2] = iVar1 << 2;
  *(undefined1 *)(iVar1 + 1) = 0xb2;
  *(undefined1 *)(iVar1 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)(puVar2 + 3) * 0x10000,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool NavigationBarUI__HandleInput (NavigationBarUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x43331c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NavigationBarUI::HandleInput(NavigationBarUI *__this,UITouchInner touch,void *method)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *extraout_r3;
  undefined4 uVar5;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr11;
  
  iVar1 = func_0x006324ec(0xe50b40ac);
  iVar2 = func_0x004fc808(0);
  *(int *)(iVar1 + 8) = iVar2 >> 0x20;
  puVar3 = (undefined4 *)(uint)*(ushort *)((iVar2 >> 0x20) * 2);
  uVar4 = *extraout_r3;
  iVar1 = extraout_r3[1];
  uVar5 = extraout_r3[4];
  *(undefined4 *)((int)extraout_r3 << 3) = extraout_r3[2];
  *puVar3 = uVar4;
  puVar3[1] = uVar5;
  puVar3[2] = iVar1 << 2;
  *(undefined1 *)(iVar1 + 1) = 0xb2;
  *(undefined1 *)(iVar1 + 3) = 0xb2;
  coprocessor_moveto(10,1,0,(int)(puVar3 + 3) * 0x10000,in_cr2,in_cr0);
  coprocessor_function(0,1,6,in_cr0,in_cr1,in_cr11);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void NavigationBarUI__HandleEvent (NavigationBarUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x43335c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::HandleEvent
               (NavigationBarUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr14;
  
  coprocessor_store(0xb,in_cr14,&__this[-9].m_ClipRect.m_Height);
  coprocessor_load(0,in_cr0,unaff_r11);
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



// void NavigationBarUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x433524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NavigationBarUI::_cctor(void *__this,void *method)

{
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  undefined4 in_cr14;
  int in_s0;
  
  coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
  coprocessor_moveto(0,0,4,in_s0,in_cr0,in_cr0);
  coprocessor_store(0xb,in_cr14,in_s0 + -0x3e4);
  coprocessor_load(0,in_cr0,unaff_r11);
  coprocessor_storelong(0xb,in_cr14,unaff_r8 + 0x74);
  software_bkpt(0x50);
  return;
}



