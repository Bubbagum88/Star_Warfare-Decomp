// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__Init (Earthworm_o* __this, UnityEngine_GameObject_o* gObject, const MethodInfo* method);
// RVA 0x11210c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::Init(Earthworm *__this,UnityEngine_GameObject *gObject,void *method)

{
  undefined *puVar1;
  UnityEngine_Collider *method_00;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  UnityEngine_GameObject *pUVar4;
  int iVar5;
  void *pvVar6;
  UnityEngine_Object *pUVar7;
  void *method_01;
  int iVar8;
  int *piVar9;
  UnityEngine_Collider *unaff_r6;
  UnityEngine_Object *unaff_r8;
  float extraout_s0;
  UnityEngine_Vector3 UVar10;
  float x;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float extraout_s3;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  undefined4 extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 b;
  undefined8 uVar12;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  int iStack_e4;
  UnityEngine_Transform *pUStack_e0;
  UnityEngine_Collider *pUStack_dc;
  undefined1 **ppuStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_bc;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [20];
  undefined4 uStack_90;
  UnityEngine_Object *pUStack_8c;
  int *piStack_88;
  UnityEngine_Transform *pUStack_84;
  UnityEngine_Collider *pUStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [24];
  UnityEngine_Collider *pUStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar9 = (int *)0x141d07c;
  if (cRam0141d07c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar2;
    uVar2 = func_0x00e8e7f8(0x1ca);
    *(undefined4 *)PTR_DAT_0127d690 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7a);
    *(undefined4 *)PTR_DAT_0127c6d4 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8f1d0(0x202);
    *(undefined4 *)PTR_DAT_0127daa4 = uVar2;
    uVar2 = func_0x00e8f1d0(0x203);
    *(undefined4 *)PTR_DAT_0127daa8 = uVar2;
    cRam0141d07c = '\x01';
  }
  uStack_30 = 0;
  pUStack_34 = (UnityEngine_Collider *)0x0;
  uStack_2c = 0;
  EnemyBoss::Init((EnemyBoss *)__this,gObject,(void *)0x0);
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    gObject = (UnityEngine_GameObject *)
              UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
    unaff_r8 = (UnityEngine_Object *)PTR_DAT_0127ca34;
    if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if ((gObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar3 = UnityEngine.Transform::FindChild
                           ((UnityEngine_Transform *)gObject,
                            *(System_String **)(*(int *)(*(int *)unaff_r8 + 0x50) + 0x78),
                            (void *)0x0), pUVar3 != (UnityEngine_Transform *)0x0)) {
      pUVar4 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar3,(void *)0x0);
      __this->bipObject = pUVar4;
      puVar1 = PTR_DAT_0127d690;
      uVar2 = *(undefined4 *)PTR_DAT_0127d690;
      func_0x00e87108(uVar2);
      gObject = (UnityEngine_GameObject *)func_0x00e860a0(uVar2,3);
      __this->touchColliders = gObject;
      if ((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
         ((((pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0),
            pUVar3 != (UnityEngine_Transform *)0x0 &&
            (pUVar3 = UnityEngine.Transform::FindChild
                                (pUVar3,*(System_String **)
                                         (*(int *)(*(int *)unaff_r8 + 0x50) + 0x80),(void *)0x0),
            pUVar3 != (UnityEngine_Transform *)0x0)) &&
           (pUVar4 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUVar3,(void *)0x0),
           pUVar4 != (UnityEngine_GameObject *)0x0)) &&
          (unaff_r6 = UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0),
          gObject != (UnityEngine_GameObject *)0x0)))) {
        if ((((UnityEngine_Transform *)gObject)->m_UnityRuntimeReferenceData).cachedPtr ==
            (void *)0x0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((unaff_r6 != (UnityEngine_Collider *)0x0) &&
           (iVar5 = func_0x00e87760(*(undefined4 *)
                                     ((int)((UnityEngine_Transform *)gObject)->klass + 0x18),
                                    unaff_r6->klass), iVar5 == 0)) goto LAB_00116906;
        ((UnityEngine_Transform *)(gObject + 1))->klass = unaff_r6;
        if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
          piVar9 = __this->touchColliders;
          pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
          if (((pUVar3 != (UnityEngine_Transform *)0x0) &&
              (pUVar3 = UnityEngine.Transform::FindChild
                                  (pUVar3,*(System_String **)
                                           (*(int *)(*(int *)unaff_r8 + 0x50) + 0x84),(void *)0x0),
              pUVar3 != (UnityEngine_Transform *)0x0)) &&
             ((pUVar4 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar3,(void *)0x0),
              pUVar4 != (UnityEngine_GameObject *)0x0 &&
              (gObject = (UnityEngine_GameObject *)
                         UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0),
              piVar9 != (int *)0x0)))) {
            if ((uint)piVar9[3] < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((gObject != (UnityEngine_GameObject *)0x0) &&
               (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                        ((UnityEngine_Collider *)gObject)->klass), iVar5 == 0))
            goto LAB_00116906;
            piVar9[5] = (int)gObject;
            if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
              piVar9 = __this->touchColliders;
              pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
              if ((((pUVar3 != (UnityEngine_Transform *)0x0) &&
                   (pUVar3 = UnityEngine.Transform::FindChild
                                       (pUVar3,*(System_String **)
                                                (*(int *)(*(int *)unaff_r8 + 0x50) + 0x88),
                                        (void *)0x0), pUVar3 != (UnityEngine_Transform *)0x0)) &&
                  (pUVar4 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar3,(void *)0x0),
                  pUVar4 != (UnityEngine_GameObject *)0x0)) &&
                 (gObject = (UnityEngine_GameObject *)
                            UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0),
                 piVar9 != (int *)0x0)) {
                if ((uint)piVar9[3] < 3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                if ((gObject != (UnityEngine_GameObject *)0x0) &&
                   (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                            ((UnityEngine_Collider *)gObject)->klass), iVar5 == 0))
                goto LAB_00116906;
                piVar9[6] = (int)gObject;
                uVar2 = *(undefined4 *)puVar1;
                func_0x00e87108(uVar2);
                gObject = (UnityEngine_GameObject *)func_0x00e860a0(uVar2,6);
                __this->tailColliders = gObject;
                if ((((__this->enemyObject != (UnityEngine_GameObject *)0x0) &&
                     ((pUVar3 = UnityEngine.GameObject::get_transform
                                          (__this->enemyObject,(void *)0x0),
                      pUVar3 != (UnityEngine_Transform *)0x0 &&
                      (pUVar3 = UnityEngine.Transform::FindChild
                                          (pUVar3,*(System_String **)
                                                   (*(int *)(*(int *)unaff_r8 + 0x50) + 0x8c),
                                           (void *)0x0), pUVar3 != (UnityEngine_Transform *)0x0))))
                    && (pUVar4 = UnityEngine.Component::get_gameObject
                                           ((UnityEngine_Component *)pUVar3,(void *)0x0),
                       pUVar4 != (UnityEngine_GameObject *)0x0)) &&
                   (unaff_r6 = UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0),
                   gObject != (UnityEngine_GameObject *)0x0)) {
                  if ((((UnityEngine_Transform *)gObject)->m_UnityRuntimeReferenceData).cachedPtr ==
                      (void *)0x0) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((unaff_r6 != (UnityEngine_Collider *)0x0) &&
                     (iVar5 = func_0x00e87760(*(undefined4 *)
                                               ((int)((UnityEngine_Transform *)gObject)->klass +
                                               0x18),unaff_r6->klass), iVar5 == 0))
                  goto LAB_00116906;
                  ((UnityEngine_Transform *)(gObject + 1))->klass = unaff_r6;
                  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                    piVar9 = __this->tailColliders;
                    pUVar3 = UnityEngine.GameObject::get_transform(__this->enemyObject,(void *)0x0);
                    if ((((pUVar3 != (UnityEngine_Transform *)0x0) &&
                         (pUVar3 = UnityEngine.Transform::FindChild
                                             (pUVar3,*(System_String **)
                                                      (*(int *)(*(int *)unaff_r8 + 0x50) + 0x90),
                                              (void *)0x0), pUVar3 != (UnityEngine_Transform *)0x0))
                        && (pUVar4 = UnityEngine.Component::get_gameObject
                                               ((UnityEngine_Component *)pUVar3,(void *)0x0),
                           pUVar4 != (UnityEngine_GameObject *)0x0)) &&
                       (gObject = (UnityEngine_GameObject *)
                                  UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0),
                       piVar9 != (int *)0x0)) {
                      if ((uint)piVar9[3] < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                      }
                      if ((gObject != (UnityEngine_GameObject *)0x0) &&
                         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                                  ((UnityEngine_Collider *)gObject)->klass),
                         iVar5 == 0)) goto LAB_00116906;
                      piVar9[5] = (int)gObject;
                      if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                        piVar9 = __this->tailColliders;
                        pUVar3 = UnityEngine.GameObject::get_transform
                                           (__this->enemyObject,(void *)0x0);
                        if (((pUVar3 != (UnityEngine_Transform *)0x0) &&
                            (pUVar3 = UnityEngine.Transform::FindChild
                                                (pUVar3,*(System_String **)
                                                         (*(int *)(*(int *)unaff_r8 + 0x50) + 0x94),
                                                 (void *)0x0),
                            pUVar3 != (UnityEngine_Transform *)0x0)) &&
                           ((pUVar4 = UnityEngine.Component::get_gameObject
                                                ((UnityEngine_Component *)pUVar3,(void *)0x0),
                            pUVar4 != (UnityEngine_GameObject *)0x0 &&
                            (gObject = (UnityEngine_GameObject *)
                                       UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0),
                            piVar9 != (int *)0x0)))) {
                          if ((uint)piVar9[3] < 3) {
                            func_0x00e89b48();
                            func_0x00e89944();
                          }
                          if ((gObject != (UnityEngine_GameObject *)0x0) &&
                             (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                                      ((UnityEngine_Collider *)gObject)->klass),
                             iVar5 == 0)) goto LAB_00116906;
                          piVar9[6] = (int)gObject;
                          if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                            piVar9 = __this->tailColliders;
                            pUVar3 = UnityEngine.GameObject::get_transform
                                               (__this->enemyObject,(void *)0x0);
                            if ((((pUVar3 != (UnityEngine_Transform *)0x0) &&
                                 (pUVar3 = UnityEngine.Transform::FindChild
                                                     (pUVar3,*(System_String **)
                                                              (*(int *)(*(int *)unaff_r8 + 0x50) +
                                                              0x98),(void *)0x0),
                                 pUVar3 != (UnityEngine_Transform *)0x0)) &&
                                (pUVar4 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar3,(void *)0x0),
                                pUVar4 != (UnityEngine_GameObject *)0x0)) &&
                               (gObject = (UnityEngine_GameObject *)
                                          UnityEngine.GameObject::get_collider(pUVar4,(void *)0x0),
                               piVar9 != (int *)0x0)) {
                              if ((uint)piVar9[3] < 4) {
                                func_0x00e89b48();
                                func_0x00e89944();
                              }
                              if ((gObject != (UnityEngine_GameObject *)0x0) &&
                                 (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                                          ((UnityEngine_Collider *)gObject)->klass),
                                 iVar5 == 0)) goto LAB_00116906;
                              piVar9[7] = (int)gObject;
                              if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                                piVar9 = __this->tailColliders;
                                pUVar3 = UnityEngine.GameObject::get_transform
                                                   (__this->enemyObject,(void *)0x0);
                                if (((pUVar3 != (UnityEngine_Transform *)0x0) &&
                                    (pUVar3 = UnityEngine.Transform::FindChild
                                                        (pUVar3,*(System_String **)
                                                                 (*(int *)(*(int *)unaff_r8 + 0x50)
                                                                 + 0x9c),(void *)0x0),
                                    pUVar3 != (UnityEngine_Transform *)0x0)) &&
                                   ((pUVar4 = UnityEngine.Component::get_gameObject
                                                        ((UnityEngine_Component *)pUVar3,(void *)0x0
                                                        ), pUVar4 != (UnityEngine_GameObject *)0x0
                                    && (gObject = (UnityEngine_GameObject *)
                                                  UnityEngine.GameObject::get_collider
                                                            (pUVar4,(void *)0x0),
                                       piVar9 != (int *)0x0)))) {
                                  if ((uint)piVar9[3] < 5) {
                                    func_0x00e89b48();
                                    func_0x00e89944();
                                  }
                                  if ((gObject != (UnityEngine_GameObject *)0x0) &&
                                     (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                                              ((UnityEngine_Collider *)gObject)->
                                                              klass), iVar5 == 0))
                                  goto LAB_00116906;
                                  piVar9[8] = (int)gObject;
                                  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
                                    piVar9 = __this->tailColliders;
                                    pUVar3 = UnityEngine.GameObject::get_transform
                                                       (__this->enemyObject,(void *)0x0);
                                    if ((((pUVar3 != (UnityEngine_Transform *)0x0) &&
                                         (pUVar3 = UnityEngine.Transform::FindChild
                                                             (pUVar3,*(System_String **)
                                                                      (*(int *)(*(int *)unaff_r8 +
                                                                               0x50) + 0xa0),
                                                              (void *)0x0),
                                         pUVar3 != (UnityEngine_Transform *)0x0)) &&
                                        (pUVar4 = UnityEngine.Component::get_gameObject
                                                            ((UnityEngine_Component *)pUVar3,
                                                             (void *)0x0),
                                        pUVar4 != (UnityEngine_GameObject *)0x0)) &&
                                       (gObject = (UnityEngine_GameObject *)
                                                  UnityEngine.GameObject::get_collider
                                                            (pUVar4,(void *)0x0),
                                       piVar9 != (int *)0x0)) {
                                      if ((uint)piVar9[3] < 6) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                      }
                                      if ((gObject != (UnityEngine_GameObject *)0x0) &&
                                         (iVar5 = func_0x00e87760(*(undefined4 *)(*piVar9 + 0x18),
                                                                  ((UnityEngine_Collider *)gObject)
                                                                  ->klass), iVar5 == 0))
                                      goto LAB_00116906;
                                      piVar9[9] = (int)gObject;
                                      piVar9 = __this->touchColliders;
                                      if (piVar9 != (int *)0x0) {
                                        if (piVar9[3] == 0) {
                                          func_0x00e89b48();
                                          func_0x00e89944();
                                        }
                                        __this->bodyCollider = (UnityEngine_Collider *)piVar9[4];
                                        gObject = *(UnityEngine_GameObject **)PTR_DAT_0127c6d4;
                                        func_0x00e87108(gObject);
                                        pvVar6 = (void *)func_0x00e860a0(gObject,1);
                                        __this->trails = pvVar6;
                                        pUVar7 = UnityEngine.Resources::Load
                                                           ((void *)0x0,
                                                            *(System_String **)PTR_DAT_0127daa4,
                                                            (void *)0x0);
                                        unaff_r8 = (UnityEngine_Object *)0x0;
                                        if ((pUVar7 != (UnityEngine_Object *)0x0) &&
                                           (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
                                          unaff_r8 = pUVar7;
                                        }
                                        if (__this->enemyTransform != (UnityEngine_Transform *)0x0)
                                        {
                                          piVar9 = (int *)0x0;
                                          UnityEngine.Transform::get_position
                                                    ((UnityEngine_Transform *)(auStack_4c + 0xc),
                                                     __this->enemyTransform);
                                          if (__this->enemyTransform != (UnityEngine_Transform *)0x0
                                             ) {
                                            UVar10 = UnityEngine.Transform::get_position
                                                               ((UnityEngine_Transform *)auStack_4c,
                                                                __this->enemyTransform);
                                            uStack_74 = 0;
                                            UnityEngine.Vector3::_ctor(UVar10,x,y,z,&pUStack_34);
                                            uVar2 = uStack_2c;
                                            method_00 = pUStack_34;
                                            piVar9 = __this->trails;
                                            UVar11 = UnityEngine.Quaternion::get_identity
                                                               (&uStack_5c,(void *)0x0);
                                            uStack_74 = uVar2;
                                            uStack_70 = uStack_5c;
                                            uStack_6c = uStack_58;
                                            uStack_68 = uStack_54;
                                            uStack_64 = uStack_50;
                                            uStack_60 = 0;
                                            rotation.x = UVar11.w;
                                            rotation.y = (float)extraout_s4;
                                            rotation.w = (float)extraout_s6;
                                            rotation.z = (float)extraout_s5;
                                            gObject = (UnityEngine_GameObject *)
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,unaff_r8,UVar11._0_12_,
                                                                 rotation,method_00);
                                            unaff_r6 = method_00;
                                            if (piVar9 != (int *)0x0) {
                                              if (piVar9[3] == 0) {
                                                func_0x00e89b48();
                                                UVar11.x = (float)func_0x00e89944();
                                                UVar11.y = (float)extraout_var._0_4_;
                                                UVar11.z = (float)extraout_var._4_4_;
                                                UVar11.w = (float)extraout_var._8_4_;
                                              }
                                              unaff_r6 = (UnityEngine_Collider *)PTR_DAT_0127c750;
                                              if (gObject == (UnityEngine_GameObject *)0x0) {
                                                gObject = (UnityEngine_GameObject *)0x0;
                                                unaff_r6 = method_00;
                                              }
                                              else {
                                                if ((((UnityEngine_Object *)gObject)->klass ==
                                                     *(void **)PTR_DAT_0127c750) &&
                                                   (gObject != (UnityEngine_GameObject *)0x0)) {
                                                  iVar5 = func_0x00e87760(*(undefined4 *)
                                                                           (*piVar9 + 0x18),
                                                                          ((UnityEngine_Object *)
                                                                          gObject)->klass);
                                                  UVar11.y = (float)extraout_var_00._0_4_;
                                                  UVar11.z = (float)extraout_var_00._4_4_;
                                                  UVar11.w = (float)extraout_var_00._8_4_;
                                                  UVar11.x = extraout_s0;
                                                  if (iVar5 == 0) goto LAB_00116906;
                                                }
                                                if (((UnityEngine_Object *)gObject)->klass !=
                                                    unaff_r6->klass) {
                                                  gObject = (UnityEngine_GameObject *)0x0;
                                                }
                                              }
                                              piVar9[4] = (int)gObject;
                                              if (__this->earthwormRunAudioTimer != (Timer *)0x0) {
                                                Timer::SetTimer(__this->earthwormRunAudioTimer,
                                                                UVar11.x,true,(void *)0x0);
                                                if (__this->earthwormTailSlashAudioTimer !=
                                                    (Timer *)0x0) {
                                                  Timer::SetTimer(__this->
                                                  earthwormTailSlashAudioTimer,UVar11.x,false,
                                                  (void *)0x0);
                                                  if (__this->earthwormTurnAroundTimer !=
                                                      (Timer *)0x0) {
                                                    Timer::SetTimer(__this->earthwormTurnAroundTimer
                                                                    ,UVar11.x,false,(void *)0x0);
                                                    if (__this->earthwormTailGroundAudioTimer !=
                                                        (Timer *)0x0) {
                                                      Timer::SetTimer(__this->
                                                  earthwormTailGroundAudioTimer,UVar11.x,false,
                                                  (void *)0x1);
                                                  if (__this->earthwormTailGroundAudioTimer2 !=
                                                      (Timer *)0x0) {
                                                    Timer::SetTimer(__this->
                                                  earthwormTailGroundAudioTimer2,UVar11.x,false,
                                                  (void *)0x1);
                                                  if (__this->walkAudioTimer != (Timer *)0x0) {
                                                    Timer::SetTimer(__this->walkAudioTimer,UVar11.x,
                                                                    true,(void *)0x0);
                                                    if (__this->touchtimer != (Timer *)0x0) {
                                                      Timer::SetTimer(__this->touchtimer,UVar11.x,
                                                                      false,(void *)0x0);
                                                      if (__this->firetimer != (Timer *)0x0) {
                                                        Timer::SetTimer(__this->firetimer,UVar11.x,
                                                                        false,(void *)0x0);
                                                        if (__this->criticalTimer != (Timer *)0x0) {
                                                          Timer::SetTimer(__this->criticalTimer,
                                                                          UVar11.x,false,(void *)0x0
                                                                         );
                                                          if (__this->continuousShotTimer !=
                                                              (Timer *)0x0) {
                                                            Timer::SetTimer(__this->
                                                  continuousShotTimer,UVar11.x,
                                                  SUB41(__this->continuousShotInterval,0),
                                                  (void *)0x0);
                                                  if (__this->rageContinuousShotTimer !=
                                                      (Timer *)0x0) {
                                                    Timer::SetTimer(__this->rageContinuousShotTimer,
                                                                    UVar11.x,SUB41(__this->
                                                  rageContinuousShotInterval,0),(void *)0x1);
                                                  if (__this->slimeTimer != (Timer *)0x0) {
                                                    Timer::SetTimer(__this->slimeTimer,UVar11.x,
                                                                    SUB41(__this->poisonZoneInterval
                                                                          ,0),(void *)0x0);
                                                    if (__this->drillInTimer != (Timer *)0x0) {
                                                      Timer::SetTimer(__this->drillInTimer,UVar11.x,
                                                                      false,(void *)0x0);
                                                      if (__this->drillIdleTimer != (Timer *)0x0) {
                                                        Timer::SetTimer(__this->drillIdleTimer,
                                                                        UVar11.x,false,(void *)0x0);
                                                        if (__this->drillOutTimer != (Timer *)0x0) {
                                                          Timer::SetTimer(__this->drillOutTimer,
                                                                          UVar11.x,false,(void *)0x0
                                                                         );
                                                          if (__this->drillDownTimer != (Timer *)0x0
                                                             ) {
                                                            Timer::SetTimer(__this->drillDownTimer,
                                                                            UVar11.x,false,
                                                                            (void *)0x0);
                                                            if (__this->hitWallEffectTimer !=
                                                                (Timer *)0x0) {
                                                              Timer::SetTimer(__this->
                                                  hitWallEffectTimer,UVar11.x,false,(void *)0x1);
                                                  if (__this->rageAudioTimer != (Timer *)0x0) {
                                                    Timer::SetTimer(__this->rageAudioTimer,UVar11.x,
                                                                    false,(void *)0x1);
                                                    __this->walkAudioName =
                                                         *(void **)PTR_DAT_0127daa8;
                                                    func_0x00e97d5c(&uStack_28,0x31,__this);
                                                    (*(code *)*uStack_24)(uStack_28,0);
                                                    StartRage(__this,method_01);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0();
      }
    }
  }
  func_0x00e899f0();
LAB_00116906:
  func_0x00e89c8c();
  iVar5 = func_0x000eea40();
  uStack_78 = 0x11690f;
  pUStack_8c = unaff_r8;
  piStack_88 = piVar9;
  pUStack_84 = (UnityEngine_Transform *)gObject;
  pUStack_80 = unaff_r6;
  puStack_7c = auStack_4c + 0x44;
  if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_a4 + 0xc),*(void **)(iVar5 + 0xc));
    if (*(void **)(iVar5 + 0xc) != (void *)0x0) {
      UVar10 = UnityEngine.Transform::get_forward
                         ((UnityEngine_Transform *)auStack_a4,*(void **)(iVar5 + 0xc));
      pvStack_d0 = (void *)auStack_a4._4_4_;
      iStack_cc = auStack_a4._8_4_;
      uStack_c8 = 0;
      a.z = extraout_s3;
      a.x = UVar10.y;
      a.y = UVar10.z;
      UVar10 = UnityEngine.Vector3::op_Multiply(&uStack_b0,UVar10.x,a,(void *)0x0);
      pvStack_d0 = (void *)uStack_90;
      iStack_cc = uStack_b0;
      uStack_c8 = uStack_ac;
      uStack_c4 = uStack_a8;
      uStack_c0 = 0;
      b.y = (float)extraout_s4_00;
      b.x = (float)a.z;
      b.z = extraout_s5_00;
      UnityEngine.Vector3::op_Addition(&uStack_bc,UVar10,b,(void *)0x0);
      *(undefined4 *)(iVar5 + 0x210) = uStack_b4;
      *(undefined8 *)(iVar5 + 0x208) = uStack_bc;
      return;
    }
  }
  uVar12 = func_0x00e899f0();
  iVar8 = (int)((ulonglong)uVar12 >> 0x20);
  uStack_d4 = 0x116981;
  iStack_e4 = iVar5;
  pUStack_e0 = (UnityEngine_Transform *)gObject;
  pUStack_dc = unaff_r6;
  ppuStack_d8 = &puStack_7c;
  if (cRam0141d080 == '\0') {
    uVar2 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar2;
    cRam0141d080 = '\x01';
  }
  *(int *)((int)uVar12 + 0x94) = iVar8;
  puVar1 = PTR_DAT_0127cac4;
  iVar5 = *(int *)PTR_DAT_0127cac4;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  if (*(int *)(*(int *)(iVar5 + 0x50) + 4) == iVar8) {
    func_0x00e97d5c(&uStack_ec,0x31,(int)uVar12);
    (*(code *)*puStack_e8)(uStack_ec,0);
  }
  return;
}
