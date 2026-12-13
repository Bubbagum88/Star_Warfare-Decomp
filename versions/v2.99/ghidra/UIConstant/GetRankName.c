// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIConstant__GetRankName (Il2CppObject* __this, int32_t exp, const MethodInfo* method);
// RVA 0x49e004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::GetRankName(void *__this,int exp,void *method)

{
  int in_r3;
  int unaff_r6;
  undefined4 in_r12;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x4ae00a;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = in_r3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    *(undefined4 *)(unaff_r6 + 0x34) = 0x23e04002;
    *(undefined4 *)(unaff_r6 + in_r3 * 4) = 0x23e04002;
    unaff_r6 = unaff_r6 + 0x60;
  } while( true );
}
