// EnemyBoss - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool EnemyBoss__GetHitPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x226e74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::GetHitPoint(EnemyBoss *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  UnityEngine_Texture *pUVar1;
  UnityEngine_Texture *pUVar2;
  UnityEngine_Texture *pUVar3;
  bool bVar4;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Camera *__this_01;
  UISprite *method_00;
  int iVar6;
  Player *pPVar7;
  UnityEngine_GameObject *__this_02;
  bool bVar8;
  uint in_fpscr;
  float fVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar10;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_01;
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  undefined4 extraout_s3_01;
  float d_01;
  undefined4 extraout_s3_02;
  float d_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float d_03;
  undefined4 extraout_s3_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  undefined4 uVar11;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined1 auStack_168 [12];
  undefined1 auStack_15c [12];
  undefined1 auStack_150 [12];
  UnityEngine_Transform UStack_144;
  undefined1 auStack_138 [12];
  undefined1 auStack_12c [12];
  undefined1 auStack_120 [12];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [12];
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  void *apvStack_e0 [4];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  UnityEngine_Transform UStack_c4;
  UnityEngine_Transform UStack_b8;
  UnityEngine_Camera UStack_ac;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  UnityEngine_Transform UStack_90;
  UnityEngine_RaycastHit UStack_80;
  UnityEngine_Vector3 UStack_50;
  UnityEngine_Texture *pUStack_44;
  UnityEngine_Texture *pUStack_40;
  UnityEngine_Texture *pUStack_3c;
  
  if (cRam00e725f7 == '\0') {
    func_0x00b9583c(0xfa7);
    cRam00e725f7 = '\x01';
  }
  func_0x00112de0(&UStack_50,0x18);
  func_0x00112de0(&UStack_80,0x2c);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&UStack_90,(void *)0x0);
  hitPoint->x = (float)UStack_90.klass;
  hitPoint->y = (float)UStack_90.monitor;
  hitPoint->z = (float)UStack_90.m_CachedPtr;
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
  __this_01 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_01 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this_01,_DAT_00e688fc);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)apvStack_e0,method_00);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_f0,method_00);
  fVar9 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  fStack_a0 = 0.0;
  UVar10.x = (float)func_0x00ae7d38(&fStack_a0,apvStack_e0[0],fVar9 - (float)pvStack_ec,0x3dcccccd,0
                                   );
  UVar10.y = (float)(int)extraout_var;
  UVar10.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    UVar10.x = (float)func_0x00bbf674();
    UVar10.y = (float)(int)extraout_var_00;
    UVar10.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_ac,UVar10,__this_00);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    UnityEngine.Transform::get_position(&UStack_b8,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    UnityEngine.Transform::get_position(&UStack_b8,pUVar5);
  }
  UVar10 = UnityEngine.Transform::get_position(&UStack_c4,pUVar5);
  uVar11 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Subtraction(&fStack_d0,UVar10,b,(void *)0x0);
  func_0x00ae8cd0(&UStack_50,UStack_b8.klass,UStack_b8.monitor,UStack_b8.m_CachedPtr,fStack_d0,
                  fStack_cc,fStack_c8,0,uVar11);
  fVar9 = (float)func_0x00112de0(&UStack_80,0x2c);
  pUVar3 = pUStack_3c;
  pUVar2 = pUStack_40;
  pUVar1 = pUStack_44;
  UVar10 = UStack_50;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar9 = (float)func_0x00ba83b8();
  }
  bVar8 = true;
  ray.m_Direction.y = (float)pUVar2;
  ray.m_Direction.x = (float)pUVar1;
  ray.m_Direction.z = (float)pUVar3;
  ray.m_Origin = UVar10;
  bVar4 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_80,fVar9,0x42c80000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc) & 0x1f)));
  if (bVar4) {
    func_0x00b85d28(&UStack_90,&UStack_80,0);
    hitPoint->x = (float)UStack_90.klass;
    hitPoint->y = (float)UStack_90.monitor;
    hitPoint->z = (float)UStack_90.m_CachedPtr;
  }
  else {
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Player::GetTransform(pPVar7,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_90,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar10 = UnityEngine.Vector3::get_up(&fStack_a0,(void *)0x0);
    UVar10 = UnityEngine.Vector3::op_Multiply(&UStack_ac,UVar10,d,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(&UStack_b8,UVar10,b_00,(void *)0x0);
    __this_02 = __this->bipObject;
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_c4,pUVar5);
    UVar10 = UnityEngine.Vector3::get_up(&fStack_d0,(void *)0x0);
    a.x = UnityEngine.Random::Range((void *)0x0,UVar10.x,UVar10.y,(void *)0xbf800000);
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    UVar10 = UnityEngine.Vector3::op_Multiply(apvStack_e0,a,d_00,(void *)0x0);
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_01;
    b_01.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(auStack_f0,UVar10,b_01,(void *)0x0);
    UVar10 = UnityEngine.Vector3::get_right(auStack_fc,(void *)0x0);
    a_00.x = UnityEngine.Random::Range((void *)0x0,UVar10.x,UVar10.y,(void *)0xbf800000);
    a_00.y = (float)(int)extraout_var_02;
    a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    UVar10 = UnityEngine.Vector3::op_Multiply(auStack_108,a_00,d_01,(void *)0x0);
    b_02.y = (float)extraout_s4_02;
    b_02.x = (float)extraout_s3_02;
    b_02.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(auStack_114,UVar10,b_02,(void *)0x0);
    UVar10 = UnityEngine.Vector3::get_forward(auStack_120,(void *)0x0);
    a_01.x = UnityEngine.Random::Range((void *)0x0,UVar10.x,UVar10.y,(void *)0xbf800000);
    a_01.y = (float)(int)extraout_var_03;
    a_01.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    UVar10 = UnityEngine.Vector3::op_Multiply(auStack_12c,a_01,d_02,(void *)0x0);
    b_03.y = (float)extraout_s4_03;
    b_03.x = (float)extraout_s3_03;
    b_03.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(auStack_138,UVar10,b_03,(void *)0x0);
    pPVar7 = __this->player;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Player::GetTransform(pPVar7,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar10 = UnityEngine.Transform::get_position(&UStack_144,pUVar5);
    b_04.y = (float)extraout_s4_04;
    b_04.x = (float)extraout_s3_04;
    b_04.z = extraout_s5_04;
    UnityEngine.Vector3::op_Subtraction(auStack_150,UVar10,b_04,(void *)0x0);
    UVar10 = UnityEngine.Vector3::get_up(auStack_15c,(void *)0x0);
    UVar10 = UnityEngine.Vector3::op_Multiply(auStack_168,UVar10,d_03,(void *)0x0);
    uVar11 = 0;
    b_05.y = (float)extraout_s4_05;
    b_05.x = (float)extraout_s3_05;
    b_05.z = extraout_s5_05;
    UnityEngine.Vector3::op_Subtraction(&uStack_174,UVar10,b_05,(void *)0x0);
    func_0x00ae8cd0(&UStack_50,UStack_b8.klass,UStack_b8.monitor,UStack_b8.m_CachedPtr,uStack_174,
                    uStack_170,uStack_16c,0,uVar11);
    fVar9 = (float)func_0x00112de0(&UStack_80,0x2c);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar9 = (float)func_0x00ba83b8();
    }
    bVar8 = false;
    ray_00.m_Direction.y = (float)pUStack_40;
    ray_00.m_Direction.x = (float)pUStack_44;
    ray_00.m_Direction.z = (float)pUStack_3c;
    ray_00.m_Origin = UStack_50;
    bVar4 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_00,&UStack_80,fVar9,0x42c80000,
                       (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc) & 0x1f)));
    if (bVar4) {
      func_0x00b85d28(&UStack_90,&UStack_80,0);
      bVar8 = true;
      hitPoint->x = (float)UStack_90.klass;
      hitPoint->y = (float)UStack_90.monitor;
      hitPoint->z = (float)UStack_90.m_CachedPtr;
    }
  }
  return bVar8;
}
