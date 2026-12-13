// CMIGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t CMIGift__GetId (CMIGift_o* __this, const MethodInfo* method);
// RVA 0x2573a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CMIGift::GetId(CMIGift *__this,void *method)

{
  int unaff_r7;
  
  *(uint *)(unaff_r7 + 0x54) = (uint)(ushort)__this->m_type;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
