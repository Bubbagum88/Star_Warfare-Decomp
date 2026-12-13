// AudioManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AudioManager__SetMusicVolume (AudioManager_o* __this, float volume, const MethodInfo* method);
// RVA 0x63944

/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioManager::SetMusicVolume(AudioManager *__this,float volume,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Object *__this_00;
  System_String *__this_01;
  UnityEngine_GameObject *pUVar6;
  System_Type *pSVar7;
  UnityEngine_Component *pUVar8;
  UnityEngine_Object *extraout_r1;
  int iVar9;
  uint uVar10;
  undefined *unaff_r8;
  undefined8 uVar11;
  UnityEngine_GameObject *pUStack_d0;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pUStack_d0;
  uVar10 = (uint)bRam0141c450;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257df0;
  puStack_70 = &UNK_00067bed;
  pvStack_a0 = method;
  func_0x00e0bfbc(auStack_94);
  if (uVar10 == 0) {
    uVar10 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar4;
    bRam0141c450 = 1;
  }
  iVar9 = -1;
  __this->musicVolume = (float)pvStack_a0;
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar5 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&uStack_a8,4);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_a4)(uStack_a8);
  if (iStack_98 == 0) {
    uStack_90 = 0xc;
    uVar11 = func_0x00e899f0();
  }
  else {
    uVar10 = 0xd;
    uVar11 = CONCAT44(PTR_DAT_0127c754,&uStack_b0);
    puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_90 = uVar10;
    func_0x00e97d9c((int)uVar11,1,*(undefined4 *)((ulonglong)uVar11 >> 0x20),iStack_98);
    uStack_90 = 0xe;
    iVar9 = (*(code *)*puStack_ac)(uStack_b0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar9 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
    uStack_90 = 2;
    uVar4 = (*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 3;
    __this_00 = (UnityEngine_Object *)func_0x00055ca4(uVar4,*puStack_c8);
    if (__this_00 == (UnityEngine_Object *)0x0) {
      uStack_90 = 4;
      func_0x00e899f0();
      __this_00 = extraout_r1;
    }
    uStack_90 = 5;
    pUStack_d0 = (UnityEngine_GameObject *)__this_00;
    __this_01 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
    if (__this_01 == (System_String *)0x0) {
      uStack_90 = 6;
      __this_01 = (System_String *)func_0x00e899f0();
    }
    uStack_90 = 7;
    bVar3 = System.String::StartsWith(__this_01,(System_String *)*puStack_cc,(void *)0x0);
    uVar11 = CONCAT44(puStack_c4,&uStack_b0);
    uVar10 = 0xd;
    if (bVar3) {
      uStack_90 = 8;
      pUStack_d0 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)pUStack_d0,(void *)0x0);
      if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
        uStack_90 = 9;
        func_0x00e899f0();
      }
      uStack_90 = 10;
      func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
      uStack_90 = 0xb;
      (*(code *)*puStack_b4)(uStack_b8,pUStack_d0);
      uVar10 = 0xd;
      uVar11 = CONCAT44(puStack_c4,&uStack_b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_90 = 0xffffffff;
  iVar9 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar9 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
  }
  uStack_90 = 0xffffffff;
  pUVar6 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStack_90 = 0xffffffff;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar3) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar9 = -1;
    uStack_90 = 0xffffffff;
    pSVar7 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStack_90 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStack_90 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,(float)pvStack_a0,pvStack_a0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar9 = -1;
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a8,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      puStack_c4 = (undefined4 *)(*(code *)*puStack_a4)(uStack_a8);
      puVar2 = PTR_DAT_0127c9a8;
      puVar1 = PTR_DAT_0127c9a4;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < (int)puStack_c4) {
        iVar9 = 0;
        puStack_c8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar4 = (*(code *)*puStack_a4)(uStack_a8,iVar9);
          uStack_90 = 0xffffffff;
          pUVar6 = (UnityEngine_GameObject *)func_0x00065ed8(uVar4,*puStack_c8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          pSVar7 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar1,(void *)0x0);
          if (pUVar6 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar6,pSVar7,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar2)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStack_a0,pvStack_a0);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)puStack_c4);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
LAB_00067e24:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_90 = iVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
