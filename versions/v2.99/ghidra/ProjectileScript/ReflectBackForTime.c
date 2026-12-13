// ProjectileScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool ProjectileScript__ReflectBackForTime (ProjectileScript_o* __this, const MethodInfo* method);
// RVA 0x320758

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ProjectileScript::ReflectBackForTime(ProjectileScript *__this,void *method)

{
  UnityEngine_Ray ray;
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  int iVar3;
  float extraout_r0;
  AudioManager *__this_00;
  void *pvVar4;
  System_String *name;
  float fVar5;
  void *method_00;
  bool bVar6;
  float fVar7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar8 [12];
  UnityEngine_Vector3 inDirection;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 UVar9;
  UnityEngine_Vector3 worldPosition;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 pos;
  undefined8 extraout_var_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 uVar10;
  float d;
  undefined4 extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 uVar11;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 inNormal;
  UnityEngine_Vector3 b;
  void *pvVar12;
  void *pvVar13;
  undefined4 uVar14;
  UnityEngine_Transform UStack_d0;
  int iStack_c4;
  void *apvStack_c0 [3];
  undefined1 auStack_b4 [12];
  UnityEngine_Transform UStack_a8;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  UnityEngine_Transform UStack_90;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  UnityEngine_RaycastHit UStack_70;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  
  if (cRam00e72a66 == '\0') {
    func_0x00b9583c(0x1fe7);
    cRam00e72a66 = '\x01';
  }
  func_0x00112de0(&uStack_40,0x18);
  func_0x00112de0(&UStack_70,0x2c);
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_90,pUVar2);
  fVar7 = (float)func_0x00ae8cd0(&uStack_40,UStack_90.klass,UStack_90.monitor,UStack_90.m_CachedPtr,
                                 (__this->dir).x,(__this->dir).y,(__this->dir).z,0);
  ray.m_Origin.y = (float)uStack_3c;
  ray.m_Origin.x = (float)uStack_40;
  ray.m_Origin.z = fStack_38;
  if (((*(byte *)(_DAT_00e64ff4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64ff4 + 0x60) == 0)) {
    fVar7 = (float)func_0x00ba83b8();
  }
  iVar3 = *(int *)(_DAT_00e64ff4 + 0x50);
  bVar6 = false;
  ray.m_Direction.y = (float)uStack_30;
  ray.m_Direction.x = (float)uStack_34;
  ray.m_Direction.z = fStack_2c;
  bVar1 = UnityEngine.Physics::Raycast
                    ((void *)0x0,ray,&UStack_70,fVar7,0x40000000,
                     (void *)(1 << (*(uint *)(iVar3 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar3 + 4) & 0x1f) |
                             1 << (*(uint *)(iVar3 + 8) & 0x1f)));
  if (bVar1) {
    bVar6 = false;
    UVar9.x = (float)func_0x00b85d58(&UStack_90,&UStack_70,0);
    pvVar13 = UStack_90.m_CachedPtr;
    pvVar12 = UStack_90.monitor;
    pvVar4 = UStack_90.klass;
    UVar9.y = (float)(int)extraout_var;
    UVar9.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    method_00 = (void *)(__this->dir).x;
    uVar10 = extraout_s3;
    uVar11 = extraout_s4;
    fVar7 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      UVar9.x = (float)func_0x00ba83b8();
      UVar9.y = (float)(int)extraout_var_00;
      UVar9.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
      uVar10 = extraout_s3_00;
      uVar11 = extraout_s4_00;
      fVar7 = extraout_s5_00;
    }
    to.y = (float)uVar11;
    to.x = (float)uVar10;
    to.z = fVar7;
    UnityEngine.Vector3::Angle((void *)0x0,UVar9,to,method_00);
    auVar8._4_8_ = extraout_var_01;
    auVar8._0_4_ = 0x431b0000;
    inDirection._0_8_ = auVar8._0_8_;
    inDirection.z = extraout_r0;
    if ((extraout_r0 < 155.0) && (__this->isReflectTime < __this->NeedReflectTime)) {
      fVar5 = (__this->dir).z;
      uVar10 = extraout_s3_01;
      uVar11 = to.y;
      fVar7 = to.z;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        inDirection.x = (float)func_0x00ba83b8();
        inDirection.y = (float)(int)extraout_var_02;
        inDirection.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        uVar10 = extraout_s3_02;
        uVar11 = extraout_s4_01;
        fVar7 = extraout_s5_01;
      }
      uVar14 = 0;
      inNormal.y = (float)uVar11;
      inNormal.x = (float)uVar10;
      inNormal.z = fVar7;
      UnityEngine.Vector3::Reflect(&UStack_90,inDirection,inNormal,(void *)0x0);
      pvStack_80 = UStack_90.klass;
      pvStack_7c = UStack_90.monitor;
      pvStack_78 = UStack_90.m_CachedPtr;
      func_0x00ae8d14(&fStack_9c,&pvStack_80,0,UStack_90.monitor,fVar5,pvVar4,pvVar12,pvVar13,uVar14
                     );
      (__this->dir).x = fStack_9c;
      (__this->dir).y = fStack_98;
      (__this->dir).z = fStack_94;
      pUVar2 = __this->proTransform;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar9 = UnityEngine.Transform::get_position(&UStack_a8,pUVar2);
      UVar9 = UnityEngine.Vector3::op_Multiply(auStack_b4,UVar9,d,(void *)0x0);
      b.y = (float)extraout_s4_02;
      b.x = (float)extraout_s3_03;
      b.z = extraout_s5_02;
      worldPosition = UnityEngine.Vector3::op_Addition(apvStack_c0,UVar9,b,(void *)0x0);
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        worldPosition.x = (float)func_0x00bbf674();
        worldPosition.y = (float)(int)extraout_var_03;
        worldPosition.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
      }
      UnityEngine.Transform::LookAt(pUVar2,worldPosition,apvStack_c0[0]);
      iVar3 = UnityEngine.Random::Range((void *)0x0,1,5,(void *)0x0);
      __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
      iStack_c4 = iVar3;
      pvVar4 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_c4);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      name = System.String::Concat((void *)0x0,_DAT_00e71938,pvVar4,(void *)0x0);
      pUVar2 = __this->proTransform;
      if (pUVar2 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      pos = UnityEngine.Transform::get_position(&UStack_d0,pUVar2);
      if (__this_00 == (AudioManager *)0x0) {
        pos.x = (float)func_0x00bbf674();
        pos.y = (float)(int)extraout_var_04;
        pos.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
      }
      AudioManager::PlaySoundAt(__this_00,name,pos,UStack_d0.klass);
      bVar6 = true;
      __this->isReflectTime = __this->isReflectTime + 1;
    }
  }
  return bVar6;
}
