// VSMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void VSMath___ctor (VSMath_o* __this, const MethodInfo* method);
// RVA 0x2cd044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSMath::_ctor(VSMath *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float VSMath__GetDamageInVS (Il2CppObject* __this, float damage, const MethodInfo* method);
// RVA 0x2cd04c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetDamageInVS(void *__this,float damage,void *method)

{
  undefined2 in_r3;
  
  uRame79f001a = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// int32_t VSMath__GetHpInVS (Il2CppObject* __this, int32_t hp, const MethodInfo* method);
// RVA 0x2cd130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int VSMath::GetHpInVS(void *__this,int hp,void *method)

{
  float fVar1;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (cRam00e728ed == '\0') {
    func_0x00b9583c(0x3143);
    cRam00e728ed = '\x01';
  }
  if (((*(byte *)(_DAT_00e65020 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65020 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = **(undefined4 **)(_DAT_00e65020 + 0x50);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = VectorSignedToFloat(hp,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)func_0x00111e24(uVar2,uVar3);
  return (int)(fVar1 * 0.5 + 300.0);
}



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



// float VSMath__GetAutoRecoverInVS (Il2CppObject* __this, float autoRecover, const MethodInfo* method);
// RVA 0x2cd244

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetAutoRecoverInVS(void *__this,float autoRecover,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,__this,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  *(void **)((int)__this * 2) = __this;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float VSMath__GetKillRecoverInVS (Il2CppObject* __this, float killRecover, const MethodInfo* method);
// RVA 0x2cd25c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetKillRecoverInVS(void *__this,float killRecover,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,__this,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float VSMath__GetExplodeRadiusInVS (Il2CppObject* __this, float radius, const MethodInfo* method);
// RVA 0x2cd274

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetExplodeRadiusInVS(void *__this,float radius,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,__this,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// float VSMath__GetFlyGrenadeRadiusInVS (Il2CppObject* __this, float radius, const MethodInfo* method);
// RVA 0x2cd28c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float VSMath::GetFlyGrenadeRadiusInVS(void *__this,float radius,void *method)

{
  int unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr14;
  
  coprocessor_moveto(10,1,0,__this,in_cr1,in_cr0);
  coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
  *(char *)(unaff_r6 * 4 + 9) = (char)method;
  *(undefined1 *)(unaff_r6 * 4 + (int)method) = 0x88;
  *(undefined1 *)((int)method * 2) = 0x88;
  *(char *)((int)method + ((uint)__this >> 8)) = (char)method;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void VSMath___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x2cd2a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VSMath::_cctor(void *__this,void *method)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



