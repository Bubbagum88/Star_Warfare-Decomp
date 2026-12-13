// Enemy - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Enemy__RemoveDeadBodyTimer (Enemy_o* __this, const MethodInfo* method);
// RVA 0x11c36c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Enemy::RemoveDeadBodyTimer(Enemy *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined *puVar1;
  bool bVar2;
  System_Collections_Hashtable *pSVar3;
  UnityEngine_Transform *__this_03;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  void *method_00;
  int iVar7;
  uint extraout_r3;
  void *pvVar8;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar10 [12];
  UnityEngine_Vector3 UVar11;
  UnityEngine_Vector3 origin;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a;
  float x;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 uVar12;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_RaycastHit *pUVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  void *in_stack_ffffff28;
  void *pvStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  void *pvStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  UnityEngine_Transform UStack_60;
  float fStack_50;
  undefined4 uStack_4c;
  void *pvStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (__this->deadRemoveBodyTimer != (Timer *)0x0) {
    bVar2 = Timer::Ready(__this->deadRemoveBodyTimer,(void *)0x0);
    if (!bVar2) {
      return true;
    }
    if ((__this->gameWorld != (GameWorld *)0x0) &&
       (pSVar3 = GameWorld::GetEnemies(__this->gameWorld,(void *)0x0),
       pSVar3 != (System_Collections_Hashtable *)0x0)) {
      pvVar8 = __this-><EnemyName>k__BackingField;
      func_0x00e97d5c(&uStack_18,0x25);
      UVar11.x = (float)(*(code *)*puStack_14)(uStack_18,pvVar8);
      UVar11.y = (float)(int)extraout_var;
      UVar11.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::SetActiveRecursively(__this->enemyObject,false,(void *)0x0);
        if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
          __this_03 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
          uStack_20 = 0;
          pvStack_24 = (void *)0x0;
          uStack_1c = 0;
          UnityEngine.Vector3::_ctor(UVar11,x,y,z,&pvStack_24);
          if (__this_03 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_position(__this_03,UVar11,pvStack_24);
            return true;
          }
        }
      }
    }
  }
  uVar12 = func_0x00e899f0();
  iVar7 = (int)((ulonglong)uVar12 >> 0x20);
  puVar4 = (undefined4 *)uVar12;
  uVar12 = extraout_var_00;
  if (cRam0141d170 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    cRam0141d170 = '\x01';
    uVar12 = extraout_var_01;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar6 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)puVar1;
    uVar12 = extraout_var_02;
  }
  auVar10._0_4_ = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x4c);
  auVar10._4_8_ = uVar12;
  uVar12 = FixedToFP(auVar10._0_8_,0,0,0,0x20);
  *(int *)(iVar7 + 0x174) = (int)uVar12;
  UnityEngine.Vector3::get_up(&UStack_60.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (*(void **)(iVar7 + 0xc) == (void *)0x0) {
    func_0x00e899f0();
    return false;
  }
  UVar11 = UnityEngine.Transform::get_position(&UStack_60,*(void **)(iVar7 + 0xc));
  uStack_68 = 0;
  uStack_6c = 0;
  uStack_64 = 0;
  UnityEngine.Vector3::_ctor(UVar11,x_00,y_00,z_00,&uStack_6c);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_78,UVar11,b,(void *)0x0);
  origin = UnityEngine.Vector3::get_down(&uStack_84,(void *)0x0);
  uStack_98 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_94 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_9c = 0;
  uStack_88 = 0;
  uStack_8c = 0;
  __this_00.m_Direction.z = (float)uStack_80;
  __this_00.m_Direction.y = (float)uStack_84;
  __this_00.m_Origin.y = (float)uStack_78;
  __this_00.m_Origin.x = (float)&uStack_9c;
  __this_00.m_Origin.z = (float)(undefined4)uStack_74;
  __this_00.m_Direction.x = (float)uStack_74._4_4_;
  direction.y = (float)extraout_s4_00;
  direction.x = (float)extraout_s3_00;
  direction.z = extraout_s5_00;
  UnityEngine.Ray::_ctor(__this_00,origin,direction,pvStack_7c);
  *(undefined4 *)(iVar7 + 0x114) = uStack_9c;
  *(undefined4 *)(iVar7 + 0x118) = uStack_98;
  *(undefined4 *)(iVar7 + 0x11c) = uStack_94;
  *(undefined4 *)(iVar7 + 0x120) = uStack_90;
  *(ulonglong *)(iVar7 + 0x124) = CONCAT44(uStack_88,uStack_8c);
  puVar1 = PTR_DAT_0127cc1c;
  UVar11 = *(UnityEngine_Vector3 *)(iVar7 + 0x114);
  uVar5 = *(undefined4 *)(iVar7 + 0x120);
  uVar9 = *(undefined4 *)(iVar7 + 0x124);
  uVar12 = *(undefined8 *)(iVar7 + 0x120);
  pvVar8 = *(void **)(iVar7 + 0x128);
  iVar6 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar6 + 0xad) & 1) != 0) {
    if (*(int *)(iVar6 + 0x60) == 0) {
      origin.x = (float)func_0x00e97f1c();
      origin.y = (float)(int)extraout_var_03;
      origin.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      iVar6 = *(int *)puVar1;
    }
    in_stack_ffffff28 = pvVar8;
  }
  hitInfo = (UnityEngine_RaycastHit *)(iVar7 + 300);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar6 + 0x50) + 8) & 0x1f));
  uVar14 = 0x41200000;
  uVar15 = 0;
  ray.m_Direction.z = (float)pvVar8;
  ray.m_Direction._0_8_ = uVar12;
  ray.m_Origin = UVar11;
  pUVar13 = hitInfo;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,origin.x,0x41200000,method_00);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar9;
    __this_01.m_Normal.y = (float)uVar5;
    __this_01.m_FaceID = (int)pvVar8;
    __this_01.m_Distance = (float)pUVar13;
    __this_01.m_UV.x = (float)uVar14;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar15;
    __this_01.m_Point.y = (float)hitInfo;
    __this_01.m_Point.x = (float)auStack_a8;
    __this_01.m_Point.z = (float)(int)((ulonglong)(uint)fStack_50 << 0x20);
    __this_01.m_Normal.x = (float)(int)(((ulonglong)(uint)fStack_50 << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_ffffff28);
    *(undefined4 *)(iVar7 + 0x174) = uStack_a4;
    __this_02.m_Normal.z = (float)uVar9;
    __this_02.m_Normal.y = (float)uVar5;
    __this_02.m_FaceID = (int)pvVar8;
    __this_02.m_Distance = (float)pUVar13;
    __this_02.m_UV.x = (float)uVar14;
    __this_02.m_UV.y = (float)method_00;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar15;
    __this_02.m_Point.y = (float)hitInfo;
    __this_02.m_Point.x = (float)&pvStack_b4;
    __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    origin = UnityEngine.RaycastHit::get_normal(__this_02,in_stack_ffffff28);
    uStack_4c = uStack_ac;
    UStack_60.m_UnityRuntimeReferenceData.cachedPtr = pvStack_b4;
    fStack_50 = fStack_b0;
  }
  a.z = origin.z;
  a.y = fStack_50;
  a.x = fStack_50;
  if (fStack_50 < 0.0) {
    UnityEngine.Vector3::op_UnaryNegation(&pvStack_c0,a,(void *)0x0);
    uStack_4c = uStack_b8;
    UStack_60.m_UnityRuntimeReferenceData.cachedPtr = pvStack_c0;
    fStack_50 = fStack_bc;
  }
  *puVar4 = UStack_60.m_UnityRuntimeReferenceData.cachedPtr;
  puVar4[1] = fStack_50;
  puVar4[2] = uStack_4c;
  return SUB41(uStack_4c,0);
}
