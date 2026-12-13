// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__UseEnegy (UserState_o* __this, int32_t count, const MethodInfo* method);
// RVA 0x18404c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::UseEnegy(UserState *__this,int count,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *pLVar6;
  PlayerSkill *pPVar7;
  float extraout_r0;
  int iVar8;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if (cRam0141d9c0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar4 == (GameApp *)0x0) ||
       (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0)) ||
      (pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0), pLVar6 == (LocalPlayer *)0x0)) ||
     (pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0), pPVar7 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar8 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar11 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar11 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar11;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar12 = 0;
    while( true ) {
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar11 + 0x50) + 0x50) + -1 <= iVar12) break;
      iVar10 = 0;
      while( true ) {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar11 + 0x50) + 0x54) <= iVar10) break;
        piVar9 = *(int **)(iVar8 + 0x4c);
        if (piVar9 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        iVar11 = iVar12 * *(int *)(piVar9[2] + 8) + iVar10;
        iVar10 = iVar10 + 1;
        *(undefined1 *)((int)piVar9 + iVar11 * *(int *)(*piVar9 + 0x80) + 0x10) = 1;
        iVar11 = *(int *)puVar1;
      }
      iVar12 = iVar12 + 1;
    }
    return;
  }
  PlayerSkill::GetSkill(pPVar7,0x1a,(void *)0x0);
  if (extraout_r0 <= 0.0) {
    iVar8 = *(int *)puVar1;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    if (!bVar2) {
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar4 == (GameApp *)0x0) ||
           (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0)) ||
          (pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0), pLVar6 == (LocalPlayer *)0x0)) ||
         (pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0), pPVar7 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar7,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      uVar14 = FixedToFP(CONCAT44(-count,-count),0,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar13 = FPToFixed(uVar14,0,0,3,0x20);
      iVar8 = (int)uVar13;
      if ((float)uVar14 < 1.0 && 0.0 < (float)uVar14) {
        iVar8 = 1;
      }
      iVar11 = (iVar8 - count) + __this-><Enegy>k__BackingField;
      __this-><Enegy>k__BackingField = iVar11;
      iVar8 = *(int *)puVar1;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)puVar1;
      }
      iVar8 = UnityEngine.Mathf::Clamp
                        ((void *)0x0,iVar11,0,*(int *)(*(int *)(iVar8 + 0x50) + 0x7c),(void *)0x0);
      __this-><Enegy>k__BackingField = iVar8;
    }
  }
  return;
}
