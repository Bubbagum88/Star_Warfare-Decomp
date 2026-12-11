// LagRotation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LagRotation___ctor (LagRotation_o* __this, const MethodInfo* method);
// RVA 0x1fc9e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagRotation::_ctor(LagRotation *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  uVar1 = (uint)*(byte *)((int)method + 0x12);
  *(uint *)(unaff_r5 + 0x244) = uVar1;
  *(uint *)(unaff_r4 ^ unaff_r5) = uVar1;
  uVar2 = unaff_r7 + 0x90 >> 0x18;
  if ((uVar2 & 0x1fffffff) == 0) {
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + 0x90 + uVar1 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x100) + 6) =
         (short)unaff_r5 + 0x240 + (short)*(int *)(unaff_r7 + 0x100) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) =
       uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LagRotation__Start (LagRotation_o* __this, const MethodInfo* method);
// RVA 0x1fc9fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagRotation::Start(LagRotation *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  
  uVar1 = (uint)*(byte *)((int)method + 0x12);
  *(uint *)(unaff_r5 + 4) = uVar1;
  *unaff_r4 = uVar1;
  uVar2 = unaff_r7 >> 0x18;
  if ((uVar2 & 0x1fffffff) == 0) {
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uVar1 * 8);
    *(short *)(*(int *)(unaff_r7 + 0x70) + 6) =
         (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(uint *)(*(int *)(uVar1 * 8 + 8) + (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) =
       uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void LagRotation__CoroutineUpdate (LagRotation_o* __this, float delta, const MethodInfo* method);
// RVA 0x1fcb48

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LagRotation::CoroutineUpdate(LagRotation *__this,float delta,void *method)

{
  *(LagRotation **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



