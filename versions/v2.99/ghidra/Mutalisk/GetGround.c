// Mutalisk - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Mutalisk__GetGround (Mutalisk_o* __this, const MethodInfo* method);
// RVA 0x4315a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Mutalisk::GetGround(Mutalisk *__this,void *method)

{
  UnityEngine_Ray ray;
  void *pvVar1;
  UnityEngine_GameObject *pUVar2;
  bool bVar3;
  void *pvVar4;
  void *pvVar5;
  UnityEngine_RaycastHit *hitInfo;
  uint in_fpscr;
  undefined4 uVar6;
  float maxDistance;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar7;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  UnityEngine_GameObject *pUStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  UnityEngine_GameObject *pUStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  UnityEngine_Transform UStack_3c;
  void *pvStack_30;
  void *pvStack_2c;
  UnityEngine_GameObject *pUStack_28;
  
  if (cRam00e72e59 == '\0') {
    func_0x00b9583c(0x1c2c);
    cRam00e72e59 = '\x01';
  }
  if (((*(byte *)(_DAT_00e6504c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6504c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar6 = VectorSignedToFloat(*(undefined4 *)(*(int *)(_DAT_00e6504c + 0x50) + 0x4c),
                              (byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)((int)method + 0x180) = uVar6;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Vector3::get_up(&pvStack_30,(void *)0x0);
  pvVar5 = pvStack_2c;
  pvVar4 = *(void **)((int)method + 0xc);
  pvStack_7c = pvStack_30;
  pUStack_80 = pUStack_28;
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_3c,pvVar4);
  uStack_40 = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  a.x = (float)func_0x00ae7d38(&uStack_48,0,0x40900000,0,0);
  a.y = (float)(int)extraout_var;
  a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  uVar6 = 0;
  b.y = (float)extraout_s4;
  b.x = (float)extraout_s3;
  b.z = extraout_s5;
  UnityEngine.Vector3::op_Addition(&uStack_54,a,b,(void *)0x0);
  UnityEngine.Vector3::get_down(&uStack_60,(void *)0x0);
  func_0x00112de0(&pvStack_78,0x18);
  maxDistance = (float)func_0x00ae8cd0(&pvStack_78,uStack_54,uStack_50,uStack_4c,uStack_60,uStack_5c
                                       ,uStack_58,0,uVar6);
  pUVar2 = pUStack_70;
  pvVar1 = pvStack_74;
  pvVar4 = pvStack_78;
  hitInfo = (UnityEngine_RaycastHit *)((int)method + 0x138);
  *(void **)((int)method + 0x120) = pvStack_78;
  *(void **)((int)method + 0x124) = pvStack_74;
  *(UnityEngine_GameObject **)((int)method + 0x128) = pUStack_70;
  *(undefined4 *)((int)method + 300) = uStack_6c;
  *(undefined4 *)((int)method + 0x130) = uStack_68;
  *(float *)((int)method + 0x134) = fStack_64;
  uVar7 = extraout_var_00;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    maxDistance = (float)func_0x00ba83b8();
    uVar7 = extraout_var_01;
  }
  ray.m_Direction.y = (float)uStack_68;
  ray.m_Direction.x = (float)uStack_6c;
  ray.m_Direction.z = fStack_64;
  ray.m_Origin.y = (float)pvVar1;
  ray.m_Origin.x = (float)pvVar4;
  ray.m_Origin.z = (float)pUVar2;
  bVar3 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,hitInfo,maxDistance,0x42c80000,
                     (void *)(1 << (*(uint *)(*(int *)(_DAT_00e64ff4 + 0x50) + 8) & 0x1f)));
  if (bVar3) {
    func_0x00b85d28(&pvStack_78,hitInfo,0);
    *(void **)((int)method + 0x180) = pvStack_74;
    func_0x00b85d58(&pvStack_30,hitInfo,0);
    pvStack_7c = pvStack_30;
    pUStack_80 = pUStack_28;
    pvVar5 = pvStack_2c;
    uVar7 = extraout_var_02;
  }
  a_00.y = (float)(int)uVar7;
  a_00.z = (float)(int)((ulonglong)uVar7 >> 0x20);
  a_00.x = (float)pvVar5;
  if (0.0 <= (float)pvVar5) {
    pvStack_78 = pvStack_7c;
    pUStack_70 = pUStack_80;
  }
  else {
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a_00.x = (float)func_0x00ba83b8();
      a_00.y = (float)(int)extraout_var_03;
      a_00.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    }
    a_00 = UnityEngine.Vector3::op_UnaryNegation(&pvStack_78,a_00,(void *)0x0);
    pvVar5 = pvStack_74;
  }
  __this->klass = pvStack_78;
  __this->monitor = pvVar5;
  __this->enemyObject = pUStack_70;
  return a_00;
}
