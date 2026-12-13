// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UISliderNetStage__GetScrollerState (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x501d7c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00513104) */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Removing unreachable block (ram,0x00512788) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::GetScrollerState(UISliderNetStage *__this,void *method)

{
  int iVar1;
  int unaff_r8;
  int unaff_r10;
  uint in_r12;
  
  *(undefined4 *)((int)method + 0x40) = 0;
  uRam00000038 = 0xb0;
  uRam00000034 = 0;
  uRame24bd018 = 0;
  if (unaff_r8 >> 1 == 0) {
    iVar1 = unaff_r10 + 0x9602b8 + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar1 = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
