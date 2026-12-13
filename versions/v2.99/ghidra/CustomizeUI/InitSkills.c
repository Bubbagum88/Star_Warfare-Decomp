// CustomizeUI - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// PlayerSkill_o* CustomizeUI__InitSkills (CustomizeUI_o* __this, System_Int32_array* armors, const MethodInfo* method);
// RVA 0x34769c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerSkill * CustomizeUI::InitSkills(CustomizeUI *__this,void *armors,void *method)

{
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar1;
  undefined4 in_r12;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = 0x3576a2;
    *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_r12;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
    *(void **)((int)register0x00000054 + -0x18) = method;
    if (__this != (CustomizeUI *)0x0) break;
    unaff_r4 = (int)*(short *)armors;
    puVar1 = (undefined4 *)(unaff_r5 * 4);
    method = (void *)*puVar1;
    in_r3 = puVar1[1];
    unaff_r5 = *(int *)(puVar1[2] << 2);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
  }
  *(int *)((int)register0x00000054 + 0x38) = unaff_r5;
  uRame1a0002c = (short)unaff_r4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
