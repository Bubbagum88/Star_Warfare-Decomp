// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Tank__CouldRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x1826e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Tank::CouldRush(Tank *__this,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray ray_00;
  float fVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_Component *pUVar4;
  UnityEngine_GameObject *pUVar5;
  UnityEngine_Transform *pUVar6;
  Player *pPVar7;
  byte bVar8;
  byte bVar9;
  float maxDistance;
  float fVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_00;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 uVar12;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [12];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Transform UStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_8c [12];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  UnityEngine_RaycastHit UStack_50;
  
  if (cRam00e722ce == '\0') {
    func_0x00b9583c(0x2902);
    cRam00e722ce = '\x01';
  }
  func_0x00112de0(&UStack_50,0x2c);
  func_0x00112de0(&uStack_68,0x18);
  if (__this->seePlayer == false) {
    return false;
  }
  func_0x00112de0(&UStack_50,0x2c);
  pUVar6 = __this->enemyTransform;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_74,pUVar6);
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  UVar11.x = (float)func_0x00ae7d38(&uStack_80,0,0x3f000000,0,0);
  UVar11.y = (float)(int)extraout_var;
  UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar18 = extraout_s3;
  uVar12 = extraout_s4;
  fVar10 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar11.x = (float)func_0x00ba83b8();
    UVar11.y = (float)(int)extraout_var_00;
    UVar11.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar18 = extraout_s3_00;
    uVar12 = extraout_s4_00;
    fVar10 = extraout_s5_00;
  }
  b.y = (float)uVar12;
  b.x = (float)uVar18;
  b.z = fVar10;
  UnityEngine.Vector3::op_Addition(auStack_8c,UVar11,b,(void *)0x0);
  pUVar6 = __this->enemyTransform;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_right(&UStack_98,pUVar6);
  UVar11 = UnityEngine.Vector3::op_Multiply(&uStack_a4,UVar11,d,(void *)0x0);
  uVar16 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  uVar17 = uStack_a4;
  uVar13 = uStack_a0;
  uVar14 = uStack_9c;
  UnityEngine.Vector3::op_Addition(&uStack_b0,UVar11,b_00,(void *)0x0);
  uVar15 = uStack_a8;
  uVar12 = uStack_ac;
  uVar18 = uStack_b0;
  pUVar6 = __this->target;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_bc,pUVar6);
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_c8 = 0;
  a.x = (float)func_0x00ae7d38(&uStack_c8,0,0x3f000000,0,0,uVar17,uVar13,uVar14,uVar16);
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  b_01.y = (float)extraout_s4_02;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_02;
  UVar11 = UnityEngine.Vector3::op_Addition(auStack_d4,a,b_01,(void *)0x0);
  uVar17 = 0;
  b_02.y = (float)b_01.y;
  b_02.x = (float)extraout_s3_03;
  b_02.z = b_01.z;
  UnityEngine.Vector3::op_Subtraction(&uStack_e0,UVar11,b_02,(void *)0x0);
  maxDistance = (float)func_0x00ae8cd0(&uStack_68,uVar18,uVar12,uVar15,uStack_e0,uStack_dc,uStack_d8
                                       ,0,uVar17);
  fVar1 = fStack_54;
  uVar12 = uStack_58;
  uVar18 = uStack_5c;
  fVar10 = fStack_60;
  ray.m_Origin.y = (float)uStack_64;
  ray.m_Origin.x = (float)uStack_68;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    maxDistance = (float)func_0x00ba83b8();
  }
  iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
  bVar8 = 0;
  ray.m_Direction.y = (float)uVar12;
  ray.m_Direction.x = (float)uVar18;
  ray.m_Direction.z = fVar1;
  ray.m_Origin.z = fVar10;
  bVar2 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_50,maxDistance,0x42c80000,
                     (void *)(1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x30) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x14) & 0x1f) |
                             1 << (*(uint *)(iVar3 + 0x24) & 0x1f)));
  if (bVar2) {
    pPVar7 = __this->targetPlayer;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pPVar7->klass + 0xd4))
                      (pPVar7,*(undefined4 *)((int)pPVar7->klass + 0xd8));
    if (iVar3 == 1) {
      pUVar4 = (UnityEngine_Component *)func_0x00b85d88(&UStack_50,0);
      if (pUVar4 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar3 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
        bVar8 = 1;
        goto LAB_00192b9c;
      }
    }
    pPVar7 = __this->targetPlayer;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pPVar7->klass + 0xd4))
                      (pPVar7,*(undefined4 *)((int)pPVar7->klass + 0xd8));
    if (iVar3 == 0) {
      pUVar4 = (UnityEngine_Component *)func_0x00b85d88(&UStack_50,0);
      if (pUVar4 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar8 = 0;
      iVar3 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar3 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
        bVar8 = 1;
      }
    }
  }
