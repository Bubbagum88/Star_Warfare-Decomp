// RevivalItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RevivalItem___ctor (RevivalItem_o* __this, int32_t itemID, const MethodInfo* method);
// RVA 0x18a284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RevivalItem::_ctor(RevivalItem *__this,int itemID,void *method)

{
  Item::_ctor((Item *)__this,(void *)itemID);
  __this-><ItemID>k__BackingField = itemID;
  return;
}



// bool RevivalItem__Use (RevivalItem_o* __this, Player_o* player, uint8_t bagIndex, const MethodInfo* method);
// RVA 0x18a294

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RevivalItem::Use(RevivalItem *__this,Player *player,byte bagIndex,void *method)

{
  byte itemID;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  GameApp *pGVar4;
  GameWorld *pGVar5;
  int iVar6;
  GameMode *__this_00;
  NetworkManager *__this_01;
  ItemEffect *__this_02;
  undefined4 extraout_r0;
  int max;
  UnityEngine_Camera *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Renderer *__this_03;
  UnityEngine_GUILayer *y;
  UserState *pUVar9;
  AchievementState *__this_04;
  int extraout_r0_00;
  void *__this_05;
  VSClock *__this_06;
  Player *__this_07;
  void *method_00;
  uint uVar10;
  undefined *unaff_r6;
  undefined8 uVar11;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  uint uStack_44;
  uint uStack_40;
  Player *pPStack_3c;
  undefined *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar10 = 0x141dadc;
  if (cRam0141dadc == '\0') {
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e7f8(0x2ba);
    *(undefined4 *)PTR_DAT_0127e340 = uVar3;
    cRam0141dadc = '\x01';
  }
  if (player != (Player *)0x0) {
    uVar10 = 0;
    bVar2 = Player::InPlayingState(player,(void *)0x0);
    unaff_r6 = PTR_DAT_0127cb14;
    if (bVar2) goto LAB_0018e3e4;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar4 != (GameApp *)0x0) &&
       (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
      uVar10 = 0;
      iVar6 = GameWorld::get_State(pGVar5,(void *)0x0);
      if (iVar6 == 1) goto LAB_0018e3e4;
      if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar4 != (GameApp *)0x0) &&
         (__this_00 = GameApp::GetGameMode(pGVar4,(void *)0x0), __this_00 != (GameMode *)0x0)) {
        bVar2 = GameMode::IsSingle(__this_00,(void *)0x0);
        if (bVar2) {
          func_0x00e97d5c(&uStack_28,5,__this);
          (*(code *)*uStack_24)(uStack_28,player,0);
        }
        else {
          itemID = (byte)__this-><ItemID>k__BackingField;
          uVar10 = (uint)itemID;
          player = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e340);
          PlayerUseItemRequest::_ctor((PlayerUseItemRequest *)player,bagIndex,itemID,0,(void *)0x0);
          if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 == (GameApp *)0x0) ||
             (__this_01 = GameApp::GetNetworkManager(pGVar4,(void *)0x0),
             __this_01 == (NetworkManager *)0x0)) goto LAB_0018e3ee;
          NetworkManager::SendRequest(__this_01,player,(void *)0x0);
        }
        uVar10 = 1;
LAB_0018e3e4:
        return SUB41(uVar10,0);
      }
    }
  }
