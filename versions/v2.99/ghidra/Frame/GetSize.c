// Frame - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o Frame__GetSize (Frame_o* __this, int32_t fIndex, const MethodInfo* method);
// RVA 0x243a0c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 Frame::GetSize(Frame *__this,int fIndex,void *method)

{
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr10;
  undefined4 in_cr12;
  
  while( true ) {
    coprocessor_movefromRt(10,5,0,in_cr5,in_cr0);
    coprocessor_movefromRt(0,7,0,in_cr1,in_cr12);
    coprocessor_function(0,8,0,in_cr0,in_cr0,in_cr4);
    if ((int)__this * 0x2000 != 0) break;
    coprocessor_function(0,0xb,0,in_cr10,in_cr8,in_cr1);
    uRam00000014 = *(undefined4 *)((int)__this * 0x2000 + 0x300);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