LAB_00192b9c:
  func_0x00112de0(&UStack_50,0x2c);
  pUVar6 = __this->enemyTransform;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_74,pUVar6);
  uStack_78 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  a_00.x = (float)func_0x00ae7d38(&uStack_80,0,0x3f000000,0,0);
  a_00.y = (float)(int)extraout_var_02;
  a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  uVar18 = extraout_s3_04;
  uVar12 = extraout_s4_03;
  fVar10 = extraout_s5_03;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a_00.x = (float)func_0x00ba83b8();
    a_00.y = (float)(int)extraout_var_03;
    a_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    uVar18 = extraout_s3_05;
    uVar12 = extraout_s4_04;
    fVar10 = extraout_s5_04;
  }
  b_03.y = (float)uVar12;
  b_03.x = (float)uVar18;
  b_03.z = fVar10;
  UnityEngine.Vector3::op_Addition(auStack_8c,a_00,b_03,(void *)0x0);
  pUVar6 = __this->enemyTransform;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UVar11 = UnityEngine.Transform::get_right(&UStack_98,pUVar6);
  UVar11 = UnityEngine.Vector3::op_Multiply(&uStack_a4,UVar11,d_00,(void *)0x0);
  uVar17 = 0;
  b_04.y = (float)extraout_s4_05;
  b_04.x = (float)extraout_s3_06;
  b_04.z = extraout_s5_05;
  UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar11,b_04,(void *)0x0);
  pUVar6 = __this->target;
  uVar18 = uStack_a4;
  uVar12 = uStack_a0;
  uVar15 = uStack_9c;
  if (pUVar6 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
    uVar18 = uStack_a4;
    uVar12 = uStack_a0;
    uVar15 = uStack_9c;
  }
  UnityEngine.Transform::get_position(&UStack_bc,pUVar6);
  uStack_c0 = 0;
  uStack_c4 = 0;
  uStack_c8 = 0;
  a_01.x = (float)func_0x00ae7d38(&uStack_c8,0,0x3f000000,0,0,uVar18,uVar12,uVar15,uVar17);
  a_01.y = (float)(int)extraout_var_04;
  a_01.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  b_05.y = (float)extraout_s4_06;
  b_05.x = (float)extraout_s3_07;
  b_05.z = extraout_s5_06;
  UVar11 = UnityEngine.Vector3::op_Addition(auStack_d4,a_01,b_05,(void *)0x0);
  uVar18 = 0;
  b_06.y = (float)b_05.y;
  b_06.x = (float)extraout_s3_08;
  b_06.z = b_05.z;
  UnityEngine.Vector3::op_Subtraction(&uStack_e0,UVar11,b_06,(void *)0x0);
  fVar10 = (float)func_0x00ae8cd0(&uStack_68,uStack_b0,uStack_ac,uStack_a8,uStack_e0,uStack_dc,
                                  uStack_d8,0,uVar18);
  ray_00.m_Origin.y = (float)uStack_64;
  ray_00.m_Origin.x = (float)uStack_68;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar10 = (float)func_0x00ba83b8();
  }
  iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
  bVar9 = 0;
  ray_00.m_Direction.y = (float)uStack_58;
  ray_00.m_Direction.x = (float)uStack_5c;
  ray_00.m_Direction.z = fStack_54;
  ray_00.m_Origin.z = fStack_60;
  bVar2 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray_00,&UStack_50,fVar10,0x42c80000,
                     (void *)(1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x30) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 0x14) & 0x1f) |
                             1 << (*(uint *)(iVar3 + 0x24) & 0x1f)));
  if (bVar2) {
    pPVar7 = __this->targetPlayer;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pPVar7->klass + 0xd4))
                      (pPVar7,*(undefined4 *)((int)pPVar7->klass + 0xd8));
    if (iVar3 == 1) {
      pUVar4 = (UnityEngine_Component *)func_0x00b85d88(&UStack_50,0);
      if (pUVar4 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      iVar3 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar3 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x14)) {
        bVar9 = 1;
        goto LAB_00192fe0;
      }
    }
    pPVar7 = __this->targetPlayer;
    if (pPVar7 == (Player *)0x0) {
      func_0x00bbf674();
    }
    iVar3 = (**(code **)((int)pPVar7->klass + 0xd4))
                      (pPVar7,*(undefined4 *)((int)pPVar7->klass + 0xd8));
    if (iVar3 == 0) {
      pUVar4 = (UnityEngine_Component *)func_0x00b85d88(&UStack_50,0);
      if (pUVar4 == (UnityEngine_Component *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.Component::get_gameObject(pUVar4,(void *)0x0);
      if (pUVar5 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      bVar9 = 0;
      iVar3 = UnityEngine.GameObject::get_layer(pUVar5,(void *)0x0);
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      if (iVar3 == *(int *)(*(int *)(_DAT_00e64ff4 + 0x50) + 0x24)) {
        bVar9 = 1;
      }
    }
  }
LAB_00192fe0:
  return (bool)(bVar8 & bVar9);
}
