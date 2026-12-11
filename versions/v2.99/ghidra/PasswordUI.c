// PasswordUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PasswordUI___ctor (PasswordUI_o* __this, UIStateManager_o* stateMgr, const MethodInfo* method);
// RVA 0x2f1bd8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::_ctor(PasswordUI *__this,UIStateManager *stateMgr,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PasswordUI__Create (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f1bf8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Create(PasswordUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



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



// void PasswordUI__Clear (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f39a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Clear(PasswordUI *__this,void *method)

{
  *(char *)&__this->klass = (char)__this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PasswordUI__ShowErrorMsg (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f3a20

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::ShowErrorMsg(PasswordUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool PasswordUI__Verify (PasswordUI_o* __this, int16_t roomPassword, const MethodInfo* method);
// RVA 0x2f3c44

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PasswordUI::Verify(PasswordUI *__this,short roomPassword,void *method)

{
  *(char *)method = (char)((int)roomPassword << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int16_t PasswordUI__PasswordToShort (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f3c68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

short PasswordUI::PasswordToShort(PasswordUI *__this,void *method)

{
  undefined1 *in_r2;
  
  *(PasswordUI **)((int)__this * 2) = __this;
  *in_r2 = (char)((uint)__this >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PasswordUI__Draw (PasswordUI_o* __this, const MethodInfo* method);
// RVA 0x2f3d14

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::Draw(PasswordUI *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool PasswordUI__HandleInput (PasswordUI_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2f3d1c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PasswordUI::HandleInput(PasswordUI *__this,UITouchInner touch,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PasswordUI__HandleEvent (PasswordUI_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x2f3d5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::HandleEvent
               (PasswordUI *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r3;
  uint unaff_r6;
  undefined4 extraout_r12;
  undefined4 extraout_r12_00;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 uVar3;
  undefined8 in_d22;
  undefined8 uVar4;
  
  iVar2 = command * 2;
  uVar4 = func_0x005820fc(wparam,*(undefined2 *)(iVar2 + 0x10),control,iVar2);
  *(undefined4 *)((int)uVar4 >> 0x20) = extraout_r3;
  coprocessor_function(0,0,0,in_cr0,in_cr8,in_cr0);
  *(undefined4 *)(iVar2 >> 0x20) = 0;
  uVar1 = (unaff_r6 & 0x3fffffff) >> 0x14;
  uVar3 = VectorAdd(in_d22,in_d22,8,0);
  uVar3 = SatQ(uVar3,8,0);
  if (((unaff_r6 & 0x40000000) == 0 || unaff_r6 * 4 == 0) || (0 < (int)(unaff_r6 << 2))) {
    func_0x003ff8c4((int)uVar3,0);
    iVar2 = func_0x003ec910(0);
    coprocessor_function(0xb,0xf,1,in_cr14,in_cr2,in_cr2);
    *(undefined4 *)(iVar2 >> 0x20) = extraout_r12;
    coprocessor_movefromRt(10,1,0,in_cr15,in_cr0);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_storelong(0,in_cr0,extraout_r12_00);
  if ((unaff_r6 & 0x40000000) == 0 || (unaff_r6 & 0x3fffffff) == 0) {
    *(char *)(uVar1 + 2) = (char)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(ushort *)(unaff_r6 * 4 + 10) = (ushort)((unaff_r6 & 0x3fffffff) >> 0x14);
  *(char *)(unaff_r6 * 4) = (char)((int)((ulonglong)uVar4 >> 0x20) << 1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void PasswordUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2f4050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PasswordUI::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



