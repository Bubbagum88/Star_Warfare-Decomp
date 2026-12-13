// TrackingMissileScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void TrackingMissileScript__OnTriggerEnter (TrackingMissileScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x147ad4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TrackingMissileScript::OnTriggerEnter
               (TrackingMissileScript *__this,UnityEngine_Collider *other,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 extraout_r0;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  void *pvVar8;
  Timer *pTVar9;
  void *pvVar10;
  AudioManager *unaff_r5;
  int unaff_r6;
  UnityEngine_Object *original;
  undefined8 uVar11;
  UnityEngine_Vector3 pos;
  undefined4 extraout_s3;
  undefined1 auVar16 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var [12];
  undefined1 auVar13 [16];
  UnityEngine_Quaternion UVar14;
  undefined4 extraout_s3_00;
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float fVar17;
  UnityEngine_Quaternion rotation;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined8 uStack_94;
  undefined4 uStack_8c;
  void *pvStack_88;
  AudioManager *pAStack_84;
  AudioManager *pAStack_80;
  void **ppvStack_7c;
  undefined4 uStack_78;
  float fStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [20];
  float fStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  void *pvStack_38;
  void *apvStack_34 [2];
  void *pvStack_2c;
  
  if (__this->destroyed != false) {
    return;
  }
  if (cRam0141d644 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar3;
    uVar3 = func_0x00e8f1d0(0x280);
    *(undefined4 *)PTR_DAT_0127d534 = uVar3;
    uVar3 = func_0x00e8f1d0(0x235);
    *(undefined4 *)PTR_DAT_0127d52c = uVar3;
    cRam0141d644 = '\x01';
  }
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127d534,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar4;
  }
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  pvVar10 = (void *)0x141d644;
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_34,pUVar5);
    UVar14 = UnityEngine.Quaternion::get_identity(&pvStack_44,(void *)0x0);
    fStack_74 = (float)pvStack_2c;
    pvStack_70 = pvStack_44;
    uStack_6c = uStack_40;
    iStack_68 = iStack_3c;
    pvStack_64 = pvStack_38;
    uStack_60 = 0;
    rotation.x = UVar14.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    UnityEngine.Object::Instantiate((void *)0x0,original,UVar14._0_12_,rotation,apvStack_34[0]);
    unaff_r5 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    pvVar10 = pvStack_38;
    unaff_r6 = iStack_3c;
    if ((pUVar5 != (UnityEngine_Transform *)0x0) &&
       (pos = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_5c + 0xc),pUVar5),
       unaff_r5 != (AudioManager *)0x0)) {
      fStack_74 = fStack_48;
      pvStack_70 = (void *)0x0;
      AudioManager::PlaySoundAt
                (unaff_r5,*(System_String **)PTR_DAT_0127d52c,pos,(void *)auStack_5c._12_4_);
      pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      UnityEngine.Object::DestroyObject((void *)0x0,(UnityEngine_Object *)pUVar6,(void *)0x0);
      __this->destroyed = true;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        pvVar10 = (void *)0x0;
        auVar15._0_12_ =
             UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_5c,pUVar5);
        puVar1 = PTR_DAT_0127cc1c;
        auVar15._12_4_ = extraout_s3_00;
        fVar17 = __this->explosionRadius;
        iVar7 = *(int *)PTR_DAT_0127cc1c;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          auVar15._0_4_ = func_0x00e97f1c();
          auVar15._4_12_ = extraout_var_00;
          iVar7 = *(int *)puVar1;
        }
        unaff_r6 = 1;
        uStack_6c = 0;
        pvStack_70 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x14) & 0x1f));
        fStack_74 = fVar17;
        unaff_r5 = UnityEngine.Physics::OverlapSphere
                             ((void *)0x0,auVar15._0_12_,auVar15._12_4_,auStack_5c._0_4_,
                              (void *)auStack_5c._4_4_);
        if (unaff_r5 != (AudioManager *)0x0) {
          pvVar10 = (void *)0x0;
          while( true ) {
            pvVar8 = (unaff_r5->m_UnityRuntimeReferenceData).cachedPtr;
            if ((int)pvVar8 <= (int)pvVar10) {
              return;
            }
            if (pvVar8 <= pvVar10) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((*(UnityEngine_Component **)(&unaff_r5->bMuteSound + (int)pvVar10 * 4) ==
                 (UnityEngine_Component *)0x0) ||
               (pUVar6 = UnityEngine.Component::get_gameObject
                                   (*(UnityEngine_Component **)
                                     (&unaff_r5->bMuteSound + (int)pvVar10 * 4),(void *)0x0),
               pUVar6 == (UnityEngine_GameObject *)0x0)) break;
            unaff_r6 = UnityEngine.GameObject::get_layer(pUVar6,(void *)0x0);
            iVar7 = *(int *)puVar1;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar7 = *(int *)puVar1;
            }
            if (unaff_r6 == *(int *)(*(int *)(iVar7 + 0x50) + 0x14)) {
              if (__this->localPlayer == (Player *)0x0) break;
              Player::OnHit(__this->localPlayer,__this->explosionDamage,(void *)0x0);
            }
            pvVar10 = (void *)((int)pvVar10 + 1);
          }
        }
      }
    }
  }
  pvVar8 = (void *)func_0x00e899f0();
  uStack_78 = 0x14bd1b;
  pAStack_84 = pvVar10;
  pAStack_80 = unaff_r5;
  ppvStack_7c = apvStack_34 + 0xb;
  if (cRam0141d648 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    uVar3 = func_0x00e8e7f8(0x109);
    *(undefined4 *)PTR_DAT_0127cb04 = uVar3;
    uVar3 = func_0x00e8e7f8(0x10b);
    *(undefined4 *)PTR_DAT_0127caa0 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
    cRam0141d648 = '\x01';
  }
  uVar3 = *(undefined4 *)PTR_DAT_0127c898;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,4);
  *(undefined4 *)((int)pvVar8 + 0x1fc) = uVar3;
  uVar3 = *(undefined4 *)PTR_DAT_0127cb04;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,3);
  *(undefined4 *)((int)pvVar8 + 0x204) = uVar3;
  uVar3 = *(undefined4 *)PTR_DAT_0127caa0;
  func_0x00e87108(uVar3);
  uVar3 = func_0x00e860a0(uVar3,3);
  *(undefined4 *)((int)pvVar8 + 0x208) = uVar3;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x20c) = pTVar9;
  if (((*(byte *)(*(int *)PTR_DAT_0127cac4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cac4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvStack_88 = pAStack_84;
  pAStack_84 = pAStack_80;
  pAStack_80 = (AudioManager *)unaff_r6;
  if (cRam0141d104 == '\0') {
    uVar3 = func_0x00e8e7f8(0xc2,0);
    *(undefined4 *)PTR_DAT_0127c980 = uVar3;
    uVar3 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d104 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)((int)pvVar8 + 0x90) = extraout_r0;
  puVar1 = PTR_DAT_0127c980;
  *(undefined4 *)((int)pvVar8 + 0xd0) = 0xc2c80000;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
  }
  puVar2 = PTR_DAT_0127ccb4;
  *(undefined4 *)((int)pvVar8 + 0xd4) = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x5c);
  *(undefined4 *)((int)pvVar8 + 0xdc) = 0x42c80000;
  *(undefined4 *)((int)pvVar8 + 0x104) = 0xffffffff;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x108) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x15c) = pTVar9;
  auVar12._0_12_ = UnityEngine.Vector3::get_zero(&uStack_94,(void *)0x0);
  puVar1 = PTR_DAT_0127cb44;
  auVar12._12_4_ = extraout_s3;
  auVar16 = auVar12._4_12_;
  *(undefined4 *)((int)pvVar8 + 0x170) = uStack_8c;
  *(undefined8 *)((int)pvVar8 + 0x168) = uStack_94;
  iVar7 = *(int *)puVar1;
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar1;
    auVar16 = extraout_var;
  }
  auVar13._0_4_ = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 0x4c);
  auVar13._4_12_ = auVar16;
  uVar11 = FixedToFP(auVar13._0_8_,0,0,0,0x20);
  *(int *)((int)pvVar8 + 0x174) = (int)uVar11;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x17c) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1a0) = pTVar9;
  UnityEngine.Vector3::get_zero(&uStack_a0,(void *)0x0);
  *(undefined4 *)((int)pvVar8 + 0x1ac) = uStack_98;
  *(undefined8 *)((int)pvVar8 + 0x1a4) = uStack_a0;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1b4) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1bc) = pTVar9;
  pTVar9 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar9,(void *)0x0);
  *(Timer **)((int)pvVar8 + 0x1c4) = pTVar9;
  System.Object::_ctor(pvVar8,(void *)0x0);
  return;
}
