// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__PlaySoundAt (AudioManager_o* __this, System_String_o* name, UnityEngine_Vector3_o pos, System_String_o* prefix, const MethodInfo* method);
// RVA 0x61934

/* WARNING: Possible PIC construction at 0x00065e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x00065e72) */
/* WARNING: Removing unreachable block (ram,0x00065e12) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::PlaySoundAt
               (AudioManager *__this,System_String *name,UnityEngine_Vector3 pos,
               System_String *prefix,void *method)

{
  UnityEngine_Vector3 value;
  undefined *puVar1;
  bool bVar2;
  AudioManager *__this_00;
  undefined4 uVar3;
  UnityEngine_AudioClip *value_00;
  System_String *pSVar4;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *value_01;
  System_Type *componentType;
  UnityEngine_Component *pUVar6;
  undefined4 extraout_r0;
  UnityEngine_Object *__this_02;
  int iVar7;
  int *piVar8;
  UnityEngine_Object *extraout_r1;
  System_String *extraout_r2;
  int extraout_r3;
  uint uVar9;
  int **ppiVar10;
  float extraout_s0;
  float value_02;
  float value_03;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined8 uVar11;
  System_String *in_stack_00000004;
  undefined1 auStackY_1a0 [4];
  int iStackY_19c;
  undefined1 auStackY_198 [4];
  undefined1 auStackY_194 [4];
  undefined4 uStackY_190;
  undefined *puStackY_17c;
  undefined *puStackY_178;
  int ***pppiStackY_174;
  undefined *puStackY_170;
  undefined1 *puStackY_16c;
  int **ppiStackY_108;
  undefined4 uStackY_104;
  undefined1 auStackY_100 [4];
  UnityEngine_GameObject *pUStackY_fc;
  undefined4 *puStackY_f8;
  undefined4 *puStackY_f4;
  undefined4 *puStackY_f0;
  undefined4 uStackY_ec;
  undefined4 *puStackY_e8;
  undefined4 uStackY_e4;
  undefined4 *puStackY_e0;
  undefined4 uStackY_dc;
  undefined4 *puStackY_d8;
  undefined4 uStackY_d4;
  undefined4 *puStackY_d0;
  System_Collections_ArrayList *pSStackY_cc;
  int iStackY_c8;
  undefined1 auStackY_c4 [4];
  uint uStackY_c0;
  undefined *puStackY_ac;
  undefined *puStackY_a8;
  int **ppiStackY_a4;
  undefined *puStackY_a0;
  undefined1 *puStackY_9c;
  int *piStackY_30;
  undefined4 uStackY_2c;
  
  __this_00 = (AudioManager *)(uint)bRam0141c424;
  pSVar4 = prefix;
  if (__this_00 == (AudioManager *)0x0) {
    uVar3 = func_0x00e8e844(pos.x,pos.y,0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar3;
    uVar3 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar3;
    __this_00 = (AudioManager *)func_0x00e8f1d0(0x127);
    bRam0141c424 = 1;
    *(AudioManager **)PTR_DAT_0127cf5c = __this_00;
    pSVar4 = extraout_r2;
  }
  value_00 = LoadSound(__this_00,name,pSVar4);
  if (value_00 != (UnityEngine_AudioClip *)0x0) {
    pSVar4 = UnityEngine.Object::get_name((UnityEngine_Object *)value_00,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar4 = System.String::Concat
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf5c,pSVar4,in_stack_00000004,
                        (void *)0x0);
    __this_01 = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    uVar11 = CONCAT44(extraout_s2,extraout_s1);
    UnityEngine.GameObject::_ctor(__this_01,pSVar4,(void *)0x0);
    if (__this_01 != (UnityEngine_GameObject *)0x0) {
      pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
      value_01 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        method = (void *)0x0;
        UnityEngine.Transform::set_parent(pUVar5,value_01,(void *)0x0);
        pUVar5 = UnityEngine.GameObject::get_transform(__this_01,(void *)0x0);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          value.y = (float)(int)uVar11;
          value.z = (float)(int)((ulonglong)uVar11 >> 0x20);
          value.x = extraout_s0;
          UnityEngine.Transform::set_position(pUVar5,value,prefix);
          if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          componentType =
               System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
          pUVar6 = UnityEngine.GameObject::AddComponent(__this_01,componentType,(void *)0x0);
          if (((pUVar6 != (UnityEngine_Component *)0x0) &&
              (pUVar6->klass == *(void **)PTR_DAT_0127c9a8)) &&
             (pUVar6 != (UnityEngine_Component *)0x0)) {
            UnityEngine.AudioSource::set_clip
                      ((UnityEngine_AudioSource *)pUVar6,value_00,(void *)0x0);
            UnityEngine.AudioSource::set_volume
                      ((UnityEngine_AudioSource *)pUVar6,value_02,(void *)__this->soundVolume);
            UnityEngine.AudioSource::Play((UnityEngine_AudioSource *)pUVar6,(void *)0x0);
            UnityEngine.AudioSource::set_rolloffMode
                      ((UnityEngine_AudioSource *)pUVar6,1,(void *)0x0);
            UnityEngine.AudioSource::set_playOnAwake
                      ((UnityEngine_AudioSource *)pUVar6,false,(void *)0x0);
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar6,__this->bMuteSound,(void *)0x0);
            UnityEngine.AudioSource::set_maxDistance
                      ((UnityEngine_AudioSource *)pUVar6,value_03,(void *)0x42c80000);
            UnityEngine.AudioClip::get_length(value_00,(void *)0x0);
            if (pcRam01424a64 == (code *)0x0) {
              pcRam01424a64 =
                   (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)"
                                           ,__this_01,0,0);
            }
                    /* WARNING: Could not recover jumptable at 0x0051c108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01424a64)(__this_01,extraout_r0);
            return;
          }
        }
      }
    }
  }
  pUVar6 = (UnityEngine_Component *)func_0x00e899f0();
  uStackY_2c = 0x65b5b;
  ppiVar10 = &piStackY_30;
  puStackY_9c = auStackY_100;
  uVar9 = (uint)bRam0141c434;
  puStackY_ac = PTR____gxx_personality_sj0_0127c070;
  puStackY_a8 = &UNK_01257cb8;
  puStackY_a0 = &UNK_00065da1;
  ppiStackY_a4 = ppiVar10;
  piStackY_30 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStackY_c4);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uStackY_c0 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar3;
    bRam0141c434 = 1;
  }
  uStackY_c0 = 0xffffffff;
  pSStackY_cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_cc,(void *)0x0);
  uStackY_c0 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform(pUVar6,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) {
    uStackY_c0 = 0xffffffff;
    func_0x00e899f0();
    uStackY_c0 = 0xffffffff;
    func_0x00047c54(method);
  }
  else {
    uStackY_c0 = 0xffffffff;
    func_0x00e97d5c(&uStackY_d4,4);
    uStackY_c0 = 0xffffffff;
    iStackY_c8 = (*(code *)*puStackY_d0)(uStackY_d4);
    if (iStackY_c8 == 0) {
      uStackY_c0 = 0xc;
      uVar11 = func_0x00e899f0();
    }
    else {
      uVar9 = 0xd;
      uVar11 = CONCAT44(PTR_DAT_0127c754,&uStackY_dc);
      puStackY_f0 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_f4 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_f8 = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_c0 = uVar9;
      func_0x00e97d9c((int)uVar11,1,*(undefined4 *)((ulonglong)uVar11 >> 0x20),iStackY_c8);
      uStackY_c0 = 0xe;
      iVar7 = (*(code *)*puStackY_d8)(uStackY_dc);
      puVar1 = PTR_DAT_0127c314;
      if (iVar7 == 0) break;
      uStackY_c0 = 1;
      func_0x00e97d9c(&uStackY_ec,0,*puStackY_f0,iStackY_c8);
      uStackY_c0 = 2;
      uVar3 = (*(code *)*puStackY_e8)(uStackY_ec);
      uStackY_c0 = 3;
      __this_02 = (UnityEngine_Object *)func_0x00055ca4(uVar3,*puStackY_f4);
      if (__this_02 == (UnityEngine_Object *)0x0) {
        uStackY_c0 = 4;
        func_0x00e899f0();
        __this_02 = extraout_r1;
      }
      uStackY_c0 = 5;
      pUStackY_fc = (UnityEngine_GameObject *)__this_02;
      pSVar4 = UnityEngine.Object::get_name(__this_02,(void *)0x0);
      if (pSVar4 == (System_String *)0x0) {
        uStackY_c0 = 6;
        pSVar4 = (System_String *)func_0x00e899f0();
      }
      uStackY_c0 = 7;
      bVar2 = System.String::StartsWith(pSVar4,(System_String *)*puStackY_f8,(void *)0x0);
      uVar11 = CONCAT44(puStackY_f0,&uStackY_dc);
      uVar9 = 0xd;
      if (bVar2) {
        uStackY_c0 = 8;
        pUStackY_fc = UnityEngine.Component::get_gameObject
                                ((UnityEngine_Component *)pUStackY_fc,(void *)0x0);
        if (pSStackY_cc == (System_Collections_ArrayList *)0x0) {
          uStackY_c0 = 9;
          func_0x00e899f0();
        }
        uStackY_c0 = 10;
        func_0x00e97d5c(&uStackY_e4,0x1e,pSStackY_cc);
        uStackY_c0 = 0xb;
        (*(code *)*puStackY_e0)(uStackY_e4,pUStackY_fc);
        uVar9 = 0xd;
        uVar11 = CONCAT44(puStackY_f0,&uStackY_dc);
      }
    }
    uStackY_c0 = 0xffffffff;
    iVar7 = func_0x00e91ac4(iStackY_c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar7 != 0) {
      uStackY_c0 = 0xffffffff;
      func_0x00e97d9c(&uStackY_d4,0,*(undefined4 *)puVar1);
      uStackY_c0 = 0xffffffff;
      (*(code *)*puStackY_d0)(uStackY_d4);
    }
    if (pSStackY_cc != (System_Collections_ArrayList *)0x0) {
      uStackY_c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_d4,0x17,pSStackY_cc);
      uStackY_c0 = 0xffffffff;
      iVar7 = (*(code *)*puStackY_d0)(uStackY_d4);
      puVar1 = PTR_DAT_0127c750;
      if (iVar7 < 1) {
        func_0x00e0bfa4(auStackY_c4);
        return;
      }
      uStackY_c0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_d4,0x15,pSStackY_cc);
      uStackY_c0 = 0xffffffff;
      piVar8 = (int *)(*(code *)*puStackY_d0)(uStackY_d4,0);
      iVar7 = *(int *)puVar1;
      uStackY_c0 = 0xffffffff;
      uVar3 = 0x65e73;
      goto SUB_00065ed8;
    }
  }
  uStackY_c0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_c0 = 0xffffffff;
  uVar3 = 0x65ecf;
  piVar8 = (int *)func_0x00e0bfa0();
  iVar7 = 0x24;
  ppiVar10 = (int **)(extraout_r3 << 4);
SUB_00065ed8:
  pppiStackY_174 = &ppiStackY_108;
  puStackY_16c = auStackY_1a0;
  puStackY_17c = PTR____gxx_personality_sj0_0127c070;
  puStackY_178 = &UNK_01257ce0;
  puStackY_170 = &UNK_00065fa9;
  ppiStackY_108 = ppiVar10;
  uStackY_104 = uVar3;
  func_0x00e0bfbc(auStackY_194);
  if ((piVar8 != (int *)0x0) && (*piVar8 != iVar7)) {
    uStackY_190 = 0xffffffff;
    func_0x00e89e94(&iStackY_19c,*(undefined4 *)(*piVar8 + 0x18),iVar7);
    uStackY_190 = 1;
    func_0x00e89b0c(iStackY_19c);
    uStackY_190 = 2;
    func_0x00e89944();
    if ((undefined *)(iStackY_19c + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
      piVar8 = (int *)(iStackY_19c + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar7 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar7 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar7 < 1) {
        func_0x00e0c148((undefined *)(iStackY_19c + -0xc),auStackY_198);
      }
    }
  }
  func_0x00e0bfa4(auStackY_194);
  return;
}
