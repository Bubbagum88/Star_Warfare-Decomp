// UIItemSlot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIItemSlot__OnDrop (UIItemSlot_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x40534c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00415aa0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIItemSlot::OnDrop(UIItemSlot *__this,UnityEngine_GameObject *go,void *method)

{
  int *in_r3;
  undefined4 *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr14;
  undefined1 auStack_10 [8];
  
  software_bkpt(0x81);
  go[-0x8caffda].m_CachedPtr = (void *)0xe59f0074;
  *unaff_lr = 0x6983fe30;
  coprocessor_load(0,in_cr0,auStack_10);
  coprocessor_load(0xb,in_cr14,*in_r3 + 0x3fc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
