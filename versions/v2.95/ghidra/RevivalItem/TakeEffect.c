// RevivalItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