LAB_0018e3ee:
  uVar11 = func_0x00e899f0();
  __this_07 = (Player *)((ulonglong)uVar11 >> 0x20);
  uStack_30 = 0x18e3f3;
  uStack_44 = (uint)bagIndex;
  uStack_40 = uVar10;
  pPStack_3c = player;
  puStack_38 = unaff_r6;
  iStack_34 = (int)register0x00000054 + -8;
  if (cRam0141dae0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    uVar3 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar3;
    cRam0141dae0 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (__this_07 != (Player *)0x0) {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x70);
    func_0x00e97d5c(&uStack_4c,0xd,__this_07);
    (*(code *)*puStack_48)(uStack_4c,uVar3);
    iVar6 = Player::get_MaxHp(__this_07,(void *)0x0);
    __this_02 = *(ItemEffect **)((int)uVar11 + 8);
    if (__this_02 != (ItemEffect *)0x0) {
      ItemEffect::GetEffect(__this_02,7,method_00);
      uVar11 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar11 = FloatVectorMult(uVar11,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      uVar11 = FPToFixed(uVar11,0,0,3,0x20);
      Player::set_Hp(__this_07,(int)uVar11,(void *)0x0);
      iVar6 = Player::get_Hp(__this_07,(void *)0x0);
      max = Player::get_MaxHp(__this_07,(void *)0x0);
      iVar6 = UnityEngine.Mathf::Clamp((void *)0x0,iVar6,0,max,(void *)0x0);
      Player::set_Hp(__this_07,iVar6,(void *)0x0);
      puVar1 = PTR_DAT_0127cc68;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_4c,5,__this_07);
      (*(code *)*puStack_48)(uStack_4c,uVar3);
      func_0x00e97d5c(&uStack_4c,4,__this_07);
      iVar6 = (*(code *)*puStack_48)(uStack_4c);
      if (iVar6 != 1) {
LAB_0018e662:
        return SUB41(iVar6,0);
      }
      pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if ((((pUVar7 != (UnityEngine_Camera *)0x0) &&
           (pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar7,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) &&
          (pUVar8 = UnityEngine.Transform::Find
                              (pUVar8,*(System_String **)PTR_DAT_0127cfc8,(void *)0x0),
          pUVar8 != (UnityEngine_Transform *)0x0)) &&
         (__this_03 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar8,(void *)0x0),
         __this_03 != (UnityEngine_Renderer *)0x0)) {
        UnityEngine.Renderer::set_enabled(__this_03,false,(void *)0x0);
        pUVar7 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        if (pUVar7 != (UnityEngine_Camera *)0x0) {
          y = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)pUVar7,*(void **)PTR_DAT_0127ca88);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,
                             (void *)0x0);
          if (bVar2) {
            if (y == (UnityEngine_GUILayer *)0x0) goto LAB_0018e66a;
            func_0x00e97d5c(&uStack_4c,5,y);
            (*(code *)*puStack_48)(uStack_4c);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar4 != (GameApp *)0x0) &&
             (pGVar5 = GameApp::GetGameWorld(pGVar4,(void *)0x0), pGVar5 != (GameWorld *)0x0)) {
            GameWorld::set_State(pGVar5,0,(void *)0x0);
            pGVar4 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar4 != (GameApp *)0x0) {
              pUVar9 = GameApp::GetUserState(pGVar4,(void *)0x0);
              __this_04 = (AchievementState *)0x0;
              if (pUVar9 != (UserState *)0x0) {
                __this_04 = pUVar9-><Achievement>k__BackingField;
              }
              if (pUVar9 != (UserState *)0x0 && __this_04 != (AchievementState *)0x0) {
                AchievementState::Rebirth(__this_04,(void *)0x0);
                iVar6 = extraout_r0_00;
                goto LAB_0018e662;
              }
            }
          }
        }
      }
    }
  }
LAB_0018e66a:
  iVar6 = func_0x00e899f0();
  if (cRam0141dae4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar3;
    uVar3 = func_0x00e8e7f8(0x275);
    *(undefined4 *)PTR_DAT_0127df9c = uVar3;
    uVar3 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar3;
    cRam0141dae4 = '\x01';
  }
  __this_05 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor(__this_05,*(void **)PTR_DAT_0127e2ec);
  *(void **)(iVar6 + 8) = __this_05;
  *(undefined2 *)(iVar6 + 0xc) = 0xffff;
  __this_06 = (VSClock *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
  VSClock::_ctor(__this_06,(void *)0x0);
  *(VSClock **)(iVar6 + 0x20) = __this_06;
  return SUB41(iVar6,0);
}



