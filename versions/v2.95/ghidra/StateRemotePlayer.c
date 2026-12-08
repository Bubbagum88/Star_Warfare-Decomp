// StateRemotePlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void StateRemotePlayer___ctor (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231e7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::_ctor(StateRemotePlayer *__this,void *method)

{
  __this->mIsActive = true;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void StateRemotePlayer__Awake (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231e88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::Awake(StateRemotePlayer *__this,void *method)

{
  UnityEngine_Color value;
  undefined *puVar1;
  UnityEngine_GameObject *pUVar2;
  UIWidget *__this_00;
  undefined4 uVar3;
  UnityEngine_Component *__this_01;
  UserStateUI *pUVar4;
  System_String *value_00;
  int iVar5;
  StateRemotePlayer *__this_02;
  void *pvVar6;
  UserStateUI_RemotePlayerUI *pUVar7;
  void *method_00;
  void *seatID;
  void *method_01;
  undefined4 unaff_r5;
  UISprite *pUVar8;
  float extraout_s0;
  float fVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar10 [12];
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 uVar11;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  void *pvStack_40;
  UIWidget *pUStack_3c;
  UISprite *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  StateRemotePlayer *pSStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (__this->mIsActive == false) {
    return;
  }
  if ((__this->hpSprite != (UISprite *)0x0) &&
     (pUVar2 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->hpSprite,(void *)0x0),
     pUVar2 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
    if ((__this->hpBGSprite != (UISprite *)0x0) &&
       (pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->hpBGSprite,(void *)0x0),
       pUVar2 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
      if (__this->iconSprite != (UISprite *)0x0) {
        unaff_r5 = 0;
        pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->iconSprite,(void *)0x0);
        if (pUVar2 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
          __this->mIsActive = false;
          return;
        }
      }
    }
  }
  __this_00 = (UIWidget *)func_0x00e899f0();
  auVar10._4_8_ = extraout_d1;
  auVar10._0_4_ = extraout_s1;
  iStack_14 = 0x235ee5;
  pUVar8 = (UISprite *)0x141e960;
  pSStack_24 = __this;
  uStack_20 = unaff_r5;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e960 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    auVar10._4_8_ = extraout_d1_00;
    auVar10._0_4_ = extraout_s1_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e960 = '\x01';
  }
  if (*(char *)&(__this_00->mColor).b != '\0') {
    return;
  }
  if (((UnityEngine_Component *)__this_00->mMat != (UnityEngine_Component *)0x0) &&
     (pUVar2 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this_00->mMat,(void *)0x0),
     pUVar2 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
    if (((UnityEngine_Component *)__this_00->mTex != (UnityEngine_Component *)0x0) &&
       (pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00->mTex,(void *)0x0),
       pUVar2 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
      __this_01 = (UnityEngine_Component *)(__this_00->mColor).r;
      if ((__this_01 != (UnityEngine_Component *)0x0) &&
         (pUVar2 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0),
         pUVar2 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
        *(undefined1 *)&(__this_00->mColor).b = 1;
        pUVar8 = (UISprite *)(__this_00->mColor).r;
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar4 != (UserStateUI *)0x0) &&
           (value_00 = UserStateUI::GetSeatSpriteName(pUVar4,(int)seatID,(void *)0x0),
           pUVar8 != (UISprite *)0x0)) {
          UISprite::set_spriteName(pUVar8,value_00,(void *)0x0);
          puVar1 = PTR_DAT_0127ccd8;
          __this_00 = (UIWidget *)(__this_00->mColor).r;
          iVar5 = *(int *)PTR_DAT_0127ccd8;
          fVar9 = extraout_s0;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            uVar11 = func_0x00e97f1c();
            fVar9 = (float)uVar11;
            auVar10._4_8_ = extraout_d1_01;
            auVar10._0_4_ = (int)((ulonglong)uVar11 >> 0x20);
            iVar5 = *(int *)puVar1;
          }
          pUVar8 = *(UISprite **)(*(int *)(iVar5 + 0x50) + 0x254);
          if (pUVar8 != (UISprite *)0x0) {
            if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= seatID) {
              func_0x00e89b48();
              uVar11 = func_0x00e89944();
              fVar9 = (float)uVar11;
              auVar10._4_8_ = extraout_d1_02;
              auVar10._0_4_ = (int)((ulonglong)uVar11 >> 0x20);
            }
            if (__this_00 != (UIWidget *)0x0) {
              fStack_2c = (&pUVar8->mColor)[(int)seatID].g;
              uStack_28 = 0;
              value.g = (float)auVar10._0_4_;
              value.b = (float)auVar10._4_4_;
              value.a = (float)auVar10._8_4_;
              value.r = fVar9;
              UIWidget::set_color(__this_00,value,(&pUVar8->mMat)[(int)seatID * 4]);
              return;
            }
          }
        }
      }
    }
  }
  __this_02 = (StateRemotePlayer *)func_0x00e899f0();
  uStack_30 = 0x235fed;
  pvStack_40 = seatID;
  pUStack_3c = __this_00;
  pUStack_38 = pUVar8;
  ppiStack_34 = &piStack_18;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar4 != (UserStateUI *)0x0) &&
     (pvVar6 = UserStateUI::GetRemotePlayerList(pUVar4,(void *)0x0), pvVar6 != (void *)0x0)) {
    func_0x00e97d5c(&uStack_48,0x14,pvVar6);
    uVar11 = (*(code *)*puStack_44)(uStack_48);
    iVar5 = __this_02->playerIndex;
    if ((int)uVar11 <= iVar5) {
      InactiveSprite(__this_02,(void *)((ulonglong)uVar11 >> 0x20));
      return;
    }
    func_0x00e97d5c(&uStack_48,0x1f,pvVar6);
    pUVar7 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_44)(uStack_48,iVar5);
    if (pUVar7 != (UserStateUI_RemotePlayerUI *)0x0) {
      iVar5 = UserStateUI.RemotePlayerUI::get_SeatID(pUVar7,(void *)0x0);
      ActiveSprite(__this_02,iVar5,method_01);
      pUVar8 = __this_02->hpSprite;
      iVar5 = __this_02->playerIndex;
      func_0x00e97d5c(&uStack_48,0x1f,pvVar6);
      pUVar7 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_44)(uStack_48,iVar5);
      if ((pUVar7 != (UserStateUI_RemotePlayerUI *)0x0) &&
         (fVar9 = UserStateUI.RemotePlayerUI::get_PercentOfHp(pUVar7,(void *)0x0),
         pUVar8 != (UISprite *)0x0)) {
        UISprite::set_fillAmount(pUVar8,fVar9,method_00);
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



// void StateRemotePlayer__InactiveSprite (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::InactiveSprite(StateRemotePlayer *__this,void *method)

{
  UnityEngine_Color value;
  undefined *puVar1;
  UnityEngine_GameObject *pUVar2;
  UIWidget *__this_00;
  undefined4 uVar3;
  UnityEngine_Component *__this_01;
  UserStateUI *pUVar4;
  System_String *value_00;
  int iVar5;
  StateRemotePlayer *__this_02;
  void *pvVar6;
  UserStateUI_RemotePlayerUI *pUVar7;
  void *method_00;
  void *seatID;
  void *method_01;
  undefined4 unaff_r5;
  UISprite *pUVar8;
  float extraout_s0;
  float fVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined1 auVar10 [12];
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 uVar11;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  void *pvStack_40;
  UIWidget *pUStack_3c;
  UISprite *pUStack_38;
  int **ppiStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  StateRemotePlayer *pSStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  int iStack_14;
  
  if (__this->mIsActive == false) {
    return;
  }
  if ((__this->hpSprite != (UISprite *)0x0) &&
     (pUVar2 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->hpSprite,(void *)0x0),
     pUVar2 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
    if ((__this->hpBGSprite != (UISprite *)0x0) &&
       (pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->hpBGSprite,(void *)0x0),
       pUVar2 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
      if (__this->iconSprite != (UISprite *)0x0) {
        unaff_r5 = 0;
        pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->iconSprite,(void *)0x0);
        if (pUVar2 != (UnityEngine_GameObject *)0x0) {
          UnityEngine.GameObject::SetActive(pUVar2,false,(void *)0x0);
          __this->mIsActive = false;
          return;
        }
      }
    }
  }
  __this_00 = (UIWidget *)func_0x00e899f0();
  auVar10._4_8_ = extraout_d1;
  auVar10._0_4_ = extraout_s1;
  iStack_14 = 0x235ee5;
  pUVar8 = (UISprite *)0x141e960;
  pSStack_24 = __this;
  uStack_20 = unaff_r5;
  piStack_18 = (int *)((int)register0x00000054 + -8);
  if (cRam0141e960 == '\0') {
    uVar3 = func_0x00e8e7f8(0x123);
    auVar10._4_8_ = extraout_d1_00;
    auVar10._0_4_ = extraout_s1_00;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar3;
    cRam0141e960 = '\x01';
  }
  if (*(char *)&(__this_00->mColor).b != '\0') {
    return;
  }
  if (((UnityEngine_Component *)__this_00->mMat != (UnityEngine_Component *)0x0) &&
     (pUVar2 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this_00->mMat,(void *)0x0),
     pUVar2 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
    if (((UnityEngine_Component *)__this_00->mTex != (UnityEngine_Component *)0x0) &&
       (pUVar2 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this_00->mTex,(void *)0x0),
       pUVar2 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
      __this_01 = (UnityEngine_Component *)(__this_00->mColor).r;
      if ((__this_01 != (UnityEngine_Component *)0x0) &&
         (pUVar2 = UnityEngine.Component::get_gameObject(__this_01,(void *)0x0),
         pUVar2 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar2,true,(void *)0x0);
        *(undefined1 *)&(__this_00->mColor).b = 1;
        pUVar8 = (UISprite *)(__this_00->mColor).r;
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar4 != (UserStateUI *)0x0) &&
           (value_00 = UserStateUI::GetSeatSpriteName(pUVar4,(int)seatID,(void *)0x0),
           pUVar8 != (UISprite *)0x0)) {
          UISprite::set_spriteName(pUVar8,value_00,(void *)0x0);
          puVar1 = PTR_DAT_0127ccd8;
          __this_00 = (UIWidget *)(__this_00->mColor).r;
          iVar5 = *(int *)PTR_DAT_0127ccd8;
          fVar9 = extraout_s0;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            uVar11 = func_0x00e97f1c();
            fVar9 = (float)uVar11;
            auVar10._4_8_ = extraout_d1_01;
            auVar10._0_4_ = (int)((ulonglong)uVar11 >> 0x20);
            iVar5 = *(int *)puVar1;
          }
          pUVar8 = *(UISprite **)(*(int *)(iVar5 + 0x50) + 0x254);
          if (pUVar8 != (UISprite *)0x0) {
            if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= seatID) {
              func_0x00e89b48();
              uVar11 = func_0x00e89944();
              fVar9 = (float)uVar11;
              auVar10._4_8_ = extraout_d1_02;
              auVar10._0_4_ = (int)((ulonglong)uVar11 >> 0x20);
            }
            if (__this_00 != (UIWidget *)0x0) {
              fStack_2c = (&pUVar8->mColor)[(int)seatID].g;
              uStack_28 = 0;
              value.g = (float)auVar10._0_4_;
              value.b = (float)auVar10._4_4_;
              value.a = (float)auVar10._8_4_;
              value.r = fVar9;
              UIWidget::set_color(__this_00,value,(&pUVar8->mMat)[(int)seatID * 4]);
              return;
            }
          }
        }
      }
    }
  }
  __this_02 = (StateRemotePlayer *)func_0x00e899f0();
  uStack_30 = 0x235fed;
  pvStack_40 = seatID;
  pUStack_3c = __this_00;
  pUStack_38 = pUVar8;
  ppiStack_34 = &piStack_18;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar4 != (UserStateUI *)0x0) &&
     (pvVar6 = UserStateUI::GetRemotePlayerList(pUVar4,(void *)0x0), pvVar6 != (void *)0x0)) {
    func_0x00e97d5c(&uStack_48,0x14,pvVar6);
    uVar11 = (*(code *)*puStack_44)(uStack_48);
    iVar5 = __this_02->playerIndex;
    if ((int)uVar11 <= iVar5) {
      InactiveSprite(__this_02,(void *)((ulonglong)uVar11 >> 0x20));
      return;
    }
    func_0x00e97d5c(&uStack_48,0x1f,pvVar6);
    pUVar7 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_44)(uStack_48,iVar5);
    if (pUVar7 != (UserStateUI_RemotePlayerUI *)0x0) {
      iVar5 = UserStateUI.RemotePlayerUI::get_SeatID(pUVar7,(void *)0x0);
      ActiveSprite(__this_02,iVar5,method_01);
      pUVar8 = __this_02->hpSprite;
      iVar5 = __this_02->playerIndex;
      func_0x00e97d5c(&uStack_48,0x1f,pvVar6);
      pUVar7 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_44)(uStack_48,iVar5);
      if ((pUVar7 != (UserStateUI_RemotePlayerUI *)0x0) &&
         (fVar9 = UserStateUI.RemotePlayerUI::get_PercentOfHp(pUVar7,(void *)0x0),
         pUVar8 != (UISprite *)0x0)) {
        UISprite::set_fillAmount(pUVar8,fVar9,method_00);
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



// void StateRemotePlayer__ActiveSprite (StateRemotePlayer_o* __this, int32_t seatID, const MethodInfo* method);
// RVA 0x231ee4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::ActiveSprite(StateRemotePlayer *__this,int seatID,void *method)

{
  UnityEngine_Color value;
  undefined *puVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *pUVar3;
  UserStateUI *pUVar4;
  System_String *value_00;
  int iVar5;
  StateRemotePlayer *__this_00;
  void *pvVar6;
  UserStateUI_RemotePlayerUI *pUVar7;
  void *method_00;
  void *method_01;
  UISprite *pUVar8;
  float extraout_s0;
  float fVar9;
  undefined4 extraout_s1;
  undefined1 in_register_00000304 [12];
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 uVar10;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  UISprite *pUStack_2c;
  UISprite *pUStack_28;
  int iStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  
  pUVar8 = (UISprite *)0x141e960;
  if (cRam0141e960 == '\0') {
    uVar2 = func_0x00e8e7f8(0x123);
    in_register_00000304._4_8_ = extraout_d1;
    in_register_00000304._0_4_ = extraout_s1;
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar2;
    cRam0141e960 = '\x01';
  }
  if (__this->mIsActive != false) {
    return;
  }
  if ((__this->hpSprite != (UISprite *)0x0) &&
     (pUVar3 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->hpSprite,(void *)0x0),
     pUVar3 != (UnityEngine_GameObject *)0x0)) {
    UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
    if ((__this->hpBGSprite != (UISprite *)0x0) &&
       (pUVar3 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->hpBGSprite,(void *)0x0),
       pUVar3 != (UnityEngine_GameObject *)0x0)) {
      UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
      if ((__this->iconSprite != (UISprite *)0x0) &&
         (pUVar3 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this->iconSprite,(void *)0x0),
         pUVar3 != (UnityEngine_GameObject *)0x0)) {
        UnityEngine.GameObject::SetActive(pUVar3,true,(void *)0x0);
        __this->mIsActive = true;
        pUVar8 = __this->iconSprite;
        pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
        if ((pUVar4 != (UserStateUI *)0x0) &&
           (value_00 = UserStateUI::GetSeatSpriteName(pUVar4,seatID,(void *)0x0),
           pUVar8 != (UISprite *)0x0)) {
          UISprite::set_spriteName(pUVar8,value_00,(void *)0x0);
          puVar1 = PTR_DAT_0127ccd8;
          __this = (StateRemotePlayer *)__this->iconSprite;
          iVar5 = *(int *)PTR_DAT_0127ccd8;
          fVar9 = extraout_s0;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            uVar10 = func_0x00e97f1c();
            fVar9 = (float)uVar10;
            in_register_00000304._4_8_ = extraout_d1_00;
            in_register_00000304._0_4_ = (int)((ulonglong)uVar10 >> 0x20);
            iVar5 = *(int *)puVar1;
          }
          pUVar8 = *(UISprite **)(*(int *)(iVar5 + 0x50) + 0x254);
          if (pUVar8 != (UISprite *)0x0) {
            if ((pUVar8->m_UnityRuntimeReferenceData).cachedPtr <= (uint)seatID) {
              func_0x00e89b48();
              uVar10 = func_0x00e89944();
              fVar9 = (float)uVar10;
              in_register_00000304._4_8_ = extraout_d1_01;
              in_register_00000304._0_4_ = (int)((ulonglong)uVar10 >> 0x20);
            }
            if ((UISprite *)__this != (UISprite *)0x0) {
              fStack_1c = (&pUVar8->mColor)[seatID].g;
              uStack_18 = 0;
              value.g = (float)in_register_00000304._0_4_;
              value.b = (float)in_register_00000304._4_4_;
              value.a = (float)in_register_00000304._8_4_;
              value.r = fVar9;
              UIWidget::set_color((UIWidget *)__this,value,(&pUVar8->mMat)[seatID * 4]);
              return;
            }
          }
        }
      }
    }
  }
  __this_00 = (StateRemotePlayer *)func_0x00e899f0();
  uStack_20 = 0x235fed;
  iStack_30 = seatID;
  pUStack_2c = (UISprite *)__this;
  pUStack_28 = pUVar8;
  iStack_24 = (int)register0x00000054 + -8;
  pUVar4 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((pUVar4 != (UserStateUI *)0x0) &&
     (pvVar6 = UserStateUI::GetRemotePlayerList(pUVar4,(void *)0x0), pvVar6 != (void *)0x0)) {
    func_0x00e97d5c(&uStack_38,0x14,pvVar6);
    uVar10 = (*(code *)*puStack_34)(uStack_38);
    iVar5 = __this_00->playerIndex;
    if ((int)uVar10 <= iVar5) {
      InactiveSprite(__this_00,(void *)((ulonglong)uVar10 >> 0x20));
      return;
    }
    func_0x00e97d5c(&uStack_38,0x1f,pvVar6);
    pUVar7 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_34)(uStack_38,iVar5);
    if (pUVar7 != (UserStateUI_RemotePlayerUI *)0x0) {
      iVar5 = UserStateUI.RemotePlayerUI::get_SeatID(pUVar7,(void *)0x0);
      ActiveSprite(__this_00,iVar5,method_01);
      pUVar8 = __this_00->hpSprite;
      iVar5 = __this_00->playerIndex;
      func_0x00e97d5c(&uStack_38,0x1f,pvVar6);
      pUVar7 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_34)(uStack_38,iVar5);
      if ((pUVar7 != (UserStateUI_RemotePlayerUI *)0x0) &&
         (fVar9 = UserStateUI.RemotePlayerUI::get_PercentOfHp(pUVar7,(void *)0x0),
         pUVar8 != (UISprite *)0x0)) {
        UISprite::set_fillAmount(pUVar8,fVar9,method_00);
        return;
      }
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



