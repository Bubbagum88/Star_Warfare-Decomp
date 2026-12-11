// EarthwormSpitScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EarthwormSpitScript___ctor (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x218b94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::_ctor(EarthwormSpitScript *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EarthwormSpitScript__Start (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x218bc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::Start(EarthwormSpitScript *__this,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int extraout_r2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int unaff_pc;
  undefined4 in_cr1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  undefined4 in_stack_0000014c;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(int *)((int)&__this->klass + unaff_r4) = unaff_r4;
  puVar1 = (undefined1 *)((uint)(unaff_r5 >> 4) >> 8);
  coprocessor_load(0,in_cr1,unaff_pc + 0x158);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = (char)((uint)(unaff_r5 >> 4) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = unaff_r7 << 6;
  iVar2 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_0000014c);
  *(short *)(iVar2 + 0x14) = (short)iVar2;
  *(int *)iVar3 = iVar3;
  *(int *)(extraout_r2 + unaff_r6) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EarthwormSpitScript__Update (EarthwormSpitScript_o* __this, const MethodInfo* method);
// RVA 0x218bc8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::Update(EarthwormSpitScript *__this,void *method)

{
  undefined1 *puVar1;
  int iVar2;
  int extraout_r2;
  int unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  code *unaff_r8;
  int unaff_pc;
  undefined4 in_cr1;
  undefined4 in_stack_0000014c;
  
  *(int *)((int)&__this->klass + unaff_r4) = unaff_r4;
  puVar1 = (undefined1 *)((uint)(unaff_r5 >> 4) >> 8);
  coprocessor_load(0,in_cr1,unaff_pc + 0x158);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = (char)((uint)(unaff_r5 >> 4) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (unaff_r4 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar3 = unaff_r7 << 6;
  iVar2 = (*unaff_r8)(unaff_r7 << 3,unaff_r7 << 6,in_stack_0000014c);
  *(short *)(iVar2 + 0x14) = (short)iVar2;
  *(int *)iVar3 = iVar3;
  *(int *)(extraout_r2 + unaff_r6) = iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void EarthwormSpitScript__OnTriggerEnter (EarthwormSpitScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x218e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EarthwormSpitScript::OnTriggerEnter
               (EarthwormSpitScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined1 *in_r3;
  undefined1 unaff_r4;
  undefined4 in_cr14;
  
  *in_r3 = unaff_r4;
  coprocessor_load(0xb,in_cr14,0);
  return;
}



