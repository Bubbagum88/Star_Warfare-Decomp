// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Material_o* UILabel__get_material (UILabel_o* __this, const MethodInfo* method);
// RVA 0x4079fc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UILabel::get_material(UILabel *__this,void *method)

{
  int extraout_r2;
  int *extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined4 auStack_10 [2];
  
  auStack_10[0] = 0xe5900000;
  func_0x0025d55c(__this);
                    /* WARNING: Read-only address (ram,0x00417f25) is written */
  iRam00417f25 = -extraout_r2;
  coprocessor_load(0,in_cr0,auStack_10);
  coprocessor_load(0xb,in_cr14,*extraout_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
