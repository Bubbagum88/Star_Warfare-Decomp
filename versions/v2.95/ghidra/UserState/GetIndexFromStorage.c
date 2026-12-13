// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// int32_t UserState__GetIndexFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184c94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UserState::GetIndexFromStorage(UserState *__this,int propID,void *method)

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
  float fVar9;
  System_Array *pSVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined1 extraout_r2;
  undefined1 extraout_r3;
  int iVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  
  pSVar10 = (System_Array *)__this->storageInfo;
  if (pSVar10 != (System_Array *)0x0) {
    iVar14 = 0;
    while( true ) {
      iVar11 = System.Array::GetLength(pSVar10,0,(void *)0x0);
      if (iVar11 <= iVar14) {
        return -1;
      }
      pSVar10 = (System_Array *)__this->storageInfo;
      if (pSVar10 == (System_Array *)0x0) break;
      if ((uint)*(byte *)((int)&pSVar10[2].klass +
                         iVar14 * *(int *)((int)pSVar10->klass + 0x80) *
                         *(int *)((int)pSVar10[1].klass + 8)) == propID) {
        return iVar14;
      }
      iVar14 = iVar14 + 1;
    }
    func_0x00e899f0();
  }
  uVar17 = func_0x00e899f0();
  iVar14 = (int)((ulonglong)uVar17 >> 0x20);
  piVar12 = (int *)uVar17;
  piVar15 = (int *)piVar12[0x18];
  if (piVar15 != (int *)0x0) {
    *(undefined1 *)
     ((int)piVar15 + *(int *)(*piVar15 + 0x80) * iVar14 * *(int *)(piVar15[2] + 8) + 0x10) =
         extraout_r2;
    piVar12 = (int *)piVar12[0x18];
  }
  if (piVar15 != (int *)0x0 && piVar12 != (int *)0x0) {
    piVar12 = (int *)((*(int *)(piVar12[2] + 8) * iVar14 + 1) * *(int *)(*piVar12 + 0x80) +
                     (int)piVar12);
    *(undefined1 *)(piVar12 + 4) = extraout_r3;
    return (int)piVar12;
  }
  iVar14 = func_0x00e899f0();
  pSVar10 = *(System_Array **)(iVar14 + 0x60);
  if (pSVar10 != (System_Array *)0x0) {
    iVar11 = 0;
    while( true ) {
      iVar13 = System.Array::GetLength(pSVar10,0,(void *)0x0);
      if (iVar13 <= iVar11) {
        return -1;
      }
      pSVar10 = *(System_Array **)(iVar14 + 0x60);
      if (pSVar10 == (System_Array *)0x0) break;
      if (*(char *)((int)&pSVar10[2].klass +
                   iVar11 * *(int *)((int)pSVar10->klass + 0x80) *
                   *(int *)((int)pSVar10[1].klass + 8)) == '\0') {
        return iVar11;
      }
      iVar11 = iVar11 + 1;
    }
    func_0x00e899f0();
  }
  iVar14 = func_0x00e899f0();
  iVar11 = *(int *)(iVar14 + 0x40);
  if (*(int *)(iVar14 + 0x48) != 0) {
    func_0x00e97d5c(&uStack_4c,0x14);
    iVar13 = (*(code *)*puStack_48)(uStack_4c);
    do {
      if (iVar13 < 1) {
        return 0;
      }
      if (*(int *)(iVar14 + 0x48) == 0) goto LAB_00188048;
      iVar13 = iVar13 + -1;
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar3 = (*(code *)*puStack_48)(uStack_4c,iVar13);
      if (iVar3 == 0) goto LAB_00188048;
    } while (iVar11 < *(int *)(iVar3 + 0xc));
    if (*(int *)(iVar14 + 0x48) != 0) {
      func_0x00e97d5c(&uStack_4c,0x1f);
      iVar14 = (*(code *)*puStack_48)(uStack_4c,iVar13);
      return iVar14;
    }
  }
LAB_00188048:
  uVar17 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar17 >> 0x20);
  iVar14 = (int)uVar17;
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
    iVar14 = func_0x00e899f0();
    if (cRam0141d9c4 == '\x01') {
      iVar11 = *(int *)PTR_DAT_0127cb44;
    }
    else {
      iVar11 = func_0x00e8e7f8(0xd6);
      *(int *)PTR_DAT_0127cb44 = iVar11;
      cRam0141d9c4 = '\x01';
    }
    puVar1 = PTR_DAT_0127cb44;
    iVar13 = 0;
    while( true ) {
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      if (*(int *)(*(int *)(iVar11 + 0x50) + 0x50) + -1 <= iVar13) break;
      iVar3 = 0;
      while( true ) {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar11 = *(int *)puVar1;
        }
        if (*(int *)(*(int *)(iVar11 + 0x50) + 0x54) <= iVar3) break;
        piVar12 = *(int **)(iVar14 + 0x4c);
        if (piVar12 == (int *)0x0) {
          iVar14 = func_0x00e899f0();
          return iVar14;
        }
        iVar11 = iVar13 * *(int *)(piVar12[2] + 8) + iVar3;
        iVar3 = iVar3 + 1;
        *(undefined1 *)((int)piVar12 + iVar11 * *(int *)(*piVar12 + 0x80) + 0x10) = 1;
        iVar11 = *(int *)puVar1;
      }
      iVar13 = iVar13 + 1;
    }
    return iVar11;
  }
  PlayerSkill::GetSkill(pPVar8,0x1a,(void *)0x0);
  fVar9 = extraout_r0;
  if (extraout_r0 <= 0.0) {
    iVar13 = *(int *)puVar1;
    if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 == (GameApp *)0x0) ||
       (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 == (GameMode *)0x0))
    goto LAB_00188210;
    bVar2 = GameMode::IsVSMode(__this_00,(void *)0x0);
    fVar9 = (float)(uint)bVar2;
    if (fVar9 == 0.0) {
      iVar13 = *(int *)puVar1;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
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
      iVar13 = -iVar11;
      uVar17 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
      uVar16 = FPToFixed(uVar17,0,0,3,0x20);
      iVar13 = (int)uVar16;
      if ((float)uVar17 < 1.0 && 0.0 < (float)uVar17) {
        iVar13 = 1;
      }
      iVar13 = (iVar13 - iVar11) + *(int *)(iVar14 + 0xf8);
      *(int *)(iVar14 + 0xf8) = iVar13;
      iVar11 = *(int *)puVar1;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar1;
      }
      fVar9 = (float)UnityEngine.Mathf::Clamp
                               ((void *)0x0,iVar13,0,*(int *)(*(int *)(iVar11 + 0x50) + 0x7c),
                                (void *)0x0);
      *(float *)(iVar14 + 0xf8) = fVar9;
    }
  }
  return (int)fVar9;
}
