// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__set_type (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x511144

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00520fba) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::set_type(UISprite *__this,int value,void *method)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  undefined4 uVar5;
  int unaff_r4;
  int iVar6;
  ushort *unaff_r6;
  int iVar7;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int extraout_r12;
  int in_r12;
  undefined1 *puVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr5;
  undefined4 in_cr8;
  undefined4 in_cr15;
  int in_stack_00000030;
  int aiStack_44 [4];
  undefined1 auStack_34 [44];
  
  iVar4 = (int)method << 2;
  bVar9 = SBORROW4((int)method,0xd5);
  iVar3 = (int)method << 2;
  uVar5 = *(undefined4 *)(unaff_r4 + (int)unaff_r7);
  if ((int)method << 2 != 0 && (int)method << 2 < 0 == bVar9) {
    do {
      *(char *)(iVar4 + 0x12) = (char)iVar3;
      iVar4 = -0x27276000;
      *(undefined4 *)((int)register0x00000054 + -4) = 0x520a1a;
      *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
      *(int *)((int)register0x00000054 + -0xc) = in_r12;
      *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x14) = in_r3;
      *(undefined4 *)((int)register0x00000054 + -0x18) = 0xb6362800;
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x18);
      iVar3 = 0xc;
    } while( true );
  }
  iVar3 = (int)method * 0x10;
  if (iVar3 == 0 || iVar3 < 0 != bVar9) {
    iVar3 = (int)method * 0x40;
    if (iVar3 != 0 && iVar3 < 0 == bVar9) {
      *(short *)((int)method * 0x40) = (short)iVar4;
      iVar3 = (int)unaff_r6 >> 6;
      do {
        iVar6 = *(int *)(iVar3 + 0xc);
        iVar7 = *(int *)(iVar3 + 0x10);
        iVar4 = unaff_r10 + unaff_r8 * 0x10;
        *(short *)(*(ushort *)(iVar4 + 0x10) + 0x22) = (short)iVar7;
        *(undefined4 *)((int)register0x00000054 + -4) = 0x51fae2;
        *(BADSPACEBASE **)((int)register0x00000054 + -8) = register0x00000054;
        *(int *)((int)register0x00000054 + -0xc) = in_r12;
        *(uint *)((int)register0x00000054 + -0x10) = iVar3 + 0x14U & iVar6 - 0x4cU;
        *(int *)((int)register0x00000054 + -0x14) = iVar4;
        register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
        puRam00000000 = (ushort *)(uint)*(byte *)(iVar7 + 0xf);
        iVar3 = (int)puRam00000000 << 3;
        iRam00000004 = iVar3;
        func_0x00920828(0,puRam00000000,unaff_r10);
        in_r12 = extraout_r12;
      } while( true );
    }
    iVar4 = ((int)unaff_r6 << 1) >> 0x16;
    piVar1 = unaff_r7 + (int)method * 0x10;
    *(uint *)(iVar3 + -0x1e5fc000) = (uint)*unaff_r6;
    coprocessor_function(0,0,0,in_cr0,in_cr0,in_cr0);
    puVar2 = (undefined4 *)((uint)(((int)unaff_r6 << 1) >> 0x17) >> 8);
    *puVar2 = piVar1;
    piRame1a04000 = piVar1;
    piRame1a04004 = unaff_r7;
    *(char *)puVar2 = (char)piVar1;
    if (puVar2 == (undefined4 *)0x0) {
      puRam00000000 = unaff_r6;
      *unaff_r7 = iVar4;
      unaff_r7[1] = (int)piVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    coprocessor_load(0,in_cr0,iVar4);
    iVar3 = -0x1c5fefff;
    puVar8 = auStack_34;
    do {
      *(undefined4 *)(puVar8 + -4) = 0x5215aa;
      *(undefined1 **)(puVar8 + -8) = puVar8;
      *(int *)(puVar8 + -0xc) = in_r12;
      *(int *)(puVar8 + -0x10) = iVar3;
      puVar8 = puVar8 + -0x10;
      in_r12 = unaff_r10 + in_r12 * 0x40;
      iVar3 = ((uint)unaff_r7 >> 0x19) + 1;
    } while( true );
  }
  piVar1 = (int *)coprocessor_movefromRt(10,5,0,in_cr8,in_cr0);
  coprocessor_function(0,3,0,in_cr0,in_cr1,in_cr0);
  *piVar1 = in_stack_00000030;
  *(char *)((uint)piVar1 >> 8) = (char)iVar4;
  coprocessor_movefromRt(0xb,6,7,in_cr5,in_cr15);
  do {
    iVar4 = iVar3 * 4;
    bVar9 = SBORROW4(in_stack_00000030,6);
    iVar3 = in_stack_00000030 + -6;
    if (iVar3 * 4 < 0 == bVar9) {
      if (iVar3 * 4 < 0 != bVar9) {
        iVar4 = iVar4 + -4;
        *(int *)iVar4 = iVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      break;
    }
    bVar9 = SBORROW4(iVar3,7);
    iVar3 = in_stack_00000030 + -0xd;
    in_stack_00000030 = iVar3 * 4;
  } while (iVar4 == 0);
  if (iVar3 * 4 < 0 != bVar9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (unaff_r6 + iVar3 * 2)[0] = 0x10b2;
  (unaff_r6 + iVar3 * 2)[1] = 0xe5d0;
  return;
}
