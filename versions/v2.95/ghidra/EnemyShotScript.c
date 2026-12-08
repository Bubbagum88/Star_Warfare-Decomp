// EnemyShotScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyShotScript___ctor (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x11f2b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::_ctor(EnemyShotScript *__this,void *method)

{
  __this->explodeRadius = 8.0;
  __this->attackDamage = 5;
  __this->areaDamage = 5;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void EnemyShotScript__Start (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x11f2c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::Start(EnemyShotScript *__this,void *method)

{
  return;
}



// void EnemyShotScript__Update (EnemyShotScript_o* __this, const MethodInfo* method);
// RVA 0x11f2cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::Update(EnemyShotScript *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r0;
  UnityEngine_Transform *pUVar5;
  undefined4 extraout_r0_00;
  UnityEngine_Component *__this_02;
  undefined4 uVar6;
  UnityEngine_GameObject *pUVar7;
  int iVar8;
  int iVar9;
  UnityEngine_Object *pUVar10;
  GameApp *__this_03;
  GameWorld *__this_04;
  LocalPlayer *__this_05;
  void *pvVar11;
  AudioManager *__this_06;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_Collider *pUVar12;
  UnityEngine_Component *__this_07;
  undefined4 extraout_r2;
  undefined4 *puVar13;
  undefined4 extraout_r3;
  float fVar14;
  System_String *pSVar15;
  UnityEngine_Object *pUVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3 UVar19;
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  float d;
  undefined4 extraout_s3;
  float extraout_s3_00;
  undefined1 extraout_var_00 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar22 [16];
  float d_00;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  UnityEngine_Quaternion UVar23;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_02 [12];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar25;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 a;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar26;
  void *in_stack_fffffdcc;
  undefined8 uStack_220;
  undefined4 uStack_218;
  undefined1 auStack_214 [24];
  void *pvStack_1fc;
  undefined4 uStack_1f8;
  void *pvStack_1f4;
  undefined1 auStack_1f0 [24];
  undefined1 auStack_1d8 [12];
  undefined8 uStack_1cc;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [24];
  UnityEngine_Transform UStack_1a8;
  UnityEngine_Transform UStack_18c;
  void *apvStack_170 [3];
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [12];
  undefined8 uStack_14c;
  undefined4 uStack_144;
  undefined8 uStack_140;
  undefined4 uStack_138;
  UnityEngine_RaycastHit UStack_134;
  undefined4 uStack_108;
  float fStack_104;
  float fStack_100;
  UnityEngine_Collider *pUStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  EnemyShotScript *pEStack_e4;
  UnityEngine_Transform *pUStack_e0;
  float fStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  EnemyShotScript *pEStack_c8;
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 auStack_bc [3];
  undefined4 uStack_b0;
  EnemyShotScript *pEStack_ac;
  float fStack_a8;
  UnityEngine_Transform UStack_a4;
  void *pvStack_94;
  undefined4 auStack_8c [3];
  undefined4 uStack_80;
  EnemyShotScript *pEStack_7c;
  float fStack_78;
  UnityEngine_Transform UStack_74;
  void *pvStack_64;
  undefined8 uStack_5c;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  
  if (__this->trType == 0) {
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    fVar18 = (__this->speed).x;
    fVar17 = (__this->speed).y;
    fVar14 = (__this->speed).z;
    auVar20._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar20._4_12_ = extraout_var;
    pEStack_c8 = (EnemyShotScript *)0x0;
    fStack_d0 = fVar14;
    uStack_cc = extraout_r0;
    UVar19 = UnityEngine.Vector3::op_Multiply
                       (&UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,auVar20._0_12_,
                        extraout_var._8_4_,(void *)0x0);
    pUVar5 = (UnityEngine_Transform *)0x0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      fStack_d0 = 0.0;
      uStack_cc = 0;
      UnityEngine.Transform::Translate
                (pUVar4,UVar19,(int)UStack_a4.m_UnityRuntimeReferenceData.cachedPtr,pvStack_94);
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        fVar17 = 0.0;
        UVar19 = UnityEngine.Transform::get_position(&UStack_a4,pUVar4);
        fStack_d0 = (__this->speed).z;
        uStack_cc = 0x41200000;
        pEStack_c8 = (EnemyShotScript *)0x0;
        UVar19 = UnityEngine.Vector3::op_Multiply(&uStack_b0,UVar19,d,(void *)0x0);
        fStack_d0 = (float)UStack_a4.m_UnityRuntimeReferenceData.instanceID;
        uStack_cc = uStack_b0;
        pEStack_c8 = pEStack_ac;
        fStack_c4 = fStack_a8;
        uStack_c0 = 0;
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar19 = UnityEngine.Vector3::op_Addition(auStack_bc,UVar19,b,(void *)0x0);
        __this = pEStack_ac;
        fVar14 = fStack_a8;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          puVar13 = auStack_bc;
LAB_001234a2:
          fStack_d0 = 0.0;
          UnityEngine.Transform::LookAt(pUVar5,UVar19,(void *)*puVar13);
          return;
        }
      }
    }
  }
  else {
    if (__this->trType != 1) {
      return;
    }
    fVar14 = (__this->speed).z;
    UnityEngine.Physics::get_gravity(auStack_2c,(void *)0x0);
    UVar19 = UnityEngine.Vector3::get_up(auStack_38,(void *)0x0);
    fStack_d0 = (float)uStack_34;
    uStack_cc = uStack_30;
    pEStack_c8 = (EnemyShotScript *)0x0;
    a.z = extraout_s3_00;
    a.x = UVar19.y;
    a.y = UVar19.z;
    UnityEngine.Vector3::op_Multiply(auStack_44,UVar19.x,a,(void *)0x0);
    auVar21._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar21._4_12_ = extraout_var_00;
    fStack_d0 = (float)uStack_3c;
    pEStack_c8 = (EnemyShotScript *)0x0;
    UVar19 = UnityEngine.Vector3::op_Multiply
                       (&uStack_50,auVar21._0_12_,extraout_var_00._8_4_,(void *)0x0);
    uStack_cc = uStack_50;
    pEStack_c8 = (EnemyShotScript *)uStack_4c;
    fStack_c4 = fStack_48;
    uStack_c0 = 0;
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_01;
    b_00.z = extraout_s5_00;
    fStack_d0 = fVar14;
    UnityEngine.Vector3::op_Addition(&uStack_5c,UVar19,b_00,(void *)0x0);
    (__this->speed).z = fStack_54;
    (__this->speed).x = (float)(undefined4)uStack_5c;
    (__this->speed).y = (float)uStack_5c._4_4_;
    pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    fVar18 = (__this->speed).x;
    fVar17 = (__this->speed).y;
    fVar14 = (__this->speed).z;
    auVar22._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar22._4_12_ = extraout_var_01;
    pEStack_c8 = (EnemyShotScript *)0x0;
    fStack_d0 = fVar14;
    uStack_cc = extraout_r0_00;
    UVar19 = UnityEngine.Vector3::op_Multiply
                       (&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,auVar22._0_12_,
                        extraout_var_01._8_4_,(void *)0x0);
    pUVar5 = (UnityEngine_Transform *)0x0;
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      fStack_d0 = 0.0;
      uStack_cc = 0;
      UnityEngine.Transform::Translate
                (pUVar4,UVar19,(int)UStack_74.m_UnityRuntimeReferenceData.cachedPtr,pvStack_64);
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      pUVar4 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        fVar17 = 0.0;
        UVar19 = UnityEngine.Transform::get_position(&UStack_74,pUVar4);
        fStack_d0 = (__this->speed).z;
        uStack_cc = 0x41200000;
        pEStack_c8 = (EnemyShotScript *)0x0;
        UVar19 = UnityEngine.Vector3::op_Multiply(&uStack_80,UVar19,d_00,(void *)0x0);
        fStack_d0 = (float)UStack_74.m_UnityRuntimeReferenceData.instanceID;
        uStack_cc = uStack_80;
        pEStack_c8 = pEStack_7c;
        fStack_c4 = fStack_78;
        uStack_c0 = 0;
        b_01.y = (float)extraout_s4_01;
        b_01.x = (float)extraout_s3_02;
        b_01.z = extraout_s5_01;
        UVar19 = UnityEngine.Vector3::op_Addition(auStack_8c,UVar19,b_01,(void *)0x0);
        __this = pEStack_7c;
        fVar14 = fStack_78;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          puVar13 = auStack_8c;
          goto LAB_001234a2;
        }
      }
    }
  }
  uVar25 = func_0x00e899f0();
  __this_07 = (UnityEngine_Component *)((ulonglong)uVar25 >> 0x20);
  __this_02 = (UnityEngine_Component *)uVar25;
  uStack_d4 = 0x1234bb;
  uStack_ec = 0;
  fStack_f0 = fVar17;
  fStack_e8 = fVar18;
  pEStack_e4 = __this;
  pUStack_e0 = pUVar5;
  fStack_dc = fVar14;
  puStack_d8 = auStack_2c + 0x24;
  if (cRam0141d1b4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x229);
    *(undefined4 *)PTR_DAT_0127dcb0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x22a);
    *(undefined4 *)PTR_DAT_0127dcb4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x22b);
    *(undefined4 *)PTR_DAT_0127dcb8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x22c);
    cRam0141d1b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127dcbc = uVar6;
  }
  UStack_134.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_134.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_134.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  fStack_f4 = 0.0;
  UStack_134.m_Normal.y = 0.0;
  uStack_140 = 0;
  uStack_14c = 0;
  uStack_f8 = 0;
  UStack_134.m_Point.x = 0.0;
  uStack_138 = 0;
  uStack_144 = 0;
  UStack_134.m_Normal.z = UStack_134.m_Point.y;
  UStack_134.m_FaceID = (int)UStack_134.m_Point.z;
  UStack_134.m_Distance = UStack_134.m_Normal.x;
  UStack_134.m_UV.x = UStack_134.m_Point.y;
  UStack_134.m_UV.y = UStack_134.m_Point.z;
  UStack_134.m_Collider = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  fStack_104 = UStack_134.m_Point.y;
  fStack_100 = UStack_134.m_Point.z;
  pUStack_fc = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  if ((__this_07 != (UnityEngine_Component *)0x0) &&
     (pUVar7 = UnityEngine.Component::get_gameObject(__this_07,(void *)0x0),
     pUVar7 != (UnityEngine_GameObject *)0x0)) {
    iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
    puVar2 = PTR_DAT_0127cc1c;
    iVar9 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar9 = *(int *)puVar2;
    }
    if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) {
      pUVar7 = UnityEngine.Component::get_gameObject(__this_07,(void *)0x0);
      if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
      iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
      iVar9 = *(int *)puVar2;
      if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar9 = *(int *)puVar2;
      }
      if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 0x24)) {
        pUVar7 = UnityEngine.Component::get_gameObject(__this_07,(void *)0x0);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
        iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar2;
        }
        if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 8)) {
          pUVar7 = UnityEngine.Component::get_gameObject(__this_07,(void *)0x0);
          if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
          iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 4)) {
            pUVar7 = UnityEngine.Component::get_gameObject(__this_07,(void *)0x0);
            if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
            iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
            iVar9 = *(int *)puVar2;
            if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar2;
            }
            if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    pUVar7 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar7,(void *)0x0);
    pSVar15 = *(System_String **)PTR_DAT_0127dcb0;
    pUVar7 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
    if ((pUVar7 != (UnityEngine_GameObject *)0x0) &&
       (pUVar5 = UnityEngine.GameObject::get_transform(pUVar7,(void *)0x0),
       pUVar5 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_158,pUVar5);
      pvVar11 = (void *)auStack_158._0_4_;
      if (__this_02[3].klass == (void *)0x6) {
        pSVar15 = *(System_String **)PTR_DAT_0127dcb8;
      }
      else if (__this_02[3].klass == (void *)0x5) {
        pSVar15 = *(System_String **)PTR_DAT_0127dcb4;
        pUVar7 = UnityEngine.Component::get_gameObject(__this_07,(void *)0x0);
        if (pUVar7 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
        iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
        iVar9 = *(int *)puVar2;
        if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar9 = *(int *)puVar2;
        }
        if (iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 8)) {
          UVar19 = UnityEngine.Vector3::get_down(auStack_164,(void *)0x0);
          b_02.y = (float)extraout_s4_02;
          b_02.x = (float)extraout_s3_03;
          b_02.z = extraout_s5_02;
          UnityEngine.Vector3::op_Addition(apvStack_170,UVar19,b_02,(void *)0x0);
          pvVar11 = apvStack_170[0];
        }
      }
      pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar15,(void *)0x0);
      pUVar16 = (UnityEngine_Object *)0x0;
      if (pUVar10 != (UnityEngine_Object *)0x0) {
        if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        pUVar16 = pUVar10;
      }
      UVar23 = UnityEngine.Quaternion::get_identity
                         (&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar23.w;
      rotation.y = (float)extraout_s4_03;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5_03;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar16,UVar23._0_12_,rotation,pvVar11);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_03 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_03 != (GameApp *)0x0) &&
         (__this_04 = GameApp::GetGameWorld(__this_03,(void *)0x0), __this_04 != (GameWorld *)0x0))
      {
        __this_05 = GameWorld::GetPlayer(__this_04,(void *)0x0);
        pUVar7 = UnityEngine.Component::get_gameObject(__this_07,(void *)0x0);
        if (pUVar7 != (UnityEngine_GameObject *)0x0) {
          iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
          iVar9 = *(int *)puVar2;
          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar9 = *(int *)puVar2;
          }
          if ((iVar8 == *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) &&
             (__this_02[2].m_UnityRuntimeReferenceData.cachedPtr < (void *)0x2)) {
            if (__this_05 == (LocalPlayer *)0x0) goto LAB_00123c16;
            Player::OnHit((Player *)__this_05,(int)__this_02[2].klass,(void *)0x0);
          }
          puVar1 = PTR_DAT_0127c380;
          pvVar11 = __this_02[2].m_UnityRuntimeReferenceData.cachedPtr;
          if (1 < (int)pvVar11 - 1U) {
            return;
          }
          if (pvVar11 == (void *)0x2) {
            pSVar15 = __this_02[3].monitor;
            if (pSVar15 != (System_String *)0x0) {
              iVar8 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                func_0x00e97f1c();
                pSVar15 = __this_02[3].monitor;
                iVar8 = *(int *)puVar1;
              }
              bVar3 = System.String::op_Inequality
                                ((void *)0x0,(System_String *)**(undefined4 **)(iVar8 + 0x50),
                                 pSVar15,(void *)0x0);
              if (bVar3) {
                pUVar10 = UnityEngine.Resources::Load((void *)0x0,__this_02[3].monitor,(void *)0x0);
                pUVar16 = (UnityEngine_Object *)0x0;
                if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                   (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                  pUVar16 = pUVar10;
                }
                pUVar5 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
                if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00123c16;
                UnityEngine.Transform::get_position(&UStack_18c,pUVar5);
                UVar23 = UnityEngine.Quaternion::get_identity
                                   (&UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                rotation_00.x = UVar23.w;
                rotation_00.y = (float)extraout_s4_04;
                rotation_00.w = (float)extraout_s6_00;
                rotation_00.z = (float)extraout_s5_04;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar16,UVar23._0_12_,rotation_00,UStack_18c.klass);
              }
            }
            __this_06 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            pUVar5 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
            if ((pUVar5 == (UnityEngine_Transform *)0x0) ||
               (UVar19 = UnityEngine.Transform::get_position(&UStack_1a8,pUVar5),
               __this_06 == (AudioManager *)0x0)) goto LAB_00123c16;
            AudioManager::PlaySoundAt
                      (__this_06,*(System_String **)PTR_DAT_0127dcbc,UVar19,UStack_1a8.klass);
          }
          if ((__this_05 != (LocalPlayer *)0x0) &&
             (pUVar5 = Player::GetTransform((Player *)__this_05,(void *)0x0),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_1c0 + 0xc),pUVar5)
            ;
            pUVar5 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UVar19 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_1c0,pUVar5);
              b_03.y = (float)extraout_s4_05;
              b_03.x = (float)extraout_s3_04;
              b_03.z = extraout_s5_05;
              UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_1cc,UVar19,b_03,(void *)0x0);
              uStack_138 = uStack_1c4;
              uStack_140 = uStack_1cc;
              UnityEngine.Vector3::get_sqrMagnitude(UVar19,&uStack_140);
              auVar24._0_4_ = __this_02[1].m_UnityRuntimeReferenceData.cachedPtr;
              auVar24._4_12_ = extraout_var_02;
              uVar25 = FloatVectorMult(auVar24._0_8_,auVar24._0_8_,2,0x20);
              if ((float)uVar25 <= extraout_r0_01) {
                return;
              }
              if (__this_02[3].klass == (void *)0xa) {
                pvVar11 = __this_02[2].monitor;
LAB_00123c06:
                Player::OnHit((Player *)__this_05,(int)pvVar11,(void *)0x0);
                return;
              }
              pUVar5 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1d8,pUVar5);
                pUVar5 = Player::GetTransform((Player *)__this_05,(void *)0x0);
                if (pUVar5 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_1f0 + 0xc),pUVar5);
                  pUVar5 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
                  if (pUVar5 != (UnityEngine_Transform *)0x0) {
                    UVar19 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_1f0,pUVar5);
                    b_04.y = (float)extraout_s4_06;
                    b_04.x = (float)extraout_s3_05;
                    b_04.z = extraout_s5_06;
                    UVar19 = UnityEngine.Vector3::op_Subtraction
                                       (&pvStack_1fc,UVar19,b_04,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_1f8;
                    __this_00.m_Direction.y = (float)pvStack_1fc;
                    __this_00.m_Origin.y = (float)auStack_1d8._0_4_;
                    __this_00.m_Origin.x = (float)&uStack_108;
                    __this_00.m_Origin.z = (float)auStack_1d8._4_4_;
                    __this_00.m_Direction.x = (float)auStack_1d8._8_4_;
                    direction.y = (float)b_04.y;
                    direction.x = (float)extraout_s3_06;
                    direction.z = b_04.z;
                    UnityEngine.Ray::_ctor(__this_00,UVar19,direction,pvStack_1f4);
                    pUVar5 = UnityEngine.Component::get_transform(__this_02,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_214 + 0xc),pUVar5);
                      pUVar5 = Player::GetTransform((Player *)__this_05,(void *)0x0);
                      if (pUVar5 != (UnityEngine_Transform *)0x0) {
                        UVar19 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_214,pUVar5);
                        b_05.y = (float)extraout_s4_07;
                        b_05.x = (float)extraout_s3_07;
                        b_05.z = extraout_s5_07;
                        UVar19 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_220,UVar19,b_05,(void *)0x0);
                        uStack_144 = uStack_218;
                        uStack_14c = uStack_220;
                        UnityEngine.Vector3::get_sqrMagnitude(UVar19,&uStack_14c);
                        fVar14 = fStack_f4;
                        uVar6 = uStack_f8;
                        pUVar12 = pUStack_fc;
                        iVar8 = *(int *)puVar2;
                        ray.m_Origin.y = fStack_104;
                        ray.m_Origin.x = (float)uStack_108;
                        ray.m_Origin.z = fStack_100;
                        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar8 = *(int *)puVar2;
                        }
                        iVar8 = *(int *)(iVar8 + 0x50);
                        fVar17 = SQRT(extraout_r0_02);
                        uVar26 = 0;
                        hitInfo = &UStack_134;
                        pvVar11 = (void *)(1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                           1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                          1 << (*(uint *)(iVar8 + 0x14) & 0x1f));
                        ray.m_Direction.y = (float)uVar6;
                        ray.m_Direction.x = (float)pUVar12;
                        ray.m_Direction.z = fVar14;
                        bVar3 = UnityEngine.Physics::Raycast
                                          ((void *)0x0,ray,hitInfo,fVar17,(int)fVar17,pvVar11);
                        if (!bVar3) {
                          return;
                        }
                        __this_01.m_Normal.z = (float)uVar6;
                        __this_01.m_Normal.y = (float)pUVar12;
                        __this_01.m_FaceID = (int)fVar14;
                        __this_01.m_Distance = (float)hitInfo;
                        __this_01.m_UV.x = fVar17;
                        __this_01.m_UV.y = (float)pvVar11;
                        __this_01.m_Collider = (UnityEngine_Collider *)uVar26;
                        __this_01.m_Point.y = 0.0;
                        __this_01.m_Point.x = (float)&UStack_134;
                        __this_01.m_Normal.x = (float)extraout_r3;
                        __this_01.m_Point.z = (float)extraout_r2;
                        pUVar12 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffdcc);
                        if ((pUVar12 != (UnityEngine_Collider *)0x0) &&
                           (pUVar7 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)pUVar12,(void *)0x0),
                           pUVar7 != (UnityEngine_GameObject *)0x0)) {
                          iVar8 = UnityEngine.GameObject::get_layer(pUVar7,(void *)0x0);
                          iVar9 = *(int *)puVar2;
                          if (((*(byte *)(iVar9 + 0xad) & 1) != 0) && (*(int *)(iVar9 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar9 = *(int *)puVar2;
                          }
                          if (iVar8 != *(int *)(*(int *)(iVar9 + 0x50) + 0x14)) {
                            return;
                          }
                          pvVar11 = __this_02[2].monitor;
                          goto LAB_00123c06;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00123c16:
  func_0x00e899f0();
  return;
}



// void EnemyShotScript__OnTriggerEnter (EnemyShotScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x11f4bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyShotScript::OnTriggerEnter
               (EnemyShotScript *__this,UnityEngine_Collider *other,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Object *pUVar9;
  GameApp *__this_02;
  GameWorld *__this_03;
  LocalPlayer *__this_04;
  AudioManager *__this_05;
  float extraout_r0;
  float extraout_r0_00;
  void *pvVar10;
  UnityEngine_Collider *pUVar11;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  System_String *pSVar12;
  UnityEngine_Object *pUVar13;
  float distance;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar16;
  undefined4 extraout_s3_00;
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_02;
  float fVar18;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar19;
  void *in_stack_fffffe9c;
  undefined8 uStack_150;
  undefined4 uStack_148;
  undefined1 auStack_144 [24];
  void *pvStack_12c;
  undefined4 uStack_128;
  void *pvStack_124;
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [12];
  undefined8 uStack_fc;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [24];
  UnityEngine_Transform UStack_d8;
  UnityEngine_Transform UStack_bc;
  void *apvStack_a0 [3];
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  if (cRam0141d1b4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8f1d0(0x229);
    *(undefined4 *)PTR_DAT_0127dcb0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x22a);
    *(undefined4 *)PTR_DAT_0127dcb4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x22b);
    *(undefined4 *)PTR_DAT_0127dcb8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x22c);
    cRam0141d1b4 = '\x01';
    *(undefined4 *)PTR_DAT_0127dcbc = uVar4;
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  fStack_24 = 0.0;
  UStack_64.m_Normal.y = 0.0;
  uStack_70 = 0;
  uStack_7c = 0;
  uStack_28 = 0;
  UStack_64.m_Point.x = 0.0;
  uStack_68 = 0;
  uStack_74 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  if ((other != (UnityEngine_Collider *)0x0) &&
     (pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0),
     pUVar5 != (UnityEngine_GameObject *)0x0)) {
    iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
    puVar2 = PTR_DAT_0127cc1c;
    iVar7 = *(int *)PTR_DAT_0127cc1c;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar2;
    }
    if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
      pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
      iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      iVar7 = *(int *)puVar2;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar2;
      }
      if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x24)) {
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
        iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0)
          ;
          if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
          iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 4)) {
            pUVar5 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)other,(void *)0x0);
            if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
            iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
            iVar7 = *(int *)puVar2;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar2;
            }
            if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x10)) {
              return;
            }
          }
        }
      }
    }
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar5,(void *)0x0);
    pSVar12 = *(System_String **)PTR_DAT_0127dcb0;
    pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if ((pUVar5 != (UnityEngine_GameObject *)0x0) &&
       (pUVar8 = UnityEngine.GameObject::get_transform(pUVar5,(void *)0x0),
       pUVar8 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_88,pUVar8);
      pvVar10 = (void *)auStack_88._0_4_;
      if (__this->enemyType == 6) {
        pSVar12 = *(System_String **)PTR_DAT_0127dcb8;
      }
      else if (__this->enemyType == 5) {
        pSVar12 = *(System_String **)PTR_DAT_0127dcb4;
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar5 == (UnityEngine_GameObject *)0x0) goto LAB_00123c16;
        iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
        iVar7 = *(int *)puVar2;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar2;
        }
        if (iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 8)) {
          UVar15 = UnityEngine.Vector3::get_down(auStack_94,(void *)0x0);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UnityEngine.Vector3::op_Addition(apvStack_a0,UVar15,b,(void *)0x0);
          pvVar10 = apvStack_a0[0];
        }
      }
      pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar12,(void *)0x0);
      pUVar13 = (UnityEngine_Object *)0x0;
      if (pUVar9 != (UnityEngine_Object *)0x0) {
        if (pUVar9->klass != *(void **)PTR_DAT_0127c750) {
          pUVar9 = (UnityEngine_Object *)0x0;
        }
        pUVar13 = pUVar9;
      }
      UVar16 = UnityEngine.Quaternion::get_identity
                         (&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      rotation.x = UVar16.w;
      rotation.y = (float)extraout_s4_00;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5_00;
      UnityEngine.Object::Instantiate((void *)0x0,pUVar13,UVar16._0_12_,rotation,pvVar10);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((__this_02 != (GameApp *)0x0) &&
         (__this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0), __this_03 != (GameWorld *)0x0))
      {
        __this_04 = GameWorld::GetPlayer(__this_03,(void *)0x0);
        pUVar5 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)other,(void *)0x0);
        if (pUVar5 != (UnityEngine_GameObject *)0x0) {
          iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
          iVar7 = *(int *)puVar2;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar2;
          }
          if ((iVar6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) && ((uint)__this->damageType < 2))
          {
            if (__this_04 == (LocalPlayer *)0x0) goto LAB_00123c16;
            Player::OnHit((Player *)__this_04,__this->attackDamage,(void *)0x0);
          }
          puVar1 = PTR_DAT_0127c380;
          if (1 < __this->damageType - 1U) {
            return;
          }
          if (__this->damageType == 2) {
            pSVar12 = __this->explodeEffect;
            if (pSVar12 != (System_String *)0x0) {
              iVar6 = *(int *)PTR_DAT_0127c380;
              if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                func_0x00e97f1c();
                pSVar12 = __this->explodeEffect;
                iVar6 = *(int *)puVar1;
              }
              bVar3 = System.String::op_Inequality
                                ((void *)0x0,(System_String *)**(undefined4 **)(iVar6 + 0x50),
                                 pSVar12,(void *)0x0);
              if (bVar3) {
                pUVar9 = UnityEngine.Resources::Load((void *)0x0,__this->explodeEffect,(void *)0x0);
                pUVar13 = (UnityEngine_Object *)0x0;
                if ((pUVar9 != (UnityEngine_Object *)0x0) &&
                   (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
                  pUVar13 = pUVar9;
                }
                pUVar8 = UnityEngine.Component::get_transform
                                   ((UnityEngine_Component *)__this,(void *)0x0);
                if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00123c16;
                UnityEngine.Transform::get_position(&UStack_bc,pUVar8);
                UVar16 = UnityEngine.Quaternion::get_identity
                                   (&UStack_d8.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
                rotation_00.x = UVar16.w;
                rotation_00.y = (float)extraout_s4_01;
                rotation_00.w = (float)extraout_s6_00;
                rotation_00.z = (float)extraout_s5_01;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUVar13,UVar16._0_12_,rotation_00,UStack_bc.klass);
              }
            }
            __this_05 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if ((pUVar8 == (UnityEngine_Transform *)0x0) ||
               (UVar15 = UnityEngine.Transform::get_position(&UStack_d8,pUVar8),
               __this_05 == (AudioManager *)0x0)) goto LAB_00123c16;
            AudioManager::PlaySoundAt
                      (__this_05,*(System_String **)PTR_DAT_0127dcbc,UVar15,UStack_d8.klass);
          }
          if ((__this_04 != (LocalPlayer *)0x0) &&
             (pUVar8 = Player::GetTransform((Player *)__this_04,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_f0 + 0xc),pUVar8);
            pUVar8 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)__this,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              UVar15 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_f0,pUVar8);
              b_00.y = (float)extraout_s4_02;
              b_00.x = (float)extraout_s3_00;
              b_00.z = extraout_s5_02;
              UVar15 = UnityEngine.Vector3::op_Subtraction(&uStack_fc,UVar15,b_00,(void *)0x0);
              uStack_68 = uStack_f4;
              uStack_70 = uStack_fc;
              UnityEngine.Vector3::get_sqrMagnitude(UVar15,&uStack_70);
              auVar17._0_4_ = __this->explodeRadius;
              auVar17._4_12_ = extraout_var;
              uVar14 = FloatVectorMult(auVar17._0_8_,auVar17._0_8_,2,0x20);
              if ((float)uVar14 <= extraout_r0) {
                return;
              }
              if (__this->enemyType == 10) {
                iVar6 = __this->areaDamage;
LAB_00123c06:
                Player::OnHit((Player *)__this_04,iVar6,(void *)0x0);
                return;
              }
              pUVar8 = UnityEngine.Component::get_transform
                                 ((UnityEngine_Component *)__this,(void *)0x0);
              if (pUVar8 != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_108,pUVar8);
                pUVar8 = Player::GetTransform((Player *)__this_04,(void *)0x0);
                if (pUVar8 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_120 + 0xc),pUVar8);
                  pUVar8 = UnityEngine.Component::get_transform
                                     ((UnityEngine_Component *)__this,(void *)0x0);
                  if (pUVar8 != (UnityEngine_Transform *)0x0) {
                    UVar15 = UnityEngine.Transform::get_position
                                       ((UnityEngine_Transform *)auStack_120,pUVar8);
                    b_01.y = (float)extraout_s4_03;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = extraout_s5_03;
                    UVar15 = UnityEngine.Vector3::op_Subtraction
                                       (&pvStack_12c,UVar15,b_01,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_128;
                    __this_00.m_Direction.y = (float)pvStack_12c;
                    __this_00.m_Origin.y = (float)auStack_108._0_4_;
                    __this_00.m_Origin.x = (float)&uStack_38;
                    __this_00.m_Origin.z = (float)auStack_108._4_4_;
                    __this_00.m_Direction.x = (float)auStack_108._8_4_;
                    direction.y = (float)b_01.y;
                    direction.x = (float)extraout_s3_02;
                    direction.z = b_01.z;
                    UnityEngine.Ray::_ctor(__this_00,UVar15,direction,pvStack_124);
                    pUVar8 = UnityEngine.Component::get_transform
                                       ((UnityEngine_Component *)__this,(void *)0x0);
                    if (pUVar8 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStack_144 + 0xc),pUVar8);
                      pUVar8 = Player::GetTransform((Player *)__this_04,(void *)0x0);
                      if (pUVar8 != (UnityEngine_Transform *)0x0) {
                        UVar15 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_144,pUVar8);
                        b_02.y = (float)extraout_s4_04;
                        b_02.x = (float)extraout_s3_03;
                        b_02.z = extraout_s5_04;
                        UVar15 = UnityEngine.Vector3::op_Subtraction
                                           (&uStack_150,UVar15,b_02,(void *)0x0);
                        uStack_74 = uStack_148;
                        uStack_7c = uStack_150;
                        UnityEngine.Vector3::get_sqrMagnitude(UVar15,&uStack_7c);
                        fVar18 = fStack_24;
                        uVar4 = uStack_28;
                        pUVar11 = pUStack_2c;
                        iVar6 = *(int *)puVar2;
                        ray.m_Origin.y = fStack_34;
                        ray.m_Origin.x = (float)uStack_38;
                        ray.m_Origin.z = fStack_30;
                        if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
                          func_0x00e97f1c();
                          iVar6 = *(int *)puVar2;
                        }
                        iVar6 = *(int *)(iVar6 + 0x50);
                        distance = SQRT(extraout_r0_00);
                        uVar19 = 0;
                        hitInfo = &UStack_64;
                        pvVar10 = (void *)(1 << (*(uint *)(iVar6 + 0x10) & 0x1f) |
                                           1 << (*(uint *)(iVar6 + 4) & 0x1f) |
                                          1 << (*(uint *)(iVar6 + 0x14) & 0x1f));
                        ray.m_Direction.y = (float)uVar4;
                        ray.m_Direction.x = (float)pUVar11;
                        ray.m_Direction.z = fVar18;
                        bVar3 = UnityEngine.Physics::Raycast
                                          ((void *)0x0,ray,hitInfo,distance,(int)distance,pvVar10);
                        if (!bVar3) {
                          return;
                        }
                        __this_01.m_Normal.z = (float)uVar4;
                        __this_01.m_Normal.y = (float)pUVar11;
                        __this_01.m_FaceID = (int)fVar18;
                        __this_01.m_Distance = (float)hitInfo;
                        __this_01.m_UV.x = distance;
                        __this_01.m_UV.y = (float)pvVar10;
                        __this_01.m_Collider = (UnityEngine_Collider *)uVar19;
                        __this_01.m_Point.y = 0.0;
                        __this_01.m_Point.x = (float)&UStack_64;
                        __this_01.m_Normal.x = (float)extraout_r3;
                        __this_01.m_Point.z = (float)extraout_r2;
                        pUVar11 = UnityEngine.RaycastHit::get_collider(__this_01,in_stack_fffffe9c);
                        if ((pUVar11 != (UnityEngine_Collider *)0x0) &&
                           (pUVar5 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)pUVar11,(void *)0x0),
                           pUVar5 != (UnityEngine_GameObject *)0x0)) {
                          iVar6 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
                          iVar7 = *(int *)puVar2;
                          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0))
                          {
                            func_0x00e97f1c();
                            iVar7 = *(int *)puVar2;
                          }
                          if (iVar6 != *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
                            return;
                          }
                          iVar6 = __this->areaDamage;
                          goto LAB_00123c06;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00123c16:
  func_0x00e899f0();
  return;
}



