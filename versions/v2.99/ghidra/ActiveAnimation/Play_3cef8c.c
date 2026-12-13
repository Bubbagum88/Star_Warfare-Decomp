// ActiveAnimation - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ActiveAnimation__Play (ActiveAnimation_o* __this, System_String_o* clipName, int32_t playDirection, const MethodInfo* method);
// RVA 0x3cef8c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActiveAnimation::Play
               (ActiveAnimation *__this,System_String *clipName,int playDirection,void *method)

{
  int unaff_pc;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  uRam00000000 = *(undefined1 *)((int)&clipName->monitor + 1);
  *(char *)((int)&__this->mActual + 3) = (char)clipName;
  VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  *(undefined1 *)(unaff_pc + 8) = 0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
