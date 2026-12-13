// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabelX__set_Rect (UILabelX_o* __this, UnityEngine_Rect_o value, const MethodInfo* method);
// RVA 0x4099d8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0041d366) */
/* WARNING: Removing unreachable block (ram,0x0041d37a) */
/* WARNING: Removing unreachable block (ram,0x0041d37e) */
/* WARNING: Removing unreachable block (ram,0x0041d382) */
/* WARNING: Removing unreachable block (ram,0x0041d386) */
/* WARNING: Removing unreachable block (ram,0x0041bf84) */
/* WARNING: Removing unreachable block (ram,0x0041cec6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::set_Rect(UILabelX *__this,UnityEngine_Rect value,void *method)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int in_r2;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint unaff_r8;
  uint in_r12;
  undefined4 *puVar8;
  int *unaff_lr;
  undefined4 in_cr0;
  undefined4 in_cr3;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined1 uStack00000010;
  undefined1 uStack000001c4;
  
  piVar5 = (int *)0xe59f0260;
  puVar7 = (undefined4 *)(__this->m_ClipRect).m_XMin;
  coprocessor_store(8,in_cr3,&uStack000001c4);
  iVar4 = 0;
  puVar8 = (undefined4 *)&uStack00000010;
  while( true ) {
    *(char *)(in_r2 + 1) = (char)iVar4;
    uRam00000000 = in_r12;
    puVar8[-1] = __this;
    puVar8[-2] = piVar5;
    puVar8 = puVar8 + -3;
    *puVar8 = 0;
    uVar3 = uRam00000004;
    if (piVar5 != (int *)0x0) break;
    piVar5 = unaff_lr + (int)puVar7 * 4;
    *(undefined2 *)((int)puVar7 + 0x26) = 0;
    uVar1 = unaff_r8 >> 0x13;
    iVar4 = 0;
    while( true ) {
      uVar6 = coprocessor_movefromRt(0,1,6,in_cr12,in_cr4);
      uVar2 = SUB42(piVar5,0);
      if (!CARRY4((uint)unaff_lr,uVar1)) break;
      uRam00000026 = (undefined2)uVar6;
      piVar5 = (int *)0x0;
      in_r12 = (int)unaff_lr + (unaff_r8 >> 2);
      coprocessor_function(0,3,4,in_cr5,in_cr11,in_cr0);
      uRam00000028 = 0;
      uVar1 = in_r12 >> 0x18 | in_r12 * 0x100;
      iVar4 = (int)unaff_lr + uVar1;
      uRam0000001c = uVar2;
    }
    *(int *)(iVar4 * 2) = iVar4;
    *(undefined2 *)(puVar7 + 0xd) = uVar3;
    *(undefined2 *)((int)&(__this->m_Color).r + 2) = uVar2;
    iVar4 = *unaff_lr;
    puVar7 = (undefined4 *)unaff_lr[2];
    *puVar7 = 0;
    in_r2 = iVar4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
