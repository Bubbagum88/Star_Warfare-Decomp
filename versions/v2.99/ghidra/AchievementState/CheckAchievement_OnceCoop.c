// AchievementState - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AchievementState__CheckAchievement_OnceCoop (AchievementState_o* __this, const MethodInfo* method);
// RVA 0x3cc428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchievementState::CheckAchievement_OnceCoop(AchievementState *__this,void *method)

{
  ushort uVar1;
  void *__this_00;
  int iVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int in_r3;
  int unaff_r4;
  uint uVar5;
  int *unaff_r6;
  uint uVar6;
  uint uVar7;
  undefined4 *unaff_r8;
  int *piVar8;
  int *in_r12;
  int unaff_pc;
  undefined4 uStack00000000;
  int iStack_10;
  int *piStack_c;
  
  *unaff_r6 = unaff_r4;
  *unaff_r6 = unaff_r4;
  uVar5 = (uint)*(ushort *)((int)method + 0x18);
  uVar1 = *(ushort *)(in_r3 + 0x20);
  *(int **)(in_r3 + (int)method) = (int *)((int)&iStack_10 + unaff_pc);
  piVar8 = (int *)((int)&iStack_10 + unaff_pc);
  uVar6 = (uint)uVar1;
  piStack_c = in_r12;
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
    piVar8 = *(int **)(unaff_r4 + 0x34);
    __this_00 = (void *)func_0x00bcd2dc(CheckAchievement_OnceCoop);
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
    iVar2 = *(int *)(unaff_r4 + 0x34);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(iVar2 + 0xc) <= uVar6 - 3) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    uStack00000000 = uVar6 - 2;
    uVar5 = *(uint *)(iVar2 + uVar7 * 4);
    unaff_r6 = (int *)func_0x00bcd24c(uStack00000000,&uStack00000000);
    piVar8 = piStack_c;
    uVar6 = uVar7;
  }
  return;
}
