// UIDragObject - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIDragObject___ctor (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x4b3cb8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::_ctor(UIDragObject *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragObject__FindPanel (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x4b3d94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::FindPanel(UIDragObject *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragObject__OnPress (UIDragObject_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x4b3ef0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnPress(UIDragObject *__this,bool pressed,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)((int)&__this[0x680ea8].target * 2) = (uint)pressed;
  iVar2 = (int)method + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragObject__OnDrag (UIDragObject_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4b4458

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnDrag(UIDragObject *__this,UnityEngine_Vector2 delta,void *method)

{
  int iVar1;
  int in_r2;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int in_r12;
  
  *(void **)((int)__this * 2) = method;
  iVar2 = in_r2 + -0xff;
  iVar1 = in_r12 + (iVar2 >> 0x17);
  *(short *)(iVar2 * 4 + iVar1) = (short)iVar1;
  *(int *)(iVar1 + 0x50) = iVar2 * 8;
  iVar3 = *(int *)(iVar2 * 2 + 0x44);
  *(int *)(iVar1 + 8) = iVar2 * 2;
  *(int *)(iVar3 + 0x50) = unaff_r8 + (iVar1 >> 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragObject__LateUpdate (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x4b4c08

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::LateUpdate(UIDragObject *__this,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  software_interrupt(0x18);
  *(undefined4 *)((int)method + -0xe2fe800) = 0xe3a03000;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UIDragObject__OnScroll (UIDragObject_o* __this, float delta, const MethodInfo* method);
// RVA 0x4b5140

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnScroll(UIDragObject *__this,float delta,void *method)

{
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  *(undefined4 *)((int)method + -0xe2fe800) = 0xe3a03000;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



