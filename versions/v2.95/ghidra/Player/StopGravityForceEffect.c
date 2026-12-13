// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__StopGravityForceEffect (Player_o* __this, const MethodInfo* method);
// RVA 0x78a4c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::StopGravityForceEffect(Player *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  Player *pPVar4;
  UnityEngine_Camera *pUVar5;
  ScreenBloodScript *pSVar6;
  AudioManager *pAVar7;
  void *pvVar8;
  undefined *puVar9;
  void *extraout_r1;
  int iVar10;
  void *extraout_r1_00;
  undefined *puVar11;
  void *method_00;
  int iVar12;
  void *method_01;
  void *method_02;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Transform *x;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined8 uStack_40;
  UnityEngine_Transform *pUStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  Player *pPStack_24;
  UnityEngine_Transform *pUStack_20;
  undefined4 uStack_18;
  
  pUVar13 = (UnityEngine_Transform *)0x141c5b8;
  if (cRam0141c5b8 == '\0') {
    uVar2 = func_0x00e8f1d0(0x17c);
    *(undefined4 *)PTR_DAT_0127d0b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x17e);
    *(undefined4 *)PTR_DAT_0127d0b8 = uVar2;
    cRam0141c5b8 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBallObj,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
      pUVar13 = UnityEngine.Transform::FindChild
                          (__this->playerTransform,*(System_String **)PTR_DAT_0127d0b0,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0007cb72;
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0)
        ;
        __this->mGravityForceBallObj = pUVar3;
      }
      goto LAB_0007cade;
    }
  }
  else {
LAB_0007cade:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBallObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->mGravityForceBallObj == (UnityEngine_GameObject *)0x0) goto LAB_0007cb72;
      UnityEngine.GameObject::SetActive(__this->mGravityForceBallObj,false,(void *)0x0);
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0007cb72;
      pUVar13 = UnityEngine.Transform::FindChild
                          (__this->playerTransform,*(System_String **)PTR_DAT_0127d0b8,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar1) {
        if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_0007cb72;
        pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar13,(void *)0x0)
        ;
        __this->mGravityForceBeamObj = pUVar3;
      }
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mGravityForceBeamObj,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar3 = __this->mGravityForceBeamObj;
    if (pUVar3 != (UnityEngine_GameObject *)0x0) {
      if (pcRam01423e94 == (code *)0x0) {
        pcRam01423e94 = (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)")
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01423e94)(pUVar3,0);
      return;
    }
  }
LAB_0007cb72:
  uVar14 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar14 >> 0x20);
  pPVar4 = (Player *)uVar14;
  x = (UnityEngine_Transform *)0x141c580;
  puVar11 = puVar9;
  pPStack_24 = __this;
  pUStack_20 = pUVar13;
  uStack_18 = (int)register0x00000054 + -8;
  if (cRam0141c580 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar2;
    uVar2 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar2;
    uVar2 = func_0x00e8f1d0(0x172);
    puVar11 = PTR_DAT_0127d088;
    *(undefined4 *)PTR_DAT_0127d088 = uVar2;
    cRam0141c580 = '\x01';
  }
  bVar1 = InPlayingState(pPVar4,puVar11);
  if (!bVar1) goto LAB_0007cd06;
  func_0x00e97d5c(&uStack_2c,4,pPVar4);
  uVar15 = (*(code *)*puStack_28)(uStack_2c);
  pvVar8 = (void *)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 == 1) {
    pUVar5 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((pUVar5 != (UnityEngine_Camera *)0x0) &&
       (pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar5,(void *)0x0),
       pUVar13 != (UnityEngine_Transform *)0x0)) {
      x = UnityEngine.Transform::Find(pUVar13,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      pvVar8 = extraout_r1;
      if (bVar1) {
        if ((x == (UnityEngine_Transform *)0x0) ||
           (pSVar6 = (ScreenBloodScript *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)x,*(void **)PTR_DAT_0127ca80),
           pSVar6 == (ScreenBloodScript *)0x0)) goto LAB_0007cd10;
        iVar10 = pPVar4-><Hp>k__BackingField - (int)puVar9;
        uVar15 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        ScreenBloodScript::NewBlood(pSVar6,(float)uVar15,(void *)(float)uVar15);
        pvVar8 = extraout_r1_00;
      }
      goto LAB_0007cc96;
    }
  }
  else {
    if ((undefined *)pPVar4-><Hp>k__BackingField == puVar9) {
      ShowDefent(pPVar4,pvVar8);
      return;
    }
LAB_0007cc96:
    pPVar4-><Hp>k__BackingField = (int)puVar9;
    puVar11 = PTR_DAT_0127cc68;
    if (puVar9 == (undefined *)0x0) {
      iVar10 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar11;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_2c,5,pPVar4);
      (*(code *)*puStack_28)(uStack_2c,uVar2);
      func_0x00e97d5c(&uStack_2c,0x13,pPVar4);
      (*(code *)*puStack_28)(uStack_2c);
LAB_0007cd06:
      pPVar4-><NeverGotHit>k__BackingField = false;
      return;
    }
    pAVar7 = AudioManager::GetInstance(&pPVar4-><Hp>k__BackingField,pvVar8);
    if (pAVar7 != (AudioManager *)0x0) {
      AudioManager::PlaySound(pAVar7,*(System_String **)PTR_DAT_0127d088,method_01);
      goto LAB_0007cd06;
    }
  }
