// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__CreateDefent (Player_o* __this, const MethodInfo* method);
// RVA 0x2ffbfc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreateDefent(Player *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_GameObject *pUVar2;
  UISprite *pUVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  Timer *__this_00;
  uint index;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *value;
  int iVar8;
  float extraout_s0;
  float extraout_s0_00;
  float interval;
  UnityEngine_Vector3 UVar9;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 uVar11;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_88;
  void *apvStack_78 [3];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined1 auStack_54 [12];
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  
  if (cRam00e729db == '\0') {
    func_0x00b9583c(0x1efc);
    cRam00e729db = '\x01';
  }
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71894,(void *)0x0);
  pUVar2 = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    pUVar2 = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar7 = __this->playerTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_30,pUVar7);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar9 = UnityEngine.Vector3::get_up(auStack_3c,(void *)0x0);
  UVar9 = UnityEngine.Vector3::op_Multiply(auStack_48,UVar9,d,(void *)0x0);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(auStack_54,UVar9,b,(void *)0x0);
  UVar9 = UnityEngine.Vector3::get_forward(auStack_60,(void *)0x0);
  UVar9 = UnityEngine.Vector3::op_Multiply(auStack_6c,UVar9,d_00,(void *)0x0);
  b_00.y = (float)extraout_s4_00;
  b_00.x = (float)extraout_s3_00;
  b_00.z = extraout_s5_00;
  UnityEngine.Vector3::op_Addition(apvStack_78,UVar9,b_00,(void *)0x0);
  pUVar7 = __this->playerTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar10 = UnityEngine.Transform::get_rotation(&UStack_88,pUVar7);
  uVar5 = extraout_s4_01;
  uVar11 = extraout_s5_01;
  uVar12 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar10.x = (float)func_0x00ba83b8();
    UVar10.y = (float)extraout_var._0_4_;
    UVar10.z = (float)extraout_var._4_4_;
    UVar10.w = (float)extraout_var._8_4_;
    uVar5 = extraout_s4_02;
    uVar11 = extraout_s5_02;
    uVar12 = extraout_s6_00;
  }
  rotation.x = UVar10.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar12;
  rotation.z = (float)uVar11;
  pUVar2 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar2,UVar10._0_12_,rotation,apvStack_78[0]);
  __this->defentObj = pUVar2;
  if (pUVar2 == (UnityEngine_GameObject *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var_00._0_4_;
    UVar10.z = (float)extraout_var_00._4_4_;
    UVar10.w = (float)extraout_var_00._8_4_;
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
  value = __this->playerTransform;
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)extraout_var_01._0_4_;
    UVar10.z = (float)extraout_var_01._4_4_;
    UVar10.w = (float)extraout_var_01._8_4_;
  }
  UnityEngine.Transform::set_parent(pUVar7,value,(void *)0x0);
  iVar8 = 4;
  do {
    pUVar2 = __this->defentObj;
    piVar6 = __this->defentScript;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_02._0_4_;
      UVar10.z = (float)extraout_var_02._4_4_;
      UVar10.w = (float)extraout_var_02._8_4_;
    }
    index = iVar8 - 4;
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_03._0_4_;
      UVar10.z = (float)extraout_var_03._4_4_;
      UVar10.w = (float)extraout_var_03._8_4_;
    }
    pUVar7 = UnityEngine.Transform::GetChild(pUVar7,index,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_04._0_4_;
      UVar10.z = (float)extraout_var_04._4_4_;
      UVar10.w = (float)extraout_var_04._8_4_;
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar7,_DAT_00e68a68);
    if (piVar6 == (int *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_05._0_4_;
      UVar10.z = (float)extraout_var_05._4_4_;
      UVar10.w = (float)extraout_var_05._8_4_;
    }
    if (pUVar3 != (UISprite *)0x0) {
      iVar4 = func_0x00bcd4d4(pUVar3,*(undefined4 *)(*piVar6 + 0x18));
      UVar10.y = (float)extraout_var_06._0_4_;
      UVar10.z = (float)extraout_var_06._4_4_;
      UVar10.w = (float)extraout_var_06._8_4_;
      UVar10.x = extraout_s0;
      if (iVar4 == 0) {
        uVar5 = func_0x00bc061c();
        UVar10.x = (float)func_0x00bbf534(uVar5,0);
        UVar10.y = (float)extraout_var_07._0_4_;
        UVar10.z = (float)extraout_var_07._4_4_;
        UVar10.w = (float)extraout_var_07._8_4_;
      }
    }
    if ((uint)piVar6[3] <= index) {
      uVar5 = func_0x00bc04b4();
      UVar10.x = (float)func_0x00bbf534(uVar5,0);
      UVar10.y = (float)extraout_var_08._0_4_;
      UVar10.z = (float)extraout_var_08._4_4_;
      UVar10.w = (float)extraout_var_08._8_4_;
    }
    piVar6[iVar8] = (int)pUVar3;
    pUVar2 = __this->defentObj;
    piVar6 = __this->defentOnebyOneScript;
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_09._0_4_;
      UVar10.z = (float)extraout_var_09._4_4_;
      UVar10.w = (float)extraout_var_09._8_4_;
    }
    pUVar7 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_10._0_4_;
      UVar10.z = (float)extraout_var_10._4_4_;
      UVar10.w = (float)extraout_var_10._8_4_;
    }
    pUVar7 = UnityEngine.Transform::GetChild(pUVar7,index,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_11._0_4_;
      UVar10.z = (float)extraout_var_11._4_4_;
      UVar10.w = (float)extraout_var_11._8_4_;
    }
    pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)pUVar7,_DAT_00e68a6c);
    if (piVar6 == (int *)0x0) {
      UVar10.x = (float)func_0x00bbf674();
      UVar10.y = (float)extraout_var_12._0_4_;
      UVar10.z = (float)extraout_var_12._4_4_;
      UVar10.w = (float)extraout_var_12._8_4_;
    }
    if (pUVar3 != (UISprite *)0x0) {
      iVar4 = func_0x00bcd4d4(pUVar3,*(undefined4 *)(*piVar6 + 0x18));
      UVar10.y = (float)extraout_var_13._0_4_;
      UVar10.z = (float)extraout_var_13._4_4_;
      UVar10.w = (float)extraout_var_13._8_4_;
      UVar10.x = extraout_s0_00;
      if (iVar4 == 0) {
        uVar5 = func_0x00bc061c();
        UVar10.x = (float)func_0x00bbf534(uVar5,0);
        UVar10.y = (float)extraout_var_14._0_4_;
        UVar10.z = (float)extraout_var_14._4_4_;
        UVar10.w = (float)extraout_var_14._8_4_;
      }
    }
    if ((uint)piVar6[3] <= index) {
      uVar5 = func_0x00bc04b4();
      UVar10.x = (float)func_0x00bbf534(uVar5,0);
      UVar10.y = (float)extraout_var_15._0_4_;
      UVar10.z = (float)extraout_var_15._4_4_;
      UVar10.w = (float)extraout_var_15._8_4_;
    }
    interval = UVar10.x;
    piVar6[iVar8] = (int)pUVar3;
    iVar8 = iVar8 + 1;
  } while (iVar8 != 7);
  __this_00 = __this->showDefentTimer;
  if (__this_00 == (Timer *)0x0) {
    interval = (float)func_0x00bbf674();
  }
  Timer::SetTimer(__this_00,interval,true,(void *)0x0);
  return;
}
