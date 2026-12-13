// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__SubmitAllToGameCenter (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cbcf4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::SubmitAllToGameCenter(AchievementState *__this,void *method)

{
  ushort uVar1;
  void *__this_00;
  int iVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int *unaff_r4;
  uint uVar5;
  void *unaff_r6;
  uint uVar6;
  uint uVar7;
  int unaff_r7;
  undefined4 *unaff_r8;
  int *piVar8;
  undefined4 *in_r12;
  int unaff_pc;
  char in_NG;
  char in_OV;
  undefined4 in_stack_00000000;
  int iStack_14;
  int iStack_4;
  
  iStack_4 = 0x3dbcfa;
  iStack_14 = 0x1a000000;
  if (in_NG != in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = (uint)(ushort)__this->wasteMoney;
  uVar1 = *(ushort *)(unaff_r7 + 0x20);
  __this[0x680000].klass = (int *)((int)&iStack_14 + unaff_pc);
  piVar8 = (int *)((int)&iStack_14 + unaff_pc);
  uVar6 = (uint)uVar1;
  while( true ) {
    if (((*(byte *)(*piVar8 + 0xb2) & 1) != 0) && (*(int *)(*piVar8 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar4 = System.String::Concat((void *)0x0,(void *)*unaff_r8,unaff_r6,(void *)0x0);
    if (uVar5 == 0) {
      func_0x00bbf674();
    }
    uVar7 = uVar6 + 1;
    *(System_String **)(uVar5 + 8) = pSVar4;
    if (uVar7 == 0x1b) break;
    piVar8 = (int *)unaff_r4[0xd];
    __this_00 = (void *)func_0x00bcd2dc(in_stack_00000000);
    System.Object::_ctor(__this_00,(void *)0x0);
    if (piVar8 == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((__this_00 != (void *)0x0) &&
       (iVar2 = func_0x00bcd4d4(__this_00,*(undefined4 *)(*piVar8 + 0x18)), iVar2 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)piVar8[3] <= uVar6 - 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    piVar8[uVar7] = (int)__this_00;
    iVar2 = unaff_r4[0xd];
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar6 - 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    iStack_4 = uVar6 - 2;
    uVar5 = *(uint *)(iVar2 + uVar7 * 4);
    unaff_r6 = (void *)func_0x00bcd24c(*in_r12,&iStack_4);
    piVar8 = unaff_r4;
    uVar6 = uVar7;
  }
  return;
}
