// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__WatchesTransform (UIPanel_o* __this, UnityEngine_Transform_o* t, const MethodInfo* method);
// RVA 0x419254

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004289e0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::WatchesTransform(UIPanel *__this,UnityEngine_Transform *t,void *method)

{
  int unaff_r6;
  undefined4 unaff_pc;
  undefined4 in_cr6;
  
  *(undefined4 *)(int)*(char *)((int)t * 4 + unaff_r6) = 0;
  coprocessor_load(0,in_cr6,unaff_pc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
