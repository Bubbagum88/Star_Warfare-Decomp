// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Earthworm__OnSuperRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x367888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnSuperRush(Earthworm *__this,void *method)

{
  UnityEngine_Ray ray;
  void *pvVar1;
  undefined4 uVar2;
  bool bVar3;
  UnityEngine_Component *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Vector3 *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float maxDistance;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 UVar9;
  undefined8 extraout_var_04;
  undefined8 uVar10;
  UnityEngine_Vector3 a_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar11;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uVar12;
  undefined4 uVar13;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_64;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (cRam00e72b4f == '\0') {
    func_0x00b9583c(0xf10);
    method = (void *)0x1;
    cRam00e72b4f = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  __this->maxTurnRadian = __this->maxTurnRadian * 5.0;
  pUVar4 = __this->enemyTransform;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674(0,method);
  }
  UnityEngine.Transform::get_position(&UStack_64,pUVar4);
  pvVar1 = UStack_64.klass;
  pUVar4 = __this->enemyTransform;
  if (pUVar4 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_70,pUVar4);
  func_0x00ae7d38(&uStack_48,pvVar1,0x3f800000,UStack_70.m_CachedPtr,0);
  UVar9.x = (float)func_0x00ae7d38(&uStack_58,(__this->targetToLookAt).x,0x3f800000,
                                   (__this->targetToLookAt).z,0);
  UVar9.y = (float)(int)extraout_var;
  UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar13 = extraout_s3;
  uVar11 = extraout_s4;
  fVar6 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar9.x = (float)func_0x00ba83b8();
    UVar9.y = (float)(int)extraout_var_00;
    UVar9.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar13 = extraout_s3_00;
    uVar11 = extraout_s4_00;
    fVar6 = extraout_s5_00;
  }
  uVar12 = 0;
  b.y = (float)uVar11;
  b.x = (float)uVar13;
  b.z = fVar6;
  UnityEngine.Vector3::op_Subtraction(&fStack_7c,UVar9,b,(void *)0x0);
  pUVar5 = &__this->dir;
  pUVar5->x = fStack_7c;
  (__this->dir).y = fStack_78;
  (__this->dir).z = fStack_74;
  func_0x00af89c0(pUVar5,0);
  uVar2 = uStack_50;
  uVar11 = uStack_54;
  uVar13 = uStack_58;
  fVar6 = pUVar5->x;
  fVar8 = (__this->dir).y;
  fVar7 = (__this->dir).z;
  func_0x00112de0(&fStack_98,0x18);
  maxDistance = (float)func_0x00ae8cd0(&fStack_98,uVar13,uVar11,uVar2,fVar6,fVar8,fVar7,0,uVar12);
  fVar8 = fStack_90;
  fVar7 = fStack_94;
  fVar6 = fStack_98;
  hitInfo = &__this->rayhit;
  (__this->ray).m_Origin.x = fStack_98;
  (__this->ray).m_Origin.y = fStack_94;
  (__this->ray).m_Origin.z = fStack_90;
  (__this->ray).m_Direction.x = fStack_8c;
  (__this->ray).m_Direction.y = fStack_88;
  (__this->ray).m_Direction.z = fStack_84;
  uVar10 = extraout_var_01;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    maxDistance = (float)func_0x00ba83b8();
    uVar10 = extraout_var_02;
  }
  ray.m_Direction.y = fStack_88;
  ray.m_Direction.x = fStack_8c;
  ray.m_Direction.z = fStack_84;
  ray.m_Origin.y = fVar7;
  ray.m_Origin.x = fVar6;
  ray.m_Origin.z = fVar8;
  bVar3 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,hitInfo,maxDistance,0x42c80000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x10) & 0x1f) |
                             1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 4) & 0x1f)));
  fVar6 = extraout_s3_01;
  if (bVar3) {
    func_0x00b85d28(&fStack_98,hitInfo,0);
    (__this->wallHitPosition).x = fStack_98;
    (__this->wallHitPosition).y = fStack_94;
    (__this->wallHitPosition).z = fStack_90;
    __this_00 = (UnityEngine_Component *)func_0x00b85d88(hitInfo,0);
    if (__this_00 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.Component::get_gameObject(__this_00,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_right(&UStack_64,pUVar4);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_03;
      a.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    UVar9 = UnityEngine.Vector3::op_UnaryNegation(&UStack_70,a,(void *)0x0);
    uVar10 = UVar9._4_8_;
    (__this->wallDirection).x = (float)UStack_70.klass;
    (__this->wallDirection).y = (float)UStack_70.monitor;
    (__this->wallDirection).z = (float)UStack_70.m_CachedPtr;
    fVar6 = extraout_s3_02;
  }
  fVar7 = __this->stopRushDistance;
  fVar8 = __this->outWallDistance;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
    fVar6 = extraout_s3_03;
    uVar10 = extraout_var_04;
  }
  a_00.x = fVar8 + fVar7;
  a_00.y = (float)(int)uVar10;
  a_00.z = (float)(int)((ulonglong)uVar10 >> 0x20);
  UVar9 = UnityEngine.Vector3::op_Multiply(&fStack_98,a_00,fVar6,(void *)0x0);
  uVar13 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_04;
  b_00.z = extraout_s5_01;
  UnityEngine.Vector3::op_Addition(&UStack_64,UVar9,b_00,(void *)0x0);
  UStack_70.m_CachedPtr = (void *)0x0;
  UStack_70.monitor = (void *)0x0;
  UStack_70.klass = (void *)0x0;
  func_0x00ae7d38(&UStack_70,UStack_64.klass,(__this->targetToLookAt).y,UStack_64.m_CachedPtr,0,
                  fStack_98,fStack_94,fStack_90,uVar13);
  (__this->targetToLookAt).x = (float)UStack_70.klass;
  (__this->targetToLookAt).y = (float)UStack_70.monitor;
  (__this->targetToLookAt).z = (float)UStack_70.m_CachedPtr;
  (**(code **)((int)__this->klass + 0x23c))(__this,1,*(undefined4 *)((int)__this->klass + 0x240));
  return;
}
