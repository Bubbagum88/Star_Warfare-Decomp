// GameWorld - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GameWorld__SpawnItem (GameWorld_o* __this, int32_t lootType, UnityEngine_Vector3_o pos, int32_t amount, int16_t sequenceID, const MethodInfo* method);
// RVA 0x15f9a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameWorld::SpawnItem
               (GameWorld *__this,int lootType,UnityEngine_Vector3 pos,int amount,short sequenceID,
               void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  UnityEngine_Object *pUVar2;
  WWWBehaviorScript *pWVar3;
  void *arg1;
  System_String *pSVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Transform *value;
  UnityEngine_GameObject *original;
  UnityEngine_GameObject *__this_00;
  uint in_fpscr;
  float fVar7;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Quaternion UVar10;
  undefined1 extraout_var_01 [12];
  UnityEngine_Quaternion UVar11;
  UnityEngine_Vector3 UVar8;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar12 [16];
  UnityEngine_Quaternion UVar13;
  undefined1 extraout_var_04 [12];
  float d;
  undefined1 extraout_var_05 [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 uVar15;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 uVar16;
  float fVar17;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  void *in_stack_00000004;
  undefined2 in_stack_00000008;
  undefined4 uVar18;
  void *apvStack_b8 [3];
  undefined1 auStack_aa [2];
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  UnityEngine_Transform UStack_88;
  UnityEngine_RaycastHit UStack_78;
  UnityEngine_Vector3 UStack_48;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  
  if (cRam00e6303d == '\0') {
    func_0x00b9583c(0x1319,lootType,amount,(int)sequenceID);
    cRam00e6303d = '\x01';
  }
  func_0x00112de0(&UStack_48,0x18);
  func_0x00112de0(&UStack_78,0x2c);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                                      (byte)(in_fpscr >> 0x16) & 3);
  uStack_a0 = 0;
  fStack_a4 = 0.0;
  uStack_a8 = 0;
  auVar9._0_4_ = func_0x00ae7d38(&uStack_a8,0,0x3f000000,0,0);
  auVar9._4_12_ = extraout_var;
  uVar15 = extraout_s4;
  fVar7 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar9._0_4_ = func_0x00ba83b8();
    auVar9._4_12_ = extraout_var_00;
    uVar15 = extraout_s4_00;
    fVar7 = extraout_s5_00;
  }
  uVar18 = 0;
  UVar8.x = auVar9._12_4_;
  UVar8.y = (float)uVar15;
  UVar8.z = fVar7;
  UnityEngine.Vector3::op_Addition(&UStack_88,auVar9._0_12_,UVar8,(void *)0x0);
  UnityEngine.Vector3::get_down(&uStack_94,(void *)0x0);
  fVar7 = (float)func_0x00ae8cd0(&UStack_48,UStack_88.klass,UStack_88.monitor,UStack_88.m_CachedPtr,
                                 uStack_94,uStack_90,uStack_8c,0,uVar18);
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar7 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = (float)uStack_38;
  ray.m_Direction.x = (float)uStack_3c;
  ray.m_Direction.z = fStack_34;
  ray.m_Origin = UStack_48;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_78,fVar7,0x41200000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&uStack_a8,&UStack_78,0);
    fVar17 = fStack_a4;
  }
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71478,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar2;
  }
  __this_00 = (UnityEngine_GameObject *)0x0;
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7147c,(void *)0x0);
  original = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    original = (UnityEngine_GameObject *)pUVar2;
  }
  if (lootType == 1) {
    UStack_88.m_CachedPtr = (void *)0x0;
    UStack_88.monitor = (void *)0x0;
    UStack_88.klass = (void *)0x0;
    func_0x00ae7d38(&UStack_88,amount,fVar17 + 1.0,method,0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar11 = UnityEngine.Quaternion::get_identity(&uStack_a8,(void *)0x0);
    uVar15 = extraout_s4_03;
    uVar18 = extraout_s5_03;
    uVar16 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)extraout_var_02._0_4_;
      UVar11.z = (float)extraout_var_02._4_4_;
      UVar11.w = (float)extraout_var_02._8_4_;
      uVar15 = extraout_s4_04;
      uVar18 = extraout_s5_04;
      uVar16 = extraout_s6_02;
    }
    rotation_00.x = UVar11.w;
    rotation_00.y = (float)uVar15;
    rotation_00.w = (float)uVar16;
    rotation_00.z = (float)uVar18;
    __this_00 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,original,UVar11._0_12_,rotation_00,UStack_88.klass);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3->mWWWManager = (WWWManager *)0x1;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[3].klass = (void *)(fVar17 + 1.2);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[2].mWWWManager = (WWWManager *)(fVar17 + 1.5);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[3].monitor = in_stack_00000004;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
  }
  else {
    if (lootType != 0) goto LAB_00170038;
    UStack_88.m_CachedPtr = (void *)0x0;
    UStack_88.monitor = (void *)0x0;
    UStack_88.klass = (void *)0x0;
    func_0x00ae7d38(&UStack_88,amount,fVar17 + 1.0,method,0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar10 = UnityEngine.Quaternion::get_identity(&uStack_a8,(void *)0x0);
    uVar15 = extraout_s4_01;
    uVar18 = extraout_s5_01;
    uVar16 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar10.x = (float)func_0x00ba83b8();
      UVar10.y = (float)extraout_var_01._0_4_;
      UVar10.z = (float)extraout_var_01._4_4_;
      UVar10.w = (float)extraout_var_01._8_4_;
      uVar15 = extraout_s4_02;
      uVar18 = extraout_s5_02;
      uVar16 = extraout_s6_00;
    }
    rotation.x = UVar10.w;
    rotation.y = (float)uVar15;
    rotation.w = (float)uVar16;
    rotation.z = (float)uVar18;
    __this_00 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar6,UVar10._0_12_,rotation,UStack_88.klass);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3->mWWWManager = (WWWManager *)0x0;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[3].klass = (void *)(fVar17 + 1.2);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[2].mWWWManager = (WWWManager *)(fVar17 + 1.5);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
    if (pWVar3 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar3[3].monitor = in_stack_00000004;
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
  }
  pWVar3 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_00,_DAT_00e68df0);
  if (pWVar3 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  *(undefined2 *)&pWVar3[3].m_CachedPtr = in_stack_00000008;
LAB_00170038:
  arg1 = (void *)func_0x00bcd24c(_DAT_00e6385c,auStack_aa);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = System.String::Concat((void *)0x0,_DAT_00e71480,arg1,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Object::set_name((UnityEngine_Object *)__this_00,pSVar4,(void *)0x0);
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = *(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x1c);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_tag(__this_00,pSVar4,(void *)0x0);
  pUVar2 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71484,(void *)0x0);
  pUVar6 = (UnityEngine_GameObject *)0x0;
  if (pUVar2 != (UnityEngine_Object *)0x0) {
    if (pUVar2->klass != _DAT_00e64608) {
      pUVar2 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = (UnityEngine_GameObject *)pUVar2;
  }
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar8 = UnityEngine.Transform::get_position(&UStack_88,pUVar5);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar12._0_4_ = func_0x00ba83b8();
    auVar12._4_12_ = extraout_var_03;
    UVar8 = auVar12._0_12_;
  }
  UVar13 = UnityEngine.Quaternion::Euler(&uStack_a8,UVar8.x,UVar8.y,UVar8.z,(void *)0x0);
  uVar15 = extraout_s4_05;
  uVar18 = extraout_s5_05;
  uVar16 = extraout_s6_03;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar13.x = (float)func_0x00ba83b8();
    UVar13.y = (float)extraout_var_04._0_4_;
    UVar13.z = (float)extraout_var_04._4_4_;
    UVar13.w = (float)extraout_var_04._8_4_;
    uVar15 = extraout_s4_06;
    uVar18 = extraout_s5_06;
    uVar16 = extraout_s6_04;
  }
  rotation_01.x = UVar13.w;
  rotation_01.y = (float)uVar15;
  rotation_01.w = (float)uVar16;
  rotation_01.z = (float)uVar18;
  pUVar6 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar6,UVar13._0_12_,rotation_01,UStack_88.klass);
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    UnityEngine.GameObject::AddComponent<WWWBehaviorScript>
              ((UnityEngine_GameObject *)0x0,_DAT_00e68df4);
    func_0x00bbf674();
  }
  else {
    UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar6,_DAT_00e68df4);
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar8 = UnityEngine.Vector3::get_one(&uStack_94,(void *)0x0);
  UVar8 = UnityEngine.Vector3::op_Multiply(apvStack_b8,UVar8,d,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    auVar14._0_4_ = func_0x00bbf674();
    auVar14._4_12_ = extraout_var_05;
    UVar8 = auVar14._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar5,UVar8,apvStack_b8[0]);
  if (pUVar6 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
  if (__this_00 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.GameObject::get_transform(__this_00,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar5,value,(void *)0x0);
  return;
}
