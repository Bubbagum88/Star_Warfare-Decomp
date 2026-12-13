// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__CreateDefent (Player_o* __this, const MethodInfo* method);
// RVA 0x72890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::CreateDefent(Player *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  UnityEngine_Object *pUVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_GUILayer *pUVar5;
  int iVar6;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  System_String *path;
  int extraout_r2;
  int iVar9;
  int extraout_r2_00;
  int extraout_r3;
  int *piVar10;
  void *pvVar11;
  int iVar12;
  uint uVar13;
  UnityEngine_Object *original;
  int unaff_r10;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar14;
  float d;
  undefined4 extraout_s3;
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar15;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s6;
  undefined8 uVar18;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined4 uStack_1c0;
  undefined4 *puStack_1bc;
  int iStack_1b8;
  undefined *puStack_1b4;
  undefined1 ***pppuStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 *puStack_1a4;
  UnityEngine_Object *pUStack_1a0;
  int iStack_19c;
  Player *pPStack_198;
  int iStack_194;
  int iStack_190;
  int iStack_18c;
  undefined1 **ppuStack_188;
  undefined4 uStack_184;
  undefined1 auStack_180 [4];
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  undefined4 *puStack_148;
  undefined1 auStack_144 [4];
  uint uStack_140;
  undefined *puStack_12c;
  undefined *puStack_128;
  undefined1 **ppuStack_124;
  undefined *puStack_120;
  undefined1 *puStack_11c;
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  void *pvStack_a0;
  void *pvStack_9c;
  int iStack_98;
  void *pvStack_94;
  undefined4 uStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  UnityEngine_Transform UStack_84;
  void *apvStack_74 [2];
  undefined4 uStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  int iStack_60;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  if (cRam0141c54c == '\x01') {
    path = *(System_String **)PTR_DAT_0127d050;
  }
  else {
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e864(0x80000122);
    *(undefined4 *)PTR_DAT_0127ca78 = uVar7;
    uVar7 = func_0x00e8e864(0x80000123);
    *(undefined4 *)PTR_DAT_0127ca74 = uVar7;
    path = (System_String *)func_0x00e8f1d0(0x164);
    *(System_String **)PTR_DAT_0127d050 = path;
    cRam0141c54c = '\x01';
  }
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  original = (UnityEngine_Object *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    original = pUVar3;
  }
  if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
