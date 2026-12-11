// UIHelper - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIHelper___ctor (UIHelper_o* __this, const MethodInfo* method);
// RVA 0x4c43f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::_ctor(UIHelper *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIHelper__Start (UIHelper_o* __this, const MethodInfo* method);
// RVA 0x4c4400

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::Start(UIHelper *__this,void *method)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int extraout_r2;
  int extraout_r3;
  undefined4 unaff_r4;
  uint unaff_r5;
  int unaff_r8;
  int unaff_r11;
  undefined8 uVar4;
  
  uVar4 = func_0x0013aa7c(unaff_r5 >> 0x1a);
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(extraout_r3 + (int)uVar4) = unaff_r4;
  uVar1 = (undefined2)unaff_r4;
  *(undefined2 *)(extraout_r2 * 4 + 0x30) = uVar1;
  *(undefined2 *)(extraout_r3 + 0x30) = uVar1;
  sVar2 = (short)(extraout_r3 >> 0x15);
  *(short *)(extraout_r2 * 4 + 0x30) = sVar2;
  *(undefined2 *)(iVar3 + 0x32) = uVar1;
  *(short *)((extraout_r3 >> 0x15) + 0x32) = sVar2;
  *(char *)(extraout_r2 * 4 + 0x1e) = (char)(extraout_r2 * 4);
  func_0x00134a94(unaff_r8 + unaff_r11 + iVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// UnityEngine_Material_o* UIHelper__LoadUIMaterial (UIHelper_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x4c8cec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UIHelper::LoadUIMaterial(UIHelper *__this,System_String *name,void *method)

{
  int unaff_r7;
  
  *(short *)(((int)__this >> 0x20) + 4) = (short)((int)__this >> 0x1f);
  if (unaff_r7 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIHelper__Update (UIHelper_o* __this, const MethodInfo* method);
// RVA 0x4c8e34

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004db0e2) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::Update(UIHelper *__this,void *method)

{
  int in_r2;
  undefined4 unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined4 in_cr14;
  
  __this->klass = __this;
  *(short *)(in_r2 * 4 + 2) = (short)(in_r2 * 4);
  do {
    coprocessor_movefromRt(10,1,0,in_cr11,in_cr0);
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
    coprocessor_storelong(10,in_cr14,unaff_pc);
  } while( true );
}



// void UIHelper__StartAnimation (UIHelper_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x4ca13c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIHelper::StartAnimation(UIHelper *__this,int index,void *method)

{
  int unaff_r6;
  undefined4 unaff_r11;
  undefined4 in_cr0;
  
  *(undefined4 *)(unaff_r6 + 4) = 0xe1a01004;
  coprocessor_load(0,in_cr0,unaff_r11);
  coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



