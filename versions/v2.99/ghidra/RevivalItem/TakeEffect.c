// RevivalItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RevivalItem__TakeEffect (RevivalItem_o* __this, Player_o* player, float hpRate, const MethodInfo* method);
// RVA 0x39b478

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RevivalItem::TakeEffect(RevivalItem *__this,Player *player,float hpRate,void *method)

{
  bool bVar1;
  int iVar2;
  float extraout_r0;
  int max;
  UnityEngine_Camera *pUVar3;
  UnityEngine_Transform *pUVar4;
  UISprite *pUVar5;
  GameApp *pGVar6;
  GameWorld *__this_00;
  UserState *__this_01;
  AchievementState *__this_02;
  uint uVar7;
  ItemEffect *__this_03;
  void *pvVar8;
  undefined4 uVar9;
  uint in_fpscr;
  float fVar10;
  
  if (cRam00e72bcc == '\0') {
    hpRate = (float)func_0x00b9583c(0x22d6);
    cRam00e72bcc = '\x01';
  }
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8(hpRate);
  }
  uVar9 = *(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0x70);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)player->klass + 0x11c))
            (player,uVar9,*(undefined4 *)((int)player->klass + 0x120));
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  iVar2 = Player::get_MaxHp(player,(void *)0x0);
  __this_03 = __this->itemEffect;
  if (__this_03 == (ItemEffect *)0x0) {
    func_0x00bbf674();
  }
  ItemEffect::GetEffect(__this_03,7,(void *)0x0);
  if (player == (Player *)0x0) {
    fVar10 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00bbf674();
    Player::set_Hp((Player *)0x0,(int)(fVar10 * extraout_r0),(void *)0x0);
    func_0x00bbf674();
    iVar2 = Player::get_Hp((Player *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    fVar10 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    Player::set_Hp(player,(int)(fVar10 * extraout_r0),(void *)0x0);
    iVar2 = Player::get_Hp(player,(void *)0x0);
  }
  max = Player::get_MaxHp(player,(void *)0x0);
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  iVar2 = UnityEngine.Mathf::Clamp((void *)0x0,iVar2,0,max,(void *)0x0);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
  }
  Player::set_Hp(player,iVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar9 = **(undefined4 **)(_DAT_00e65018 + 0x50);
  if (player == (Player *)0x0) {
    func_0x00bbf674();
    (**(code **)(iRam00000000 + 0xdc))(0,uVar9,*(undefined4 *)(iRam00000000 + 0xe0));
    func_0x00bbf674();
  }
  else {
    (**(code **)((int)player->klass + 0xdc))
              (player,uVar9,*(undefined4 *)((int)player->klass + 0xe0));
  }
  iVar2 = (**(code **)((int)player->klass + 0xd4))
                    (player,*(undefined4 *)((int)player->klass + 0xd8));
  if (iVar2 != 1) {
    return;
  }
  pUVar3 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (pUVar3 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar3,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar4 = UnityEngine.Transform::Find(pUVar4,_DAT_00e71634,(void *)0x0);
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
  if (pUVar5 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Renderer::set_enabled((UnityEngine_Renderer *)pUVar5,false,(void *)0x0);
  pUVar3 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (pUVar3 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar3,_DAT_00e688fc);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0)
  ;
  if (bVar1) {
    if (pUVar5 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    (**(code **)((int)pUVar5->klass + 0xdc))(pUVar5,*(undefined4 *)((int)pUVar5->klass + 0xe0));
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar6,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  GameWorld::set_State(__this_00,0,(void *)0x0);
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar6 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetUserState(pGVar6,(void *)0x0);
  if (__this_01 == (UserState *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = UserState::get_Achievement(__this_01,(void *)0x0);
  if (__this_02 == (AchievementState *)0x0) {
    func_0x00bbf674();
  }
  __this_02->rebirthTimes = __this_02->rebirthTimes + 1;
  AchievementState::CheckAchievement_Rebirth(__this_02,(void *)0x0);
  pvVar8 = __this_02->acheivements;
  if (pvVar8 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar8 + 0xc) < 0x13) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  iVar2 = *(int *)((int)pvVar8 + 0x58);
  if (iVar2 == 0) {
    func_0x00bbf674();
  }
  uVar7 = (uint)*(byte *)(iVar2 + 0xd);
  bVar1 = uVar7 == 0;
  if (bVar1) {
    uVar7 = __this_02->rebirthTimes;
  }
  if (bVar1 && uVar7 == 100) {
    pvVar8 = __this_02->acheivements;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) < 0x13) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    iVar2 = *(int *)((int)pvVar8 + 0x58);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar2 + 0xc) = 1;
    pvVar8 = __this_02->acheivements;
    if (pvVar8 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar8 + 0xc) < 0x13) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    iVar2 = *(int *)((int)pvVar8 + 0x58);
    if (iVar2 == 0) {
      func_0x00bbf674();
    }
    *(undefined1 *)(iVar2 + 0xd) = 1;
  }
  return;
}
