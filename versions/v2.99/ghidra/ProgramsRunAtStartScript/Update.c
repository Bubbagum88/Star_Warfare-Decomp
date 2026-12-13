// ProgramsRunAtStartScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ProgramsRunAtStartScript__Update (ProgramsRunAtStartScript_o* __this, const MethodInfo* method);
// RVA 0x31bb64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProgramsRunAtStartScript::Update(ProgramsRunAtStartScript *__this,void *method)

{
  int iVar1;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iVar1 = func_0x003f46d4(0);
  *(int *)(iVar1 * 2) = iVar1;
  *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
