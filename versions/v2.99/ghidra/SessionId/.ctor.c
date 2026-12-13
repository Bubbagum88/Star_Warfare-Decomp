// SessionId - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SessionId___ctor (SessionId_o* __this, int32_t id, const MethodInfo* method);
// RVA 0x1cf7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SessionId::_ctor(SessionId *__this,int id,void *method)

{
  undefined4 in_r3;
  int unaff_r7;
  undefined4 in_r12;
  undefined8 unaff_d14;
  undefined8 in_d31;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x1df7b6;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(undefined4 *)((int)register0x00000054 + -0x10) = in_r3;
    unaff_d14 = VectorRoundHalvingAdd(unaff_d14,in_d31,2,1);
    *(undefined4 *)((int)register0x00000054 + -0x14) = 0x1df1b2;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + -0x10);
    *(undefined4 *)((int)register0x00000054 + -0x1c) = in_r12;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r7 << 0xf;
    *(undefined4 *)((int)register0x00000054 + -0x24) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x24);
  } while( true );
}
