// ThirdPersonCameraScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ThirdPersonCameraScript__Update (ThirdPersonCameraScript_o* __this, const MethodInfo* method);
// RVA 0x186510

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00199672) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ThirdPersonCameraScript::Update(ThirdPersonCameraScript *__this,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  uint unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr13;
  
  pUVar1 = &__this->cameraDistanceFromPlayerWhenIdle;
  *(UnityEngine_Vector3 **)((int)pUVar1 * 2) = pUVar1;
  iVar2 = unaff_lr * 2 + (int)pUVar1 * 0x100000;
  coprocessor_moveto(10,1,0,unaff_r7,in_cr0,in_cr0);
  coprocessor_function(0,1,0,in_cr0,in_cr0,in_cr7);
  iVar4 = coprocessor_movefromRt(8,0,7,in_cr0,in_cr13);
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  iVar5 = (int)(short)((ushort)((unaff_lr & 0xff) << 8) | (ushort)(unaff_lr >> 8) & 0xff);
  *(int *)(iVar4 + 0x20) = iVar5;
  *(int *)(iVar2 * 0x40 + 0x20) = iVar5;
  puVar3 = (undefined4 *)(iVar2 * 0x40);
  *puVar3 = unaff_r5;
  puVar3[1] = unaff_r6;
                    /* WARNING: Read-only address (ram,0x00cccaa0) is written */
                    /* WARNING: Read-only address (ram,0x00cccaa4) is written */
                    /* WARNING: Read-only address (ram,0x00cccaa8) is written */
  _UNK_00cccaa0 = unaff_r5;
  _UNK_00cccaa4 = unaff_r6;
  _UNK_00cccaa8 = unaff_r7;
  if (unaff_r7 >> 0x10 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam2ab00000 = in_r12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
