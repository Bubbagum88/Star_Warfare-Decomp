// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Rank_o* UserState__GetRank (UserState_o* __this, int32_t exp, const MethodInfo* method);
// RVA 0x183fdc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rank * UserState::GetRank(UserState *__this,int exp,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  Rank *pRVar5;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameWorld *pGVar8;
  LocalPlayer *pLVar9;
  PlayerSkill *pPVar10;
  Rank *extraout_r0;
  int iVar11;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (__this->rankList != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x14);
    iVar3 = (*(code *)*puStack_1c)(uStack_20);
    do {
      if (iVar3 < 1) {
        return (Rank *)0x0;
      }
      if (__this->rankList == (void *)0x0) goto LAB_00188048;
      iVar3 = iVar3 + -1;
      func_0x00e97d5c(&uStack_20,0x1f);
      iVar4 = (*(code *)*puStack_1c)(uStack_20,iVar3);
      if (iVar4 == 0) goto LAB_00188048;
    } while (exp < *(int *)(iVar4 + 0xc));
    if (__this->rankList != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x1f);
      pRVar5 = (Rank *)(*(code *)*puStack_1c)(uStack_20,iVar3);
      return pRVar5;
    }
  }
LAB_00188048:
  uVar15 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  if (cRam0141d9c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0)) ||
      (pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar9 == (LocalPlayer *)0x0)) ||
     (pPVar10 = Player::GetSkills((Player *)pLVar9,(void *)0x0), pPVar10 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar3 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      pRVar5 = *(Rank **)PTR_DAT_0127cb44;
    }
    else {
      pRVar5 = (Rank *)func_0x00e8e7f8(0xd6);
      *(Rank **)PTR_DAT_0127cb44 = pRVar5;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar4 = 0;
    while( true ) {
      if ((((uint)pRVar5[10].klass & 0x1000000) != 0) && (*(int *)((int)&pRVar5[5].name + 3) == 0))
      {
        func_0x00e97f1c();
        pRVar5 = *(Rank **)puVar1;
      }
      if (*(int *)(pRVar5[4].exp + 0x50) + -1 <= iVar4) break;
      iVar11 = 0;
      while( true ) {
        if ((((uint)pRVar5[10].klass & 0x1000000) != 0) && (*(int *)((int)&pRVar5[5].name + 3) == 0)
           ) {
          func_0x00e97f1c();
          pRVar5 = *(Rank **)puVar1;
        }
        if (*(int *)(pRVar5[4].exp + 0x54) <= iVar11) break;
        piVar12 = *(int **)(iVar3 + 0x4c);
        if (piVar12 == (int *)0x0) {
          pRVar5 = (Rank *)func_0x00e899f0();
          return pRVar5;
        }
        iVar13 = iVar4 * *(int *)(piVar12[2] + 8) + iVar11;
        iVar11 = iVar11 + 1;
        *(undefined1 *)((int)piVar12 + iVar13 * *(int *)(*piVar12 + 0x80) + 0x10) = 1;
        pRVar5 = *(Rank **)puVar1;
      }
      iVar4 = iVar4 + 1;
    }
    return pRVar5;
  }
  PlayerSkill::GetSkill(pPVar10,0x1a,(void *)0x0);
  pRVar5 = extraout_r0;
  if ((float)extraout_r0 <= 0.0) {
    iVar11 = *(int *)puVar1;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    pRVar5 = (Rank *)(uint)bVar2;
    if (pRVar5 == (Rank *)0x0) {
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar7 == (GameApp *)0x0) ||
           (pGVar8 = GameApp::GetGameWorld(pGVar7,(void *)0x0), pGVar8 == (GameWorld *)0x0)) ||
          (pLVar9 = GameWorld::GetPlayer(pGVar8,(void *)0x0), pLVar9 == (LocalPlayer *)0x0)) ||
         (pPVar10 = Player::GetSkills((Player *)pLVar9,(void *)0x0), pPVar10 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar10,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      iVar11 = -iVar4;
      uVar15 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar14 = FPToFixed(uVar15,0,0,3,0x20);
      iVar11 = (int)uVar14;
      if ((float)uVar15 < 1.0 && 0.0 < (float)uVar15) {
        iVar11 = 1;
      }
      iVar11 = (iVar11 - iVar4) + *(int *)(iVar3 + 0xf8);
      *(int *)(iVar3 + 0xf8) = iVar11;
      iVar4 = *(int *)puVar1;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      pRVar5 = (Rank *)UnityEngine.Mathf::Clamp
                                 ((void *)0x0,iVar11,0,*(int *)(*(int *)(iVar4 + 0x50) + 0x7c),
                                  (void *)0x0);
      *(Rank **)(iVar3 + 0xf8) = pRVar5;
    }
  }
  return pRVar5;
}
