// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_AudioSource_o* NGUITools__PlaySound (Il2CppObject* __this, UnityEngine_AudioClip_o* clip, float volume, float pitch, const MethodInfo* method);
// RVA 0x2c1a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_AudioSource *
NGUITools::PlaySound(void *__this,UnityEngine_AudioClip *clip,float volume,float pitch,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r0;
  System_Type *pSVar6;
  UnityEngine_Object *pUVar7;
  UnityEngine_Object *pUVar8;
  Prime31_ThreadingCallbackHelper *pPVar9;
  Prime31_ThreadingCallbackHelper *pPVar10;
  UnityEngine_GameObject *pUVar11;
  UnityEngine_AudioSource *pUVar12;
  void *__this_00;
  void *method_00;
  void *in_r3;
  UnityEngine_Behaviour *__this_01;
  UnityEngine_AudioClip *clip_00;
  char *pcVar13;
  char cVar14;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar15;
  float volumeScale;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float pitch_00;
  void *method_01;
  undefined8 uVar16;
  ulonglong uVar17;
  
  if (cRam0141c028 == '\0') {
    uVar4 = func_0x00e8e844(0x75);
    *(undefined4 *)PTR_DAT_0127c5bc = uVar4;
    uVar4 = func_0x00e8e844(0x76);
    *(undefined4 *)PTR_DAT_0127c634 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uVar4 = func_0x00e8e7f8(0x75);
    *(undefined4 *)PTR_DAT_0127c5c0 = uVar4;
    uVar4 = func_0x00e8e7f8(0x76);
    *(undefined4 *)PTR_DAT_0127c638 = uVar4;
    uVar4 = func_0x00e8e864(0x8000009c);
    *(undefined4 *)PTR_DAT_0127c6dc = uVar4;
    uVar4 = func_0x00e8e864(0x8000009d);
    *(undefined4 *)PTR_DAT_0127c6e0 = uVar4;
    cRam0141c028 = '\x01';
    volume = extraout_s0;
    pitch = extraout_s1;
  }
  puVar2 = PTR_DAT_0127c7d4;
  iVar5 = *(int *)PTR_DAT_0127c7d4;
  uVar17 = (ulonglong)CONCAT14(*(byte *)(iVar5 + 0xad),iVar5);
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
     (uVar17 = CONCAT44(*(int *)(iVar5 + 0x60),iVar5), *(int *)(iVar5 + 0x60) == 0)) {
    uVar17 = func_0x00e97f1c(volume,pitch);
  }
  get_soundVolume((void *)uVar17,(void *)(uVar17 >> 0x20));
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)clip,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return (UnityEngine_AudioSource *)0x0;
  }
  uVar16 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(method,method),2,0x20);
  if ((float)(void *)uVar16 <= 0.01) {
    return (UnityEngine_AudioSource *)0x0;
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  bVar3 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar5 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c388;
  __this_01 = (UnityEngine_Behaviour *)0x141c028;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar6 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c5bc,(void *)0x0
                       );
    pUVar7 = UnityEngine.Object::FindObjectOfType((void *)0x0,pSVar6,(void *)0x0);
    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar8 = (UnityEngine_Object *)0x0;
    if ((pUVar7 != (UnityEngine_Object *)0x0) && (pUVar7->klass == *(void **)PTR_DAT_0127c5c0)) {
      pUVar8 = pUVar7;
    }
    **(undefined4 **)(*(int *)puVar2 + 0x50) = pUVar8;
    bVar3 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(*(int *)puVar2 + 0x50),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    __this_01 = (UnityEngine_Behaviour *)puVar1;
    if (bVar3) {
      pPVar9 = (Prime31_ThreadingCallbackHelper *)
               UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
      bVar3 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pPVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pSVar6 = System.Type::GetTypeFromHandle
                           ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c634,
                            (void *)0x0);
        pPVar10 = (Prime31_ThreadingCallbackHelper *)
                  UnityEngine.Object::FindObjectOfType((void *)0x0,pSVar6,(void *)0x0);
        pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
        if ((pPVar10 != (Prime31_ThreadingCallbackHelper *)0x0) &&
           (pPVar10->klass == *(void **)PTR_DAT_0127c638)) {
          pPVar9 = pPVar10;
        }
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pPVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        cVar14 = '\0';
        if (pPVar9 == (Prime31_ThreadingCallbackHelper *)0x0) goto LAB_0003055e;
        pUVar11 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pPVar9,(void *)0x0)
        ;
        cVar14 = '\0';
        if (pUVar11 == (UnityEngine_GameObject *)0x0) goto LAB_0003055e;
        pPVar9 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                           (pUVar11,*(void **)PTR_DAT_0127c6dc);
        iVar5 = *(int *)puVar2;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar2;
        }
        **(undefined4 **)(iVar5 + 0x50) = pPVar9;
      }
    }
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar5 + 0x50),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar3) {
    return (UnityEngine_AudioSource *)0x0;
  }
  iVar5 = *(int *)puVar2;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar2;
  }
  cVar14 = '\0';
  pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
  if ((UnityEngine_Behaviour *)**(undefined4 **)(iVar5 + 0x50) != (UnityEngine_Behaviour *)0x0) {
    bVar3 = UnityEngine.Behaviour::get_enabled
                      ((UnityEngine_Behaviour *)**(undefined4 **)(iVar5 + 0x50),(void *)0x0);
    if (!bVar3) {
      return (UnityEngine_AudioSource *)0x0;
    }
    iVar5 = *(int *)puVar2;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar2;
    }
    cVar14 = '\0';
    pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
    if ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50) != (UnityEngine_Component *)0x0) {
      pUVar11 = UnityEngine.Component::get_gameObject
                          ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50),(void *)0x0);
      bVar3 = GetActive(pUVar11,pUVar11,method_00);
      if (!bVar3) {
        return (UnityEngine_AudioSource *)0x0;
      }
      iVar5 = *(int *)puVar2;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar2;
      }
      cVar14 = '\0';
      pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
      if ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50) != (UnityEngine_Component *)0x0)
      {
        pPVar10 = (Prime31_ThreadingCallbackHelper *)
                  UnityEngine.Component::get_audio
                            ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50),(void *)0x0);
        bVar3 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pPVar10,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        cVar14 = SBORROW4((uint)bVar3,1);
        fVar15 = extraout_s0_00;
        if (bVar3 == 1) {
          iVar5 = *(int *)puVar2;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar2;
          }
          pPVar9 = pPVar10;
          if (((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50) ==
               (UnityEngine_Component *)0x0) ||
             (pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)**(undefined4 **)(iVar5 + 0x50),
                                   (void *)0x0), pUVar11 == (UnityEngine_GameObject *)0x0))
          goto LAB_0003055e;
          pPVar10 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                              (pUVar11,*(void **)PTR_DAT_0127c6e0);
          fVar15 = extraout_s0_01;
        }
        pPVar9 = (Prime31_ThreadingCallbackHelper *)0x0;
        if (pPVar10 != (Prime31_ThreadingCallbackHelper *)0x0) {
          UnityEngine.AudioSource::set_pitch((UnityEngine_AudioSource *)pPVar10,fVar15,in_r3);
          UnityEngine.AudioSource::PlayOneShot
                    ((UnityEngine_AudioSource *)pPVar10,clip,volumeScale,(void *)uVar16);
          return (UnityEngine_AudioSource *)pPVar10;
        }
      }
    }
  }
