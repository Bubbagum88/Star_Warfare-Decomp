// VSMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// float VSMath__GetRecoverInVS (Il2CppObject* __this, float recover, const MethodInfo* method);
// RVA 0x2cd22c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetRecoverInVS(void *__this,float recover,void *method)

{
  int iVar1;
  int in_r2;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr14;
  int in_stack_00000200;
  
  coprocessor_moveto(10,4,0,__this,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  *(short *)((int)__this + in_r2) = (short)__this;
  uVar2 = *(undefined4 *)(((uint)__this >> 8) + 0xc);
  iVar1 = *(int *)(in_r2 + 0x58);
  *(undefined4 *)((int)method * 2) = uVar2;
  *(undefined4 *)(iVar1 + (int)method) = uVar2;
  iVar3 = *(int *)(unaff_r6 * 0x100 + (uint)*(byte *)(unaff_r6 * 0x40 + 10));
  *(char *)(in_stack_00000200 + unaff_r6 * 0x100) = (char)iVar1;
  *(char *)(unaff_r6 * 0x400 + 9) = (char)iVar3;
  *(undefined1 *)(unaff_r6 * 0x400 + iVar3) = 0x88;
  *(undefined1 *)(iVar3 * 2) = 0x88;
  *(char *)((int)method + in_stack_00000200) = (char)iVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
