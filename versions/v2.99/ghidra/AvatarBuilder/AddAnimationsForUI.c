// AvatarBuilder - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AvatarBuilder__AddAnimationsForUI (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, const MethodInfo* method);
// RVA 0x247a08

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimationsForUI
               (AvatarBuilder *__this,UnityEngine_GameObject *player,void *method)

{
  bool bVar1;
  System_String *pSVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  void *__this_00;
  int iVar7;
  UISprite *smr;
  UISprite *__this_01;
  AvatarBuilder *__this_02;
  AvatarBuilder *__this_03;
  AvatarBuilder *__this_04;
  UnityEngine_Transform *pUVar8;
  DeviceLogUI *pDVar9;
  DeviceLogUI *pDVar10;
  UnityEngine_Transform *__this_05;
  WWWBehaviorScript *__this_06;
  undefined4 *puVar11;
  void *method_00;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  UnityEngine_Object *unaff_r4;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Object *unaff_r5;
  int iVar13;
  UnityEngine_Object *unaff_r6;
  UnityEngine_GameObject *pUVar14;
  int unaff_r7;
  UnityEngine_Object *unaff_r8;
  UnityEngine_GameObject *pUVar15;
  UnityEngine_GameObject *__this_07;
  int unaff_r11;
  UnityEngine_Vector3 UVar16;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar19 [16];
  float d;
  undefined1 extraout_var_02 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_04 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_05 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar25 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 auVar26 [16];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_10 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UISprite *pUStack00000008;
  UISprite *pUStack0000000c;
  UnityEngine_GameObject *pUStack00000010;
  UnityEngine_GameObject *pUStack00000014;
  UnityEngine_Transform *pUStack00000018;
  Player *in_stack_0000001c;
  UnityEngine_GameObject *pUStack00000020;
  UnityEngine_Object *pUStack00000024;
  UnityEngine_GameObject *in_stack_00000028;
  AvatarBuilder *in_stack_0000002c;
  UnityEngine_Transform UStack00000030;
  undefined4 uStack00000044;
  void *pvVar27;
  
  pSVar2 = System.String::Format((void *)0x0,_DAT_00e70e34,(void *)0xe1a02004,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,pSVar2,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar4 = UnityEngine.Object::Instantiate
                     ((void *)0x0,(UnityEngine_Object *)in_stack_00000028,(void *)0x0);
  __this_07 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    __this_07 = (UnityEngine_GameObject *)pUVar4;
  }
  in_stack_00000028 = (UnityEngine_GameObject *)0x0;
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,unaff_r5,(void *)0x0);
  pUStack00000024 = (UnityEngine_Object *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUStack00000024 = pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,unaff_r8,(void *)0x0);
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    in_stack_00000028 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,unaff_r4,(void *)0x0);
  pUVar12 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar12 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,unaff_r6,(void *)0x0);
  pUVar15 = (UnityEngine_GameObject *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    if (pUVar4->klass != _DAT_00e64608) {
      pUVar4 = (UnityEngine_Object *)0x0;
    }
    pUVar15 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar3 = UnityEngine.Object::Instantiate((void *)0x0,pUVar3,(void *)0x0);
  pUVar14 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_Object *)0x0) {
    if (pUVar3->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_Object *)0x0;
    }
    pUVar14 = (UnityEngine_GameObject *)pUVar3;
  }
  if (unaff_r7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(unaff_r7 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar13 = *(int *)(unaff_r7 + 0x14);
  if (pUVar14 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
  if (iVar13 == 5) {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack00000030,(void *)0x0);
    if (unaff_r7 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(unaff_r7 + 0xc) < 5) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    auVar17._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)(unaff_r7 + 0x20),(void *)0x0);
    auVar17._4_12_ = extraout_var;
    UVar16 = UnityEngine.Vector3::op_Multiply
                       ((void *)(unaff_r11 + -0x28),auVar17._0_12_,extraout_var._8_4_,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar18._0_4_ = func_0x00bbf674();
      auVar18._4_12_ = extraout_var_00;
      UVar16 = auVar18._0_12_;
    }
    puVar11 = (undefined4 *)(unaff_r11 + -0x28);
  }
  else {
    if (((*(ushort *)(_DAT_00e643a0 + 0xb1) & 0x100) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0))
    {
      func_0x00ba83b8();
    }
    UnityEngine.Vector3::get_one(&UStack00000030,(void *)0x0);
    if (unaff_r7 == 0) {
      func_0x00bbf674();
    }
    if (*(uint *)(unaff_r7 + 0xc) < 5) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    auVar19._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)(unaff_r7 + 0x20),(void *)0x0);
    auVar19._4_12_ = extraout_var_01;
    UVar16 = UnityEngine.Vector3::op_Multiply
                       ((void *)(unaff_r11 + -0x28),auVar19._0_12_,extraout_var_01._8_4_,(void *)0x0
                       );
    UVar16 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x34),UVar16,d,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar20._0_4_ = func_0x00bbf674();
      auVar20._4_12_ = extraout_var_02;
      UVar16 = auVar20._0_12_;
    }
    puVar11 = (undefined4 *)(unaff_r11 + -0x34);
  }
  pvVar27 = (void *)0x0;
  UnityEngine.Transform::set_localScale(pUVar6,UVar16,(void *)*puVar11);
  if (unaff_r7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(unaff_r7 + 0xc) < 5) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  iVar13 = *(int *)(unaff_r7 + 0x20);
  if (iVar13 != 0xf) {
    if (*(uint *)(unaff_r7 + 0xc) < 5) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
      iVar13 = *(int *)(unaff_r7 + 0x20);
    }
    if (iVar13 != 0x17) goto LAB_00258310;
  }
  if (pUVar14 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(pUVar14,_DAT_00e689bc);
LAB_00258310:
  __this_00 = (void *)func_0x00bcd2dc(_DAT_00e64d00);
  System.Collections.Generic.List<Renderer>::_ctor(__this_00,_DAT_00e689c0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000010 = pUVar14;
  pUStack00000018 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (pUStack00000018 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::GetChild(pUStack00000018,0,(void *)0x0);
  TraverseBones(in_stack_0000002c,pUVar6,__this_00,method_00);
  iVar13 = -1;
  do {
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar7 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(__this_00,_DAT_00e68998)
    ;
    pUVar14 = (UnityEngine_GameObject *)pUStack00000024;
    iVar13 = iVar13 + 1;
  } while (iVar13 < iVar7);
  if (pUStack00000024 == (UnityEngine_Object *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar14,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e70e38,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUStack0000000c =
       UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar6,_DAT_00e689c4);
  if (in_stack_00000028 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(in_stack_00000028,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e70e3c,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000008 =
       UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar6,_DAT_00e689c4);
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000014 = pUVar12;
  pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e70e40,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  smr = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)pUVar6,_DAT_00e689c4)
  ;
  if (pUVar15 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUStack00000020 = pUVar15;
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar15,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.Transform::Find(pUVar6,_DAT_00e70e44,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)pUVar6,_DAT_00e689c4);
  BindBones((AvatarBuilder *)__this_01,(UnityEngine_SkinnedMeshRenderer *)pUStack0000000c,__this_00,
            __this_07,pvVar27);
  BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)pUStack00000008,__this_00,__this_07,pvVar27
           );
  BindBones(__this_03,(UnityEngine_SkinnedMeshRenderer *)smr,__this_00,__this_07,pvVar27);
  BindBones(__this_04,(UnityEngine_SkinnedMeshRenderer *)__this_01,__this_00,__this_07,pvVar27);
  pUVar12 = pUStack00000010;
  if (pUStack00000010 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  pUVar15 = pUStack00000020;
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar2,(void *)0x0);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar16 = UnityEngine.Transform::get_position(&UStack00000030,pUVar8);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    auVar21._0_4_ = func_0x00bbf674();
    auVar21._4_12_ = extraout_var_03;
    UVar16 = auVar21._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar6,UVar16,UStack00000030.klass);
  if (unaff_r7 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(unaff_r7 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
  }
  if (*(int *)(unaff_r7 + 0x14) == 5) {
    if (pUVar12 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
    if (__this_07 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar2,(void *)0x0);
    if (pUVar8 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack00000030,pUVar8);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar16 = UnityEngine.Vector3::get_forward((void *)(unaff_r11 + -0x28),(void *)0x0);
    UVar16 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x34),UVar16,d_00,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition((void *)(unaff_r11 + -0x40),UVar16,b,(void *)0x0);
    UVar16 = UnityEngine.Vector3::get_up((void *)(unaff_r11 + -0x4c),(void *)0x0);
    UVar16 = UnityEngine.Vector3::op_Multiply((void *)(unaff_r11 + -0x58),UVar16,d_01,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar16 = UnityEngine.Vector3::op_Addition(&uStack00000044,UVar16,b_00,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      auVar22._0_4_ = func_0x00bbf674();
      auVar22._4_12_ = extraout_var_04;
      UVar16 = auVar22._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar6,UVar16,uStack00000044);
    pUVar15 = pUStack00000020;
  }
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x24);
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.Transform::Find(pUVar8,pSVar2,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar6,pUVar8,(void *)0x0);
  pUVar6 = pUStack00000018;
  if (pUVar12 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)pUVar12,_DAT_00e70e48,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::Destroy((void *)0x0,pUStack00000024,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)in_stack_00000028,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUStack00000014,(void *)0x0);
  UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)pUVar15,(void *)0x0);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0);
  UStack00000030.m_CachedPtr = (void *)0x0;
  UStack00000030.monitor = (void *)0x0;
  UStack00000030.klass = (void *)0x0;
  auVar23._0_4_ = func_0x00ae7d38(&UStack00000030,0x40800000,0,0xc0a00000,0);
  auVar23._4_12_ = extraout_var_05;
  UVar16 = auVar23._0_12_;
  if (pUVar8 == (UnityEngine_Transform *)0x0) {
    auVar24._0_4_ = func_0x00bbf674();
    auVar24._4_12_ = extraout_var_06;
    UVar16 = auVar24._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar8,UVar16,UStack00000030.klass);
  pvVar27 = extraout_r3;
  if (unaff_r7 == 0) {
    func_0x00bbf674();
    pvVar27 = extraout_r3_00;
  }
  if (*(uint *)(unaff_r7 + 0xc) < 2) {
    uVar5 = func_0x00bc04b4();
    func_0x00bbf534(uVar5,0);
    pvVar27 = extraout_r3_01;
  }
  if (*(int *)(unaff_r7 + 0x14) == 0x14) {
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x14);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar8 = UnityEngine.Transform::Find(pUVar6,pSVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar1) {
      pDVar9 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e4c,(void *)0x0);
      pDVar10 = (DeviceLogUI *)0x0;
      if (pDVar9 != (DeviceLogUI *)0x0) {
        if (pDVar9->klass != _DAT_00e64608) {
          pDVar9 = (DeviceLogUI *)0x0;
        }
        pDVar10 = pDVar9;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar10 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar10,_DAT_00e683b0);
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      __this_05 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (__this_05 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(__this_05,pUVar8,(void *)0x0);
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar16 = UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x28),(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        auVar25._0_4_ = func_0x00bbf674();
        auVar25._4_12_ = extraout_var_07;
        UVar16 = auVar25._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar8,UVar16,*(void **)(unaff_r11 + -0x28));
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value = UnityEngine.Quaternion::get_identity(&UStack00000030,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_08._0_4_;
        value.z = (float)extraout_var_08._4_4_;
        value.w = (float)extraout_var_08._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar8,value,UStack00000030.klass);
    }
    if (((*(byte *)(_DAT_00e650ac + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e650ac + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar2 = *(System_String **)(*(int *)(_DAT_00e650ac + 0x50) + 0x10);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    pUVar6 = UnityEngine.Transform::Find(pUVar6,pSVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    pvVar27 = extraout_r3_02;
    if (bVar1) {
      pDVar9 = (DeviceLogUI *)UnityEngine.Resources::Load((void *)0x0,_DAT_00e70e50,(void *)0x0);
      pDVar10 = (DeviceLogUI *)0x0;
      if (pDVar9 != (DeviceLogUI *)0x0) {
        if (pDVar9->klass != _DAT_00e64608) {
          pDVar9 = (DeviceLogUI *)0x0;
        }
        pDVar10 = pDVar9;
      }
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      pDVar10 = UnityEngine.Object::Instantiate<DeviceLogUI>((void *)0x0,pDVar10,_DAT_00e683b0);
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar8 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::set_parent(pUVar8,pUVar6,(void *)0x0);
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      UVar16 = UnityEngine.Vector3::get_zero((void *)(unaff_r11 + -0x28),(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        auVar26._0_4_ = func_0x00bbf674();
        auVar26._4_12_ = extraout_var_09;
        UVar16 = auVar26._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar6,UVar16,*(void **)(unaff_r11 + -0x28));
      if (pDVar10 == (DeviceLogUI *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pDVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      value_00 = UnityEngine.Quaternion::get_identity(&UStack00000030,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_10._0_4_;
        value_00.z = (float)extraout_var_10._4_4_;
        value_00.w = (float)extraout_var_10._8_4_;
      }
      UnityEngine.Transform::set_localRotation(pUVar6,value_00,UStack00000030.klass);
      pvVar27 = extraout_r3_03;
    }
  }
  AddAnimations(in_stack_0000002c,__this_07,in_stack_0000001c,pvVar27);
  if (__this_07 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  __this_06 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_07,_DAT_00e68910);
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = (System_String *)**(undefined4 **)(_DAT_00e65040 + 0x50);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,pSVar2,_DAT_00e709f8,(void *)0x0);
  if (__this_06 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Animation::Play((UnityEngine_Animation *)__this_06,pSVar2,(void *)0x0);
  return;
}
