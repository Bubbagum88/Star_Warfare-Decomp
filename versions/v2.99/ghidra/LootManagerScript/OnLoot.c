// LootManagerScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void LootManagerScript__OnLoot (LootManagerScript_o* __this, const MethodInfo* method);
// RVA 0x214690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LootManagerScript::OnLoot(LootManagerScript *__this,void *method)

{
  bool bVar1;
  GameApp *pGVar2;
  GameWorld *__this_00;
  UnityEngine_GameObject *pUVar3;
  System_String *pSVar4;
  Enemy *__this_01;
  GameMode *__this_02;
  UnityEngine_Object *pUVar5;
  float extraout_r0;
  UnityEngine_Transform *pUVar6;
  WWWBehaviorScript *pWVar7;
  Request *__this_03;
  NetworkManager *__this_04;
  UnityEngine_Transform *value;
  float extraout_r0_00;
  float extraout_r0_01;
  float *pfVar8;
  undefined4 uVar9;
  UnityEngine_GameObject *original;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  UnityEngine_GameObject *__this_05;
  UnityEngine_Vector3 UVar13;
  UnityEngine_Quaternion UVar14;
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_02 [12];
  float d;
  undefined1 extraout_var_03 [12];
  undefined1 auVar18 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 uVar19;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 uVar20;
  float fVar21;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Transform UStack_78;
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  UnityEngine_Transform aUStack_4c [2];
  
  uVar10 = 0;
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  if (__this->dropRate <= extraout_r0_00) {
    return;
  }
  UnityEngine.Random::get_value((void *)0x0,(void *)0x0);
  fVar21 = 0.0;
  iVar11 = 0x10;
  do {
    pvVar12 = __this->itemTables;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar12 + 0xc) <= (int)uVar10) {
      return;
    }
    pvVar12 = __this->rateTables;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar10) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    if (0.0 < *(float *)((int)pvVar12 + iVar11)) {
      pvVar12 = __this->rateTables;
      if (pvVar12 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar12 + 0xc) <= uVar10) {
        uVar9 = func_0x00bc04b4();
        func_0x00bbf534(uVar9,0);
      }
      if (extraout_r0_01 <= fVar21 + *(float *)((int)pvVar12 + iVar11)) break;
    }
    pvVar12 = __this->rateTables;
    if (pvVar12 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar12 + 0xc) <= uVar10) {
      uVar9 = func_0x00bc04b4();
      func_0x00bbf534(uVar9,0);
    }
    pfVar8 = (float *)((int)pvVar12 + iVar11);
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
    fVar21 = fVar21 + *pfVar8;
  } while( true );
  pvVar12 = __this->itemTables;
  if (pvVar12 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar12 + 0xc) <= uVar10) {
    uVar9 = func_0x00bc04b4();
    func_0x00bbf534(uVar9,0);
  }
  iVar11 = *(int *)((int)pvVar12 + iVar11);
  if (cRam00e725b3 == '\0') {
    func_0x00b9583c(0x19d7);
    cRam00e725b3 = '\x01';
  }
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_00 = GameApp::GetGameWorld(pGVar2,(void *)0x0);
  pUVar3 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pSVar4 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar3,(void *)0x0);
  if (__this_00 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameWorld::GetEnemyByID(__this_00,pSVar4,(void *)0x0);
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar2 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_02 = GameApp::GetGameMode(pGVar2,(void *)0x0);
  if (__this_02 == (GameMode *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = GameMode::IsSingle(__this_02,(void *)0x0);
  if (!bVar1) {
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_78,pUVar6);
    if (__this_01 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    pvVar12 = (void *)Enemy::GetLoot(__this_01,iVar11,(void *)0x0);
    __this_03 = (Request *)func_0x00bcd2dc(_DAT_00e654d8);
    Request::_ctor(__this_03,(void *)0x0);
    *(char *)&__this_03[1].klass = (char)iVar11;
    *(short *)((int)&__this_03[1].klass + 2) = (short)(int)((float)UStack_78.klass * 10.0);
    *(short *)&__this_03[1].monitor = (short)(int)((float)UStack_78.monitor * 10.0);
    *(short *)((int)&__this_03[1].monitor + 2) = (short)(int)((float)UStack_78.m_CachedPtr * 10.0);
    __this_03[2].klass = pvVar12;
    if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (pGVar2 == (GameApp *)0x0) {
      func_0x00bbf674();
    }
    __this_04 = GameApp::GetNetworkManager(pGVar2,(void *)0x0);
    if (__this_04 == (NetworkManager *)0x0) {
      func_0x00bbf674();
    }
    NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
    return;
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71478,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar5;
  }
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e7147c,(void *)0x0);
  original = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    original = (UnityEngine_GameObject *)pUVar5;
  }
  if (__this_01 == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)__this_01->klass + 0x1e4))
            (&UStack_78,__this_01,*(undefined4 *)((int)__this_01->klass + 0x1e8));
  if (__this_01 == (Enemy *)0x0) {
    func_0x00bbf674();
  }
  __this_05 = (UnityEngine_GameObject *)0x0;
  Enemy::GetFloorHeight(__this_01,(void *)0x0);
  if (iVar11 == 1) {
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(aUStack_4c,pUVar6);
    pvVar12 = aUStack_4c[0].klass;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_58,pUVar6);
    uStack_60 = 0;
    uStack_64 = 0;
    pvStack_68 = (void *)0x0;
    func_0x00ae7d38(&pvStack_68,pvVar12,extraout_r0 + 1.0,UStack_58.m_CachedPtr,0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar15 = UnityEngine.Quaternion::get_identity(&UStack_78,(void *)0x0);
    uVar9 = extraout_s4_01;
    uVar19 = extraout_s5_01;
    uVar20 = extraout_s6_01;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar15.x = (float)func_0x00ba83b8();
      UVar15.y = (float)extraout_var_00._0_4_;
      UVar15.z = (float)extraout_var_00._4_4_;
      UVar15.w = (float)extraout_var_00._8_4_;
      uVar9 = extraout_s4_02;
      uVar19 = extraout_s5_02;
      uVar20 = extraout_s6_02;
    }
    rotation_00.x = UVar15.w;
    rotation_00.y = (float)uVar9;
    rotation_00.w = (float)uVar20;
    rotation_00.z = (float)uVar19;
    __this_05 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,original,UVar15._0_12_,rotation_00,pvStack_68);
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e68df0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar7->mWWWManager = (WWWManager *)0x1;
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e68df0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar7[3].klass = (void *)(extraout_r0 + 1.2);
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e68df0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar7[2].mWWWManager = (WWWManager *)(extraout_r0 + 1.5);
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e68df0);
    if (__this_01 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = 1;
  }
  else {
    if (iVar11 != 0) goto LAB_00224344;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(aUStack_4c,pUVar6);
    pvVar12 = aUStack_4c[0].klass;
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_58,pUVar6);
    uStack_60 = 0;
    uStack_64 = 0;
    pvStack_68 = (void *)0x0;
    func_0x00ae7d38(&pvStack_68,pvVar12,extraout_r0 + 1.0,UStack_58.m_CachedPtr,0);
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar14 = UnityEngine.Quaternion::get_identity(&UStack_78,(void *)0x0);
    uVar9 = extraout_s4;
    uVar19 = extraout_s5;
    uVar20 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar14.x = (float)func_0x00ba83b8();
      UVar14.y = (float)extraout_var._0_4_;
      UVar14.z = (float)extraout_var._4_4_;
      UVar14.w = (float)extraout_var._8_4_;
      uVar9 = extraout_s4_00;
      uVar19 = extraout_s5_00;
      uVar20 = extraout_s6_00;
    }
    rotation.x = UVar14.w;
    rotation.y = (float)uVar9;
    rotation.w = (float)uVar20;
    rotation.z = (float)uVar19;
    __this_05 = UnityEngine.Object::Instantiate<GameObject>
                          ((void *)0x0,pUVar3,UVar14._0_12_,rotation,pvStack_68);
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e68df0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar7->mWWWManager = (WWWManager *)0x0;
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e68df0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar7[3].klass = (void *)(extraout_r0 + 1.2);
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e68df0);
    if (pWVar7 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    pWVar7[2].mWWWManager = (WWWManager *)(extraout_r0 + 1.5);
    if (__this_05 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pWVar7 = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_05,_DAT_00e68df0);
    if (__this_01 == (Enemy *)0x0) {
      func_0x00bbf674();
    }
    iVar11 = 0;
  }
  pvVar12 = (void *)Enemy::GetLoot(__this_01,iVar11,(void *)0x0);
  if (pWVar7 == (WWWBehaviorScript *)0x0) {
    func_0x00bbf674();
  }
  pWVar7[3].monitor = pvVar12;
