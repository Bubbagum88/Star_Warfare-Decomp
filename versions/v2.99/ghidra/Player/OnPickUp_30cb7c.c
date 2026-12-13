// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__OnPickUp (Player_o* __this, int32_t lootType, int32_t amount, const MethodInfo* method);
// RVA 0x30cb7c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnPickUp(Player *__this,int lootType,int amount,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  AudioManager *pAVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_GameObject *__this_00;
  UnityEngine_Transform *value;
  UnityEngine_Transform *pUVar5;
  UserState *__this_01;
  UnityEngine_Object *original;
  UnityEngine_Vector3 UVar6;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar7;
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar8;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 uVar9;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 uVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_54 [16];
  void *apvStack_44 [3];
  undefined1 auStack_38 [12];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e729fb == '\0') {
    func_0x00b9583c(0x1f19);
    cRam00e729fb = '\x01';
  }
  if (lootType == 1) {
    __this->pickupCash = __this->pickupCash + amount;
    iVar1 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar3 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    if (iVar1 < 0x32) {
      puVar2 = (undefined4 *)&DAT_00e718c4;
    }
    else {
      puVar2 = (undefined4 *)&DAT_00e718c8;
    }
    AudioManager::PlaySound(pAVar3,(System_String *)*puVar2,(void *)0x0);
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718cc,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      original = pUVar4;
    }
    pUVar5 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar6 = UnityEngine.Vector3::get_up(auStack_38,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(apvStack_44,UVar6,b,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar7 = UnityEngine.Quaternion::get_identity(auStack_54,(void *)0x0);
    uVar8 = extraout_s4_00;
    uVar9 = extraout_s5_00;
    uVar10 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar7.x = (float)func_0x00ba83b8();
      UVar7.y = (float)extraout_var._0_4_;
      UVar7.z = (float)extraout_var._4_4_;
      UVar7.w = (float)extraout_var._8_4_;
      uVar8 = extraout_s4_01;
      uVar9 = extraout_s5_01;
      uVar10 = extraout_s6_00;
    }
  }
  else {
    if (lootType != 0) {
      return;
    }
    __this_01 = __this->userState;
    if (__this_01 == (UserState *)0x0) {
      func_0x00bbf674();
      iVar1 = UserState::get_Enegy((UserState *)0x0,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      iVar1 = UserState::get_Enegy(__this_01,(void *)0x0);
    }
    UserState::set_Enegy(__this_01,iVar1 + amount,(void *)0x0);
    __this->pickupEnegy = __this->pickupEnegy + amount;
    pAVar3 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    if (pAVar3 == (AudioManager *)0x0) {
      func_0x00bbf674();
    }
    AudioManager::PlaySound(pAVar3,_DAT_00e718bc,(void *)0x0);
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e718c0,(void *)0x0);
    original = (UnityEngine_Object *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      original = pUVar4;
    }
    pUVar5 = __this->playerTransform;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_2c,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar6 = UnityEngine.Vector3::get_up(auStack_38,(void *)0x0);
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(apvStack_44,UVar6,b_00,(void *)0x0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar7 = UnityEngine.Quaternion::get_identity(auStack_54,(void *)0x0);
    uVar8 = extraout_s4_03;
    uVar9 = extraout_s5_03;
    uVar10 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar7.x = (float)func_0x00ba83b8();
      UVar7.y = (float)extraout_var_00._0_4_;
      UVar7.z = (float)extraout_var_00._4_4_;
      UVar7.w = (float)extraout_var_00._8_4_;
      uVar8 = extraout_s4_04;
      uVar9 = extraout_s5_04;
      uVar10 = extraout_s6_02;
    }
  }
  rotation.x = UVar7.w;
  rotation.y = (float)uVar8;
  rotation.w = (float)uVar10;
  rotation.z = (float)uVar9;
  __this_00 = UnityEngine.Object::Instantiate<GameObject>
                        ((void *)0x0,(UnityEngine_GameObject *)original,UVar7._0_12_,rotation,
                         apvStack_44[0]);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  value = __this->playerTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
  return;
}
