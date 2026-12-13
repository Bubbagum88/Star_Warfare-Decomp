// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Mutalisk__Init (Mutalisk_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x42fa14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mutalisk::Init(Mutalisk *__this,UnityEngine_GameObject *gObject,void *method)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_r12;
  undefined1 *puVar3;
  int unaff_lr;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr9;
  undefined1 uStack00000010;
  
  iVar2 = (int)__this << 2;
  *(int *)((iVar2 >> 1) * 8) = (iVar2 >> 1) << 2;
  coprocessor_moveto(0,0,2,unaff_r5,in_cr9,in_cr0);
  iVar1 = unaff_lr + (((uint)method & 0x7fffffff) >> 0x17 | (int)method << 9);
  puVar3 = &uStack00000010;
  bVar4 = iVar1 < 0;
  _uStack00000010 = iVar2;
  while (!bVar4) {
    iVar2 = -0x14e2aa5f;
    *(undefined4 *)(puVar3 + -4) = 0x43fff2;
    *(undefined1 **)(puVar3 + -8) = puVar3;
    *(undefined4 *)(puVar3 + -0xc) = in_r12;
    *(undefined4 *)(puVar3 + -0x10) = 0xeb1d55a1;
    puVar3 = puVar3 + -0x10;
    iVar1 = -0x538b;
    uRamffffac75 = 0x75;
    uRamffff58ea = 0xffffac75;
    bVar4 = true;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r6 * 0x800 + 0x30);
                    /* WARNING: Could not recover jumptable at 0x0043ffc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar1,UNRECOVERED_JUMPTABLE,unaff_r7 << 2,iVar2 << 2);
  return;
}