LAB_00076b46:
    func_0x00e899f0();
  }
  else {
    unaff_r10 = 0;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_2c,__this->playerTransform)
    ;
    UVar14 = UnityEngine.Vector3::get_up(auStack_38,(void *)0x0);
    iStack_a4 = uStack_30;
    pvStack_a0 = (void *)0x3f000000;
    pvStack_9c = (void *)0x0;
    UVar14 = UnityEngine.Vector3::op_Multiply(&uStack_44,UVar14,d,(void *)0x0);
    iStack_a4 = uStack_24;
    pvStack_a0 = (void *)uStack_44;
    pvStack_9c = (void *)uStack_40;
    iStack_98 = uStack_3c;
    pvStack_94 = (void *)0x0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    UnityEngine.Vector3::op_Addition(auStack_50,UVar14,b,(void *)0x0);
    UVar14 = UnityEngine.Vector3::get_forward(auStack_5c,(void *)0x0);
    iStack_a4 = uStack_54;
    pvStack_a0 = (void *)0x3f19999a;
    pvStack_9c = (void *)0x0;
    UVar14 = UnityEngine.Vector3::op_Multiply(&pvStack_68,UVar14,d_00,(void *)0x0);
    iStack_a4 = uStack_48;
    pvStack_a0 = pvStack_68;
    pvStack_9c = pvStack_64;
    iStack_98 = iStack_60;
    pvStack_94 = (void *)0x0;
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UnityEngine.Vector3::op_Addition(apvStack_74,UVar14,b_00,(void *)0x0);
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_00076b46;
    UVar15 = UnityEngine.Transform::get_rotation(&UStack_84,__this->playerTransform);
    iStack_a4 = uStack_6c;
    pvStack_a0 = UStack_84.klass;
    pvStack_9c = UStack_84.monitor;
    iStack_98 = UStack_84.m_UnityRuntimeReferenceData.instanceID;
    pvStack_94 = UStack_84.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_90 = 0;
    rotation.x = UVar15.w;
    rotation.y = (float)extraout_s4_01;
    rotation.w = (float)extraout_s6;
    rotation.z = (float)extraout_s5_01;
    pUVar3 = UnityEngine.Object::Instantiate
                       ((void *)0x0,original,UVar15._0_12_,rotation,apvStack_74[0]);
    if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
      __this->defentObj = (UnityEngine_GameObject *)pUVar3;
      if (pUVar3 == (UnityEngine_Object *)0x0) goto LAB_00076b50;
      pUVar4 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar3,(void *)0x0);
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::set_parent(pUVar4,__this->playerTransform,(void *)0x0);
        puStack_88 = (undefined4 *)PTR_DAT_0127ca78;
        puStack_8c = (undefined4 *)PTR_DAT_0127ca74;
        iVar6 = 4;
        do {
          unaff_r10 = iVar6;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_00076b3a;
          original = __this->defentScript;
          pUVar4 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_00076b3a;
          pvVar11 = (void *)(unaff_r10 - 4);
          pUVar4 = UnityEngine.Transform::GetChild(pUVar4,(int)pvVar11,(void *)0x0);
          if ((pUVar4 == (UnityEngine_Transform *)0x0) ||
             (pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)pUVar4,(void *)*puStack_88),
             original == (UnityEngine_Object *)0x0)) goto LAB_00076b3a;
          if ((original->m_UnityRuntimeReferenceData).cachedPtr <= pvVar11) {
            func_0x00e89b48();
            UVar15.x = (float)func_0x00e89944();
            UVar15.y = (float)extraout_var._0_4_;
            UVar15.z = (float)extraout_var._4_4_;
            UVar15.w = (float)extraout_var._8_4_;
          }
          if (pUVar5 != (UnityEngine_GUILayer *)0x0) {
            iVar6 = func_0x00e87760(*(undefined4 *)((int)original->klass + 0x18),pUVar5->klass);
            UVar15.y = (float)extraout_var_00._0_4_;
            UVar15.z = (float)extraout_var_00._4_4_;
            UVar15.w = (float)extraout_var_00._8_4_;
            UVar15.x = extraout_s0;
            if (iVar6 == 0) goto LAB_00076b3e;
          }
          (&original->klass)[unaff_r10] = pUVar5;
          if (__this->defentObj == (UnityEngine_GameObject *)0x0) goto LAB_00076b3a;
          piVar10 = __this->defentOnebyOneScript;
          pUVar4 = UnityEngine.GameObject::get_transform(__this->defentObj,(void *)0x0);
          if (((pUVar4 == (UnityEngine_Transform *)0x0) ||
              (pUVar4 = UnityEngine.Transform::GetChild(pUVar4,(int)pvVar11,(void *)0x0),
              pUVar4 == (UnityEngine_Transform *)0x0)) ||
             (pUVar5 = UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)pUVar4,(void *)*puStack_8c),
             piVar10 == (int *)0x0)) goto LAB_00076b3a;
          if ((void *)piVar10[3] <= pvVar11) {
            func_0x00e89b48();
            UVar15.x = (float)func_0x00e89944();
            UVar15.y = (float)extraout_var_01._0_4_;
            UVar15.z = (float)extraout_var_01._4_4_;
            UVar15.w = (float)extraout_var_01._8_4_;
          }
          if (pUVar5 != (UnityEngine_GUILayer *)0x0) {
            iVar6 = func_0x00e87760(*(undefined4 *)(*piVar10 + 0x18),pUVar5->klass);
            UVar15.y = (float)extraout_var_02._0_4_;
            UVar15.z = (float)extraout_var_02._4_4_;
            UVar15.w = (float)extraout_var_02._8_4_;
            UVar15.x = extraout_s0_00;
            if (iVar6 == 0) goto LAB_00076b3e;
          }
          piVar10[unaff_r10] = (int)pUVar5;
          iVar6 = unaff_r10 + 1;
        } while (unaff_r10 + -3 < 3);
        if (__this->showDefentTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->showDefentTimer,UVar15.x,true,(void *)0x0);
          return;
        }
LAB_00076b3a:
        func_0x00e899f0();
LAB_00076b3e:
        func_0x00e89c8c();
        func_0x00047c54();
      }
      goto LAB_00076b46;
    }
  }
  __this->defentObj = (UnityEngine_GameObject *)0x0;
