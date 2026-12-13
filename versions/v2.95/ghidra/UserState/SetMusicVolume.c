// UserState - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UserState__SetMusicVolume (UserState_o* __this, float volume, const MethodInfo* method);
// RVA 0x163ca0

/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UserState::SetMusicVolume(UserState *__this,float volume,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Object *__this_00;
  System_String *pSVar8;
  UnityEngine_GameObject *pUVar9;
  System_Type *pSVar10;
  UnityEngine_Component *pUVar11;
  int iVar12;
  AudioManager *pAVar13;
  UnityEngine_Object *extraout_r1;
  int iVar14;
  uint uVar15;
  undefined *unaff_r8;
  undefined8 uVar16;
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  int *piStack_b0;
  undefined4 *puStack_ac;
  void *pvStack_a8;
  undefined4 *puStack_a4;
  void *pvStack_a0;
  System_Collections_ArrayList *pSStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_8c;
  undefined *puStack_88;
  undefined1 *puStack_84;
  undefined *puStack_80;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  
  __this->musicVolume = (float)method;
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pAVar13,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (!bVar5) {
    return;
  }
  pAVar13 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar13 == (AudioManager *)0x0) {
    uVar16 = func_0x00e899f0();
    cVar4 = cRam0141da00;
    puStack_84 = auStack_94 + 0x80;
    puStack_7c = (undefined *)&uStack_c0;
    puStack_8c = PTR____gxx_personality_sj0_0127c070;
    puStack_88 = &UNK_0125a59c;
    puStack_80 = &UNK_00167e1d;
    __Unwind_SjLj_Register(&puStack_a4);
    if (cVar4 == '\0') {
      pvStack_a0 = (void *)0xffffffff;
      uVar6 = func_0x00e8e7f8(0xd6);
      *(undefined4 *)PTR_DAT_0127cb44 = uVar6;
      pvStack_a0 = (void *)0xffffffff;
      uVar6 = func_0x00e8f1d0(0x3a4);
      *(undefined4 *)PTR_DAT_0127e69c = uVar6;
      cRam0141da00 = '\x01';
    }
    pvStack_a8 = *(void **)((int)uVar16 + 0xa8);
    pvStack_a0 = (void *)0xffffffff;
    System.Threading.Monitor::Enter((void *)0x0,pvStack_a8,(void *)0x0);
    iVar14 = *(int *)PTR_DAT_0127cb44;
    if (((*(byte *)(iVar14 + 0xad) & 1) != 0) &&
       (piStack_b0 = (int *)PTR_DAT_0127cb44, *(int *)(iVar14 + 0x60) == 0)) {
      pvStack_a0 = (void *)0x1;
      puStack_b4 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
      puStack_ac = (undefined4 *)(int)uVar16;
      func_0x00e97f1c();
      uVar16 = CONCAT44(puStack_b4,puStack_ac);
      iVar14 = *piStack_b0;
    }
    puStack_ac = (undefined4 *)uVar16;
    pvStack_a0 = (void *)0x2;
    iVar14 = UnityEngine.Mathf::Min
                       ((void *)0x0,*(int *)(*(int *)(iVar14 + 0x50) + 0x80),
                        (int)((ulonglong)uVar16 >> 0x20),(void *)0x0);
    pvStack_a0 = (void *)0x3;
    pSVar8 = AntiCracking::CryptBufferStr
                       ((void *)0x0,iVar14,*(System_String **)PTR_DAT_0127e69c,(void *)0x0);
    *(System_String **)((int)puStack_ac + 0x38) = pSVar8;
    pvStack_a0 = (void *)0xffffffff;
    System.Threading.Monitor::Exit((void *)0x0,pvStack_a8,(void *)0x0);
    __Unwind_SjLj_Unregister(&puStack_a4);
    return;
  }
  uStack_74 = (int)register0x00000054 + -8;
  uVar15 = (uint)bRam0141c450;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257df0;
  pvStack_a0 = method;
  func_0x00e0bfbc(auStack_94);
  if (uVar15 == 0) {
    uVar15 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar6;
    bRam0141c450 = 1;
  }
  iVar14 = -1;
  pAVar13->musicVolume = (float)pvStack_a0;
  uStack_90 = 0xffffffff;
  pSStack_9c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_90 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_9c,(void *)0x0);
  uStack_90 = 0xffffffff;
  pUVar7 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar13,(void *)0x0);
  if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStack_90 = 0xffffffff;
  func_0x00e97d5c(&pvStack_a8,4);
  uStack_90 = 0xffffffff;
  iStack_98 = (*(code *)*puStack_a4)(pvStack_a8);
  if (iStack_98 == 0) {
    uStack_90 = 0xc;
    uVar16 = func_0x00e899f0();
  }
  else {
    uVar15 = 0xd;
    uVar16 = CONCAT44(PTR_DAT_0127c754,&piStack_b0);
    puStack_c4 = (undefined4 *)PTR_DAT_0127c754;
    puStack_c8 = (undefined4 *)PTR_DAT_0127ccbc;
    puStack_cc = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStack_90 = uVar15;
    func_0x00e97d9c((int)uVar16,1,*(undefined4 *)((ulonglong)uVar16 >> 0x20),iStack_98);
    uStack_90 = 0xe;
    iVar14 = (*(code *)*puStack_ac)(piStack_b0);
    puVar1 = PTR_DAT_0127c314;
    if (iVar14 == 0) break;
    uStack_90 = 1;
    func_0x00e97d9c(&uStack_c0,0,*puStack_c4,iStack_98);
    uStack_90 = 2;
    uVar6 = (*(code *)*puStack_bc)(uStack_c0);
    uStack_90 = 3;
    __this_00 = (UnityEngine_Object *)func_0x00055ca4(uVar6,*puStack_c8);
    if (__this_00 == (UnityEngine_Object *)0x0) {
      uStack_90 = 4;
      func_0x00e899f0();
      __this_00 = extraout_r1;
    }
    uStack_90 = 5;
    pSVar8 = UnityEngine.Object::get_name(__this_00,(void *)0x0);
    if (pSVar8 == (System_String *)0x0) {
      uStack_90 = 6;
      pSVar8 = (System_String *)func_0x00e899f0();
    }
    uStack_90 = 7;
    bVar5 = System.String::StartsWith(pSVar8,(System_String *)*puStack_cc,(void *)0x0);
    uVar16 = CONCAT44(puStack_c4,&piStack_b0);
    uVar15 = 0xd;
    if (bVar5) {
      uStack_90 = 8;
      pUVar9 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0)
      ;
      if (pSStack_9c == (System_Collections_ArrayList *)0x0) {
        uStack_90 = 9;
        func_0x00e899f0();
      }
      uStack_90 = 10;
      func_0x00e97d5c(&uStack_b8,0x1e,pSStack_9c);
      uStack_90 = 0xb;
      (*(code *)*puStack_b4)(uStack_b8,pUVar9);
      uVar15 = 0xd;
      uVar16 = CONCAT44(puStack_c4,&piStack_b0);
    }
  }
  unaff_r8 = (undefined *)0x0;
  uStack_90 = 0xffffffff;
  iVar14 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar14 != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&pvStack_a8,0,*(undefined4 *)puVar1);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(pvStack_a8);
  }
  uStack_90 = 0xffffffff;
  pUVar9 = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0)
  ;
  uStack_90 = 0xffffffff;
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar14 = -1;
    uStack_90 = 0xffffffff;
    pSVar10 = System.Type::GetTypeFromHandle
                        ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                         (void *)0x0);
    if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStack_90 = 0xffffffff;
    pUVar11 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
    if (((pUVar11 != (UnityEngine_Component *)0x0) && (pUVar11->klass == *(void **)PTR_DAT_0127c9a8)
        ) && (pUVar11 != (UnityEngine_Component *)0x0)) {
      uStack_90 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar11,(float)pvStack_a0,pvStack_a0);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar14 = -1;
    if (pSStack_9c != (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&pvStack_a8,0x17,pSStack_9c);
      uStack_90 = 0xffffffff;
      iVar12 = (*(code *)*puStack_a4)(pvStack_a8);
      puVar3 = PTR_DAT_0127c9a8;
      puVar2 = PTR_DAT_0127c9a4;
      puVar1 = PTR_DAT_0127c750;
      unaff_r8 = PTR_DAT_0127c388;
      if (0 < iVar12) {
        iVar14 = 0;
        do {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&pvStack_a8,0x15,pSStack_9c);
          uStack_90 = 0xffffffff;
          uVar6 = (*(code *)*puStack_a4)(pvStack_a8,iVar14);
          uStack_90 = 0xffffffff;
          pUVar9 = (UnityEngine_GameObject *)func_0x00065ed8(uVar6,*(undefined4 *)puVar1);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          pSVar10 = System.Type::GetTypeFromHandle
                              ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar2,(void *)0x0);
          if (pUVar9 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          pUVar11 = UnityEngine.GameObject::GetComponent(pUVar9,pSVar10,(void *)0x0);
          if (((pUVar11 == (UnityEngine_Component *)0x0) || (pUVar11->klass != *(void **)puVar3)) ||
             (pUVar11 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStack_90 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar11,(float)pvStack_a0,pvStack_a0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar12);
      }
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
LAB_00067e24:
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStack_90 = iVar14;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
