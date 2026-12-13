// ShopAndCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ShopAndCustomize__HandleEvent (ShopAndCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x1d2484

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x001e5120) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShopAndCustomize::HandleEvent
               (ShopAndCustomize *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  int iVar1;
  int in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  iVar1 = (uint)uRame595608c * 8;
  *(undefined4 *)(iVar1 + 0xc) = 0xecbd8b02;
  if (in_r12 == 0x4fe00000) {
    *(int *)(iVar1 + 0x68) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Read-only address (ram,0x001e35be) is written */
  UNK_001e35be = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