// void RevivalItem__TakeEffect (RevivalItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x18a3f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RevivalItem::TakeEffect(RevivalItem *__this,Player *player,float hpRate,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r0;
  int max;
  UnityEngine_Camera *pUVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Renderer *__this_00;
  UnityEngine_GUILayer *y;
  GameApp *pGVar7;
  GameWorld *__this_01;
  UserState *pUVar8;
  AchievementState *__this_02;
  void *__this_03;
  VSClock *__this_04;
  void *method_00;
  undefined8 uVar9;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141dae0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar3;
    uVar3 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar3;
    uVar3 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar3;
    uVar3 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar3;
    cRam0141dae0 = '\x01';
  }
  puVar1 = PTR_DAT_0127c980;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if (player != (Player *)0x0) {
    uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x70);
    func_0x00e97d5c(&uStack_20,0xd,player);
    (*(code *)*puStack_1c)(uStack_20,uVar3);
    iVar4 = Player::get_MaxHp(player,(void *)0x0);
    if (__this->itemEffect != (ItemEffect *)0x0) {
      ItemEffect::GetEffect(__this->itemEffect,7,method_00);
      uVar9 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      uVar9 = FloatVectorMult(uVar9,CONCAT44(extraout_r0,extraout_r0),2,0x20);
      uVar9 = FPToFixed(uVar9,0,0,3,0x20);
      Player::set_Hp(player,(int)uVar9,(void *)0x0);
      iVar4 = Player::get_Hp(player,(void *)0x0);
      max = Player::get_MaxHp(player,(void *)0x0);
      iVar4 = UnityEngine.Mathf::Clamp((void *)0x0,iVar4,0,max,(void *)0x0);
      Player::set_Hp(player,iVar4,(void *)0x0);
      puVar1 = PTR_DAT_0127cc68;
      if (((*(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cc68 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = **(undefined4 **)(*(int *)puVar1 + 0x50);
      func_0x00e97d5c(&uStack_20,5,player);
      (*(code *)*puStack_1c)(uStack_20,uVar3);
      func_0x00e97d5c(&uStack_20,4,player);
      iVar4 = (*(code *)*puStack_1c)(uStack_20);
      if (iVar4 != 1) {
        return;
      }
      pUVar5 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if ((((pUVar5 != (UnityEngine_Camera *)0x0) &&
           (pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)pUVar5,(void *)0x0),
           pUVar6 != (UnityEngine_Transform *)0x0)) &&
          (pUVar6 = UnityEngine.Transform::Find
                              (pUVar6,*(System_String **)PTR_DAT_0127cfc8,(void *)0x0),
          pUVar6 != (UnityEngine_Transform *)0x0)) &&
         (__this_00 = UnityEngine.Component::get_renderer
                                ((UnityEngine_Component *)pUVar6,(void *)0x0),
         __this_00 != (UnityEngine_Renderer *)0x0)) {
        UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
        pUVar5 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        if (pUVar5 != (UnityEngine_Camera *)0x0) {
          y = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)pUVar5,*(void **)PTR_DAT_0127ca88);
          bVar2 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,
                             (void *)0x0);
          if (bVar2) {
            if (y == (UnityEngine_GUILayer *)0x0) goto LAB_0018e66a;
            func_0x00e97d5c(&uStack_20,5,y);
            (*(code *)*puStack_1c)(uStack_20);
          }
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 != (GameApp *)0x0) &&
             (__this_01 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_01 != (GameWorld *)0x0))
          {
            GameWorld::set_State(__this_01,0,(void *)0x0);
            pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if (pGVar7 != (GameApp *)0x0) {
              pUVar8 = GameApp::GetUserState(pGVar7,(void *)0x0);
              __this_02 = (AchievementState *)0x0;
              if (pUVar8 != (UserState *)0x0) {
                __this_02 = pUVar8-><Achievement>k__BackingField;
              }
              if (pUVar8 != (UserState *)0x0 && __this_02 != (AchievementState *)0x0) {
                AchievementState::Rebirth(__this_02,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0018e66a:
  iVar4 = func_0x00e899f0();
  if (cRam0141dae4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2c3);
    *(undefined4 *)PTR_DAT_0127e31c = uVar3;
    uVar3 = func_0x00e8e7f8(0x275);
    *(undefined4 *)PTR_DAT_0127df9c = uVar3;
    uVar3 = func_0x00e8e864(0x80000189);
    *(undefined4 *)PTR_DAT_0127e2ec = uVar3;
    cRam0141dae4 = '\x01';
  }
  __this_03 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e31c);
  System.Collections.Generic.List<Cookie>::_ctor(__this_03,*(void **)PTR_DAT_0127e2ec);
  *(void **)(iVar4 + 8) = __this_03;
  *(undefined2 *)(iVar4 + 0xc) = 0xffff;
  __this_04 = (VSClock *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127df9c);
  VSClock::_ctor(__this_04,(void *)0x0);
  *(VSClock **)(iVar4 + 0x20) = __this_04;
  return;
}



