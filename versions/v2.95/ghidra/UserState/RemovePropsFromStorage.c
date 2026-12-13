// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__RemovePropsFromStorage (UserState_o* __this, int32_t propID, const MethodInfo* method);
// RVA 0x184c34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::RemovePropsFromStorage(UserState *__this,int propID,void *method)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  LocalPlayer *pLVar6;
  PlayerSkill *pPVar7;
  float extraout_r0;
  GameMode *__this_00;
  undefined4 extraout_r0_00;
  int iVar8;
  System_Array *pSVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  char extraout_r2;
  char cVar13;
  undefined1 extraout_r2_00;
  undefined1 extraout_r3;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  iVar8 = GetIndexFromStorage(__this,propID,method);
  if (iVar8 != -1) {
    piVar12 = (int *)__this->storageInfo;
    bVar15 = piVar12 == (int *)0x0;
    cVar13 = extraout_r2;
    if (!bVar15) {
      piVar12 = (int *)((iVar8 * *(int *)(piVar12[2] + 8) + 1) * *(int *)(*piVar12 + 0x80) +
                       (int)piVar12);
      cVar13 = (char)piVar12[4] + -1;
    }
    if (!bVar15) {
      *(char *)(piVar12 + 4) = cVar13;
      piVar12 = (int *)__this->storageInfo;
    }
    if (bVar15 || piVar12 == (int *)0x0) {
      uVar17 = func_0x00e899f0();
      pSVar9 = *(System_Array **)((int)uVar17 + 0x60);
      if (pSVar9 != (System_Array *)0x0) {
        iVar8 = 0;
        while( true ) {
          iVar10 = System.Array::GetLength(pSVar9,0,(void *)0x0);
          if (iVar10 <= iVar8) {
            return;
          }
          pSVar9 = *(System_Array **)((int)uVar17 + 0x60);
          if (pSVar9 == (System_Array *)0x0) break;
          if ((uint)*(byte *)((int)&pSVar9[2].klass +
                             iVar8 * *(int *)((int)pSVar9->klass + 0x80) *
                             *(int *)((int)pSVar9[1].klass + 8)) ==
              (uint)((ulonglong)uVar17 >> 0x20)) {
            return;
          }
          iVar8 = iVar8 + 1;
        }
        func_0x00e899f0();
      }
      uVar17 = func_0x00e899f0();
      iVar8 = (int)((ulonglong)uVar17 >> 0x20);
      piVar12 = (int *)uVar17;
      piVar14 = (int *)piVar12[0x18];
      if (piVar14 != (int *)0x0) {
        *(undefined1 *)
         ((int)piVar14 + *(int *)(*piVar14 + 0x80) * iVar8 * *(int *)(piVar14[2] + 8) + 0x10) =
             extraout_r2_00;
        piVar12 = (int *)piVar12[0x18];
      }
      if (piVar14 != (int *)0x0 && piVar12 != (int *)0x0) {
        *(undefined1 *)
         ((int)piVar12 + (*(int *)(piVar12[2] + 8) * iVar8 + 1) * *(int *)(*piVar12 + 0x80) + 0x10)
             = extraout_r3;
        return;
      }
      iVar8 = func_0x00e899f0();
      pSVar9 = *(System_Array **)(iVar8 + 0x60);
      if (pSVar9 != (System_Array *)0x0) {
        iVar10 = 0;
        while( true ) {
          iVar11 = System.Array::GetLength(pSVar9,0,(void *)0x0);
          if (iVar11 <= iVar10) {
            return;
          }
          pSVar9 = *(System_Array **)(iVar8 + 0x60);
          if (pSVar9 == (System_Array *)0x0) break;
          if (*(char *)((int)&pSVar9[2].klass +
                       iVar10 * *(int *)((int)pSVar9->klass + 0x80) *
                       *(int *)((int)pSVar9[1].klass + 8)) == '\0') {
            return;
          }
          iVar10 = iVar10 + 1;
        }
        func_0x00e899f0();
      }
      iVar8 = func_0x00e899f0();
      iVar10 = *(int *)(iVar8 + 0x40);
      if (*(int *)(iVar8 + 0x48) != 0) {
        func_0x00e97d5c(&uStack_58,0x14);
        iVar11 = (*(code *)*puStack_54)(uStack_58);
        do {
          if (iVar11 < 1) {
            return;
          }
          if (*(int *)(iVar8 + 0x48) == 0) goto LAB_00188048;
          iVar11 = iVar11 + -1;
          func_0x00e97d5c(&uStack_58,0x1f);
          iVar2 = (*(code *)*puStack_54)(uStack_58,iVar11);
          if (iVar2 == 0) goto LAB_00188048;
        } while (iVar10 < *(int *)(iVar2 + 0xc));
        if (*(int *)(iVar8 + 0x48) != 0) {
          func_0x00e97d5c(&uStack_58,0x1f);
          (*(code *)*puStack_54)(uStack_58,iVar11);
          return;
        }
      }
LAB_00188048:
      uVar17 = func_0x00e899f0();
      iVar10 = (int)((ulonglong)uVar17 >> 0x20);
      iVar8 = (int)uVar17;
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
          iVar10 = *(int *)PTR_DAT_0127cb44;
        }
        else {
          iVar10 = func_0x00e8e7f8(0xd6);
          *(int *)PTR_DAT_0127cb44 = iVar10;
          cRam0141d9c4 = '\x01';
        }
        puVar1 = PTR_DAT_0127cb44;
        iVar11 = 0;
        while( true ) {
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar1;
          }
          if (*(int *)(*(int *)(iVar10 + 0x50) + 0x50) + -1 <= iVar11) break;
          iVar2 = 0;
          while( true ) {
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar10 = *(int *)puVar1;
            }
            if (*(int *)(*(int *)(iVar10 + 0x50) + 0x54) <= iVar2) break;
            piVar12 = *(int **)(iVar8 + 0x4c);
            if (piVar12 == (int *)0x0) {
              func_0x00e899f0();
              return;
            }
            iVar10 = iVar11 * *(int *)(piVar12[2] + 8) + iVar2;
            iVar2 = iVar2 + 1;
            *(undefined1 *)((int)piVar12 + iVar10 * *(int *)(*piVar12 + 0x80) + 0x10) = 1;
            iVar10 = *(int *)puVar1;
          }
          iVar11 = iVar11 + 1;
        }
        return;
      }
      PlayerSkill::GetSkill(pPVar7,0x1a,(void *)0x0);
      if (extraout_r0 <= 0.0) {
        iVar11 = *(int *)puVar1;
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar4 == (GameApp *)0x0) ||
           (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 == (GameMode *)0x0))
        goto LAB_00188210;
        bVar15 = GameMode::IsVSMode(__this_00,(void *)0x0);
        if (!bVar15) {
          iVar11 = *(int *)puVar1;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((((pGVar4 == (GameApp *)0x0) ||
               (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 == (GameWorld *)0x0)) ||
              (pLVar6 = GameWorld::GetPlayer(pGVar5,(void *)0x0), pLVar6 == (LocalPlayer *)0x0)) ||
             (pPVar7 = Player::GetSkills((Player *)pLVar6,(void *)0x0), pPVar7 == (PlayerSkill *)0x0
             )) goto LAB_00188210;
          PlayerSkill::GetSkill(pPVar7,5,(void *)0x0);
          puVar1 = PTR_DAT_0127cb44;
          iVar11 = -iVar10;
          uVar17 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
          uVar17 = FloatVectorMult(uVar17,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          uVar16 = FPToFixed(uVar17,0,0,3,0x20);
          iVar11 = (int)uVar16;
          if ((float)uVar17 < 1.0 && 0.0 < (float)uVar17) {
            iVar11 = 1;
          }
          iVar11 = (iVar11 - iVar10) + *(int *)(iVar8 + 0xf8);
          *(int *)(iVar8 + 0xf8) = iVar11;
          iVar10 = *(int *)puVar1;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar10 = *(int *)puVar1;
          }
          iVar10 = UnityEngine.Mathf::Clamp
                             ((void *)0x0,iVar11,0,*(int *)(*(int *)(iVar10 + 0x50) + 0x7c),
                              (void *)0x0);
          *(int *)(iVar8 + 0xf8) = iVar10;
        }
      }
      return;
    }
    iVar8 = *(int *)(piVar12[2] + 8) * iVar8;
    if (*(char *)((int)piVar12 + *(int *)(*piVar12 + 0x80) * (iVar8 + 1) + 0x10) != '\0') {
      return;
    }
    *(undefined1 *)((int)piVar12 + *(int *)(*piVar12 + 0x80) * iVar8 + 0x10) = 0;
  }
  return;
}
