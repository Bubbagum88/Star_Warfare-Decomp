// LaserCannon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool LaserCannon__get_IsOverHeat (LaserCannon_o* __this, const MethodInfo* method);
// RVA 0x1fd9e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LaserCannon::get_IsOverHeat(LaserCannon *__this,void *method)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  uint *puVar4;
  int unaff_r5;
  int unaff_r7;
  int in_r12;
  int in_stack_00000004;
  
  puVar4 = (uint *)(unaff_r4 * 0x10);
  if (SBORROW4((int)puVar4,(int)__this)) {
    *(int *)(((int)puVar4 >> 1) * 2) = (int)puVar4 >> 1;
    uVar1 = (uint)*(byte *)((int)method + 0x12);
    *(uint *)(unaff_r5 + 4) = uVar1;
    *puVar4 = uVar1;
    uVar2 = unaff_r7 >> 0x18;
    if ((uVar2 & 0x1fffffff) != 0) {
      *(uint *)(*(int *)(uVar1 * 8 + 8) +
               (in_r12 + (uint)*(ushort *)(uVar2 + 0x10) * 0x10000000) * 4) = uVar2 << 3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(int *)(uVar2 * 8 + 0x14) = (int)*(short *)(unaff_r7 + uVar1 * 8);
  }
  else {
    uVar1 = (int)puVar4 - (int)__this | ~(((int)puVar4 - (int)__this) * 0x40);
    puVar3 = (undefined4 *)(uVar1 + in_stack_00000004);
    if (uVar1 != 0) {
      *puVar3 = 0;
      puVar3[1] = uVar1 << 3;
      puVar3[2] = puVar3;
      puVar3[3] = unaff_r5;
      puVar3[4] = in_stack_00000004;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (puVar3 != (undefined4 *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(short *)(*(int *)(unaff_r7 + 0x70) + 6) = (short)unaff_r5 + (short)*(int *)(unaff_r7 + 0x70) * 8
  ;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
