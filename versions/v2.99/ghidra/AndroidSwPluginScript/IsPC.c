// AndroidSwPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool AndroidSwPluginScript__IsPC (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e6400

/* WARNING: Removing unreachable block (ram,0x003f7cb6) */
/* WARNING: Removing unreachable block (ram,0x003f7cba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AndroidSwPluginScript::IsPC(void *__this,void *method)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_r2;
  uint unaff_r5;
  int iVar6;
  int unaff_r8;
  int unaff_lr;
  int unaff_pc;
  bool in_CY;
  
  uRam1a000000 = 0x1a000000;
  if (!in_CY) {
    sVar1 = *(short *)(unaff_r5 + in_r2);
    software_bkpt(0xa4);
    uVar2 = (undefined2)(unaff_pc + unaff_r5);
    *(undefined2 *)(unaff_r5 + 0x3c) = uVar2;
    *(undefined2 *)(sVar1 * 0x40 + 0x3e) = 0x4000;
    *(undefined2 *)(unaff_pc + unaff_r5 + 0x3a) = uVar2;
    uRame59f7524 = 0xe59f7524;
    return false;
  }
  uVar5 = unaff_pc + unaff_r8 * 2;
  puVar3 = (undefined4 *)(unaff_lr + (uVar5 >> 1 | unaff_pc << 0x1f));
  func_0x00bbf674(0,(int)puVar3 >> 0x20);
  if (*(int *)(uVar5 + 0xc) == 0) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar6 = *(int *)(uVar5 + 0x10);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= unaff_r5) {
    uVar4 = func_0x00bc04b4();
    func_0x00bbf534(uVar4,0);
  }
  iVar6 = iVar6 + unaff_r5 * 8;
  uVar4 = *(undefined4 *)(iVar6 + 0x14);
  *puVar3 = *(undefined4 *)(iVar6 + 0x10);
  puVar3[1] = uVar4;
  return SUB41(uVar4,0);
}
