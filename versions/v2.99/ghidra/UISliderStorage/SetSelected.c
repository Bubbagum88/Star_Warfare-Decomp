// UISliderStorage - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderStorage__SetSelected (UISliderStorage_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x50d084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStorage::SetSelected(UISliderStorage *__this,int id,void *method)

{
  uint in_r3;
  int unaff_r6;
  undefined4 in_cr2;
  undefined1 uStack00000000;
  
  coprocessor_store(0,in_cr2,&uStack00000000);
  *(uint *)(((int)(in_r3 & unaff_r6 << 6) >> 0x20) + 0x54) = (uint)*(ushort *)(in_r3 + 0x20);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
