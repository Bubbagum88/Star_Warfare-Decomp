// UISliderNetStage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderNetStage__SetEnable (UISliderNetStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x502d90

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00513104) */
/* WARNING: Removing unreachable block (ram,0x00512c3c) */
/* WARNING: Removing unreachable block (ram,0x00512788) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetEnable(UISliderNetStage *__this,int index,bool enable,void *method)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r8;
  int unaff_r10;
  uint in_r12;
  
  uVar1 = (uint)__this >> 8;
  *(uint *)(uVar1 + 0xe24bd018) = uVar1;
  if (uVar1 + (unaff_r8 >> 1) == 0) {
    iVar2 = unaff_r10 + unaff_r5 + (in_r12 >> 0x14 | in_r12 << 0xc);
    *(int *)iVar2 = iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
