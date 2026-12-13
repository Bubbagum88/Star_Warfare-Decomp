// ThirdPersonStandardCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonStandardCameraScript__Init (ThirdPersonStandardCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186ac8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonStandardCameraScript::Init(ThirdPersonStandardCameraScript *__this,void *method)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint in_r3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  undefined1 in_register_00000386;
  
  *(int *)(unaff_r4 * 0x10) = unaff_r4 << 3;
  iVar4 = *(int *)((int)method + 0x5c);
  uVar2 = (unaff_r4 << 3) >> 0x1b;
  puVar3 = (uint *)((int)method * 8);
  puVar1 = (undefined1 *)(uVar2 >> (unaff_r6 & 0x1f) | uVar2 << 0x20 - (unaff_r6 & 0x1f));
  *puVar3 = (uint)puVar1;
  puVar3[1] = (uint)method;
  puVar3[2] = (uint)puVar3;
  puVar3[3] = in_r3;
  puVar3[4] = unaff_r7;
  iVar5 = iVar4 + -0xf5;
  if (iVar5 == 0 || iVar4 < 0xf5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar1 = in_register_00000386;
  iRame1a06000 = iVar5;
  uRame1a06004 = 0xe1a06000;
  uRame1a06008 = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
