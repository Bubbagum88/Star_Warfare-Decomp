// Scorpion - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool Scorpion__RaycastTargetPlayer (Scorpion_o* __this, UnityEngine_RaycastHit_o* rayhit, const MethodInfo* method);
// RVA 0x1cb1b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Scorpion::RaycastTargetPlayer(Scorpion *__this,UnityEngine_RaycastHit *rayhit,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  int iVar2;
  UnityEngine_Transform *pUVar3;
  float fVar4;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 UVar5;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar6;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [12];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_80;
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  UnityEngine_Transform UStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_30;
  
  if (cRam00e7244f == '\0') {
    func_0x00b9583c(0x23df);
    cRam00e7244f = '\x01';
  }
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_30,pUVar3);
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_40 = 0;
  UVar5.x = (float)func_0x00ae7d38(&uStack_40,0,0x3f000000,0,0);
  UVar5.y = (float)(int)extraout_var;
  UVar5.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar9 = extraout_s3;
  uVar6 = extraout_s4;
  fVar4 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    UVar5.x = (float)func_0x00ba83b8();
    UVar5.y = (float)(int)extraout_var_00;
    UVar5.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    uVar9 = extraout_s3_00;
    uVar6 = extraout_s4_00;
    fVar4 = extraout_s5_00;
  }
  uVar8 = 0;
  b.y = (float)uVar6;
  b.x = (float)uVar9;
  b.z = fVar4;
  uVar9 = uStack_40;
  uVar6 = uStack_3c;
  uVar7 = uStack_38;
  UnityEngine.Vector3::op_Addition(&uStack_4c,UVar5,b,(void *)0x0);
  pUVar3 = __this->target;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_58,pUVar3);
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_68 = 0;
  a.x = (float)func_0x00ae7d38(&uStack_68,0,0x3f000000,0,0,uVar9,uVar6,uVar7,uVar8);
  a.y = (float)(int)extraout_var_01;
  a.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  uVar8 = 0;
  b_00.y = (float)extraout_s4_01;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_01;
  uVar9 = uStack_68;
  uVar6 = uStack_64;
  uVar7 = uStack_60;
  UnityEngine.Vector3::op_Addition(auStack_74,a,b_00,(void *)0x0);
  pUVar3 = __this->enemyTransform;
  if (pUVar3 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_80,pUVar3);
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  a_00.x = (float)func_0x00ae7d38(&uStack_90,0,0x3f000000,0,0,uVar9,uVar6,uVar7,uVar8);
  a_00.y = (float)(int)extraout_var_02;
  a_00.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  b_01.y = (float)extraout_s4_02;
  b_01.x = (float)extraout_s3_02;
  b_01.z = extraout_s5_02;
  UVar5 = UnityEngine.Vector3::op_Addition(auStack_9c,a_00,b_01,(void *)0x0);
  uVar9 = 0;
  b_02.y = (float)b_01.y;
  b_02.x = (float)extraout_s3_03;
  b_02.z = b_01.z;
  UnityEngine.Vector3::op_Subtraction(&uStack_a8,UVar5,b_02,(void *)0x0);
  func_0x00112de0(&fStack_c0,0x18);
  fVar4 = (float)func_0x00ae8cd0(&fStack_c0,uStack_4c,uStack_48,uStack_44,uStack_a8,uStack_a4,
                                 uStack_a0,0,uVar9);
  ray.m_Origin.y = fStack_bc;
  ray.m_Origin.x = fStack_c0;
  ray.m_Origin.z = fStack_b8;
  (__this->ray).m_Origin.x = fStack_c0;
  (__this->ray).m_Origin.y = fStack_bc;
  (__this->ray).m_Origin.z = fStack_b8;
  (__this->ray).m_Direction.x = fStack_b4;
  (__this->ray).m_Direction.y = fStack_b0;
  (__this->ray).m_Direction.z = fStack_ac;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar4 = (float)func_0x00ba83b8();
  }
  iVar2 = *(int *)(_DAT_00e64ff4 + 0x50);
  ray.m_Direction.y = fStack_b0;
  ray.m_Direction.x = fStack_b4;
  ray.m_Direction.z = fStack_ac;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,rayhit,fVar4,0x42c80000,
                     (void *)(1 << (*(uint *)(iVar2 + 8) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 4) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x30) & 0x1f) |
                              1 << (*(uint *)(iVar2 + 0x14) & 0x1f) |
                             1 << (*(uint *)(iVar2 + 0x24) & 0x1f)));
  return bVar1;
}
