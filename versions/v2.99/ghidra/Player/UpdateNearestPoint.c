// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__UpdateNearestPoint (Player_o* __this, const MethodInfo* method);
// RVA 0x2ff6e8

/* WARNING: Removing unreachable block (ram,0x0030fba0) */
/* WARNING: Removing unreachable block (ram,0x0030fba8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::UpdateNearestPoint(Player *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  GameApp *__this_00;
  GameWorld *__this_01;
  void *pvVar2;
  WayPoint *method_00;
  float layerMask;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  float extraout_s0;
  float maxDistance;
  UnityEngine_Vector3 UVar5;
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
  undefined4 uVar6;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float fVar7;
  float extraout_s5_03;
  float fVar8;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar9;
  UnityEngine_GameObject *pUVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  UnityEngine_Transform UStack_124;
  WayPoint WStack_118;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e8;
  float fStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d8 [20];
  float fStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  UnityEngine_RaycastHit UStack_b0;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (cRam00e729fe == '\0') {
    func_0x00b9583c(0x1f31);
    cRam00e729fe = '\x01';
  }
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  fStack_64 = 0.0;
  uStack_58 = 0;
  uStack_68 = 0;
  func_0x00112de0(&uStack_80,0x18);
  func_0x00112de0(&UStack_b0,0x2c);
  if (((*(byte *)(_DAT_00e64fbc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fbc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (GameApp *)0x0) {
    func_0x00bbf674();
  }
  __this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0);
  if (__this_01 == (GameWorld *)0x0) {
    func_0x00bbf674();
  }
  pvVar2 = GameWorld::GetWayPointList(__this_01,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  System.Collections.Generic.List<UISliderTag.UITagIcon>::GetEnumerator(&uStack_c0,pvVar2);
  uStack_58 = uStack_c0;
  uStack_54 = uStack_bc;
  uStack_50 = uStack_b8;
  uStack_4c = uStack_b4;
  fVar8 = 999999.0;
  while (iVar3 = func_0x0097fc68(&uStack_58,_DAT_00e68978), iVar3 != 0) {
    method_00 = (WayPoint *)func_0x0097fd2c(&uStack_58,_DAT_00e68974);
    pUVar4 = __this->playerTransform;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar4);
    if (method_00 == (WayPoint *)0x0) {
      func_0x00bbf674();
    }
    UVar5 = WayPoint::get_Position((WayPoint *)auStack_d8,method_00);
    uVar12 = extraout_s3;
    uVar6 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar5.x = (float)func_0x00ba83b8();
      UVar5.y = (float)(int)extraout_var;
      UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar12 = extraout_s3_00;
      uVar6 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    uVar11 = 0;
    b.y = (float)uVar6;
    b.x = (float)uVar12;
    b.z = fVar7;
    fVar7 = fStack_c4;
    pvVar2 = (void *)auStack_d8._0_4_;
    pvVar9 = (void *)auStack_d8._4_4_;
    pUVar10 = (UnityEngine_GameObject *)auStack_d8._8_4_;
    UnityEngine.Vector3::op_Subtraction(&uStack_e8,UVar5,b,(void *)0x0);
    uStack_68 = uStack_e8;
    fStack_64 = fStack_e4;
    uStack_60 = uStack_e0;
    layerMask = (float)func_0x00af8f10(&uStack_68,0,uStack_e8,fStack_e4,fVar7,pvVar2,pvVar9,pUVar10,
                                       uVar11);
    bVar1 = layerMask < fVar8;
    fVar7 = extraout_s0;
    if (bVar1) {
      fVar7 = fStack_64;
    }
    if (bVar1 && (bVar1 && fVar7 < 3.0)) {
      pUVar4 = __this->playerTransform;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_position(&UStack_f4,pUVar4);
      uStack_f8 = 0;
      uStack_fc = 0;
      uStack_100 = 0;
      a.x = (float)func_0x00ae7d38(&uStack_100,0,0x3f000000,0,0);
      a.y = (float)(int)extraout_var_00;
      a.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar12 = extraout_s3_01;
      uVar6 = extraout_s4_01;
      fVar7 = extraout_s5_01;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        a.x = (float)func_0x00ba83b8();
        a.y = (float)(int)extraout_var_01;
        a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
        uVar12 = extraout_s3_02;
        uVar6 = extraout_s4_02;
        fVar7 = extraout_s5_02;
      }
      b_00.y = (float)uVar6;
      b_00.x = (float)uVar12;
      b_00.z = fVar7;
      UnityEngine.Vector3::op_Addition(&WStack_118.distances,a,b_00,(void *)0x0);
      if (method_00 == (WayPoint *)0x0) {
        func_0x00bbf674();
      }
      WayPoint::get_Position(&WStack_118,method_00);
      pUVar4 = __this->playerTransform;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar5 = UnityEngine.Transform::get_position(&UStack_124,pUVar4);
      uVar12 = 0;
      b_01.y = (float)extraout_s4_03;
      b_01.x = (float)extraout_s3_03;
      b_01.z = extraout_s5_03;
      UnityEngine.Vector3::op_Subtraction(&uStack_130,UVar5,b_01,(void *)0x0);
      maxDistance = (float)func_0x00ae8cd0(&uStack_80,WStack_118.distances,
                                           WStack_118.adjacentWayPoints,
                                           WStack_118.<HelpDistance>k__BackingField,uStack_130,
                                           uStack_12c,uStack_128,0,uVar12);
      fVar7 = fStack_6c;
      uVar6 = uStack_70;
      uVar12 = uStack_74;
      ray.m_Origin.y = (float)uStack_7c;
      ray.m_Origin.x = (float)uStack_80;
      ray.m_Origin.z = fStack_78;
      if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
        maxDistance = (float)func_0x00ba83b8();
      }
      iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
      ray.m_Direction.y = (float)uVar6;
      ray.m_Direction.x = (float)uVar12;
      ray.m_Direction.z = fVar7;
      bVar1 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,&UStack_b0,maxDistance,(int)layerMask,
                         (void *)(1 << (*(uint *)(iVar3 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                                  1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                                 1 << (*(uint *)(iVar3 + 0x30) & 0x1f)));
      if (!bVar1) {
        __this-><NearestPoint>k__BackingField = method_00;
        fVar8 = layerMask;
      }
    }
  }
  func_0x0097fc48(&uStack_58,_DAT_00e6897c);
  return;
}
