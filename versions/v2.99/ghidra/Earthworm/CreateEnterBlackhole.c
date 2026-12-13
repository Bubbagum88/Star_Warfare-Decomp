// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__CreateEnterBlackhole (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x36aad8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CreateEnterBlackhole(Earthworm *__this,void *method)

{
  UnityEngine_Ray ray;
  void *pvVar1;
  bool bVar2;
  int layerMask;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_RaycastHit *hitInfo;
  Timer *__this_01;
  UnityEngine_Transform *pUVar5;
  float in_s0;
  float fVar6;
  UnityEngine_Vector3 UVar7;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s3;
  undefined1 auVar10 [16];
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined4 extraout_s3_02;
  undefined1 extraout_var_04 [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar13;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 uVar14;
  float extraout_s5_05;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar15;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  void *apvStack_f8 [3];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform UStack_a0;
  UnityEngine_Transform UStack_94;
  UnityEngine_Transform UStack_88;
  UnityEngine_Transform UStack_7c;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72b5f == '\0') {
    in_s0 = (float)func_0x00b9583c(0xefe);
    method = (void *)0x1;
    cRam00e72b5f = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_4c = 0;
  uStack_58 = 0;
  uStack_5c = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  uStack_60 = 0;
  pvStack_70 = (void *)0x0;
  __this_01 = __this->hitWallEffectTimer;
  if (__this_01 == (Timer *)0x0) {
    in_s0 = (float)func_0x00bbf674(0,method);
  }
  Timer::SetTimer(__this_01,in_s0,false,(void *)0x1);
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_7c,pUVar5);
  pvVar1 = UStack_7c.klass;
  pUVar5 = __this->enemyTransform;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_88,pUVar5);
  func_0x00ae7d38(&uStack_40,pvVar1,0x3f800000,UStack_88.m_CachedPtr,0);
  pUVar5 = __this->target;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_94,pUVar5);
  pvVar1 = UStack_94.klass;
  pUVar5 = __this->target;
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_a0,pUVar5);
  auVar8._0_4_ = func_0x00ae7d38(&uStack_50,pvVar1,0x3f800000,UStack_a0.m_CachedPtr,0);
  uVar16 = uStack_38;
  uVar15 = uStack_3c;
  uVar14 = uStack_40;
  uVar18 = uStack_48;
  auVar8._4_12_ = extraout_var;
  uVar13 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar8._0_4_ = func_0x00ba83b8();
    auVar8._4_12_ = extraout_var_00;
    uVar13 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  uVar17 = 0;
  UVar7.x = auVar8._12_4_;
  UVar7.y = (float)uVar13;
  UVar7.z = fVar6;
  UnityEngine.Vector3::op_Subtraction(&uStack_b0,auVar8._0_12_,UVar7,(void *)0x0);
  uStack_60 = uStack_b0;
  uStack_5c = uStack_ac;
  uStack_58 = uStack_a8;
  layerMask = func_0x00af8f10(&uStack_60,0,uStack_ac,uStack_a8,uVar18,uVar14,uVar15,uVar16,uVar17);
  func_0x00af89c0(&uStack_60,0);
  uVar17 = uStack_38;
  uVar13 = uStack_3c;
  uVar16 = uStack_40;
  uVar15 = uStack_58;
  uVar14 = uStack_5c;
  uVar18 = uStack_60;
  func_0x00112de0(&fStack_c8,0x18);
  fVar6 = (float)func_0x00ae8cd0(&fStack_c8,uVar16,uVar13,uVar17,uVar18,uVar14,uVar15,0);
  hitInfo = &__this->rayhit;
  ray.m_Origin.y = fStack_c4;
  ray.m_Origin.x = fStack_c8;
  ray.m_Origin.z = fStack_c0;
  (__this->ray).m_Origin.x = fStack_c8;
  (__this->ray).m_Origin.y = fStack_c4;
  (__this->ray).m_Origin.z = fStack_c0;
  (__this->ray).m_Direction.x = fStack_bc;
  (__this->ray).m_Direction.y = fStack_b8;
  (__this->ray).m_Direction.z = fStack_b4;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar6 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = fStack_b8;
  ray.m_Direction.x = fStack_bc;
  ray.m_Direction.z = fStack_b4;
  bVar2 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,hitInfo,fVar6,layerMask,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                             1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f)));
  if (bVar2) {
    func_0x00b85d28(&UStack_7c,hitInfo,0);
    (__this->wallHitPosition).x = (float)UStack_7c.klass;
    (__this->wallHitPosition).y = (float)UStack_7c.monitor;
    (__this->wallHitPosition).z = (float)UStack_7c.m_CachedPtr;
    __this_00 = (UnityEngine_Component *)func_0x00b85d88(hitInfo,0);
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar3 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar7 = UnityEngine.Transform::get_right(&UStack_88,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      auVar9._0_4_ = func_0x00ba83b8();
      auVar9._4_12_ = extraout_var_01;
      UVar7 = auVar9._0_12_;
    }
    auVar10._0_12_ = UnityEngine.Vector3::op_UnaryNegation(&UStack_94,UVar7,(void *)0x0);
    auVar10._12_4_ = extraout_s3;
    (__this->wallDirection).x = (float)UStack_94.klass;
    (__this->wallDirection).y = (float)UStack_94.monitor;
    (__this->wallDirection).z = (float)UStack_94.m_CachedPtr;
    pUVar4 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71184,(void *)0x0);
    pUVar3 = (UnityEngine_GameObject *)0x0;
    if (pUVar4 != (UnityEngine_Object *)0x0) {
      if (pUVar4->klass != _DAT_00e64608) {
        pUVar4 = (UnityEngine_Object *)0x0;
      }
      pUVar3 = (UnityEngine_GameObject *)pUVar4;
    }
    UVar7 = UnityEngine.Vector3::op_Multiply(&UStack_a0,auVar10._0_4_,auVar10._4_12_,(void *)0x0);
    b.y = (float)extraout_s4_01;
    b.x = (float)extraout_s3_00;
    b.z = extraout_s5_01;
    UVar7 = UnityEngine.Vector3::op_Addition(&uStack_b0,UVar7,b,(void *)0x0);
    a.z = extraout_s3_01;
    a.x = UVar7.y;
    a.y = UVar7.z;
    UVar7 = UnityEngine.Vector3::op_Multiply(&uStack_d4,UVar7.x,a,(void *)0x0);
    uVar18 = 0;
    b_00.y = (float)extraout_s4_02;
    b_00.x = (float)a.z;
    b_00.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(auStack_e0,UVar7,b_00,(void *)0x0);
    func_0x00ae7d38(&pvStack_70,uStack_b0,0x40000000,uStack_d8,0,uStack_d4,uStack_d0,uStack_cc,
                    uVar18);
    pvVar1 = pvStack_70;
    if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar11 = UnityEngine.Quaternion::get_identity(&fStack_c8,(void *)0x0);
    uVar18 = extraout_s4_03;
    uVar14 = extraout_s5_03;
    uVar15 = extraout_s6;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)extraout_var_02._0_4_;
      UVar11.z = (float)extraout_var_02._4_4_;
      UVar11.w = (float)extraout_var_02._8_4_;
      uVar18 = extraout_s4_04;
      uVar14 = extraout_s5_04;
      uVar15 = extraout_s6_00;
    }
    rotation.x = UVar11.w;
    rotation.y = (float)uVar18;
    rotation.w = (float)uVar15;
    rotation.z = (float)uVar14;
    pUVar3 = UnityEngine.Object::Instantiate<GameObject>
                       ((void *)0x0,pUVar3,UVar11._0_12_,rotation,pvVar1);
    if (pUVar3 == (UnityEngine_GameObject *)0x0) {
      UVar11.x = (float)func_0x00bbf674();
      UVar11.y = (float)extraout_var_03._0_4_;
      UVar11.z = (float)extraout_var_03._4_4_;
      UVar11.w = (float)extraout_var_03._8_4_;
    }
    pUVar5 = UnityEngine.GameObject::get_transform(pUVar3,(void *)0x0);
    UVar7 = UnityEngine.Vector3::op_Multiply(auStack_ec,UVar11.x,UVar11._4_12_,(void *)0x0);
    b_01.y = (float)extraout_s4_05;
    b_01.x = (float)extraout_s3_02;
    b_01.z = extraout_s5_05;
    UVar7 = UnityEngine.Vector3::op_Addition(apvStack_f8,UVar7,b_01,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      auVar12._0_4_ = func_0x00bbf674();
      auVar12._4_12_ = extraout_var_04;
      UVar7 = auVar12._0_12_;
    }
    UnityEngine.Transform::LookAt(pUVar5,UVar7,apvStack_f8[0]);
  }
  return;
}
