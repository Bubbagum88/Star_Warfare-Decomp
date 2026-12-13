// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool CMIGift__IsSpecialGift (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x2582b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CMIGift::IsSpecialGift(CMIGift *__this,void *method)

{
  int in_r2;
  char unaff_r7;
  undefined8 in_d28;
  
  *(char *)method = (char)(in_r2 >> 0x1f);
  *(undefined4 *)((int)method + 0x3c) = 0xe08f0000;
  *(char *)(in_r2 + 0x19) = (char)((in_r2 >> 0x20) << 3);
  VectorShiftRight(in_d28,0x38);
  *(char *)((int)method + 0x17) = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
