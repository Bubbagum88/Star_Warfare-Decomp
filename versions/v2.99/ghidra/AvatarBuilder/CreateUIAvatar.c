// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_GameObject_o* AvatarBuilder__CreateUIAvatar (AvatarBuilder_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x249130

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::CreateUIAvatar(AvatarBuilder *__this,void *avatar,void *method)

{
  bool bVar1;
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
  void *__this_00;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  UISprite *smr;
  UISprite *smr_00;
  UISprite *smr_01;
  UISprite *__this_01;
  AvatarBuilder *__this_02;
  AvatarBuilder *__this_03;
  AvatarBuilder *__this_04;
  UnityEngine_Transform *pUVar9;
  DeviceLogUI *pDVar10;
  DeviceLogUI *pDVar11;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void **ppvVar12;
  void *method_00;
  int iVar13;
  UnityEngine_GameObject *__this_05;
  UnityEngine_GameObject *__this_06;
  UnityEngine_GameObject *__this_07;
  UnityEngine_Vector3 UVar14;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar17 [16];
  float d;
  undefined1 extraout_var_02 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar19 [16];
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar21 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar22 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_GameObject *pUStack_88;
  UnityEngine_GameObject *pUStack_84;
  UnityEngine_GameObject *pUStack_80;
  UnityEngine_Transform UStack_7c;
  void *apvStack_6c [3];
  undefined1 auStack_60 [12];
  int aiStack_54 [3];
  int aiStack_48 [3];
  void *apvStack_3c [3];
  void *apvStack_30 [3];
  
  if (cRam00e7268f == '\0') {
    func_0x00b9583c(0x617);
    cRam00e7268f = '\x01';
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e20,(void *)0x0);
  if (avatar == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)avatar + 0xc) == 0) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  UStack_7c.klass = (void *)(*(int *)((int)avatar + 0x10) + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,&UStack_7c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e54,pvVar4,(void *)0x0);
  original = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  apvStack_30[0] = (void *)(*(int *)((int)avatar + 0x14) + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_30);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e58,pvVar4,(void *)0x0);
  original_00 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 3) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  apvStack_3c[0] = (void *)(*(int *)((int)avatar + 0x18) + 1);
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,apvStack_3c);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e5c,pvVar4,(void *)0x0);
  original_01 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 4) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  aiStack_48[0] = *(int *)((int)avatar + 0x1c) + 1;
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_48);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e60,pvVar4,(void *)0x0);
  original_02 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  aiStack_54[0] = *(int *)((int)avatar + 0x20) + 1;
  pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,aiStack_54);
  pSVar5 = System.String::Format((void *)0x0,_DAT_00e70e64,pvVar4,(void *)0x0);
  original_03 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,pUVar2,(void *)0x0);
  __this_07 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_07 = (UnityEngine_GameObject *)pUVar2;
  }
  pUStack_84 = (UnityEngine_GameObject *)0x0;
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_00,(void *)0x0);
  __this_06 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_06 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUStack_84 = (UnityEngine_GameObject *)pUVar2;
  }
  pUStack_80 = (UnityEngine_GameObject *)0x0;
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_01,(void *)0x0);
  pUStack_88 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUStack_88 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_02,(void *)0x0);
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUStack_80 = (UnityEngine_GameObject *)pUVar2;
  }
  pUVar2 = UnityEngine.Object::Instantiate((void *)0x0,original_03,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    __this_05 = (UnityEngine_GameObject *)pUVar2;
  }
  if (avatar == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)avatar + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar13 = *(int *)((int)avatar + 0x14);
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
  if (iVar13 == 5) {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack_7c,(void *)0x0);
    if (avatar == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)avatar + 0xc) < 5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    auVar15._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)((int)avatar + 0x20),(void *)0x0);
    auVar15._4_12_ = extraout_var;
    UVar14 = UnityEngine.Vector3::op_Multiply
                       (apvStack_30,auVar15._0_12_,extraout_var._8_4_,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar16._0_4_ = func_0x00bbf674();
      auVar16._4_12_ = extraout_var_00;
      UVar14 = auVar16._0_12_;
    }
    ppvVar12 = apvStack_30;
  }
  else {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack_7c,(void *)0x0);
    if (avatar == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)avatar + 0xc) < 5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    auVar17._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)((int)avatar + 0x20),(void *)0x0);
    auVar17._4_12_ = extraout_var_01;
    UVar14 = UnityEngine.Vector3::op_Multiply
                       (apvStack_30,auVar17._0_12_,extraout_var_01._8_4_,(void *)0x0);
    UVar14 = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar14,d,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar18._0_4_ = func_0x00bbf674();
      auVar18._4_12_ = extraout_var_02;
      UVar14 = auVar18._0_12_;
    }
    ppvVar12 = apvStack_3c;
  }
  pvVar4 = (void *)0x0;
  UnityEngine.Transform::set_localScale(pUVar6,UVar14,*ppvVar12);
  if (avatar == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)avatar + 0xc) < 5) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  iVar13 = *(int *)((int)avatar + 0x20);
  if (iVar13 != 0xf) {
    if (*(uint *)((int)avatar + 0xc) < 5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
      iVar13 = *(int *)((int)avatar + 0x20);
    }
    if (iVar13 != 0x17) goto LAB_002597c4;
  }
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e689bc);
LAB_002597c4:
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e689c0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::GetChild(pUVar6,0,(void *)0x0);
  TraverseBones(__this,pUVar7,__this_00,method_00);
  iVar13 = -1;
  do {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_00,_DAT_00e68998)
    ;
    iVar13 = iVar13 + 1;
  } while (iVar13 < iVar8);
  if (__this_06 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::Find(pUVar7,_DAT_00e70e38,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar7,_DAT_00e689c4)
  ;
  if (pUStack_84 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUStack_84,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::Find(pUVar7,_DAT_00e70e3c,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr_00 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar7,_DAT_00e689c4);
  if (pUStack_88 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUStack_88,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::Find(pUVar7,_DAT_00e70e40,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr_01 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar7,_DAT_00e689c4);
  if (pUStack_80 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(pUStack_80,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.Transform::Find(pUVar7,_DAT_00e70e44,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar7,_DAT_00e689c4);
  BindBones((AvatarBuilder *)__this_01,(UnityEngine_SkinnedMeshRenderer *)smr,__this_00,__this_07,
            pvVar4);
  BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)smr_00,__this_00,__this_07,pvVar4);
  BindBones(__this_03,(UnityEngine_SkinnedMeshRenderer *)smr_01,__this_00,__this_07,pvVar4);
  BindBones(__this_04,(UnityEngine_SkinnedMeshRenderer *)__this_01,__this_00,__this_07,pvVar4);
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar5,(void *)0x0);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar14 = UnityEngine.Transform::get_position(&UStack_7c,pUVar9);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    auVar19._0_4_ = func_0x00bbf674();
    auVar19._4_12_ = extraout_var_03;
    UVar14 = auVar19._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar7,UVar14,UStack_7c.klass);
  if (avatar == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)avatar + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
  }
  if (*(int *)((int)avatar + 0x14) == 5) {
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
    if (__this_07 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar5,(void *)0x0);
    if (pUVar9 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_7c,pUVar9);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar14 = UnityEngine.Vector3::get_forward(apvStack_30,(void *)0x0);
    UVar14 = UnityEngine.Vector3::op_Multiply(apvStack_3c,UVar14,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(aiStack_48,UVar14,b,(void *)0x0);
    UVar14 = UnityEngine.Vector3::get_up(aiStack_54,(void *)0x0);
    UVar14 = UnityEngine.Vector3::op_Multiply(auStack_60,UVar14,d_01,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar14 = UnityEngine.Vector3::op_Addition(apvStack_6c,UVar14,b_00,(void *)0x0);
    if (pUVar7 == (UnityEngine_Transform *)0x0) {
      auVar20._0_4_ = func_0x00bbf674();
      auVar20._4_12_ = extraout_var_04;
      UVar14 = auVar20._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar7,UVar14,apvStack_6c[0]);
  }
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar7 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar9 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar9 = UnityEngine.Transform::Find(pUVar9,pSVar5,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar7,pUVar9,(void *)0x0);
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)__this_05,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)__this_06,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack_84,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack_88,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack_80,(void *)0x0);
  pvVar4 = extraout_r2;
  if (avatar == (void *)0x0) {
    func_0x00bbf674();
    pvVar4 = extraout_r2_00;
  }
  if (*(uint *)((int)avatar + 0xc) < 2) {
    uVar3 = func_0x00bc04b4();
    func_0x00bbf534(uVar3,0);
    pvVar4 = extraout_r2_01;
  }
  if (*(int *)((int)avatar + 0x14) == 0x14) {
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x14);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar7 = UnityEngine.Transform::Find(pUVar6,pSVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e4c,(void *)0x0);
      pDVar11 = (DeviceLogUI *)0x0;
      if (pDVar10 != (DeviceLogUI *)0x0) {
        if (pDVar10->klass != _DAT_00e64608) {
          pDVar10 = (DeviceLogUI *)0x0;
        }
        pDVar11 = pDVar10;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar11 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar11,_DAT_00e683b0);
      if (pDVar11 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
      if (pUVar9 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar9,pUVar7,(void *)0x0);
      if (pDVar11 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar14 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        auVar21._0_4_ = func_0x00bbf674();
        auVar21._4_12_ = extraout_var_05;
        UVar14 = auVar21._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar7,UVar14,apvStack_30[0]);
      if (pDVar11 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = UnityEngine.Quaternion::get_identity(&UStack_7c,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_06._0_4_;
        value.z = (float)extraout_var_06._4_4_;
        value.w = (float)extraout_var_06._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar7,value,UStack_7c.klass);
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
    pvVar4 = extraout_r2_02;
    if (bVar1) {
      pDVar10 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e50,(void *)0x0);
      pDVar11 = (DeviceLogUI *)0x0;
      if (pDVar10 != (DeviceLogUI *)0x0) {
        if (pDVar10->klass != _DAT_00e64608) {
          pDVar10 = (DeviceLogUI *)0x0;
        }
        pDVar11 = pDVar10;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar11 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar11,_DAT_00e683b0);
      if (pDVar11 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar7,pUVar6,(void *)0x0);
      if (pDVar11 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar14 = UnityEngine.Vector3::get_zero(apvStack_30,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar22._0_4_ = func_0x00bbf674();
        auVar22._4_12_ = extraout_var_07;
        UVar14 = auVar22._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar6,UVar14,apvStack_30[0]);
      if (pDVar11 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar11,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Quaternion::get_identity(&UStack_7c,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_08._0_4_;
        value_00.z = (float)extraout_var_08._4_4_;
        value_00.w = (float)extraout_var_08._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar6,value_00,UStack_7c.klass);
      pvVar4 = extraout_r2_03;
    }
  }
  AddAnimationsForUI(__this,__this_07,pvVar4);
  return __this_07;
}
