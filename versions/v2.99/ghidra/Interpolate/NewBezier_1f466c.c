// Interpolate - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_IEnumerable_Vector3__o* Interpolate__NewBezier (Il2CppObject* __this, Interpolate_Function_o* ease, UnityEngine_Vector3_array* points, float duration, const MethodInfo* method);
// RVA 0x1f466c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * Interpolate::NewBezier
                 (void *__this,Interpolate_Function *ease,void *points,float duration,void *method)

{
  undefined4 uVar1;
  uint unaff_r4;
  undefined4 unaff_r6;
  int unaff_pc;
  char in_ZR;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr6;
  undefined4 in_cr8;
  undefined4 in_cr14;
  undefined4 *in_stack_000000bc;
  
  if (in_ZR == '\0') {
    coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
    coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
    coprocessor_movefromRt(10,1,0,in_cr2,in_cr0);
    coprocessor_moveto(10,1,0,(uint)__this >> 8,in_cr0,in_cr0);
    uVar1 = coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
    coprocessor_moveto(10,1,0,(uint)__this >> 8,in_cr1,in_cr0);
    coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr1);
    coprocessor_load(0,in_cr0,unaff_pc + 0x30);
    coprocessor_moveto(10,4,0,uVar1,in_cr2,in_cr6);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr5);
    coprocessor_function(0,2,0,in_cr0,in_cr2,in_cr8);
    coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
    coprocessor_movefromRt(10,1,0,in_cr1,in_cr0);
    coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
    coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
    coprocessor_function(10,8,2,in_cr2,in_cr1,in_cr3);
    uVar1 = coprocessor_movefromRt(10,1,0,in_cr0,in_cr0);
    coprocessor_movefromRt(0xf,0,0,in_cr0,in_cr14);
    coprocessor_moveto(10,1,0,uVar1,in_cr0,in_cr0);
    coprocessor_movefromRt(4,0,7,in_cr0,in_cr4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_r4 >> 0xb == 0) && (in_OV == '\0')) {
    *in_stack_000000bc = 0xe1a0000a;
    in_stack_000000bc[1] = 0xe1a0000a;
    in_stack_000000bc[2] = unaff_r6;
    in_stack_000000bc[3] = in_stack_000000bc;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
