// Mutalisk - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Vector3_o Mutalisk__GetGround (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x12af70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Mutalisk::GetGround(Mutalisk *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *method_00;
  Enemy *__this_03;
  float extraout_r0;
  uint extraout_r3;
  void *pvVar5;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 in_q0 [12];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar8 [12];
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 origin;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  undefined4 uStackY_e4;
  undefined *puStackY_e0;
  UnityEngine_RaycastHit *pUVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  void *in_stack_ffffff50;
  void *pvStack_98;
  void *pvStack_94;
  UnityEngine_GameObject *pUStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  UnityEngine_GameObject *pUStack_84;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  void *pvStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  UnityEngine_Transform UStack_38;
  void *pvStack_28;
  UnityEngine_GameObject *pUStack_24;
  
  uVar7 = in_q0._4_8_;
  if (cRam0141d2e0 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    cRam0141d2e0 = '\x01';
    uVar7 = extraout_var;
  }
  puVar1 = PTR_DAT_0127cb44;
  iVar4 = *(int *)PTR_DAT_0127cb44;
  if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar4 = *(int *)puVar1;
    uVar7 = extraout_var_00;
  }
  auVar8._0_4_ = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x4c);
  auVar8._4_8_ = uVar7;
  uVar7 = FixedToFP(auVar8._0_8_,0,0,0,0x20);
  *(int *)((int)method + 0x174) = (int)uVar7;
  UnityEngine.Vector3::get_up(&UStack_38.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
  if (*(void **)((int)method + 0xc) == (void *)0x0) {
    __this_03 = (Enemy *)func_0x00e899f0();
    puStackY_e0 = puVar1;
    uStackY_e4 = 0;
    if (cRam0141d2e4 == '\0') {
      uVar3 = func_0x00e8e7f8(0xc2);
      *(undefined4 *)PTR_DAT_0127c980 = uVar3;
      cRam0141d2e4 = '\x01';
    }
    Enemy::OnAttack(__this_03,(void *)0x0);
    puVar1 = PTR_DAT_0127c980;
    iVar4 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)puVar1;
    }
    uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x58);
    func_0x00e97d5c(&uStackY_ec,6,__this_03);
    (*(code *)*puStackY_e8)(uStackY_ec,uVar3,8);
    __this_03->attacked = false;
    UVar9.x = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    UVar9.y = (float)(int)extraout_var_02;
    UVar9.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    __this_03->lastAttackTime = extraout_r0;
    return UVar9;
  }
  UVar9 = UnityEngine.Transform::get_position(&UStack_38,*(void **)((int)method + 0xc));
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_3c = 0;
  UnityEngine.Vector3::_ctor(UVar9,x,y,z,&uStack_44);
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_50,UVar9,b,(void *)0x0);
  origin = UnityEngine.Vector3::get_down(&uStack_5c,(void *)0x0);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_74 = 0;
  uStack_60 = 0;
  uStack_64 = 0;
  __this_00.m_Direction.z = (float)uStack_58;
  __this_00.m_Direction.y = (float)uStack_5c;
  __this_00.m_Origin.y = (float)uStack_50;
  __this_00.m_Origin.x = (float)&uStack_74;
  __this_00.m_Origin.z = (float)(undefined4)uStack_4c;
  __this_00.m_Direction.x = (float)uStack_4c._4_4_;
  direction.y = (float)extraout_s4_00;
  direction.x = (float)extraout_s3_00;
  direction.z = extraout_s5_00;
  UnityEngine.Ray::_ctor(__this_00,origin,direction,pvStack_54);
  *(undefined4 *)((int)method + 0x114) = uStack_74;
  *(undefined4 *)((int)method + 0x118) = uStack_70;
  *(undefined4 *)((int)method + 0x11c) = uStack_6c;
  *(undefined4 *)((int)method + 0x120) = uStack_68;
  *(ulonglong *)((int)method + 0x124) = CONCAT44(uStack_60,uStack_64);
  puVar1 = PTR_DAT_0127cc1c;
  UVar9 = *(UnityEngine_Vector3 *)((int)method + 0x114);
  uVar3 = *(undefined4 *)((int)method + 0x120);
  uVar6 = *(undefined4 *)((int)method + 0x124);
  uVar7 = *(undefined8 *)((int)method + 0x120);
  pvVar5 = *(void **)((int)method + 0x128);
  iVar4 = *(int *)PTR_DAT_0127cc1c;
  if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
    if (*(int *)(iVar4 + 0x60) == 0) {
      origin.x = (float)func_0x00e97f1c();
      origin.y = (float)(int)extraout_var_01;
      origin.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
      iVar4 = *(int *)puVar1;
    }
    in_stack_ffffff50 = pvVar5;
  }
  hitInfo = (UnityEngine_RaycastHit *)((int)method + 300);
  method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar4 + 0x50) + 8) & 0x1f));
  uVar11 = 0x42c80000;
  uVar12 = 0;
  ray.m_Direction.z = (float)pvVar5;
  ray.m_Direction._0_8_ = uVar7;
  ray.m_Origin = UVar9;
  pUVar10 = hitInfo;
  bVar2 = UnityEngine.Physics::Raycast((void *)0x0,ray,hitInfo,origin.x,0x42c80000,method_00);
  if (bVar2) {
    __this_01.m_Normal.z = (float)uVar6;
    __this_01.m_Normal.y = (float)uVar3;
    __this_01.m_FaceID = (int)pvVar5;
    __this_01.m_Distance = (float)pUVar10;
    __this_01.m_UV.x = (float)uVar11;
    __this_01.m_UV.y = (float)method_00;
    __this_01.m_Collider = (UnityEngine_Collider *)uVar12;
    __this_01.m_Point.y = (float)hitInfo;
    __this_01.m_Point.x = (float)auStack_80;
    __this_01.m_Point.z = (float)(int)(ZEXT48(pvStack_28) << 0x20);
    __this_01.m_Normal.x = (float)(int)((ZEXT48(pvStack_28) << 0x20) >> 0x20);
    UnityEngine.RaycastHit::get_point(__this_01,in_stack_ffffff50);
    *(undefined4 *)((int)method + 0x174) = uStack_7c;
    __this_02.m_Normal.z = (float)uVar6;
    __this_02.m_Normal.y = (float)uVar3;
    __this_02.m_FaceID = (int)pvVar5;
    __this_02.m_Distance = (float)pUVar10;
    __this_02.m_UV.x = (float)uVar11;
    __this_02.m_UV.y = (float)method_00;
    __this_02.m_Collider = (UnityEngine_Collider *)uVar12;
    __this_02.m_Point.y = (float)hitInfo;
    __this_02.m_Point.x = (float)&pvStack_8c;
    __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    origin = UnityEngine.RaycastHit::get_normal(__this_02,in_stack_ffffff50);
    pUStack_24 = pUStack_84;
    UStack_38.m_UnityRuntimeReferenceData.cachedPtr = pvStack_8c;
    pvStack_28 = pvStack_88;
  }
  a.z = origin.z;
  a.y = (float)pvStack_28;
  a.x = (float)pvStack_28;
  if ((float)pvStack_28 < 0.0) {
    a = UnityEngine.Vector3::op_UnaryNegation(&pvStack_98,a,(void *)0x0);
    pUStack_24 = pUStack_90;
    UStack_38.m_UnityRuntimeReferenceData.cachedPtr = pvStack_98;
    pvStack_28 = pvStack_94;
  }
  __this->klass = UStack_38.m_UnityRuntimeReferenceData.cachedPtr;
  __this->monitor = pvStack_28;
  __this->enemyObject = pUStack_24;
  return a;
}
