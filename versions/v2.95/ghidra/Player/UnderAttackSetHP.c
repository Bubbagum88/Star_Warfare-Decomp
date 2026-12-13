// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__UnderAttackSetHP (Player_o* __this, int32_t hp, const MethodInfo* method);
// RVA 0x78b78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UnderAttackSetHP(Player *__this,int hp,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Transform *__this_00;
  ScreenBloodScript *pSVar4;
  AudioManager *pAVar5;
  Player *__this_01;
  void *pvVar6;
  void *extraout_r1;
  int iVar7;
  void *extraout_r1_00;
  undefined *puVar8;
  undefined *puVar9;
  void *method_00;
  int iVar10;
  void *method_01;
  void *method_02;
  UnityEngine_Transform *pUVar11;
  undefined8 uVar12;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  Player *pPStack_30;
  int iStack_2c;
  UnityEngine_Transform *pUStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  pUVar11 = (UnityEngine_Transform *)0x141c580;
  puVar9 = (undefined *)hp;
  if (cRam0141c580 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar2;
    uVar2 = func_0x00e8f1d0(0x171);
    *(undefined4 *)PTR_DAT_0127d084 = uVar2;
    uVar2 = func_0x00e8f1d0(0x172);
    puVar9 = PTR_DAT_0127d088;
    *(undefined4 *)PTR_DAT_0127d088 = uVar2;
    cRam0141c580 = '\x01';
  }
  bVar1 = InPlayingState(__this,puVar9);
  if (!bVar1) goto LAB_0007cd06;
  func_0x00e97d5c(&uStack_1c,4,__this);
  uVar12 = (*(code *)*uStack_18)(uStack_1c);
  pvVar6 = (void *)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 == 1) {
    pUVar3 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((pUVar3 != (UnityEngine_Camera *)0x0) &&
       (__this_00 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pUVar3,(void *)0x0),
       __this_00 != (UnityEngine_Transform *)0x0)) {
      pUVar11 = UnityEngine.Transform::Find
                          (__this_00,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pvVar6 = extraout_r1;
      if (bVar1) {
        if ((pUVar11 == (UnityEngine_Transform *)0x0) ||
           (pSVar4 = (ScreenBloodScript *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar11,*(void **)PTR_DAT_0127ca80),
           pSVar4 == (ScreenBloodScript *)0x0)) goto LAB_0007cd10;
        iVar7 = __this-><Hp>k__BackingField - hp;
        uVar12 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        ScreenBloodScript::NewBlood(pSVar4,(float)uVar12,(void *)(float)uVar12);
        pvVar6 = extraout_r1_00;
      }
      goto LAB_0007cc96;
    }
  }
  else {
    if (__this-><Hp>k__BackingField == hp) {
      ShowDefent(__this,pvVar6);
      return;
    }
LAB_0007cc96:
    __this-><Hp>k__BackingField = hp;
    puVar9 = PTR_DAT_0127cc68;
    if (hp == 0) {
      iVar7 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar9;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_1c,5,__this);
      (*(code *)*uStack_18)(uStack_1c,uVar2);
      func_0x00e97d5c(&uStack_1c,0x13,__this);
      (*(code *)*uStack_18)(uStack_1c);
LAB_0007cd06:
      __this-><NeverGotHit>k__BackingField = false;
      return;
    }
    pAVar5 = AudioManager::GetInstance(&__this-><Hp>k__BackingField,pvVar6);
    if (pAVar5 != (AudioManager *)0x0) {
      AudioManager::PlaySound(pAVar5,*(System_String **)PTR_DAT_0127d088,method_01);
      goto LAB_0007cd06;
    }
  }
LAB_0007cd10:
  uVar12 = func_0x00e899f0();
  puVar8 = (undefined *)((ulonglong)uVar12 >> 0x20);
  __this_01 = (Player *)uVar12;
  uStack_20 = 0x7cd15;
  puVar9 = puVar8;
  pPStack_30 = __this;
  iStack_2c = hp;
  pUStack_28 = pUVar11;
  iStack_24 = (int)register0x00000054 + -8;
  if (cRam0141c584 == '\0') {
    uVar2 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    uVar2 = func_0x00e8e864(0x80000124);
    *(undefined4 *)PTR_DAT_0127ca80 = uVar2;
    uVar2 = func_0x00e8f1d0(0x172);
    *(undefined4 *)PTR_DAT_0127d088 = uVar2;
    uVar2 = func_0x00e8f1d0(0x171);
    puVar9 = PTR_DAT_0127d084;
    *(undefined4 *)PTR_DAT_0127d084 = uVar2;
    cRam0141c584 = '\x01';
  }
  bVar1 = InPlayingState(__this_01,puVar9);
  if (bVar1) {
    iVar7 = __this_01-><Hp>k__BackingField - (int)puVar8;
    __this_01-><Hp>k__BackingField = iVar7;
    pvVar6 = (void *)UnityEngine.Mathf::Clamp
                               ((void *)0x0,iVar7,0,__this_01-><MaxHp>k__BackingField,(void *)0x0);
    __this_01-><Hp>k__BackingField = (int)pvVar6;
    if ((int)pvVar6 < 1) {
      func_0x00e97d5c(&uStack_38,0x13,__this_01);
      (*(code *)*puStack_34)(uStack_38);
      puVar9 = PTR_DAT_0127cc68;
      iVar7 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar9;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x10);
      func_0x00e97d5c(&uStack_38,5,__this_01);
      (*(code *)*puStack_34)(uStack_38,uVar2);
    }
    else {
      pAVar5 = AudioManager::GetInstance(pvVar6,method_00);
      if (pAVar5 == (AudioManager *)0x0) goto LAB_0007ce8c;
      AudioManager::PlaySound(pAVar5,*(System_String **)PTR_DAT_0127d088,method_02);
    }
    pUVar3 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((pUVar3 == (UnityEngine_Camera *)0x0) ||
       (pUVar11 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0),
       pUVar11 == (UnityEngine_Transform *)0x0)) {
LAB_0007ce8c:
      uVar12 = func_0x00e899f0();
      iVar7 = (int)uVar12;
      iVar10 = *(int *)(iVar7 + 0x124) - (int)((ulonglong)uVar12 >> 0x20);
      *(int *)(iVar7 + 0x124) = iVar10;
      iVar10 = UnityEngine.Mathf::Clamp((void *)0x0,iVar10,0,*(int *)(iVar7 + 0x128),(void *)0x0);
      *(int *)(iVar7 + 0x124) = iVar10;
      return;
    }
    pUVar11 = UnityEngine.Transform::Find(pUVar11,*(System_String **)PTR_DAT_0127d084,(void *)0x0);
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      if ((pUVar11 == (UnityEngine_Transform *)0x0) ||
         (pSVar4 = (ScreenBloodScript *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar11,*(void **)PTR_DAT_0127ca80),
         pSVar4 == (ScreenBloodScript *)0x0)) goto LAB_0007ce8c;
      uVar12 = FixedToFP(CONCAT44(puVar8,puVar8),0,0,0,0x20);
      ScreenBloodScript::NewBlood(pSVar4,(float)uVar12,(void *)(float)uVar12);
    }
  }
  __this_01-><NeverGotHit>k__BackingField = false;
  return;
}
