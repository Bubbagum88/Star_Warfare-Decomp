// UserState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UserState__WriteArmorOwnStateHead (UserState_o* __this, BytesBuffer_o* buffer, const MethodInfo* method);
// RVA 0x2b4fa4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::WriteArmorOwnStateHead(UserState *__this,BytesBuffer *buffer,void *method)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined2 unaff_r4;
  undefined4 *puVar5;
  int unaff_r5;
  int unaff_r6;
  char in_NG;
  longlong lVar6;
  undefined4 in_cr7;
  
  if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined2 *)(unaff_r5 + 6) = unaff_r4;
  if (unaff_r6 << 2 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar5 = (undefined4 *)(unaff_r6 * 0x40000000);
  puVar1 = (undefined4 *)0x3f8;
  puVar2 = (undefined4 *)0x400;
  puVar3 = (undefined4 *)0x408;
  puVar4 = (undefined4 *)0x410;
  lVar6 = 2;
  while( true ) {
    *puVar5 = *puVar1;
    puVar5[1] = *puVar2;
    puVar5[2] = *puVar3;
    puVar5[3] = *puVar4;
    puVar5 = puVar5 + 4;
    lVar6 = lVar6 + -1;
    if (lVar6 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  coprocessor_movefromRt(0,0xb,in_cr7);
  coprocessor_movefromRt2(0,0xb,in_cr7);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
