// SpringPosition - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SpringPosition___ctor (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x10aef8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::_ctor(SpringPosition *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpringPosition__Start (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x10afa8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::Start(SpringPosition *__this,void *method)

{
  int in_r2;
  int unaff_r8;
  undefined4 in_cr4;
  
  *(int *)(in_r2 * 4) = in_r2 * 2;
  coprocessor_load(2,in_cr4,unaff_r8 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void SpringPosition__Update (SpringPosition_o* __this, const MethodInfo* method);
// RVA 0x10afc4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpringPosition::Update(SpringPosition *__this,void *method)

{
  ushort uVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  
  uVar1 = *(ushort *)((int)&__this->mTimeDelta + 2);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,2,in_cr0,in_cr1,in_cr5);
  uVar2 = (uint)uVar1 << 0x18 | (uint)(uVar1 >> 8) << 0x10;
  *(uint *)(uVar2 + (int)method) = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// SpringPosition_o* SpringPosition__Begin (Il2CppObject* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector3_o pos, float strength, const MethodInfo* method);
// RVA 0x10b9e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpringPosition *
SpringPosition::Begin
          (void *__this,UnityEngine_GameObject *go,UnityEngine_Vector3 pos,float strength,
          void *method)

{
  int unaff_r8;
  undefined4 in_cr4;
  
  uRamc7400002 = 0xe3a00001;
  coprocessor_load(2,in_cr4,unaff_r8 + 0x80);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



