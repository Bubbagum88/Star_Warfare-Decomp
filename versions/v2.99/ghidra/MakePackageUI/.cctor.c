// MakePackageUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MakePackageUI___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x28c110

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MakePackageUI::_cctor(void *__this,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r2;
  undefined4 unaff_r6;
  int in_r12;
  undefined4 in_cr1;
  undefined4 in_cr2;
  
  iVar1 = coprocessor_movefromRt(0,7,1,in_cr1,in_cr2);
  puVar2 = (undefined4 *)(uint)*(ushort *)(iVar1 * 2);
  *puVar2 = method;
  puVar2[1] = in_r2;
  puVar2[2] = in_r12 << 5;
  puVar2[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
