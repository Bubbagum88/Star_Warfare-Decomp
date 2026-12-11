// UINumber - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UINumber___ctor (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415a64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::_ctor(UINumber *__this,void *method)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x38) = unaff_r4;
  return;
}



// void UINumber__Start (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415a6c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Start(UINumber *__this,void *method)

{
  int unaff_r6;
  
  *(int *)(unaff_r6 + 0x58) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumber__OnEnable (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415aa0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::OnEnable(UINumber *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumber__Init (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415aa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Init(UINumber *__this,void *method)

{
  int in_r2;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr8;
  
  coprocessor_function(0,1,3,in_cr3,in_cr8,in_cr8);
  *(int *)(*(int *)(in_r2 + 0x20) * 2) = *(int *)(in_r2 + 0x20);
  coprocessor_function(0,3,0,in_cr0,in_cr0,in_cr0);
  *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumber__Update (UINumber_o* __this, const MethodInfo* method);
// RVA 0x415e68

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::Update(UINumber *__this,void *method)

{
  undefined1 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)method = unaff_r5;
  *(void **)(unaff_r7 + 0x18) = method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UINumber__SetData (UINumber_o* __this, UnityEngine_Vector3_o pos, System_String_o* str, const MethodInfo* method);
// RVA 0x415f40

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00427848) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UINumber::SetData(UINumber *__this,UnityEngine_Vector3 pos,System_String *str,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r11;
  undefined4 *unaff_lr;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined1 uStack00000008;
  
  uRam9600c160 = CONCAT22(uRam9600c160._2_2_,(short)str);
  *(int *)(unaff_r6 * 2) = unaff_r6;
  iVar2 = iRam9600c16c;
  iVar3 = iRam9600c164;
  uVar1 = uRam9600c160;
  *unaff_lr = uRam9600c168;
  unaff_lr[1] = 0x9600c160;
  iVar4 = (int)*(short *)(((int)unaff_lr >> 0x20) * 2);
  if (iVar2 == 0) {
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_movefromRt(8,7,7,in_cr1,in_cr0);
    coprocessor_movefromRt(10,1,4,in_cr1,in_cr6);
    *(undefined4 *)(unaff_r11 + -0x2c) = 0xe594000c;
    coprocessor_store(0,in_cr0,unaff_r11 + -0x14);
    coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  coprocessor_load(0,in_cr0,&uStack00000008);
  uVar5 = (uint)*(byte *)(iVar4 + iVar3 * 0x40000);
  *(short *)(uVar5 * 2) = (short)uVar1;
  iVar3 = (int)unaff_lr + (unaff_r8 >> 7);
  *(int *)(iVar3 >> 0x20) = iVar4;
  *(short *)(iVar4 + uVar5) = (short)(iVar3 >> 0x1f);
  return;
}



