// IAPItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void IAPItem__set_Name (IAPItem_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x1721a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IAPItem::set_Name(IAPItem *__this,int value,void *method)

{
  uint uVar1;
  int unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr6;
  
  uVar1 = (int)method >> 0x20;
  *(uint *)(unaff_r4 + 8) =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  coprocessor_moveto(10,4,0,value,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
