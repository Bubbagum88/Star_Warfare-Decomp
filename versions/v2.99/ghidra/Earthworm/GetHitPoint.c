// Earthworm - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Earthworm__GetHitPoint (Earthworm_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x36edf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Earthworm::GetHitPoint(Earthworm *__this,UnityEngine_Vector3 *hitPoint,void *method)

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
  void *pvVar7;
  void *pvVar8;
  Player *pPVar9;
  UnityEngine_GameObject *__this_02;
  uint in_fpscr;
  float fVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 a_02;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  float d;
  undefined4 extraout_s3_03;
  float d_00;
  undefined4 extraout_s3_04;
  float d_01;
  undefined4 extraout_s3_05;
  float d_02;
  undefined4 extraout_s3_06;
  float d_03;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float d_04;
  undefined4 extraout_s3_09;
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
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  void *pvVar12;
  undefined4 uVar13;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined1 auStack_178 [12];
  undefined1 auStack_16c [12];
  undefined1 auStack_160 [12];
  UnityEngine_Transform UStack_154;
  undefined1 auStack_148 [12];
  undefined1 auStack_13c [12];
  undefined1 auStack_130 [12];
  undefined1 auStack_124 [12];
  undefined1 auStack_118 [12];
  undefined1 auStack_10c [12];
  undefined1 auStack_100 [4];
  void *pvStack_fc;
  void *apvStack_f0 [4];
  UnityEngine_Transform UStack_e0;
  UnityEngine_Transform UStack_d0;
  UnityEngine_Transform UStack_c0;
  UnityEngine_Camera UStack_b4;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  UnityEngine_Transform UStack_98;
  UnityEngine_RaycastHit UStack_88;
  UnityEngine_Vector3 UStack_58;
  UnityEngine_Texture *pUStack_4c;
  UnityEngine_Texture *pUStack_48;
  UnityEngine_Texture *pUStack_44;
  UnityEngine_Shader *pUStack_40;
  UnityEngine_Shader *pUStack_3c;
  UnityEngine_Shader *pUStack_38;
  
  if (cRam00e72b6c == '\0') {
    func_0x00b9583c(0xf05);
    cRam00e72b6c = '\x01';
  }
  pUStack_38 = (UnityEngine_Shader *)0x0;
  pUStack_3c = (UnityEngine_Shader *)0x0;
  pUStack_40 = (UnityEngine_Shader *)0x0;
  func_0x00112de0(&UStack_58,0x18);
  func_0x00112de0(&UStack_88,0x2c);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_zero(&UStack_98,(void *)0x0);
  hitPoint->x = (float)UStack_98.klass;
  hitPoint->y = (float)UStack_98.monitor;
  hitPoint->z = (float)UStack_98.m_CachedPtr;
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
            ((ThirdPersonStandardCameraScript *)apvStack_f0,method_00);
  iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
  if (method_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  ThirdPersonStandardCameraScript::get_ReticlePosition
            ((ThirdPersonStandardCameraScript *)auStack_100,method_00);
  fVar10 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  UVar11.x = (float)func_0x00ae7d38(&fStack_a8,apvStack_f0[0],fVar10 - (float)pvStack_fc,0x3dcccccd,
                                    0);
  UVar11.y = (float)(int)extraout_var;
  UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    UVar11.x = (float)func_0x00bbf674();
    UVar11.y = (float)(int)extraout_var_00;
    UVar11.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  UnityEngine.Camera::ScreenToWorldPoint(&UStack_b4,UVar11,__this_00);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_position(&UStack_c0,pUVar5);
  uVar13 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  pvVar7 = UStack_c0.klass;
  pvVar8 = UStack_c0.monitor;
  pvVar12 = UStack_c0.m_CachedPtr;
  UnityEngine.Vector3::op_Subtraction(&UStack_d0,UVar11,b,(void *)0x0);
  pUStack_40 = UStack_d0.klass;
  pUStack_3c = UStack_d0.monitor;
  pUStack_38 = UStack_d0.m_CachedPtr;
  func_0x00af89c0(&pUStack_40,0,UStack_d0.klass,UStack_d0.monitor,UStack_b4.m_CachedPtr,pvVar7,
                  pvVar8,pvVar12,uVar13);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_e0,pUVar5);
  func_0x00ae8cd0(&UStack_58,UStack_e0.klass,UStack_e0.monitor,UStack_e0.m_CachedPtr,pUStack_40,
                  pUStack_3c,pUStack_38,0);
  fVar10 = (float)func_0x00112de0(&UStack_88,0x2c);
  pUVar3 = pUStack_44;
  pUVar2 = pUStack_48;
  pUVar1 = pUStack_4c;
  UVar11 = UStack_58;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar10 = (float)func_0x00ba83b8();
  }
  ray.m_Direction.y = (float)pUVar2;
  ray.m_Direction.x = (float)pUVar1;
  ray.m_Direction.z = (float)pUVar3;
  ray.m_Origin = UVar11;
  bVar4 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_88,fVar10,0x42c80000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc) & 0x1f)));
  if (bVar4) {
    a.x = (float)func_0x00b85d28(&UStack_98,&UStack_88,0);
    a.y = (float)(int)extraout_var_01;
    a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    fVar10 = extraout_s3_00;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var_02;
      a.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
      fVar10 = extraout_s3_01;
    }
    UVar11 = UnityEngine.Vector3::op_Multiply(&fStack_a8,a,fVar10,(void *)0x0);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_02;
    b_00.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(&UStack_b4,UVar11,b_00,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_down(&UStack_c0,(void *)0x0);
    UVar11 = UnityEngine.Vector3::op_Multiply(&UStack_d0,UVar11,d,(void *)0x0);
    pUVar5 = &UStack_e0;
    b_01.y = (float)extraout_s4_01;
    b_01.x = (float)extraout_s3_03;
    b_01.z = extraout_s5_01;
    UnityEngine.Vector3::op_Addition(pUVar5,UVar11,b_01,(void *)0x0);
  }
  else {
    pPVar9 = __this->player;
    if (pPVar9 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Player::GetTransform(pPVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_98,pUVar5);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar11 = UnityEngine.Vector3::get_up(&fStack_a8,(void *)0x0);
    UVar11 = UnityEngine.Vector3::op_Multiply(&UStack_b4,UVar11,d_00,(void *)0x0);
    b_02.y = (float)extraout_s4_02;
    b_02.x = (float)extraout_s3_04;
    b_02.z = extraout_s5_02;
    UnityEngine.Vector3::op_Addition(&UStack_c0,UVar11,b_02,(void *)0x0);
    __this_02 = __this->bipObject;
    if (__this_02 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.GameObject::get_transform(__this_02,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_d0,pUVar5);
    UVar11 = UnityEngine.Vector3::get_up(&UStack_e0,(void *)0x0);
    a_00.x = UnityEngine.Random::Range((void *)0x0,UVar11.x,UVar11.y,(void *)0xbf800000);
    a_00.y = (float)(int)extraout_var_03;
    a_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    UVar11 = UnityEngine.Vector3::op_Multiply(apvStack_f0,a_00,d_01,(void *)0x0);
    b_03.y = (float)extraout_s4_03;
    b_03.x = (float)extraout_s3_05;
    b_03.z = extraout_s5_03;
    UnityEngine.Vector3::op_Addition(auStack_100,UVar11,b_03,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_right(auStack_10c,(void *)0x0);
    a_01.x = UnityEngine.Random::Range((void *)0x0,UVar11.x,UVar11.y,(void *)0xbf800000);
    a_01.y = (float)(int)extraout_var_04;
    a_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
    UVar11 = UnityEngine.Vector3::op_Multiply(auStack_118,a_01,d_02,(void *)0x0);
    b_04.y = (float)extraout_s4_04;
    b_04.x = (float)extraout_s3_06;
    b_04.z = extraout_s5_04;
    UnityEngine.Vector3::op_Addition(auStack_124,UVar11,b_04,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_forward(auStack_130,(void *)0x0);
    a_02.x = UnityEngine.Random::Range((void *)0x0,UVar11.x,UVar11.y,(void *)0xbf800000);
    a_02.y = (float)(int)extraout_var_05;
    a_02.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    UVar11 = UnityEngine.Vector3::op_Multiply(auStack_13c,a_02,d_03,(void *)0x0);
    b_05.y = (float)extraout_s4_05;
    b_05.x = (float)extraout_s3_07;
    b_05.z = extraout_s5_05;
    UnityEngine.Vector3::op_Addition(auStack_148,UVar11,b_05,(void *)0x0);
    pPVar9 = __this->player;
    if (pPVar9 == (Player *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = Player::GetTransform(pPVar9,(void *)0x0);
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_position(&UStack_154,pUVar5);
    b_06.y = (float)extraout_s4_06;
    b_06.x = (float)extraout_s3_08;
    b_06.z = extraout_s5_06;
    UnityEngine.Vector3::op_Subtraction(auStack_160,UVar11,b_06,(void *)0x0);
    UVar11 = UnityEngine.Vector3::get_up(auStack_16c,(void *)0x0);
    UVar11 = UnityEngine.Vector3::op_Multiply(auStack_178,UVar11,d_04,(void *)0x0);
    uVar13 = 0;
    b_07.y = (float)extraout_s4_07;
    b_07.x = (float)extraout_s3_09;
    b_07.z = extraout_s5_07;
    UnityEngine.Vector3::op_Subtraction(&uStack_184,UVar11,b_07,(void *)0x0);
    func_0x00ae8cd0(&UStack_58,UStack_c0.klass,UStack_c0.monitor,UStack_c0.m_CachedPtr,uStack_184,
                    uStack_180,uStack_17c,0,uVar13);
    fVar10 = (float)func_0x00112de0(&UStack_88,0x2c);
    if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
      fVar10 = (float)func_0x00ba83b8();
    }
    ray_00.m_Direction.y = (float)pUStack_48;
    ray_00.m_Direction.x = (float)pUStack_4c;
    ray_00.m_Direction.z = (float)pUStack_44;
    ray_00.m_Origin = UStack_58;
    bVar4 = UnityEngine.Physics::Raycast
                      ((void *)0x0,ray_00,&UStack_88,fVar10,0x42c80000,
                       (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0xc) & 0x1f)));
    if (!bVar4) {
      return false;
    }
    pUVar5 = &UStack_98;
    func_0x00b85d28(pUVar5,&UStack_88,0);
  }
  pvVar7 = pUVar5->monitor;
  pvVar8 = pUVar5->m_CachedPtr;
  hitPoint->x = (float)pUVar5->klass;
  hitPoint->y = (float)pvVar7;
  hitPoint->z = (float)pvVar8;
  return true;
}