// void StateRemotePlayer__Update (StateRemotePlayer_o* __this, const MethodInfo* method);
// RVA 0x231fec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StateRemotePlayer::Update(StateRemotePlayer *__this,void *method)

{
  UserStateUI *__this_00;
  void *pvVar1;
  UserStateUI_RemotePlayerUI *pUVar2;
  void *method_00;
  void *method_01;
  int iVar3;
  UISprite *__this_01;
  float value;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  __this_00 = UserStateUI::GetInstance((void *)0x0,(void *)0x0);
  if ((__this_00 != (UserStateUI *)0x0) &&
     (pvVar1 = UserStateUI::GetRemotePlayerList(__this_00,(void *)0x0), pvVar1 != (void *)0x0)) {
    func_0x00e97d5c(&uStack_1c,0x14,pvVar1);
    uVar4 = (*(code *)*puStack_18)(uStack_1c);
    iVar3 = __this->playerIndex;
    if ((int)uVar4 <= iVar3) {
      InactiveSprite(__this,(void *)((ulonglong)uVar4 >> 0x20));
      return;
    }
    func_0x00e97d5c(&uStack_1c,0x1f,pvVar1);
    pUVar2 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_18)(uStack_1c,iVar3);
    if (pUVar2 != (UserStateUI_RemotePlayerUI *)0x0) {
      iVar3 = UserStateUI.RemotePlayerUI::get_SeatID(pUVar2,(void *)0x0);
      ActiveSprite(__this,iVar3,method_01);
      __this_01 = __this->hpSprite;
      iVar3 = __this->playerIndex;
      func_0x00e97d5c(&uStack_1c,0x1f,pvVar1);
      pUVar2 = (UserStateUI_RemotePlayerUI *)(*(code *)*puStack_18)(uStack_1c,iVar3);
      if ((pUVar2 != (UserStateUI_RemotePlayerUI *)0x0) &&
         (value = UserStateUI.RemotePlayerUI::get_PercentOfHp(pUVar2,(void *)0x0),
         __this_01 != (UISprite *)0x0)) {
        UISprite::set_fillAmount(__this_01,value,method_00);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



