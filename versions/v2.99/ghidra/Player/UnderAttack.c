// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__UnderAttack (Player_o* __this, int32_t damage, const MethodInfo* method);
// RVA 0x30a718

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UnderAttack(Player *__this,int damage,void *method)

{
  UnityEngine_Vector3 value;
  bool bVar1;
  AudioManager *__this_00;
  UnityEngine_Camera *__this_01;
  UnityEngine_Transform *pUVar2;
  UISprite *__this_02;
  void *method_00;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  float extraout_s2;
  float extraout_s2_00;
  float fVar8;
  void *pvStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  method_00 = (void *)damage;
  if (cRam00e729f2 == '\0') {
    func_0x00b9583c(0x1f2f);
    method_00 = (void *)0x1;
    cRam00e729f2 = '\x01';
  }
  bVar1 = InPlayingState(__this,method_00);
  if (bVar1) {
    iVar3 = __this-><Hp>k__BackingField - damage;
    __this-><Hp>k__BackingField = iVar3;
    iVar4 = __this-><MaxHp>k__BackingField;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    iVar3 = UnityEngine.Mathf::Clamp((void *)0x0,iVar3,0,iVar4,(void *)0x0);
    __this-><Hp>k__BackingField = iVar3;
    if (iVar3 < 1) {
      (**(code **)((int)__this->klass + 0x14c))(__this,*(undefined4 *)((int)__this->klass + 0x150));
      if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      (**(code **)((int)__this->klass + 0xdc))
                (__this,*(undefined4 *)(*(int *)(_DAT_00e65018 + 0x50) + 0x10),
                 *(undefined4 *)((int)__this->klass + 0xe0));
    }
    else {
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      if (__this_00 == (AudioManager *)0x0) {
        func_0x00bbf674();
      }
      AudioManager::PlaySound(__this_00,_DAT_00e718ac,(void *)0x0);
    }
    __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
    if (__this_01 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_01,(void *)0x0);
    if (pUVar2 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar2 = UnityEngine.Transform::Find(pUVar2,_DAT_00e718a8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      iVar3 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar4 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar5 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      uStack_28 = 0;
      uStack_2c = 0;
      pvStack_30 = (void *)0x0;
      func_0x00ae7d38(&pvStack_30,(fVar5 * 2.4) / fVar8,0x4019999a,0x3f800000,0);
      uVar6 = extraout_s0;
      uVar7 = extraout_s1;
      fVar5 = extraout_s2;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        uVar6 = extraout_s0_00;
        uVar7 = extraout_s1_00;
        fVar5 = extraout_s2_00;
      }
      value.y = (float)uVar7;
      value.x = (float)uVar6;
      value.z = fVar5;
      UnityEngine.Transform::set_localScale(pUVar2,value,pvStack_30);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      __this_02 = UnityEngine.Component::GetComponent<UISprite>
                            ((UnityEngine_Component *)pUVar2,_DAT_00e691e4);
      if (__this_02 == (UISprite *)0x0) {
        func_0x00bbf674();
      }
      fVar5 = (float)VectorSignedToFloat(damage,(byte)(in_fpscr >> 0x16) & 3);
      ScreenBloodScript::NewBlood((ScreenBloodScript *)__this_02,fVar5,(void *)fVar5);
    }
  }
  __this-><NeverGotHit>k__BackingField = false;
  return;
}
