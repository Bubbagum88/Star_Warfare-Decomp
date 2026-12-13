// UI3DFrame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UI3DFrame___ctor (UI3DFrame_o* __this, UnityEngine_Rect_o rect, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o rotation, const MethodInfo* method);
// RVA 0x19dc50

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UI3DFrame::_ctor(UI3DFrame *__this,UnityEngine_Rect rect,UnityEngine_Vector3 pos,
                     UnityEngine_Vector3 rotation,void *method)

{
  int unaff_pc;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr7;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr14;
  undefined4 in_cr15;
  
  __this->klass = __this;
  coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
  coprocessor_function(0,0xf,0,in_cr0,in_cr1,in_cr8);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr14);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,2,in_cr7,in_cr10);
  coprocessor_load(0,in_cr0,unaff_pc + -0x1c);
  coprocessor_movefromRt(10,5,0,in_cr4,in_cr0);
  coprocessor_movefromRt(0,7,0,in_cr1,in_cr10);
  coprocessor_movefromRt(0xb,0xc,in_cr0);
  coprocessor_movefromRt2(0xb,0xc,in_cr0);
  coprocessor_movefromRt(10,5,7,in_cr7,in_cr0);
  coprocessor_function(0xd,3,2,in_cr8,in_cr10,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
