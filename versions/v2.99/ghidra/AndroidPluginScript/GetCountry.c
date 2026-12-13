// AndroidPluginScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* AndroidPluginScript__GetCountry (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x3e5988

/* WARNING: Instruction at (ram,0x003f6d26) overlaps instruction at (ram,0x003f6d24)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * AndroidPluginScript::GetCountry(void *__this,void *method)

{
  undefined4 *puVar1;
  int *piVar2;
  System_String *pSVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 in_r2;
  int *piVar6;
  int *in_r3;
  int iVar7;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  undefined4 unaff_r7;
  uint in_r12;
  int unaff_lr;
  char in_OV;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr8;
  undefined4 uStack00000018;
  
  puVar1 = DoStart;
  iVar9 = iRam00000010;
  if (in_OV == '\0') {
    uStack00000018 = 0xa0100500;
    *DoStart = 0x80401400;
    puVar1[1] = unaff_r7;
    func_0x00bbf534(puVar1 + 2,method,in_r2,0x80401400,0xe5900000);
    iVar9 = *(int *)(unaff_r5 + 0x10);
    if (iVar9 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar9 + 0xc) < 0xe5900001) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pSVar3 = (System_String *)(uint)(*(ushort *)(iVar9 + -0x34dffff0) >> 4);
  }
  else {
    piVar2 = (int *)(unaff_lr + 0x14);
    uVar4 = 0;
    piVar6 = piRam00000000;
    iVar8 = iRam00000004;
    iVar10 = iRam0000000c;
    if (piVar2 != (int *)0x0) {
      iVar10 = 0x67;
      *in_r3 = (int)piVar2;
      in_r3[1] = iVar9;
      in_r3 = in_r3 + 2;
      iVar8 = unaff_lr + (in_r12 >> 1);
      method = *(void **)((int)method + 4);
      coprocessor_function(0,0xb,0,in_cr1,in_cr8,in_cr4);
      uVar4 = in_r12;
      piVar6 = piVar2;
    }
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)in_r3;
    piVar6[2] = iVar8;
    piVar6[3] = iVar9;
    if (piVar2 != (int *)0x0 || !SCARRY4(unaff_lr,0x14)) {
      iVar7 = iVar8 * 4;
      *(int *)method = iVar8 << 2;
      *(int *)((int)method + 4) = iVar7;
      *(int *)((int)method + 8) = iVar9;
      *piVar6 = iVar8 << 4;
      piVar6[1] = iVar7;
      piVar6[2] = iVar10 + -0xd8;
      piVar6[3] = iVar9;
      coprocessor_load(0,in_cr0,iVar7);
      iVar9 = iVar10 + -0xd8 >> 0xe;
      iVar8 = *(int *)((int)method + 0x18);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      if (*(int *)(iVar8 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar8 = *(int *)(iVar8 + 0x10);
      if (iVar8 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar8 + 0xc) <= (uint)(iVar9 * 4)) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      iVar8 = iVar8 + iVar9 * 0x20;
      pSRam00000064 = *(System_String **)(iVar8 + 0x14);
      uRam00000060 = *(undefined4 *)(iVar8 + 0x10);
      return pSRam00000064;
    }
    pSVar3 = (System_String *)(uVar4 >> 8);
    coprocessor_function(0,0xb,0,in_cr0,in_cr8,in_cr4);
  }
  return pSVar3;
}
