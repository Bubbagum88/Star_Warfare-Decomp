// MeteorGeneratoerScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void MeteorGeneratoerScript___ctor (MeteorGeneratoerScript_o* __this, const MethodInfo* method);
// RVA 0x1bf5f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorGeneratoerScript::_ctor(MeteorGeneratoerScript *__this,void *method)

{
  undefined4 uVar1;
  Timer *__this_00;
  
  if (cRam0141e248 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    method = (void *)0x1;
    cRam0141e248 = '\x01';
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



// void MeteorGeneratoerScript__Start (MeteorGeneratoerScript_o* __this, const MethodInfo* method);
// RVA 0x1bf64c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorGeneratoerScript::Start(MeteorGeneratoerScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_GameObject *pUVar6;
  UnityEngine_Object *pUVar7;
  int iVar8;
  UnityEngine_SpriteRenderer *pUVar9;
  Timer *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  float in_s0;
  float extraout_s0;
  undefined8 uVar10;
  UnityEngine_Quaternion UVar11;
  undefined1 extraout_var [12];
  undefined1 auVar12 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined1 auStack_84 [16];
  void *apvStack_74 [3];
  undefined1 auStack_68 [16];
  void *apvStack_58 [3];
  undefined1 auStack_4c [16];
  void *apvStack_3c [3];
  
  if (cRam0141e24c == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x482);
    *(undefined4 *)PTR_DAT_0127eccc = uVar4;
    uVar4 = func_0x00e8f1d0(0x483);
    *(undefined4 *)PTR_DAT_0127ecd0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x484);
    *(undefined4 *)PTR_DAT_0127ecd4 = uVar4;
    cRam0141e24c = '\x01';
    in_s0 = extraout_s0;
  }
  if (__this->timer != (Timer *)0x0) {
    Timer::SetTimer(__this->timer,in_s0,false,(void *)0x0);
    pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      pUVar5 = UnityEngine.Transform::GetChild(pUVar5,0,(void *)0x0);
      __this->A = pUVar5;
      pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        pUVar5 = UnityEngine.Transform::GetChild(pUVar5,1,(void *)0x0);
        __this->B = pUVar5;
        pUVar6 = UnityEngine.GameObject::Find
                           ((void *)0x0,*(System_String **)PTR_DAT_0127eccc,(void *)0x0);
        if (pUVar6 != (UnityEngine_GameObject *)0x0) {
          pUVar5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
          __this->C = pUVar5;
          pUVar6 = UnityEngine.GameObject::Find
                             ((void *)0x0,*(System_String **)PTR_DAT_0127ecd0,(void *)0x0);
          if (pUVar6 != (UnityEngine_GameObject *)0x0) {
            pUVar5 = UnityEngine.GameObject::get_transform(pUVar6,(void *)0x0);
            __this->D = pUVar5;
            pUVar7 = UnityEngine.Resources::Load
                               ((void *)0x0,*(System_String **)PTR_DAT_0127ecd4,(void *)0x0);
            pUVar6 = (UnityEngine_GameObject *)0x0;
            if ((pUVar7 != (UnityEngine_Object *)0x0) &&
               (pUVar7->klass == *(void **)PTR_DAT_0127c750)) {
              pUVar6 = (UnityEngine_GameObject *)pUVar7;
            }
            __this->meteorPrefab = pUVar6;
            return;
          }
        }
      }
    }
  }
  iVar8 = func_0x00e899f0();
  if (cRam0141e250 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d6);
    *(undefined4 *)PTR_DAT_0127eb38 = uVar4;
    cRam0141e250 = '\x01';
  }
  if (*(Timer **)(iVar8 + 0x10) == (Timer *)0x0) goto LAB_001c39b4;
  bVar3 = Timer::Ready(*(Timer **)(iVar8 + 0x10),(void *)0x0);
  if (bVar3) {
    pUVar7 = *(UnityEngine_Object **)(iVar8 + 0x2c);
    UnityEngine.Vector3::get_zero(apvStack_3c,(void *)0x0);
    UVar11 = UnityEngine.Quaternion::get_identity(auStack_4c,(void *)0x0);
    rotation.x = UVar11.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar11._0_12_,rotation,apvStack_3c[0]);
    puVar2 = PTR_DAT_0127eb38;
    puVar1 = PTR_DAT_0127c750;
    if ((((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)PTR_DAT_0127c750)) ||
        (pUVar7 == (UnityEngine_Object *)0x0)) ||
       (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar7,*(void **)PTR_DAT_0127eb38),
       pUVar9 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_001c39b4;
    pUVar9[1].klass = *(void **)(iVar8 + 0x1c);
    pUVar9[1].monitor = *(void **)(iVar8 + 0x20);
    pUVar9[1].m_UnityRuntimeReferenceData.instanceID = 0x43960000;
    pUVar7 = *(UnityEngine_Object **)(iVar8 + 0x2c);
    UnityEngine.Vector3::get_zero(apvStack_58,(void *)0x0);
    UVar11 = UnityEngine.Quaternion::get_identity(auStack_68,(void *)0x0);
    rotation_00.x = UVar11.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar11._0_12_,rotation_00,apvStack_58[0]);
    if (((pUVar7 == (UnityEngine_Object *)0x0) || (pUVar7->klass != *(void **)puVar1)) ||
       (pUVar7 == (UnityEngine_Object *)0x0)) goto LAB_001c39b4;
    pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar7,*(void **)puVar2);
    __this_00 = (Timer *)0x0;
    if (pUVar9 != (UnityEngine_SpriteRenderer *)0x0) {
      pUVar9[1].klass = *(void **)(iVar8 + 0x28);
      pUVar9[1].monitor = *(void **)(iVar8 + 0x24);
      pUVar9[1].m_UnityRuntimeReferenceData.instanceID = 0x43960000;
      __this_00 = *(Timer **)(iVar8 + 0x10);
    }
    if (pUVar9 == (UnityEngine_SpriteRenderer *)0x0 || __this_00 == (Timer *)0x0) goto LAB_001c39b4;
    Timer::Do(__this_00,(void *)0x0);
    *(undefined1 *)(iVar8 + 0x18) = 1;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    *(undefined4 *)(iVar8 + 0x14) = extraout_r0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar12._0_4_ = *(undefined4 *)(iVar8 + 0x14);
  auVar12._4_12_ = extraout_var;
  uVar10 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar12._0_8_,2,0x20);
  if ((0.5 < (float)uVar10) && (*(char *)(iVar8 + 0x18) != '\0')) {
    pUVar7 = *(UnityEngine_Object **)(iVar8 + 0x2c);
    UnityEngine.Vector3::get_zero(apvStack_74,(void *)0x0);
    UVar11 = UnityEngine.Quaternion::get_identity(auStack_84,(void *)0x0);
    rotation_01.x = UVar11.w;
    rotation_01.y = (float)extraout_s4_01;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_01;
    pUVar7 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar7,UVar11._0_12_,rotation_01,apvStack_74[0]);
    if ((pUVar7 == (UnityEngine_Object *)0x0) ||
       (((pUVar7->klass != *(void **)PTR_DAT_0127c750 || (pUVar7 == (UnityEngine_Object *)0x0)) ||
        (pUVar9 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar7,*(void **)PTR_DAT_0127eb38),
        pUVar9 == (UnityEngine_SpriteRenderer *)0x0)))) {
LAB_001c39b4:
      uVar4 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar4);
      return;
    }
    pUVar9[1].klass = *(void **)(iVar8 + 0x20);
    pUVar9[1].monitor = *(void **)(iVar8 + 0x1c);
    pUVar9[1].m_UnityRuntimeReferenceData.instanceID = 0x43960000;
    *(undefined1 *)(iVar8 + 0x18) = 0;
  }
  return;
}



