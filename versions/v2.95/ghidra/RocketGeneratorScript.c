// RocketGeneratorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void RocketGeneratorScript___ctor (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::_ctor(RocketGeneratorScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e254 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141e254 = '\x01';
  }
  __this_00 = (Timer *)func_0x00e919f4(uVar1,method);
  Timer::_ctor(__this_00,(void *)0x0);
  __this->timer = __this_00;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void RocketGeneratorScript__Start (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfc38

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::Start(RocketGeneratorScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  int iVar7;
  UnityEngine_SpriteRenderer *pUVar8;
  Timer *__this_00;
  UnityEngine_Object *pUVar9;
  float in_s0;
  float extraout_s0;
  UnityEngine_Vector3 UVar10;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar11;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s6;
  UnityEngine_Vector3 b;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_a0 [16];
  UnityEngine_Transform UStack_90;
  undefined8 uStack_54;
  float fStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  if (cRam0141e258 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x485);
    *(undefined4 *)PTR_DAT_0127ecd8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x486);
    *(undefined4 *)PTR_DAT_0127ecdc = uVar3;
    uVar3 = func_0x00e8f1d0(0x487);
    *(undefined4 *)PTR_DAT_0127ece0 = uVar3;
    cRam0141e258 = '\x01';
    in_s0 = extraout_s0;
  }
  uStack_24 = 0;
  uStack_1c = 0;
  if (__this->timer != (Timer *)0x0) {
    Timer::SetTimer(__this->timer,in_s0,false,(void *)0x0);
    pUVar4 = UnityEngine.GameObject::Find
                       ((void *)0x0,*(System_String **)PTR_DAT_0127ecd8,(void *)0x0);
    if (pUVar4 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
      __this->A1 = pUVar5;
      pUVar4 = UnityEngine.GameObject::Find
                         ((void *)0x0,*(System_String **)PTR_DAT_0127ecdc,(void *)0x0);
      if (pUVar4 != (UnityEngine_GameObject *)0x0) {
        pUVar5 = UnityEngine.GameObject::get_transform(pUVar4,(void *)0x0);
        __this->A2 = pUVar5;
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),pUVar5);
          if (__this->A1 != (UnityEngine_Transform *)0x0) {
            UVar10 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_3c,__this->A1);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar10 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar10,b,(void *)0x0);
            uStack_1c = uStack_40;
            uStack_24 = uStack_48;
            UnityEngine.Vector3::get_normalized(UVar10,&uStack_54);
            (__this->dir).z = fStack_4c;
            puVar1 = PTR_DAT_0127ece0;
            (__this->dir).x = (float)(undefined4)uStack_54;
            (__this->dir).y = (float)uStack_54._4_4_;
            pUVar6 = (UnityEngine_GameObject *)
                     UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar1,(void *)0x0);
            pUVar4 = (UnityEngine_GameObject *)0x0;
            if (pUVar6 != (UnityEngine_GameObject *)0x0) {
              if (((UnityEngine_Object *)pUVar6)->klass != *(void **)PTR_DAT_0127c750) {
                pUVar6 = (UnityEngine_GameObject *)0x0;
              }
              pUVar4 = pUVar6;
            }
            __this->rocketPrefab = pUVar4;
            return;
          }
        }
      }
    }
  }
  iVar7 = func_0x00e899f0();
  UStack_90.m_UnityRuntimeReferenceData.cachedPtr = __this;
  if (cRam0141e25c == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001d7);
    *(undefined4 *)PTR_DAT_0127eb3c = uVar3;
    cRam0141e25c = '\x01';
  }
  if (*(Timer **)(iVar7 + 0x10) != (Timer *)0x0) {
    bVar2 = Timer::Ready(*(Timer **)(iVar7 + 0x10),(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (*(void **)(iVar7 + 0x14) != (void *)0x0) {
      pUVar9 = *(UnityEngine_Object **)(iVar7 + 0x28);
      UnityEngine.Transform::get_position(&UStack_90,*(void **)(iVar7 + 0x14));
      UVar11 = UnityEngine.Quaternion::get_identity(auStack_a0,(void *)0x0);
      rotation.x = UVar11.w;
      rotation.y = (float)extraout_s4_00;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5_00;
      pUVar9 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar9,UVar11._0_12_,rotation,UStack_90.klass);
      if ((((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750))
          && (pUVar9 != (UnityEngine_Object *)0x0)) &&
         (pUVar5 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar9,(void *)0x0),
         pUVar5 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::LookAt(pUVar5,*(UnityEngine_Transform **)(iVar7 + 0x18),(void *)0x0);
        pUVar8 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar9,*(void **)PTR_DAT_0127eb3c);
        __this_00 = (Timer *)0x0;
        if (pUVar8 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar8[1].klass = *(void **)(iVar7 + 0x14);
          pUVar8[1].monitor = *(void **)(iVar7 + 0x18);
          __this_00 = *(Timer **)(iVar7 + 0x10);
        }
        if (pUVar8 != (UnityEngine_SpriteRenderer *)0x0 && __this_00 != (Timer *)0x0) {
          Timer::Do(__this_00,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar3 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar3);
  return;
}



// void RocketGeneratorScript__Update (RocketGeneratorScript_o* __this, const MethodInfo* method);
// RVA 0x1bfdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketGeneratorScript::Update(RocketGeneratorScript *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *__this_00;
  UnityEngine_SpriteRenderer *pUVar3;
  Timer *__this_01;
  UnityEngine_Object *pUVar4;
  UnityEngine_Quaternion UVar5;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_38 [16];
  void *apvStack_28 [3];
  
  if (cRam0141e25c == '\0') {
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x800001d7);
    *(undefined4 *)PTR_DAT_0127eb3c = uVar2;
    cRam0141e25c = '\x01';
  }
  if (__this->timer != (Timer *)0x0) {
    bVar1 = Timer::Ready(__this->timer,(void *)0x0);
    if (!bVar1) {
      return;
    }
    if (__this->A1 != (UnityEngine_Transform *)0x0) {
      pUVar4 = (UnityEngine_Object *)__this->rocketPrefab;
      UnityEngine.Transform::get_position((UnityEngine_Transform *)apvStack_28,__this->A1);
      UVar5 = UnityEngine.Quaternion::get_identity(auStack_38,(void *)0x0);
      rotation.x = UVar5.w;
      rotation.y = (float)extraout_s4;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5;
      pUVar4 = UnityEngine.Object::Instantiate
                         ((void *)0x0,pUVar4,UVar5._0_12_,rotation,apvStack_28[0]);
      if ((((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750))
          && (pUVar4 != (UnityEngine_Object *)0x0)) &&
         (__this_00 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)pUVar4,(void *)0x0),
         __this_00 != (UnityEngine_Transform *)0x0)) {
        UnityEngine.Transform::LookAt(__this_00,__this->A2,(void *)0x0);
        pUVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar4,*(void **)PTR_DAT_0127eb3c);
        __this_01 = (Timer *)0x0;
        if (pUVar3 != (UnityEngine_SpriteRenderer *)0x0) {
          pUVar3[1].klass = __this->A1;
          pUVar3[1].monitor = __this->A2;
          __this_01 = __this->timer;
        }
        if (pUVar3 != (UnityEngine_SpriteRenderer *)0x0 && __this_01 != (Timer *)0x0) {
          Timer::Do(__this_01,(void *)0x0);
          return;
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(uVar2);
  return;
}



