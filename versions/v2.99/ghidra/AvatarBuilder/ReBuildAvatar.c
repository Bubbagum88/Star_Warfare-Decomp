// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* AvatarBuilder__ReBuildAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x247c58

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::ReBuildAvatar(AvatarBuilder *__this,UserState *userState,Player *p,void *method)

{
  bool bVar1;
  System_Array *array;
  UnityEngine_Object *pUVar2;
  undefined4 uVar3;
  void *pvVar4;
  System_String *pSVar5;
  UnityEngine_Object *original;
  UnityEngine_Object *original_00;
  UnityEngine_Object *original_01;
  UnityEngine_Object *original_02;
  UnityEngine_Object *original_03;
  UnityEngine_Transform *pUVar6;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  int iVar9;
  UISprite *smr;
  UISprite *smr_00;
  UISprite *smr_01;
  UISprite *__this_00;
  AvatarBuilder *__this_01;
  AvatarBuilder *__this_02;
  AvatarBuilder *__this_03;
  UnityEngine_Transform *pUVar10;
  DeviceLogUI *pDVar11;
  DeviceLogUI *pDVar12;
  WWWBehaviorScript *__this_04;
  void **ppvVar13;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  UnityEngine_GameObject *__this_05;
  int iVar14;
  UnityEngine_GameObject *__this_06;
  UnityEngine_GameObject *__this_07;
  UnityEngine_GameObject *__this_08;
  UnityEngine_Vector3 UVar15;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  float d;
  undefined1 extraout_var_02 [12];
  undefined1 auVar19 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar20 [16];
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar21 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar24 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar25 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_GameObject *pUStack_8c;
  UnityEngine_GameObject *pUStack_88;
  UnityEngine_Transform UStack_80;
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  int aiStack_54 [3];
  int aiStack_48 [3];
  void *apvStack_3c [3];
  void *apvStack_30 [3];
  
  if (cRam00e7268e == '\0') {
    func_0x00b9583c(0x619);
    cRam00e7268e = '\x01';
  }
  uVar3 = _DAT_00e635fc;
  func_0x00b89484(_DAT_00e635fc);
  array = (System_Array *)func_0x00bd28a4(uVar3,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,_DAT_00e6bb28,(void *)0x0);
  if (userState != (UserState *)0x0) {
    array = UserState::GetAvatar(userState,(void *)0x0);
  }
  __this->lastUserState = userState;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e20,(void *)0x0);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (array[1].monitor == (void *)0x0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  UStack_80.klass = (void *)((int)array[2].klass + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_80);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e24,pvVar4,(void *)0x0);
  original = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (array[1].monitor < (void *)0x2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  apvStack_30[0] = (void *)((int)array[2].monitor + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_30);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e28,pvVar4,(void *)0x0);
  original_00 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (array[1].monitor < (void *)0x3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  apvStack_3c[0] = (void *)((int)array[3].klass + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_3c);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e2c,pvVar4,(void *)0x0);
  original_01 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (array[1].monitor < (void *)0x4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  aiStack_48[0] = (int)array[3].monitor + 1;
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_48);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e30,pvVar4,(void *)0x0);
  original_02 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (array[1].monitor < (void *)0x5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  aiStack_54[0] = (int)array[4].klass + 1;
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_54);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e34,pvVar4,(void *)0x0);
  original_03 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,pUVar2,(void *)0x0);
  __this_08 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_08 = (UnityEngine_GameObject *)pUVar2;
  }
  pUStack_88 = (UnityEngine_GameObject *)0x0;
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_00,(void *)0x0);
  pUStack_8c = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUStack_8c = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUStack_88 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_01,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_05 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_02,(void *)0x0);
  __this_07 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_07 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_03,(void *)0x0);
  __this_06 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_06 = (UnityEngine_GameObject *)pUVar2;
  }
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (array[1].monitor < (void *)0x2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar4 = array[2].monitor;
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
  if (pvVar4 == (void *)0x5) {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack_80,(void *)0x0);
    if (array == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    if (array[1].monitor < (void *)0x5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    auVar16._0_4_ = WeaponResourceConfig::GetBagSize((void *)0x0,(int)array[4].klass,(void *)0x0);
    auVar16._4_12_ = extraout_var;
    UVar15 = UnityEngine.Vector3::op_Multiply
                       (apvStack_30,auVar16._0_12_,extraout_var._8_4_,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar17._0_4_ = func_0x00bbf674();
      auVar17._4_12_ = extraout_var_00;
      UVar15 = auVar17._0_12_;
    }
    ppvVar13 = apvStack_30;
  }
  else {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack_80,(void *)0x0);
    if (array == (System_Array *)0x0) {
      func_0x00bbf674();
    }
    if (array[1].monitor < (void *)0x5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    auVar18._0_4_ = WeaponResourceConfig::GetBagSize((void *)0x0,(int)array[4].klass,(void *)0x0);
    auVar18._4_12_ = extraout_var_01;
    UVar15 = UnityEngine.Vector3::op_Multiply
                       (apvStack_30,auVar18._0_12_,extraout_var_01._8_4_,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar15,d,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar19._0_4_ = func_0x00bbf674();
      auVar19._4_12_ = extraout_var_02;
      UVar15 = auVar19._0_12_;
    }
    ppvVar13 = apvStack_3c;
  }
  pvVar4 = (void *)0x0;
  UnityEngine.Transform::set_localScale(pUVar6,UVar15,*ppvVar13);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (array[1].monitor < (void *)0x5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  pvVar7 = array[4].klass;
  if (pvVar7 != (void *)0xf) {
    if (array[1].monitor < (void *)0x5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      pvVar7 = array[4].klass;
    }
    if (pvVar7 != (void *)0x17) goto LAB_00258310;
  }
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_06,_DAT_00e689bc);
LAB_00258310:
  pvVar7 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
  System.Collections.Generic.List<Renderer>::_ctor(pvVar7,_DAT_00e689c0);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::GetChild(pUVar6,0,(void *)0x0);
  TraverseBones(__this,pUVar8,pvVar7,method_00);
  iVar14 = -1;
  do {
    if (pvVar7 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(pvVar7,_DAT_00e68998);
    iVar14 = iVar14 + 1;
  } while (iVar14 < iVar9);
  if (pUStack_8c == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(pUStack_8c,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e38,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar8,_DAT_00e689c4)
  ;
  if (pUStack_88 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(pUStack_88,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e3c,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr_00 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar8,_DAT_00e689c4);
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e40,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr_01 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar8,_DAT_00e689c4);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,_DAT_00e70e44,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar8,_DAT_00e689c4);
  BindBones((AvatarBuilder *)__this_00,(UnityEngine_SkinnedMeshRenderer *)smr,pvVar7,__this_08,
            pvVar4);
  BindBones(__this_01,(UnityEngine_SkinnedMeshRenderer *)smr_00,pvVar7,__this_08,pvVar4);
  BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)smr_01,pvVar7,__this_08,pvVar4);
  BindBones(__this_03,(UnityEngine_SkinnedMeshRenderer *)__this_00,pvVar7,__this_08,pvVar4);
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar5,(void *)0x0);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar15 = UnityEngine.Transform::get_position(&UStack_80,pUVar10);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar20._0_4_ = func_0x00bbf674();
    auVar20._4_12_ = extraout_var_03;
    UVar15 = auVar20._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar8,UVar15,UStack_80.klass);
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
  }
  if (array[1].monitor < (void *)0x2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  if (array[2].monitor == (void *)0x5) {
    if (__this_06 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
    if (__this_08 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar5,(void *)0x0);
    if (pUVar10 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_80,pUVar10);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar15 = UnityEngine.Vector3::get_forward(apvStack_30,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar15,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(aiStack_48,UVar15,b,(void *)0x0);
    UVar15 = UnityEngine.Vector3::get_up(aiStack_54,(void *)0x0);
    UVar15 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar15,d_01,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar15 = UnityEngine.Vector3::op_Addition(apvStack_6c,UVar15,b_00,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      auVar21._0_4_ = func_0x00bbf674();
      auVar21._4_12_ = extraout_var_04;
      UVar15 = auVar21._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar8,UVar15,apvStack_6c[0]);
  }
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar10 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar10 = UnityEngine.Transform::Find(pUVar10,pSVar5,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar8,pUVar10,(void *)0x0);
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)__this_06,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack_8c,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack_88,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_05,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_07,(void *)0x0);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0);
  UStack_80.m_CachedPtr = (void *)0x0;
  UStack_80.monitor = (void *)0x0;
  UStack_80.klass = (void *)0x0;
  auVar22._0_4_ = func_0x00ae7d38(&UStack_80,0x40800000,0,0xc0a00000,0);
  auVar22._4_12_ = extraout_var_05;
  UVar15 = auVar22._0_12_;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar23._0_4_ = func_0x00bbf674();
    auVar23._4_12_ = extraout_var_06;
    UVar15 = auVar23._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar8,UVar15,UStack_80.klass);
  pvVar4 = extraout_r3;
  if (array == (System_Array *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r3_00;
  }
  if (array[1].monitor < (void *)0x2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    pvVar4 = extraout_r3_01;
  }
  if (array[2].monitor == (void *)0x14) {
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x14);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar6,pSVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pDVar11 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e4c,(void *)0x0);
      pDVar12 = (DeviceLogUI *)0x0;
      if (pDVar11 != (DeviceLogUI *)0x0) {
        if (pDVar11->klass != _DAT_00e64608) {
          pDVar11 = (DeviceLogUI *)0x0;
        }
        pDVar12 = pDVar11;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar12 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar12,_DAT_00e683b0);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar10 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0)
      ;
      if (pUVar10 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar10,pUVar8,(void *)0x0);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar15 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar24._0_4_ = func_0x00bbf674();
        auVar24._4_12_ = extraout_var_07;
        UVar15 = auVar24._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar8,UVar15,apvStack_30[0]);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = UnityEngine.Quaternion::get_identity(&UStack_80,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_08._0_4_;
        value.z = (float)extraout_var_08._4_4_;
        value.w = (float)extraout_var_08._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar8,value,UStack_80.klass);
    }
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x10);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Transform::Find(pUVar6,pSVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar4 = extraout_r3_02;
    if (bVar1) {
      pDVar11 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e50,(void *)0x0);
      pDVar12 = (DeviceLogUI *)0x0;
      if (pDVar11 != (DeviceLogUI *)0x0) {
        if (pDVar11->klass != _DAT_00e64608) {
          pDVar11 = (DeviceLogUI *)0x0;
        }
        pDVar12 = pDVar11;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar12 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar12,_DAT_00e683b0);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar8,pUVar6,(void *)0x0);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar15 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar25._0_4_ = func_0x00bbf674();
        auVar25._4_12_ = extraout_var_09;
        UVar15 = auVar25._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar6,UVar15,apvStack_30[0]);
      if (pDVar12 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Quaternion::get_identity(&UStack_80,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_10._0_4_;
        value_00.z = (float)extraout_var_10._4_4_;
        value_00.w = (float)extraout_var_10._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar6,value_00,UStack_80.klass);
      pvVar4 = extraout_r3_03;
    }
  }
  AddAnimations(__this,__this_08,p,pvVar4);
  if (__this_08 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_04 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_08,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Concat((void *)0x0,pSVar5,_DAT_00e709f8,(void *)0x0);
  if (__this_04 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)__this_04,pSVar5,(void *)0x0);
  return __this_08;
}
