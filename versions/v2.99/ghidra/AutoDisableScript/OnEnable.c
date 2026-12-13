// AutoDisableScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AutoDisableScript__OnEnable (AutoDisableScript_o* __this, const MethodInfo* method);
// RVA 0x3fec98

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041178e) */
/* WARNING: Removing unreachable block (ram,0x00411796) */
/* WARNING: Removing unreachable block (ram,0x0041179e) */
/* WARNING: Removing unreachable block (ram,0x00418f00) */
/* WARNING: Removing unreachable block (ram,0x0041150e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoDisableScript::OnEnable(AutoDisableScript *__this,void *method)

{
  int iVar1;
  undefined4 *in_r2;
  AutoDisableScript *pAVar2;
  int unaff_r5;
  undefined4 unaff_r7;
  int unaff_lr;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d18;
  undefined8 in_d24;
  
  pAVar2 = (AutoDisableScript *)0xee321a41;
  *(AutoDisableScript **)((int)&__this->klass + unaff_r5) = __this;
  if (in_CY && !in_ZR) {
    *in_r2 = unaff_r7;
  }
  else {
    *(AutoDisableScript **)((int)method + (int)__this) = __this;
    pAVar2 = __this;
  }
  VectorAdd(in_d24,in_d18,4,0);
  software_hlt(6);
  iVar1 = unaff_lr + (int)pAVar2 * 4;
  *(int *)(iVar1 * 2) = iVar1;
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