LAB_00076b50:
  iVar6 = func_0x00e899f0();
  uStack_a8 = 0x76b55;
  puStack_11c = auStack_180;
  iVar12 = 0x141c50c;
  uVar13 = (uint)bRam0141c50c;
  puStack_12c = PTR____gxx_personality_sj0_0127c070;
  puStack_128 = &UNK_01258044;
  puStack_120 = &UNK_00076cd1;
  ppuStack_124 = &puStack_ac;
  puStack_ac = auStack_2c + 0x24;
  func_0x00e0bfbc(auStack_144);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    uStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar7;
    uStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar7;
    uStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar7;
    uStack_140 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar7;
    bRam0141c50c = 1;
  }
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_164 = 0;
  if (*(void **)(iVar6 + 0x20) == (void *)0x0) {
    uStack_140 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_140 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_164,*(void **)(iVar6 + 0x20));
    puStack_17c = (undefined4 *)PTR_DAT_0127cac8;
    puStack_178 = (undefined4 *)PTR_DAT_0127cadc;
    while( true ) {
      uStack_140 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_164,(void *)*puStack_17c);
      if (!bVar2) break;
      uStack_140 = 5;
      pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_164,(void *)*puStack_178);
      if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_140 = 1;
        func_0x00e899f0();
      }
      uStack_140 = 2;
      func_0x00e97d5c(&uStack_154,0xd);
      uStack_140 = 3;
      (*(code *)*puStack_150)(uStack_154);
    }
    original = (UnityEngine_Object *)0x0;
    iVar12 = 1;
    uVar13 = 0xffffffff;
    uStack_174 = uStack_164;
    uStack_170 = uStack_160;
    uStack_16c = uStack_15c;
    uStack_168 = uStack_158;
    uStack_140 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar6 != 0) {
      uStack_140 = 0xffffffff;
      func_0x00e97d9c(&uStack_14c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_140 = 0xffffffff;
      (*(code *)*puStack_148)(uStack_14c);
      func_0x00e0bfa4(auStack_144);
      return;
    }
  }
  uStack_140 = uVar13;
  func_0x00e899f0();
  uStack_140 = 0xffffffff;
  func_0x00047c54(original);
  uStack_140 = 0xffffffff;
  func_0x00e0bfa0();
  iVar6 = (int)&puStack_ac >> 0x12;
  iStack_18c = extraout_r3 << 4;
  iStack_194 = iVar12 << 4;
  uStack_184 = 0x76da5;
  pUStack_1a0 = original;
  iStack_19c = unaff_r10;
  pPStack_198 = __this;
  iStack_190 = iVar12;
  ppuStack_188 = &puStack_ac;
  if (cRam0141c5dc == '\0') {
    uVar7 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar7;
    cRam0141c5dc = '\x01';
  }
  puVar1 = PTR_DAT_0127cc98;
  iVar12 = 0;
  while( true ) {
    pvVar11 = (void *)func_0x00e919f4(*(undefined4 *)puVar1);
    System.Object::_ctor(pvVar11,(void *)0x0);
    iVar9 = extraout_r2;
    if (pvVar11 != (void *)0x0) {
      *(int *)((int)pvVar11 + 8) = iVar12;
      *(undefined4 *)((int)pvVar11 + 0xc) = 0;
      iVar9 = *(int *)(iVar6 + 8);
    }
    if (pvVar11 == (void *)0x0 || iVar9 == 0) break;
    func_0x00e97d5c(&uStack_1a8,0x16);
    (*(code *)*puStack_1a4)(uStack_1a8,pvVar11);
    iVar12 = iVar12 + 1;
    if (0x39 < iVar12) {
      return;
    }
  }
  uVar18 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar18 >> 0x20);
  uStack_1ac = 0x76e39;
  puStack_1b4 = puVar1;
  iVar12 = extraout_r2_00;
  if (iVar9 != 0) {
    iVar12 = *(int *)((int)uVar18 + 8);
  }
  iStack_1b8 = iVar6;
  pppuStack_1b0 = &ppuStack_188;
  if (iVar9 != 0 && iVar12 != 0) {
    uVar7 = *(undefined4 *)(iVar9 + 8);
    func_0x00e97d5c(&uStack_1c0,0x1f);
    iVar6 = (*(code *)*puStack_1bc)(uStack_1c0,uVar7);
    bVar2 = iVar6 != 0;
    uVar7 = extraout_s0_01;
    if (bVar2) {
      uVar7 = *(undefined4 *)(iVar9 + 0xc);
    }
    auVar16._4_12_ = extraout_var_03;
    auVar16._0_4_ = uVar7;
    auVar17 = auVar16;
    if (bVar2) {
      auVar17._12_4_ = extraout_var_03._8_4_;
      auVar17._0_8_ = auVar16._0_8_;
      auVar17._8_4_ = *(undefined4 *)(iVar6 + 0xc);
    }
    uVar18 = FloatVectorAdd(auVar17._8_8_,auVar17._0_8_,2);
    *(int *)(iVar6 + 0xc) = (int)uVar18;
    if (bVar2) {
      return;
    }
  }
  func_0x00e899f0();
  return;
}
