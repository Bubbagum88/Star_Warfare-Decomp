// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__GetIndexAvailableFormStorage (UserState_o* __this, const MethodInfo* method);
// RVA 0x184d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetIndexAvailableFormStorage(UserState *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameWorld *pGVar7;
  LocalPlayer *pLVar8;
  PlayerSkill *pPVar9;
  float extraout_r0;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  float fVar10;
  int *piVar11;
  System_Array *__this_01;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  __this_01 = (System_Array *)__this->storageInfo;
  uVar5 = 0;
  if (__this_01 != (System_Array *)0x0) {
    iVar13 = 0;
    while( true ) {
      iVar12 = System.Array::GetLength(__this_01,0,(void *)0x0);
      if (iVar12 <= iVar13) {
        return -1;
      }
      __this_01 = (System_Array *)__this->storageInfo;
      if (__this_01 == (System_Array *)0x0) break;
      if (*(char *)((int)&__this_01[2].klass +
                   iVar13 * *(int *)((int)__this_01->klass + 0x80) *
                   *(int *)((int)__this_01[1].klass + 8)) == '\0') {
        return iVar13;
      }
      iVar13 = iVar13 + 1;
    }
    uVar15 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar15 >> 0x20);
    uVar5 = (undefined4)uVar15;
  }
  iVar13 = func_0x00e899f0(uVar5,method);
  iVar12 = *(int *)(iVar13 + 0x40);
  if (*(int *)(iVar13 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar3 = (*(code *)*puStack_2c)(uStack_30);
    do {
      if (iVar3 < 1) {
        return 0;
      }
      if (*(int *)(iVar13 + 0x48) == 0) goto LAB_00188048;
      iVar3 = iVar3 + -1;
      func_0x00e97d5c(&uStack_30,0x1f);
      iVar4 = (*(code *)*puStack_2c)(uStack_30,iVar3);
      if (iVar4 == 0) goto LAB_00188048;
    } while (iVar12 < *(int *)(iVar4 + 0xc));
    if (*(int *)(iVar13 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_30,0x1f);
      iVar13 = (*(code *)*puStack_2c)(uStack_30,iVar3);
      return iVar13;
    }
  }
LAB_00188048:
  uVar15 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar15 >> 0x20);
  iVar13 = (int)uVar15;
  if (cRam0141d9c0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    cRam0141d9c0 = '\x01';
  }
  puVar1 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar6 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0)) ||
      (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 == (LocalPlayer *)0x0)) ||
     (pPVar9 = Player::GetSkills((Player *)pLVar8,(void *)0x0), pPVar9 == (PlayerSkill *)0x0)) {
LAB_00188210:
    iVar13 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar12 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar12 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar12;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar3 = 0;
    while( true ) {
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar12 + 0x50) + 0x50) + -1 <= iVar3) break;
      iVar4 = 0;
      while( true ) {
        if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar12 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar12 + 0x50) + 0x54) <= iVar4) break;
        piVar11 = *(int **)(iVar13 + 0x4c);
        if (piVar11 == (int *)0x0) {
          iVar13 = func_0x00e899f0();
          return iVar13;
        }
        iVar12 = iVar3 * *(int *)(piVar11[2] + 8) + iVar4;
        iVar4 = iVar4 + 1;
        *(undefined1 *)((int)piVar11 + iVar12 * *(int *)(*piVar11 + 0x80) + 0x10) = 1;
        iVar12 = *(int *)puVar1;
      }
      iVar3 = iVar3 + 1;
    }
    return iVar12;
  }
  PlayerSkill::GetSkill(pPVar9,0x1a,(void *)0x0);
  fVar10 = extraout_r0;
  if (extraout_r0 <= 0.0) {
    iVar3 = *(int *)puVar1;
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar6,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    fVar10 = (float)(uint)bVar2;
    if (fVar10 == 0.0) {
      iVar3 = *(int *)puVar1;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((((pGVar6 == (GameApp *)0x0) ||
           (pGVar7 = GameApp::GetGameWorld(pGVar6,(void *)0x0), pGVar7 == (GameWorld *)0x0)) ||
          (pLVar8 = GameWorld::GetPlayer(pGVar7,(void *)0x0), pLVar8 == (LocalPlayer *)0x0)) ||
         (pPVar9 = Player::GetSkills((Player *)pLVar8,(void *)0x0), pPVar9 == (PlayerSkill *)0x0))
      goto LAB_00188210;
      PlayerSkill::GetSkill(pPVar9,5,(void *)0x0);
      puVar1 = PTR_DAT_0127cb44;
      iVar3 = -iVar12;
      uVar15 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar14 = FPToFixed(uVar15,0,0,3,0x20);
      iVar3 = (int)uVar14;
      if ((float)uVar15 < 1.0 && 0.0 < (float)uVar15) {
        iVar3 = 1;
      }
      iVar3 = (iVar3 - iVar12) + *(int *)(iVar13 + 0xf8);
      *(int *)(iVar13 + 0xf8) = iVar3;
      iVar12 = *(int *)puVar1;
      if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar12 = *(int *)puVar1;
      }
      fVar10 = (float)UnityEngine.Mathf::Clamp
                                ((void *)0x0,iVar3,0,*(int *)(*(int *)(iVar12 + 0x50) + 0x7c),
                                 (void *)0x0);
      *(float *)(iVar13 + 0xf8) = fVar10;
    }
  }
  return (int)fVar10;
}
