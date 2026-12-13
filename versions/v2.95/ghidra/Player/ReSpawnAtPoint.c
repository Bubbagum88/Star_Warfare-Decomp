// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__ReSpawnAtPoint (Player_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x77e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::ReSpawnAtPoint(Player *__this,int index,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Animation *__this_00;
  int iVar5;
  UnityEngine_Camera *pUVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Renderer *__this_01;
  GameApp *__this_02;
  GameWorld *__this_03;
  void *pvVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_GUILayer *y;
  UnityEngine_Object *pUVar11;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Object *original;
  float fVar12;
  undefined8 uVar13;
  UnityEngine_Vector3 UVar14;
  UnityEngine_Quaternion UVar15;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  UnityEngine_Transform UVar18;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_a4 [16];
  void *apvStack_94 [3];
  undefined1 auStack_88 [12];
  UnityEngine_Transform UStack_7c;
  void *pvStack_6c;
  UnityEngine_Transform UStack_64;
  UnityEngine_Transform UStack_54;
  undefined1 auStack_44 [20];
  UnityEngine_ReferenceData UStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c570 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar4;
    uVar4 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar4;
    uVar4 = func_0x00e8f1d0(0x142);
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x170);
    *(undefined4 *)PTR_DAT_0127d080 = uVar4;
    cRam0141c570 = '\x01';
  }
  UVar18.klass = (void *)0x0;
  UVar18.monitor = (void *)0x0;
  UVar18.m_UnityRuntimeReferenceData.instanceID = 0;
  UVar18.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  auStack_44._12_8_ = 0;
  UStack_30.instanceID = 0;
  UStack_30.cachedPtr = (void *)0x0;
  if ((__this->playerObj == (UnityEngine_GameObject *)0x0) ||
     (__this_00 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
     __this_00 == (UnityEngine_Animation *)0x0)) goto LAB_0007c262;
  UnityEngine.Animation::Stop(__this_00,(void *)0x0);
  func_0x00e97d5c(&uStack_28,4,__this);
  iVar5 = (*(code *)*puStack_24)(uStack_28);
  if (iVar5 == 1) {
    pUVar6 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((((pUVar6 == (UnityEngine_Camera *)0x0) ||
         (pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pUVar6,(void *)0x0)
         , pUVar7 == (UnityEngine_Transform *)0x0)) ||
        (pUVar7 = UnityEngine.Transform::Find
                            (pUVar7,*(System_String **)PTR_DAT_0127cfc8,(void *)0x0),
        pUVar7 == (UnityEngine_Transform *)0x0)) ||
       (__this_01 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar7,(void *)0x0)
       , __this_01 == (UnityEngine_Renderer *)0x0)) goto LAB_0007c262;
    UnityEngine.Renderer::set_enabled(__this_01,false,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    __this_02 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((__this_02 == (GameApp *)0x0) ||
       (__this_03 = GameApp::GetGameWorld(__this_02,(void *)0x0), __this_03 == (GameWorld *)0x0))
    goto LAB_0007c262;
    GameWorld::set_State(__this_03,0,(void *)0x0);
  }
  puVar1 = PTR_DAT_0127ccac;
  iVar5 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  pvVar8 = UnityEngine.GameObject::FindGameObjectsWithTag
                     ((void *)0x0,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x14),(void *)0x0);
  if (pvVar8 != (void *)0x0) {
    pUVar7 = __this->playerTransform;
    if (*(uint *)((int)pvVar8 + 0xc) <= (uint)index) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar9 = *(UnityEngine_GameObject **)((int)pvVar8 + index * 4 + 0x10);
    if (((pUVar9 != (UnityEngine_GameObject *)0x0) &&
        (pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
        pUVar10 != (UnityEngine_Transform *)0x0)) &&
       (UVar14 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_44,pUVar10),
       pUVar7 != (UnityEngine_Transform *)0x0)) {
      UnityEngine.Transform::set_position(pUVar7,UVar14,(void *)auStack_44._0_4_);
      pUVar7 = __this->playerTransform;
      if (*(uint *)((int)pvVar8 + 0xc) <= (uint)index) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar9 = *(UnityEngine_GameObject **)((int)pvVar8 + index * 4 + 0x10);
      if (((pUVar9 != (UnityEngine_GameObject *)0x0) &&
          (pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
          pUVar10 != (UnityEngine_Transform *)0x0)) &&
         (UVar15 = UnityEngine.Transform::get_rotation(&UStack_54,pUVar10),
         pUVar7 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::set_rotation(pUVar7,UVar15,UStack_54.klass);
        puVar1 = PTR_DAT_0127cc68;
        iVar5 = *(int *)PTR_DAT_0127cc68;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar4 = **(undefined4 **)(iVar5 + 0x50);
        func_0x00e97d5c(&uStack_28,5,__this);
        (*(code *)*puStack_24)(uStack_28,uVar4);
        __this-><Hp>k__BackingField = __this-><MaxHp>k__BackingField;
        __this-><SendingRebirthRequest>k__BackingField = false;
        func_0x00e97d5c(&uStack_28,4,__this);
        iVar5 = (*(code *)*puStack_24)(uStack_28);
        if (iVar5 == 1) {
          pUVar6 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
          if (pUVar6 == (UnityEngine_Camera *)0x0) goto LAB_0007c262;
          y = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)pUVar6,*(void **)PTR_DAT_0127ca88);
          bVar3 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)y,
                             (void *)0x0);
          if (bVar3) {
            if (*(uint *)((int)pvVar8 + 0xc) <= (uint)index) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar9 = *(UnityEngine_GameObject **)((int)pvVar8 + index * 4 + 0x10);
            if ((pUVar9 == (UnityEngine_GameObject *)0x0) ||
               (pUVar7 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
               pUVar7 == (UnityEngine_Transform *)0x0)) goto LAB_0007c262;
            UVar15 = UnityEngine.Transform::get_rotation(&UStack_64,pUVar7);
            auStack_44._12_8_ = UStack_64._0_8_;
            UStack_30 = UStack_64.m_UnityRuntimeReferenceData;
            UnityEngine.Quaternion::get_eulerAngles
                      (UVar15,&UStack_7c.m_UnityRuntimeReferenceData.cachedPtr);
            UVar18 = UStack_64;
            if (y == (UnityEngine_GUILayer *)0x0) goto LAB_0007c262;
            y[1].klass = pvStack_6c;
          }
        }
        pUVar11 = UnityEngine.Resources::Load
                            ((void *)0x0,*(System_String **)PTR_DAT_0127d080,(void *)0x0);
        original = (UnityEngine_Object *)0x0;
        if ((pUVar11 != (UnityEngine_Object *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c750)
           ) {
          original = pUVar11;
        }
        if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position(&UStack_7c,__this->playerTransform);
          UVar14 = UnityEngine.Vector3::get_up(auStack_88,(void *)0x0);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3;
          b.z = extraout_s5;
          UnityEngine.Vector3::op_Addition(apvStack_94,UVar14,b,(void *)0x0);
          UVar15 = UnityEngine.Quaternion::get_identity(auStack_a4,(void *)0x0);
          rotation.x = UVar15.w;
          rotation.y = (float)extraout_s4_00;
          rotation.w = (float)extraout_s6;
          rotation.z = (float)extraout_s5_00;
          UnityEngine.Object::Instantiate
                    ((void *)0x0,original,UVar15._0_12_,rotation,apvStack_94[0]);
          return;
        }
      }
    }
  }
LAB_0007c262:
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0xdc);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (*(char *)(iVar5 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return;
      }
      iVar5 = func_0x00e899f0(0);
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return;
      }
      fVar12 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      uVar13 = UVar18._0_8_;
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        uVar13 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar12 = *(float *)(iVar5 + 8);
      }
      auVar17._4_12_ = extraout_var_00;
      auVar17._0_4_ = fVar12;
      FloatVectorSub(uVar13,auVar17._0_8_,2,0x20);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar4 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar4;
        uVar4 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
        cRam0141dc80 = '\x01';
      }
      puVar2 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 0x11) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar5 + 0x18) = 1;
      *(undefined1 *)(iVar5 + 0x19) = 1;
      *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
      puVar1 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)puVar2;
      *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)puVar1;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar5);
      return;
    }
    auVar16._0_4_ = *(undefined4 *)(iVar5 + 8);
    auVar16._4_12_ = extraout_var;
    uVar13 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2,0x20);
    if (*(float *)(iVar5 + 0xc) < (float)uVar13) {
      return;
    }
  }
  return;
}
