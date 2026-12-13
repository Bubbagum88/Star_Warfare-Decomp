// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// FloorInfo_o* Player__GetGround (Player_o* __this, const MethodInfo* method);
// RVA 0x3016ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FloorInfo * Player::GetGround(Player *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  FloorInfo *__this_00;
  undefined4 uVar2;
  UnityEngine_Transform *method_00;
  uint in_fpscr;
  float fVar3;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar4;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_05;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  UnityEngine_Transform UStack_80;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  UnityEngine_Vector3 UStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  UnityEngine_RaycastHit UStack_50;
  
  if (cRam00e729fd == '\0') {
    func_0x00b9583c(0x1f06);
    cRam00e729fd = '\x01';
  }
  func_0x00112de0(&UStack_50,0x2c);
  func_0x00112de0(&UStack_68,0x18);
  __this_00 = (FloorInfo *)func_0x00bcd2dc(_DAT_00e65840);
  FloorInfo::_ctor(__this_00,(void *)0x0);
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar2 = *(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c);
  if (__this_00 == (FloorInfo *)0x0) {
    func_0x00bbf674();
  }
  fVar3 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  __this_00->height = fVar3;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_up(&fStack_74,(void *)0x0);
  method_00 = __this->playerTransform;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_80,method_00);
  uStack_88 = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  a.x = (float)func_0x00ae7d38(&uStack_90,0,0x3f000000,0,0);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar2 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_9c,a,b,(void *)0x0);
  UnityEngine.Vector3::get_down(&uStack_a8,(void *)0x0);
  fVar3 = (float)func_0x00ae8cd0(&UStack_68,uStack_9c,uStack_98,uStack_94,uStack_a8,uStack_a4,
                                 uStack_a0,0,uVar2);
  uVar4 = extraout_var_00;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar3 = (float)func_0x00ba83b8();
    uVar4 = extraout_var_01;
  }
  ray.m_Direction.y = (float)uStack_58;
  ray.m_Direction.x = (float)uStack_5c;
  ray.m_Direction.z = fStack_54;
  ray.m_Origin = UStack_68;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_50,fVar3,0x41200000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f)));
  if (bVar1) {
    func_0x00b85d28(&fStack_74,&UStack_50,0);
    fVar3 = fStack_70;
    if (__this_00 == (FloorInfo *)0x0) {
      func_0x00bbf674();
    }
    __this_00->height = fVar3;
    func_0x00b85d58(&UStack_80,&UStack_50,0);
    uVar4 = extraout_var_02;
    if (__this_00 == (FloorInfo *)0x0) {
      func_0x00bbf674();
      uVar4 = extraout_var_03;
    }
    (__this_00->normal).x = (float)UStack_80.klass;
    (__this_00->normal).y = (float)UStack_80.monitor;
    (__this_00->normal).z = (float)UStack_80.m_CachedPtr;
  }
  if (__this_00 == (FloorInfo *)0x0) {
    func_0x00bbf674();
    uVar4 = extraout_var_04;
  }
  a_00.x = (__this_00->normal).y;
  a_00.y = (float)(int)uVar4;
  a_00.z = (float)(int)((ulonglong)uVar4 >> 0x20);
  if (a_00.x < 0.0) {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_05;
      a_00.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
    }
    UnityEngine.Vector3::op_UnaryNegation(&fStack_74,a_00,(void *)0x0);
    (__this_00->normal).x = fStack_74;
    (__this_00->normal).y = fStack_70;
    (__this_00->normal).z = fStack_6c;
  }
  return __this_00;
}
