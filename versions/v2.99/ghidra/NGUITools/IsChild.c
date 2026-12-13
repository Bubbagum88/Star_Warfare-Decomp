// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool NGUITools__IsChild (Il2CppObject* __this, UnityEngine_Transform_o* parent, UnityEngine_Transform_o* child, const MethodInfo* method);
// RVA 0x2e7e94

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NGUITools::IsChild(void *__this,UnityEngine_Transform *parent,UnityEngine_Transform *child,
                       void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr6;
  undefined4 in_cr7;
  undefined4 in_cr9;
  undefined4 in_cr12;
  undefined4 in_cr13;
  
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,3,in_cr7,in_cr12);
  coprocessor_load(0,in_cr0,unaff_pc + 0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr13);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,3,in_cr7,in_cr1);
  coprocessor_movefromRt(7,1,5,in_cr9,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
