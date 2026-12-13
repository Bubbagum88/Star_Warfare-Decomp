// SwLoginRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SwLoginRequest__OnTimeOut (SwLoginRequest_o* __this, const MethodInfo* method);
// RVA 0x17d564

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SwLoginRequest::OnTimeOut(SwLoginRequest *__this,void *method)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  code *unaff_r11;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 uVar2;
  undefined8 in_d31;
  
  uVar2 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  VectorRoundHalvingAdd(uVar2,in_d31,2,1);
  iVar1 = (int)__this >> 0x20;
  if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*unaff_r11)(&UNK_00cb1134,iVar1,iVar1 << 3,iVar1);
  *unaff_r7 = extraout_r1;
  unaff_r7[1] = unaff_r5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