LAB_00224344:
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71484,(void *)0x0);
  pUVar3 = (UnityEngine_GameObject *)0x0;
  if (pUVar5 != (UnityEngine_Object *)0x0) {
    if (pUVar5->klass != _DAT_00e64608) {
      pUVar5 = (UnityEngine_Object *)0x0;
    }
    pUVar3 = (UnityEngine_GameObject *)pUVar5;
  }
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar13 = UnityEngine.Transform::get_position(aUStack_4c,pUVar6);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    auVar16._0_4_ = func_0x00ba83b8();
    auVar16._4_12_ = extraout_var_01;
    UVar13 = auVar16._0_12_;
  }
  UVar17 = UnityEngine.Quaternion::Euler(&UStack_78,UVar13.x,UVar13.y,UVar13.z,(void *)0x0);
  uVar9 = extraout_s4_03;
  uVar19 = extraout_s5_03;
  uVar20 = extraout_s6_03;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar17.x = (float)func_0x00ba83b8();
    UVar17.y = (float)extraout_var_02._0_4_;
    UVar17.z = (float)extraout_var_02._4_4_;
    UVar17.w = (float)extraout_var_02._8_4_;
    uVar9 = extraout_s4_04;
    uVar19 = extraout_s5_04;
    uVar20 = extraout_s6_04;
  }
  rotation_01.x = UVar17.w;
  rotation_01.y = (float)uVar9;
  rotation_01.w = (float)uVar20;
  rotation_01.z = (float)uVar19;
  pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                     ((void *)0x0,pUVar3,UVar17._0_12_,rotation_01,aUStack_4c[0].klass);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
    UnityEngine.GameObject::AddComponent<WWWBehaviorScript>
              ((UnityEngine_GameObject *)0x0,_DAT_00e68df4);
    func_0x00bbf674();
  }
  else {
    UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(pUVar3,_DAT_00e68df4);
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar13 = UnityEngine.Vector3::get_one(&UStack_58,(void *)0x0);
  UVar13 = UnityEngine.Vector3::op_Multiply(&pvStack_68,UVar13,d,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    auVar18._0_4_ = func_0x00bbf674();
    auVar18._4_12_ = extraout_var_03;
    UVar13 = auVar18._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar6,UVar13,pvStack_68);
  if (pUVar3 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  pUVar6 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  value = UnityEngine.GameObject::get_transform(__this_05,(void *)0x0);
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::set_parent(pUVar6,value,(void *)0x0);
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar4 = *(System_String **)(*(int *)(_DAT_00e6513c + 0x50) + 0x1c);
  if (__this_05 == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.GameObject::set_tag(__this_05,pSVar4,(void *)0x0);
  return;
}