// void MeteorGeneratoerScript__Update (MeteorGeneratoerScript_o* __this, const MethodInfo* method);
// RVA 0x1bf774

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MeteorGeneratoerScript::Update(MeteorGeneratoerScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_SpriteRenderer *pUVar5;
  Timer *__this_00;
  float extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Object *pUVar6;
  undefined8 uVar7;
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var [12];
  undefined1 auVar9 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  undefined1 auStack_74 [16];
  void *apvStack_64 [3];
  undefined1 auStack_58 [16];
  void *apvStack_48 [3];
  undefined1 auStack_3c [16];
  void *apvStack_2c [3];
  
  if (cRam0141e250 == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800001d6);
    *(undefined4 *)PTR_DAT_0127eb38 = uVar4;
    cRam0141e250 = '\x01';
  }
  if (__this->timer == (Timer *)0x0) goto LAB_001c39b4;
  bVar3 = Timer::Ready(__this->timer,(void *)0x0);
  if (bVar3) {
    pUVar6 = (UnityEngine_Object *)__this->meteorPrefab;
    UnityEngine.Vector3::get_zero(apvStack_2c,(void *)0x0);
    UVar8 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
    rotation.x = UVar8.w;
    rotation.y = (float)extraout_s4;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5;
    pUVar6 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar6,UVar8._0_12_,rotation,apvStack_2c[0]);
    puVar2 = PTR_DAT_0127eb38;
    puVar1 = PTR_DAT_0127c750;
    if ((((pUVar6 == (UnityEngine_Object *)0x0) || (pUVar6->klass != *(void **)PTR_DAT_0127c750)) ||
        (pUVar6 == (UnityEngine_Object *)0x0)) ||
       (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                           ((UnityEngine_GameObject *)pUVar6,*(void **)PTR_DAT_0127eb38),
       pUVar5 == (UnityEngine_SpriteRenderer *)0x0)) goto LAB_001c39b4;
    pUVar5[1].klass = __this->A;
    pUVar5[1].monitor = __this->B;
    pUVar5[1].m_UnityRuntimeReferenceData.instanceID = 0x43960000;
    pUVar6 = (UnityEngine_Object *)__this->meteorPrefab;
    UnityEngine.Vector3::get_zero(apvStack_48,(void *)0x0);
    UVar8 = UnityEngine.Quaternion::get_identity(auStack_58,(void *)0x0);
    rotation_00.x = UVar8.w;
    rotation_00.y = (float)extraout_s4_00;
    rotation_00.w = (float)extraout_s6_00;
    rotation_00.z = (float)extraout_s5_00;
    pUVar6 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar6,UVar8._0_12_,rotation_00,apvStack_48[0]);
    if (((pUVar6 == (UnityEngine_Object *)0x0) || (pUVar6->klass != *(void **)puVar1)) ||
       (pUVar6 == (UnityEngine_Object *)0x0)) goto LAB_001c39b4;
    pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                       ((UnityEngine_GameObject *)pUVar6,*(void **)puVar2);
    __this_00 = (Timer *)0x0;
    if (pUVar5 != (UnityEngine_SpriteRenderer *)0x0) {
      pUVar5[1].klass = __this->D;
      pUVar5[1].monitor = __this->C;
      pUVar5[1].m_UnityRuntimeReferenceData.instanceID = 0x43960000;
      __this_00 = __this->timer;
    }
    if (pUVar5 == (UnityEngine_SpriteRenderer *)0x0 || __this_00 == (Timer *)0x0) goto LAB_001c39b4;
    Timer::Do(__this_00,(void *)0x0);
    __this->enableSecondShot = true;
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    __this->lastTime = extraout_r0;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  auVar9._0_4_ = __this->lastTime;
  auVar9._4_12_ = extraout_var;
  uVar7 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),auVar9._0_8_,2,0x20);
  if ((0.5 < (float)uVar7) && (__this->enableSecondShot != false)) {
    pUVar6 = (UnityEngine_Object *)__this->meteorPrefab;
    UnityEngine.Vector3::get_zero(apvStack_64,(void *)0x0);
    UVar8 = UnityEngine.Quaternion::get_identity(auStack_74,(void *)0x0);
    rotation_01.x = UVar8.w;
    rotation_01.y = (float)extraout_s4_01;
    rotation_01.w = (float)extraout_s6_01;
    rotation_01.z = (float)extraout_s5_01;
    pUVar6 = UnityEngine.Object::Instantiate
                       ((void *)0x0,pUVar6,UVar8._0_12_,rotation_01,apvStack_64[0]);
    if ((pUVar6 == (UnityEngine_Object *)0x0) ||
       (((pUVar6->klass != *(void **)PTR_DAT_0127c750 || (pUVar6 == (UnityEngine_Object *)0x0)) ||
        (pUVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                            ((UnityEngine_GameObject *)pUVar6,*(void **)PTR_DAT_0127eb38),
        pUVar5 == (UnityEngine_SpriteRenderer *)0x0)))) {
LAB_001c39b4:
      uVar4 = func_0x00e899f0();
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(uVar4);
      return;
    }
    pUVar5[1].klass = __this->B;
    pUVar5[1].monitor = __this->A;
    pUVar5[1].m_UnityRuntimeReferenceData.instanceID = 0x43960000;
    __this->enableSecondShot = false;
  }
  return;
}