LAB_0007cd10:
  uVar15 = func_0x00e899f0();
  puVar9 = (undefined *)((ulonglong)uVar15 >> 0x20);
  pPVar4 = (Player *)uVar15;
  uStack_30 = 0x7cd15;
  puVar11 = puVar9;
  pUStack_38 = x;
  puStack_34 = &uStack_18;
  uStack_40 = uVar14;
  if (cRam0141c584 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar2;
    uVar2 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar2;
    uVar2 = func_0x00e8f1d0(0x171);
    puVar11 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar2;
    cRam0141c584 = '\x01';
  }
  bVar1 = InPlayingState(pPVar4,puVar11);
  if (!bVar1) goto LAB_0007ce82;
  iVar10 = pPVar4-><Hp>k__BackingField - (int)puVar9;
  pPVar4-><Hp>k__BackingField = iVar10;
  pvVar8 = (void *)UnityEngine.Mathf::Clamp
                             ((void *)0x0,iVar10,0,pPVar4-><MaxHp>k__BackingField,(void *)0x0);
  pPVar4-><Hp>k__BackingField = (int)pvVar8;
  if ((int)pvVar8 < 1) {
    func_0x00e97d5c(&uStack_48,0x13,pPVar4);
    (*(code *)*puStack_44)(uStack_48);
    puVar11 = PTR_DAT_0127cc68;
    iVar10 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)puVar11;
    }
    uVar2 = *(undefined4 *)(*(int *)(iVar10 + 0x50) + 0x10);
    func_0x00e97d5c(&uStack_48,5,pPVar4);
    (*(code *)*puStack_44)(uStack_48,uVar2);
  }
  else {
    pAVar7 = AudioManager::GetInstance(pvVar8,method_00);
    if (pAVar7 == (AudioManager *)0x0) goto LAB_0007ce8c;
    AudioManager::PlaySound(pAVar7,*(System_String **)PTR_DAT_0127d088,method_02);
  }
  pUVar5 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if (pUVar5 != (UnityEngine_Camera *)0x0) {
    pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar5,(void *)0x0);
    if (pUVar13 != (UnityEngine_Transform *)0x0) {
      pUVar13 = UnityEngine.Transform::Find(pUVar13,*(System_String **)PTR_DAT_0127d084,(void *)0x0)
      ;
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar1) {
LAB_0007ce82:
        pPVar4-><NeverGotHit>k__BackingField = false;
        return;
      }
      if (pUVar13 != (UnityEngine_Transform *)0x0) {
        pSVar6 = (ScreenBloodScript *)
                 UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)pUVar13,*(void **)PTR_DAT_0127ca80);
        if (pSVar6 != (ScreenBloodScript *)0x0) {
          uVar14 = FixedToFP(CONCAT44(puVar9,puVar9),0,0,0,0x20);
          ScreenBloodScript::NewBlood(pSVar6,(float)uVar14,(void *)(float)uVar14);
          goto LAB_0007ce82;
        }
      }
    }
  }
LAB_0007ce8c:
  uVar14 = func_0x00e899f0();
  iVar10 = (int)uVar14;
  iVar12 = *(int *)(iVar10 + 0x124) - (int)((ulonglong)uVar14 >> 0x20);
  *(int *)(iVar10 + 0x124) = iVar12;
  iVar12 = UnityEngine.Mathf::Clamp((void *)0x0,iVar12,0,*(int *)(iVar10 + 0x128),(void *)0x0);
  *(int *)(iVar10 + 0x124) = iVar12;
  return;
}
