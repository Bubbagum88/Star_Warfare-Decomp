// DestoryScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void DestoryScript___ctor (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0x354f5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestoryScript::_ctor(DestoryScript *__this,void *method)

{
  undefined4 in_r2;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0x7c) = in_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void DestoryScript__Start (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0x354f64

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestoryScript::Start(DestoryScript *__this,void *method)

{
  code *pcVar1;
  undefined8 unaff_d14;
  undefined8 uVar2;
  undefined8 in_d31;
  
  uVar2 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar2,in_d31,2,1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0,0x364df8);
  (*pcVar1)();
}



// void DestoryScript__Update (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0x354f68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestoryScript::Update(DestoryScript *__this,void *method)

{
  code *pcVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0,0x364df8);
  (*pcVar1)();
}



// void DestoryScript__OnDestroy (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0x354f6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DestoryScript::OnDestroy(DestoryScript *__this,void *method)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0,0x364df8);
  (*pcVar1)();
}



