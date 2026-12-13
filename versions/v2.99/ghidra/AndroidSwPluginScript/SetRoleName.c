// AndroidSwPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AndroidSwPluginScript__SetRoleName (Il2CppObject* __this, int32_t type, const MethodInfo* method);
// RVA 0x3e6458

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AndroidSwPluginScript::SetRoleName(void *__this,int type,void *method)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int in_r12;
  int unaff_lr;
  int unaff_pc;
  
  iVar2 = unaff_pc + unaff_r8 * 2;
  *unaff_r7 = type;
  unaff_r7[1] = iVar2;
  unaff_r7[2] = -0x1c5fe000;
  unaff_r7[3] = unaff_r5;
  unaff_r7[4] = (int)unaff_r7;
  puVar1 = (undefined4 *)(unaff_lr + in_r12 * 4);
  *puVar1 = 0xec;
  puVar1[1] = iVar2;
  puVar1[2] = 0xe3a02000;
  puVar1[3] = unaff_r5;
  puVar1[4] = unaff_r6;
  puVar1[5] = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