LAB_0003055e:
  uVar16 = func_0x00e899f0();
  if (cVar14 != '\0') {
    pPVar9 = (Prime31_ThreadingCallbackHelper *)&UNK_0000b89e;
    __this_01 = (UnityEngine_Behaviour *)uVar16;
  }
  pcVar13 = (char *)(((uint)pPVar9 & 0xffff | 0x13e0000) + 0x30586);
  if (*pcVar13 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    *pcVar13 = '\x01';
  }
  bVar3 = UnityEngine.Behaviour::get_enabled(__this_01,(void *)0x0);
  pUVar12 = (UnityEngine_AudioSource *)(uint)bVar3;
  if (pUVar12 == (UnityEngine_AudioSource *)0x1) {
    pUVar12 = __this_01[1].monitor;
    if ((int)((ulonglong)uVar16 >> 0x20) == 1) {
      if (pUVar12 != (UnityEngine_AudioSource *)0x3) {
        return pUVar12;
      }
    }
    else if (pUVar12 != (UnityEngine_AudioSource *)0x4) {
      return pUVar12;
    }
    method_01 = (void *)__this_01[1].m_UnityRuntimeReferenceData.instanceID;
    clip_00 = __this_01[1].klass;
    __this_00 = *(void **)PTR_DAT_0127c7d4;
    fVar15 = extraout_s0_02;
    pitch_00 = extraout_s1_00;
    if (((*(byte *)((int)__this_00 + 0xad) & 1) != 0) && (*(int *)((int)__this_00 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00e97f1c();
      fVar15 = extraout_s0_03;
      pitch_00 = extraout_s1_01;
    }
    pUVar12 = PlaySound(__this_00,clip_00,fVar15,pitch_00,method_01);
  }
  return pUVar12;
}
