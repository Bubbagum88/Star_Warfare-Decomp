// AdvancedSword - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedSword___ctor (AdvancedSword_o* __this, const MethodInfo* method);
// RVA 0x3e1dd4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x003f2538) */
/* WARNING: Removing unreachable block (ram,0x003f3160) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedSword::_ctor(AdvancedSword *__this,void *method)

{
  void *__this_00;
  int *in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_r12;
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  uint in_stack_00000000;
  
  if (SBORROW4((int)__this >> 0x20,(int)__this >> 0x20)) {
    coprocessor_movefromRt(10,5,0,in_cr13,in_cr11);
    coprocessor_store(3,in_cr11,unaff_r7 + 0x364);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_r3 = unaff_pc + in_r12;
  in_r3[1] = (int)method;
  in_r3[2] = unaff_r5;
  in_r3[3] = unaff_r6;
  in_r3[4] = unaff_r7;
  __this_00 = (void *)((int)(in_r3 + 5) * 0x20);
  if (((uint)method & 0x7fffffff) == 0) {
    System.Object::_ctor(__this_00,(void *)0x0);
    *(void **)((int)__this_00 + 8) = method;
    *(undefined4 *)((int)__this_00 + 0xc) = 0xe5d6004d;
    *(int **)((int)__this_00 + 0x10) = in_r3 + 5;
    return;
  }
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr7);
  coprocessor_function(0,1,0,in_cr0,in_cr8,in_cr12);
  in_r3[0x19] = in_stack_00000000 >> 8;
  return;
}
