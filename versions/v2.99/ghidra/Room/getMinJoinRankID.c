// Room - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// uint8_t Room__getMinJoinRankID (Room_o* __this, const MethodInfo* method);
// RVA 0x1b8064

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte Room::getMinJoinRankID(Room *__this,void *method)

{
  code *pcVar1;
  byte in_r3;
  int unaff_r4;
  int *unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_s0;
  undefined1 uStack00000000;
  
  coprocessor_moveto(0xe,0,0,in_s0,in_cr0,in_cr1);
  if (unaff_r4 != 0) {
    *(int *)method = unaff_r4;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xe1,0x1c7ae8);
    (*pcVar1)();
  }
  if (&uStack00000000 == (undefined1 *)0xffffffdc) {
    *unaff_r7 = (int)method << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)method << 3 == 0) {
    *(byte *)(uint)in_r3 = in_r3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
