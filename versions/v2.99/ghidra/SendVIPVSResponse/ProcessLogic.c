// SendVIPVSResponse - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SendVIPVSResponse__ProcessLogic (SendVIPVSResponse_o* __this, const MethodInfo* method);
// RVA 0x1cf1ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendVIPVSResponse::ProcessLogic(SendVIPVSResponse *__this,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1df1b2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(undefined4 *)((int)register0x00000054 + -0x18) = 0x1df7b6;
    *(undefined1 **)((int)register0x00000054 + -0x1c) =
         (undefined1 *)((int)register0x00000054 + -0x14);
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x24) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
    unaff_r4 = unaff_r7 << 0xf;
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
  } while( true );
}
