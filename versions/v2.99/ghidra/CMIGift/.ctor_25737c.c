// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void CMIGift___ctor (CMIGift_o* __this, int32_t id, int32_t type, const MethodInfo* method);
// RVA 0x25737c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMIGift::_ctor(CMIGift *__this,int id,int type,void *method)

{
  char unaff_r7;
  undefined8 in_d28;
  
  *(undefined4 *)(id + 0x3c) = 0xe08f0000;
  *(char *)(type + 0x19) = (char)((int)__this << 3);
  VectorShiftRight(in_d28,0x38);
  *(char *)(id + 0x17) = unaff_r7 << 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
