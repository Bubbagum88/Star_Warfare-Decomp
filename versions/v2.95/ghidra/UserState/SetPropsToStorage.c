// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetPropsToStorage (UserState_o* __this, int32_t index, int32_t propID, int32_t num, const MethodInfo* method);
// RVA 0x184ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetPropsToStorage(UserState *__this,int index,int propID,int num,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  GameApp *pGVar5;
  GameWorld *pGVar6;
  LocalPlayer *pLVar7;
  PlayerSkill *pPVar8;
  float extraout_r0;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int iVar9;
  System_Array *__this_01;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  piVar12 = (int *)__this->storageInfo;
  if (piVar12 != (int *)0x0) {
    *(char *)((int)piVar12 + *(int *)(*piVar12 + 0x80) * index * *(int *)(piVar12[2] + 8) + 0x10) =
         (char)propID;
    __this = (UserState *)__this->storageInfo;
  }
  if (piVar12 != (int *)0x0 && __this != (UserState *)0x0) {
    *(char *)((int)&__this->advertVersion +
             (*(int *)((int)__this->version + 8) * index + 1) * *(int *)((int)__this->klass + 0x80))
         = (char)num;
    return;
  }
  iVar9 = func_0x00e899f0();
  __this_01 = *(System_Array **)(iVar9 + 0x60);
  if (__this_01 != (System_Array *)0x0) {
    iVar11 = 0;
    while( true ) {
      iVar10 = System.Array::GetLength(__this_01,0,(void *)0x0);
      if (iVar10 <= iVar11) {
        return;
      }
      __this_01 = *(System_Array **)(iVar9 + 0x60);
      if (__this_01 == (System_Array *)0x0) break;
      if (*(char *)((int)&__this_01[2].klass +
                   iVar11 * *(int *)((int)__this_01->klass + 0x80) *
                   *(int *)((int)__this_01[1].klass + 8)) == '\0') {
        return;
      }
      iVar11 = iVar11 + 1;
    }
    func_0x00e899f0();
  }
  iVar9 = func_0x00e899f0();
  iVar11 = *(int *)(iVar9 + 0x40);
  if (*(int *)(iVar9 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_38,0x14);
    iVar10 = (*(code *)*puStack_34)(uStack_38);
    do {
      if (iVar10 < 1) {
        return;
      }
      if (*(int *)(iVar9 + 0x48) == 0) goto LAB_00188048;
      iVar10 = iVar10 + -1;
      func_0x00e97d5c(&uStack_38,0x1f);
      iVar3 = (*(code *)*puStack_34)(uStack_38,iVar10);
      if (iVar3 == 0) goto LAB_00188048;
    } while (iVar11 < *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar9 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_38,0x1f);
      (*(code *)*puStack_34)(uStack_38,iVar10);
      return;
    }
  }
LAB_00188048:
  uVar14 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar14 >> 0x20);
  iVar9 = (int)uVar14;
  if (cRam0141d9c0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar4;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar5 == (GameApp *)0x0) ||
       (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 == (GameWorld *)0x0)) ||
      (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 == (LocalPlayer *)0x0)) ||
     (pPVar8 = Player::GetSkills((Player *)pLVar7,(void *)0x0), pPVar8 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar9 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar11 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar11 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar11;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar10 = 0;
    while( true ) {
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar11 + 0x50) + 0x50) + -1 <= iVar10) break;
      iVar3 = 0;
      while( true ) {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar11 + 0x50) + 0x54) <= iVar3) break;
        piVar12 = *(int **)(iVar9 + 0x4c);
        if (piVar12 == (int *)0x0) {
          func_0x00e899f0();
          return;
        }
        iVar11 = iVar10 * *(int *)(piVar12[2] + 8) + iVar3;
        iVar3 = iVar3 + 1;
        *(undefined1 *)((int)piVar12 + iVar11 * *(int *)(*piVar12 + 0x80) + 0x10) = 1;
        iVar11 = *(int *)puVar1;
      }
      iVar10 = iVar10 + 1;
    }
    return;
  }
  PlayerSkill::GetSkill(pPVar8,0x1a,(void *)0x0);
  if (extraout_r0 <= 0.0) {
    iVar10 = *(int *)puVar1;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    if (!bVar2) {
      iVar10 = *(int *)puVar1;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar5 == (GameApp *)0x0) ||
           (pGVar6 = GameApp::GetGameWorld(pGVar5,(void *)0x0), pGVar6 == (GameWorld *)0x0)) ||
          (pLVar7 = GameWorld::GetPlayer(pGVar6,(void *)0x0), pLVar7 == (LocalPlayer *)0x0)) ||
         (pPVar8 = Player::GetSkills((Player *)pLVar7,(void *)0x0), pPVar8 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar8,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      iVar10 = -iVar11;
      uVar14 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar14 = FloatVectorMult(uVar14,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar13 = FPToFixed(uVar14,0,0,3,0x20);
      iVar10 = (int)uVar13;
      if ((float)uVar14 < 1.0 && 0.0 < (float)uVar14) {
        iVar10 = 1;
      }
      iVar10 = (iVar10 - iVar11) + *(int *)(iVar9 + 0xf8);
      *(int *)(iVar9 + 0xf8) = iVar10;
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      iVar11 = UnityEngine.Mathf::Clamp
                         ((void *)0x0,iVar10,0,*(int *)(*(int *)(iVar11 + 0x50) + 0x7c),(void *)0x0)
      ;
      *(int *)(iVar9 + 0xf8) = iVar11;
    }
  }
  return;
}
