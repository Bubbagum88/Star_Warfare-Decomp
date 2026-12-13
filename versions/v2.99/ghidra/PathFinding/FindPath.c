// PathFinding - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_Collections_Generic_Stack_Transform__o* PathFinding__FindPath (PathFinding_o* __this, UnityEngine_Vector3_o enemyPos, UnityEngine_Vector3_o playerPos, Player_o* target, const MethodInfo* method);
// RVA 0x2f41bc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PathFinding::FindPath
                 (PathFinding *__this,UnityEngine_Vector3 enemyPos,UnityEngine_Vector3 playerPos,
                 Player *target,void *method)

{
  UnityEngine_Ray ray;
  undefined4 uVar1;
  float fVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 uVar5;
  WayPointScript *__this_00;
  UnityEngine_Transform *pUVar6;
  float fVar7;
  int iVar8;
  undefined4 in_r3;
  void *method_00;
  uint uVar9;
  UnityEngine_GameObject *__this_01;
  WayPointScript *from;
  float fVar10;
  float maxDistance;
  UnityEngine_Vector3 UVar11;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 uVar12;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar13;
  float extraout_s5_03;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar14;
  Player *pPVar15;
  void *pvVar16;
  undefined4 uVar17;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  UnityEngine_Transform UStack_bc;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform UStack_a0;
  UnityEngine_RaycastHit UStack_90;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  fVar10 = enemyPos.x;
  if (cRam00e729a6 == '\0') {
    fVar10 = (float)func_0x00b9583c(0x1e75);
    cRam00e729a6 = '\x01';
  }
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  func_0x00112de0(fVar10,&uStack_60,0x18);
  func_0x00112de0(&UStack_90,0x2c);
  if (((*(byte *)(_DAT_00e6513c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6513c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pvVar4 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,(System_String *)**(undefined4 **)(_DAT_00e6513c + 0x50),
                      (void *)0x0);
  uVar9 = 0;
  from = (WayPointScript *)0x0;
  fVar10 = 99999.0;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar9) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar9) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    __this_01 = *(UnityEngine_GameObject **)((int)pvVar4 + uVar9 * 4 + 0x10);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = (WayPointScript *)
                UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(__this_01,_DAT_00e68dd0);
    if (__this_00 == (WayPointScript *)0x0) {
      func_0x00bbf674();
      uRam00000010 = 0;
      func_0x00bbf674();
    }
    else {
      __this_00->parent = (WayPointScript *)0x0;
    }
    pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
    if (pUVar6 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar11 = UnityEngine.Transform::get_position(&UStack_a0,pUVar6);
    uVar5 = extraout_s3;
    uVar12 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar11.x = (float)func_0x00ba83b8();
      UVar11.y = (float)(int)extraout_var;
      UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar5 = extraout_s3_00;
      uVar12 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    uVar17 = 0;
    b.y = (float)uVar12;
    b.x = (float)uVar5;
    b.z = fVar7;
    pvVar14 = UStack_a0.m_CachedPtr;
    pPVar15 = target;
    pvVar16 = method;
    uVar5 = in_r3;
    UnityEngine.Vector3::op_Subtraction(&uStack_b0,UVar11,b,(void *)0x0);
    uStack_48 = uStack_b0;
    uStack_44 = uStack_ac;
    uStack_40 = uStack_a8;
    fVar7 = (float)func_0x00af8f10(&uStack_48,0,uStack_b0,uStack_ac,pvVar14,pPVar15,pvVar16,uVar5,
                                   uVar17);
    if (fVar7 < fVar10) {
      UStack_a0.m_CachedPtr = (void *)0x0;
      UStack_a0.monitor = (void *)0x0;
      UStack_a0.klass = (void *)0x0;
      a.x = (float)func_0x00ae7d38(&UStack_a0,0,0x3f000000,0,0);
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar5 = extraout_s3_01;
      uVar12 = extraout_s4_01;
      fVar13 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_01;
        a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar5 = extraout_s3_02;
        uVar12 = extraout_s4_02;
        fVar13 = extraout_s5_02;
      }
      b_00.y = (float)uVar12;
      b_00.x = (float)uVar5;
      b_00.z = fVar13;
      UnityEngine.Vector3::op_Addition(&uStack_b0,a,b_00,(void *)0x0);
      if (__this_00 == (WayPointScript *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_00,(void *)0x0);
      if (pUVar6 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar11 = UnityEngine.Transform::get_position(&UStack_bc,pUVar6);
      uVar5 = 0;
      b_01.y = (float)extraout_s4_03;
      b_01.x = (float)extraout_s3_03;
      b_01.z = extraout_s5_03;
      UnityEngine.Vector3::op_Subtraction(&uStack_c8,UVar11,b_01,(void *)0x0);
      maxDistance = (float)func_0x00ae8cd0(&uStack_60,uStack_b0,uStack_ac,uStack_a8,uStack_c8,
                                           uStack_c4,uStack_c0,0,uVar5);
      fVar2 = fStack_4c;
      uVar1 = uStack_50;
      uVar17 = uStack_54;
      fVar13 = fStack_58;
      uVar12 = uStack_5c;
      uVar5 = uStack_60;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      iVar8 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar1;
      ray.m_Direction.x = (float)uVar17;
      ray.m_Direction.z = fVar2;
      ray.m_Origin.y = (float)uVar12;
      ray.m_Origin.x = (float)uVar5;
      ray.m_Origin.z = fVar13;
      bVar3 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_90,maxDistance,(int)fVar7,
                         (void *)(1 << (*(uint *)(iVar8 + 0x10) & 0x1f) |
                                  1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                 1 << (*(uint *)(iVar8 + 8) & 0x1f)));
      if (bVar3) {
        __this_00 = from;
        fVar7 = fVar10;
      }
      fVar10 = fVar7;
      from = __this_00;
    }
    uVar9 = uVar9 + 1;
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)from,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      pvVar4 = SearchPath(__this,from,(WayPointScript *)0x0,method_00);
      __this->path = pvVar4;
    }
  }
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Object::op_Equality
            ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)0x0,(void *)0x0);
  return __this->path;
}
