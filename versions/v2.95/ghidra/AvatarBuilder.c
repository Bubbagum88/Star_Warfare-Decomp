// AvatarBuilder - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void AvatarBuilder___ctor (AvatarBuilder_o* __this, const MethodInfo* method);
// RVA 0x5ba54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::_ctor(AvatarBuilder *__this,void *method)

{
  return;
}



// void AvatarBuilder___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5ba5c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::_cctor(void *__this,void *method)

{
  undefined4 uVar1;
  void *__this_00;
  
  if (cRam0141c3bc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c9ac;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar1;
    method = (void *)0x1;
    cRam0141c3bc = '\x01';
  }
  __this_00 = (void *)func_0x00e919f4(uVar1,method);
  System.Object::_ctor(__this_00,(void *)0x0);
  **(undefined4 **)(*(int *)PTR_DAT_0127c9ac + 0x50) = __this_00;
  return;
}



// AvatarBuilder_o* AvatarBuilder__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x5bab8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AvatarBuilder * AvatarBuilder::GetInstance(void *__this,void *method)

{
  int iVar1;
  
  if (cRam0141c3c0 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c9ac;
  }
  else {
    iVar1 = func_0x00e8e7f8(0xc3);
    *(int *)PTR_DAT_0127c9ac = iVar1;
    cRam0141c3c0 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c9ac;
  }
  return (AvatarBuilder *)**(undefined4 **)(iVar1 + 0x50);
}



// void AvatarBuilder__BindBones (AvatarBuilder_o* __this, UnityEngine_SkinnedMeshRenderer_o* smr, System_Collections_Generic_List_Transform__o* bones, UnityEngine_GameObject_o* parentObj, const MethodInfo* method);
// RVA 0x5bb1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::BindBones
               (AvatarBuilder *__this,UnityEngine_SkinnedMeshRenderer *smr,void *bones,
               UnityEngine_GameObject *parentObj,void *method)

{
  UnityEngine_SkinnedMeshRenderer *pUVar1;
  void *pvVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  UnityEngine_Transform *pUVar7;
  System_String *pSVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Animation *pUVar10;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *pUVar11;
  undefined4 uVar12;
  UserState *__this_02;
  UnityEngine_GUILayoutEntry *pUVar13;
  PlayerSkill *__this_03;
  float extraout_r0;
  AvatarBuilder *pAVar14;
  undefined **ppuVar15;
  UnityEngine_Transform *__this_04;
  System_String *str1;
  int extraout_r1;
  System_String *pSVar16;
  void *bones_00;
  UnityEngine_GameObject *__this_05;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r3;
  void *method_10;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_11;
  void *method_12;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_13;
  void *method_14;
  void *extraout_r3_12;
  void *method_15;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_16;
  void *method_17;
  void *extraout_r3_16;
  void *method_18;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_19;
  void *method_20;
  void *method_21;
  void *method_22;
  void *extraout_r3_20;
  void *method_23;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_24;
  void *method_25;
  void *method_26;
  void *method_27;
  void *method_28;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_29;
  void *method_30;
  void *extraout_r3_30;
  void *method_31;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_32;
  void *method_33;
  void *extraout_r3_34;
  void *method_34;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_35;
  void *method_36;
  void *method_37;
  void *extraout_r3_38;
  void *method_38;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_39;
  void *method_40;
  void *extraout_r3_43;
  void *method_41;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_42;
  void *method_43;
  void *method_44;
  byte *pbVar17;
  int index;
  UnityEngine_GameObject *__this_06;
  uint uVar18;
  System_String *unaff_r8;
  undefined8 uVar19;
  undefined1 auStack_170 [4];
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  undefined4 *puStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 *puStack_12c;
  undefined4 uStack_128;
  undefined4 *puStack_124;
  UnityEngine_GameObject *pUStack_120;
  int iStack_11c;
  void *pvStack_118;
  undefined1 auStack_114 [4];
  byte *pbStack_110;
  undefined *puStack_fc;
  undefined *puStack_f8;
  int ***pppiStack_f4;
  undefined *puStack_f0;
  undefined1 *puStack_ec;
  int ***pppiStack_7c;
  AvatarBuilder *pAStack_78;
  System_String *pSStack_74;
  UnityEngine_Transform *pUStack_6c;
  void *pvStack_68;
  int **ppiStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  System_String *pSStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_SkinnedMeshRenderer *pUStack_4c;
  void *pvStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  UnityEngine_GameObject *pUStack_3c;
  int *piStack_38;
  int *piStack_34;
  UnityEngine_SkinnedMeshRenderer *pUStack_30;
  UnityEngine_Transform *pUStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  pUStack_30 = smr;
  if (cRam0141c3c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc4);
    unaff_r8 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    cRam0141c3c4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
  }
  pSVar16 = (System_String *)&cRam0141c3c4;
  if ((smr != (UnityEngine_SkinnedMeshRenderer *)0x0) &&
     (pUStack_3c = parentObj, pvVar5 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0),
     pvVar5 != (void *)0x0)) {
    unaff_r8 = *(System_String **)((int)pvVar5 + 0xc);
    uVar4 = *(undefined4 *)PTR_DAT_0127ccb8;
    func_0x00e87108(uVar4);
    piStack_34 = (int *)func_0x00e860a0(uVar4,unaff_r8);
    pSVar8 = (System_String *)PTR_DAT_0127c380;
    piStack_38 = piStack_34 + 4;
    parentObj = (UnityEngine_GameObject *)0x0;
    while (pvVar5 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0), pSVar16 = pSVar8,
          pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 0xc) <= (int)parentObj) {
        UnityEngine.SkinnedMeshRenderer::set_bones(smr,piStack_34,(void *)0x0);
        parentObj = (UnityEngine_GameObject *)
                    UnityEngine.Component::get_transform((UnityEngine_Component *)smr,(void *)0x0);
        if ((pUStack_3c != (UnityEngine_GameObject *)0x0) &&
           (pUVar7 = UnityEngine.GameObject::get_transform(pUStack_3c,(void *)0x0),
           parentObj != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)parentObj,pUVar7,(void *)0x0);
          return;
        }
        break;
      }
      smr = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0);
      if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) break;
      if ((smr->m_UnityRuntimeReferenceData).cachedPtr <= parentObj) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar1 = smr + 1;
      pUStack_2c = (UnityEngine_Transform *)parentObj;
      if ((&pUVar1->klass)[(int)parentObj] == (UnityEngine_Object *)0x0) goto LAB_0005fcf6;
      smr = (UnityEngine_SkinnedMeshRenderer *)0x0;
      unaff_r8 = UnityEngine.Object::get_name((&pUVar1->klass)[(int)parentObj],(void *)0x0);
      pUVar7 = (UnityEngine_Transform *)pSVar8;
      if (bones == (void *)0x0) goto LAB_0005fcfa;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,bones);
        iVar6 = (*(code *)*puStack_24)(uStack_28);
        if (iVar6 <= (int)smr) break;
        func_0x00e97d5c(&uStack_28,0x1f,bones);
        pUVar9 = (UnityEngine_Object *)(*(code *)*puStack_24)(uStack_28,smr);
        parentObj = (UnityEngine_GameObject *)pSVar8;
        if (pUVar9 == (UnityEngine_Object *)0x0) goto LAB_0005fcf2;
        pSVar16 = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
        if (((*(byte *)(*(int *)pSVar8 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar8 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar3 = System.String::op_Equality((void *)0x0,unaff_r8,pSVar16,(void *)0x0);
        if (bVar3) {
          func_0x00e97d5c(&uStack_28,0x1f,bones);
          smr = (UnityEngine_SkinnedMeshRenderer *)(*(code *)*puStack_24)(uStack_28,smr);
          pUVar7 = pUStack_2c;
          unaff_r8 = pSVar8;
          if (piStack_34 == (int *)0x0) goto LAB_0005fcf6;
          if ((UnityEngine_Transform *)piStack_34[3] <= pUStack_2c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((smr != (UnityEngine_SkinnedMeshRenderer *)0x0) &&
             (iVar6 = func_0x00e87760(*(undefined4 *)(*piStack_34 + 0x18),smr->klass), iVar6 == 0))
          goto LAB_0005fcfe;
          piStack_38[(int)pUVar7] = (int)smr;
          break;
        }
        smr = (UnityEngine_SkinnedMeshRenderer *)((int)&smr->klass + 1);
      }
      parentObj = (UnityEngine_GameObject *)((int)&pUStack_2c->klass + 1);
      smr = pUStack_30;
    }
LAB_0005fcf2:
    func_0x00e899f0();
  }
LAB_0005fcf6:
  func_0x00e899f0();
  pUVar7 = (UnityEngine_Transform *)parentObj;
LAB_0005fcfa:
  pSVar8 = unaff_r8;
  func_0x00e899f0();
LAB_0005fcfe:
  func_0x00e89c8c();
  uVar19 = func_0x00047c54();
  __this_04 = (UnityEngine_Transform *)((ulonglong)uVar19 >> 0x20);
  pAVar14 = (AvatarBuilder *)uVar19;
  uStack_40 = 0x5fd07;
  pSStack_54 = pSVar8;
  pUStack_50 = pUVar7;
  pUStack_4c = smr;
  pvStack_48 = bones;
  piStack_44 = (int *)((int)register0x00000054 + -8);
  if (bones_00 != (void *)0x0) {
    func_0x00e97d5c(&uStack_5c,0x16,bones_00);
    (*(code *)*puStack_58)(uStack_5c,__this_04);
    if (__this_04 != (UnityEngine_Transform *)0x0) {
      iVar6 = UnityEngine.Transform::get_childCount(__this_04,(void *)0x0);
      if (0 < iVar6) {
        index = 0;
        iVar6 = UnityEngine.Transform::get_childCount(__this_04,(void *)0x0);
        if (0 < iVar6) {
          do {
            pUVar7 = UnityEngine.Transform::GetChild(__this_04,index,(void *)0x0);
            TraverseBones(pAVar14,pUVar7,bones_00,method_01);
            iVar6 = UnityEngine.Transform::get_childCount(__this_04,(void *)0x0);
            index = index + 1;
          } while (index < iVar6);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  uStack_60 = 0x5fd79;
  pSStack_74 = (System_String *)pAVar14;
  pvStack_68 = bones;
  ppiStack_64 = &piStack_44;
  if (cRam0141c3c8 == '\0') {
    pUStack_6c = __this_04;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbf);
    uVar19 = CONCAT44(pUStack_6c,1);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar4;
  }
  pUStack_6c = (UnityEngine_Transform *)((ulonglong)uVar19 >> 0x20);
  uVar4 = (undefined4)uVar19;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,str1,(void *)0x0);
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  __this_06 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    __this_06 = (UnityEngine_GameObject *)pUVar9;
  }
  if ((((__this_05 != (UnityEngine_GameObject *)0x0) &&
       (pUVar10 = UnityEngine.GameObject::get_animation(__this_05,(void *)0x0),
       __this_06 != (UnityEngine_GameObject *)0x0)) &&
      (__this_00 = UnityEngine.GameObject::get_animation(__this_06,(void *)0x0),
      __this_00 != (UnityEngine_Animation *)0x0)) &&
     ((__this_01 = UnityEngine.Animation::get_Item(__this_00,str1,(void *)0x0),
      __this_01 != (UnityEngine_AnimationState *)0x0 &&
      (pUVar11 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
      pUVar10 != (UnityEngine_Animation *)0x0)))) {
    pAStack_78 = (AvatarBuilder *)pSStack_74;
    pSStack_74 = pSVar16;
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,pUVar11,str1,0);
    }
    pppiStack_7c = (int ***)0x0;
    (*pcRam01423dfc)(pUVar10,pUVar11,str1,0x80000000);
    return;
  }
  uVar19 = func_0x00e899f0();
  pUStack_120 = (UnityEngine_GameObject *)((ulonglong)uVar19 >> 0x20);
  pAStack_78 = (AvatarBuilder *)0x5fe7b;
  pppiStack_f4 = (int ***)&pppiStack_7c;
  puStack_ec = auStack_170;
  pbVar17 = &bRam0141c3cc;
  uVar18 = (uint)bRam0141c3cc;
  puStack_fc = PTR____gxx_personality_sj0_0127c070;
  puStack_f8 = &UNK_01257bb0;
  puStack_f0 = &UNK_000607c1;
  iStack_11c = extraout_r2;
  pppiStack_7c = &ppiStack_64;
  func_0x00e0bfbc(auStack_114);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar12;
    pbStack_110 = (byte *)0xffffffff;
    uVar12 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar12;
    bRam0141c3cc = 1;
  }
  uStack_13c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_138 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_140 = 0;
  __this_02 = *(UserState **)((int)uVar19 + 8);
  if (__this_02 == (UserState *)0x0) goto LAB_00061396;
  pbVar17 = (byte *)0xffffffff;
  pbStack_110 = (byte *)0xffffffff;
  pvVar5 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  pbStack_110 = (byte *)0xffffffff;
  pvStack_118 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_110 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_118,*(void **)PTR_DAT_0127cb4c);
  if (pvVar5 != (void *)0x0) {
    pbStack_110 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_150,pvVar5);
    uStack_140 = uStack_150;
    uStack_13c = uStack_14c;
    uStack_138 = uStack_148;
    uStack_134 = uStack_144;
    puStack_164 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_168 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_16c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_110 = (byte *)0x6;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_140,(void *)*puStack_164);
      if (!bVar3) break;
      pbStack_110 = (byte *)0x7;
      pUVar13 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_140,(void *)*puStack_168);
      if (pUVar13 == (UnityEngine_GUILayoutEntry *)0x0) {
        pbStack_110 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_110 = (byte *)0x2;
      func_0x00e97d5c(&uStack_130,6);
      pbStack_110 = (byte *)0x3;
      iVar6 = (*(code *)*puStack_12c)(uStack_130);
      if (pvStack_118 == (void *)0x0) {
        pbStack_110 = (byte *)0x4;
        func_0x00e899f0();
        iVar6 = extraout_r1;
      }
      pbStack_110 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_118,iVar6,(void *)*puStack_16c);
    }
    uVar4 = 0;
    pbVar17 = (byte *)0x1;
    uVar18 = 0xffffffff;
    uStack_160 = uStack_140;
    uStack_15c = uStack_13c;
    uStack_158 = uStack_138;
    uStack_154 = uStack_134;
    pbStack_110 = (byte *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar6 == 0) goto LAB_000613b0;
    pbStack_110 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_128,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_110 = (byte *)0xffffffff;
    (*(code *)*puStack_124)(uStack_128);
    __this_03 = (PlayerSkill *)0x0;
    if (iStack_11c != 0) {
      __this_03 = *(PlayerSkill **)(iStack_11c + 0x48);
    }
    if (iStack_11c != 0 && __this_03 != (PlayerSkill *)0x0) {
      pbVar17 = (byte *)0xffffffff;
      pbStack_110 = (byte *)0xffffffff;
      PlayerSkill::GetSkill(__this_03,0x1b,method_00);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_120
                   ,method_02);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_120
                   ,method_03);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_120
                   ,method_04);
      pvVar5 = method_05;
      if (0.0 < extraout_r0) {
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_120,method_05);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_120,method_06);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_120,method_07);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_120,method_08);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_120,method_09);
        pvVar5 = extraout_r3;
      }
      pvVar2 = pvStack_118;
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_120
                   ,pvVar5);
      pbStack_110 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_120
                   ,method_10);
      if (pvVar2 != (void *)0x0) {
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,1);
        pvVar5 = extraout_r3_00;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x17);
          pvVar5 = extraout_r3_01;
          if (iVar6 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,8);
          pvVar5 = extraout_r3_02;
          if (iVar6 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,5);
          pvVar5 = extraout_r3_03;
          if (iVar6 != 0) goto LAB_000609f6;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,7);
          pvVar5 = extraout_r3_04;
          if (iVar6 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pSVar16 = *(System_String **)PTR_DAT_0127cdf8;
            pAVar14 = (AvatarBuilder *)0xffffffff;
            pvVar5 = method_11;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_120,method_11);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_120,method_12);
            pSVar16 = *(System_String **)PTR_DAT_0127cdf4;
            pAVar14 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar5 = extraout_r3_05;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation(pAVar14,pSVar16,pUStack_120,pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,2);
        pvVar5 = extraout_r3_06;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,4);
          pvVar5 = extraout_r3_07;
          if (iVar6 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x18);
          pvVar5 = extraout_r3_08;
          if (iVar6 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0xf);
          pvVar5 = extraout_r3_09;
          if (iVar6 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x14);
          pvVar5 = extraout_r3_10;
          if (iVar6 != 0) goto LAB_00060b22;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x2b);
          pvVar5 = extraout_r3_11;
          if (iVar6 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_120,method_13);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_120,method_15);
            ppuVar15 = &PTR_DAT_0127ce14;
            pvVar5 = extraout_r3_13;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_120,method_13);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_120,method_14);
            ppuVar15 = &PTR_DAT_0127ce08;
            pvVar5 = extraout_r3_12;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,3);
        pvVar5 = extraout_r3_14;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0xe);
          pvVar5 = extraout_r3_15;
          if (iVar6 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_120,method_16);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_120,method_18);
            ppuVar15 = &PTR_DAT_0127ce30;
            pvVar5 = extraout_r3_17;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_120,method_16);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_120,method_17);
            ppuVar15 = &PTR_DAT_0127ce24;
            pvVar5 = extraout_r3_16;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,0xc);
        pvVar5 = extraout_r3_18;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x10);
          pvVar5 = extraout_r3_19;
          if (iVar6 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_120,method_19);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_120,method_23);
            ppuVar15 = &PTR_DAT_0127ce54;
            pvVar5 = extraout_r3_21;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_120,method_19);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_120,method_20);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_120,method_21);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_120,method_22);
            ppuVar15 = &PTR_DAT_0127ce48;
            pvVar5 = extraout_r3_20;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,4);
        pvVar5 = extraout_r3_22;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x18);
          pvVar5 = extraout_r3_23;
          if (iVar6 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0xf);
          pvVar5 = extraout_r3_24;
          if (iVar6 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x14);
          pvVar5 = extraout_r3_25;
          if (iVar6 != 0) goto LAB_00060e44;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x2b);
          pvVar5 = extraout_r3_26;
          if (iVar6 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            ppuVar15 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar15 = &PTR_DAT_0127ce5c;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar15,pUStack_120,
                       method_24);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,0xe);
        if (iVar6 == 1) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_120,method_25);
          if (extraout_r0 <= 0.0) {
            ppuVar15 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar15 = &PTR_DAT_0127ce68;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar15,pUStack_120,
                       method_26);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,8);
        if (iVar6 == 1) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_120,method_27);
          if (extraout_r0 <= 0.0) {
            ppuVar15 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar15 = &PTR_DAT_0127ce74;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       method_28);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,9);
        pvVar5 = extraout_r3_27;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0xd);
          pvVar5 = extraout_r3_28;
          if (iVar6 != 0) goto LAB_00060faa;
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x2a);
          pvVar5 = extraout_r3_29;
          if (iVar6 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_120,method_29);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_120,method_31);
            ppuVar15 = &PTR_DAT_0127ce94;
            pvVar5 = extraout_r3_31;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_120,method_29);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_120,method_30);
            ppuVar15 = &PTR_DAT_0127ce88;
            pvVar5 = extraout_r3_30;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,10);
        pvVar5 = extraout_r3_32;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x13);
          pvVar5 = extraout_r3_33;
          if (iVar6 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_120,method_32);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_120,method_34);
            ppuVar15 = &PTR_DAT_0127ceb0;
            pvVar5 = extraout_r3_35;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_120,method_32);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_120,method_33);
            ppuVar15 = &PTR_DAT_0127cea4;
            pvVar5 = extraout_r3_34;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,0xb);
        pvVar5 = extraout_r3_36;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x15);
          pvVar5 = extraout_r3_37;
          if (iVar6 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_120,pvVar5);
          if (extraout_r0 <= 0.0) {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_120,method_35);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_120,method_38);
            ppuVar15 = &PTR_DAT_0127ced0;
            pvVar5 = extraout_r3_39;
          }
          else {
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_120,method_35);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_120,method_36);
            pbStack_110 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_120,method_37);
            ppuVar15 = &PTR_DAT_0127cec4;
            pvVar5 = extraout_r3_38;
          }
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                       pvVar5);
        }
        pbStack_110 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_128,8,pvStack_118);
        pbStack_110 = (byte *)0xffffffff;
        iVar6 = (*(code *)*puStack_124)(uStack_128,0x11);
        pvVar5 = extraout_r3_40;
        if (iVar6 == 0) {
          pbStack_110 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_128,8,pvStack_118);
          pbStack_110 = (byte *)0xffffffff;
          iVar6 = (*(code *)*puStack_124)(uStack_128,0x12);
          pvVar5 = extraout_r3_41;
          if (iVar6 == 0) {
            pbStack_110 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_128,8,pvStack_118);
            pbStack_110 = (byte *)0xffffffff;
            iVar6 = (*(code *)*puStack_124)(uStack_128,0x29);
            pvVar5 = extraout_r3_42;
            if (iVar6 != 1) goto LAB_00061314;
          }
        }
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_120,pvVar5);
        if (extraout_r0 <= 0.0) {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_120,method_39);
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_120,method_41);
          ppuVar15 = &PTR_DAT_0127ceec;
          pvVar5 = extraout_r3_44;
        }
        else {
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_120,method_39);
          pbStack_110 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_120,method_40);
          ppuVar15 = &PTR_DAT_0127cee0;
          pvVar5 = extraout_r3_43;
        }
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar15,((AvatarBuilder *)*ppuVar15)->klass,pUStack_120,
                     pvVar5);
        pvVar5 = extraout_r3_45;
LAB_00061314:
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_120,pvVar5);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_120,method_42);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_120,method_43);
        pbStack_110 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_120,method_44);
        func_0x00e0bfa4(auStack_114);
        return;
      }
    }
LAB_00061396:
    pbStack_110 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_110 = pbVar17;
  func_0x00e899f0();
  pbStack_110 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_110 = (byte *)uVar18;
  func_0x00e899f0();
  pbStack_110 = (byte *)0xffffffff;
  func_0x00047c54(uVar4);
  return;
}



// void AvatarBuilder__TraverseBones (AvatarBuilder_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x5bd08

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::TraverseBones
               (AvatarBuilder *__this,UnityEngine_Transform *t,void *bones,void *method)

{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_Transform *t_00;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_Object *pUVar6;
  UnityEngine_Animation *pUVar7;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *pUVar8;
  UserState *__this_02;
  void *pvVar9;
  UnityEngine_GUILayoutEntry *pUVar10;
  PlayerSkill *__this_03;
  float extraout_r0;
  undefined **ppuVar11;
  System_String *str1;
  int extraout_r1;
  UnityEngine_GameObject *__this_04;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r3;
  void *method_10;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_11;
  void *method_12;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_13;
  void *method_14;
  void *extraout_r3_12;
  void *method_15;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_16;
  void *method_17;
  void *extraout_r3_16;
  void *method_18;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_19;
  void *method_20;
  void *method_21;
  void *method_22;
  void *extraout_r3_20;
  void *method_23;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_24;
  void *method_25;
  void *method_26;
  void *method_27;
  void *method_28;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_29;
  void *method_30;
  void *extraout_r3_30;
  void *method_31;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_32;
  void *method_33;
  void *extraout_r3_34;
  void *method_34;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_35;
  void *method_36;
  void *method_37;
  void *extraout_r3_38;
  void *method_38;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_39;
  void *method_40;
  void *extraout_r3_43;
  void *method_41;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_42;
  void *method_43;
  void *method_44;
  byte *pbVar12;
  int index;
  UnityEngine_GameObject *__this_05;
  uint uVar13;
  AvatarBuilder *pAVar14;
  undefined8 uVar15;
  undefined1 auStack_130 [4];
  undefined4 *puStack_12c;
  undefined4 *puStack_128;
  undefined4 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  int iStack_dc;
  void *pvStack_d8;
  undefined1 auStack_d4 [4];
  byte *pbStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int **ppiStack_40;
  AvatarBuilder *pAStack_3c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (bones != (void *)0x0) {
    func_0x00e97d5c(&iStack_20,0x16,bones);
    (*(code *)*puStack_1c)(iStack_20,t);
    if (t != (UnityEngine_Transform *)0x0) {
      iVar3 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
      if (0 < iVar3) {
        index = 0;
        iVar3 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
        if (0 < iVar3) {
          do {
            t_00 = UnityEngine.Transform::GetChild(t,index,(void *)0x0);
            TraverseBones(__this,t_00,bones,method_01);
            iVar3 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
            index = index + 1;
          } while (index < iVar3);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  uStack_24 = 0x5fd79;
  pAVar14 = __this;
  piStack_28 = (int *)((int)register0x00000054 + -8);
  if (cRam0141c3c8 == '\0') {
    pAVar14 = (AvatarBuilder *)0x1;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0xbf);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar4;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar5 = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,str1,(void *)0x0);
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,pSVar5,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    __this_05 = (UnityEngine_GameObject *)pUVar6;
  }
  if ((((__this_04 != (UnityEngine_GameObject *)0x0) &&
       (pUVar7 = UnityEngine.GameObject::get_animation(__this_04,(void *)0x0),
       __this_05 != (UnityEngine_GameObject *)0x0)) &&
      (__this_00 = UnityEngine.GameObject::get_animation(__this_05,(void *)0x0),
      __this_00 != (UnityEngine_Animation *)0x0)) &&
     ((__this_01 = UnityEngine.Animation::get_Item(__this_00,str1,(void *)0x0),
      __this_01 != (UnityEngine_AnimationState *)0x0 &&
      (pUVar8 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
      pUVar7 != (UnityEngine_Animation *)0x0)))) {
    pAStack_3c = __this;
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,pUVar8,str1,0);
    }
    ppiStack_40 = (int **)0x0;
    (*pcRam01423dfc)(pUVar7,pUVar8,str1,0x80000000);
    return;
  }
  uVar15 = func_0x00e899f0();
  pUStack_e0 = (UnityEngine_GameObject *)((ulonglong)uVar15 >> 0x20);
  pAStack_3c = (AvatarBuilder *)0x5fe7b;
  pppiStack_b4 = &ppiStack_40;
  puStack_ac = auStack_130;
  pbVar12 = &bRam0141c3cc;
  uVar13 = (uint)bRam0141c3cc;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01257bb0;
  puStack_b0 = &UNK_000607c1;
  iStack_dc = extraout_r2;
  ppiStack_40 = &piStack_28;
  func_0x00e0bfbc(auStack_d4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar4;
    pbStack_d0 = (byte *)0xffffffff;
    uVar4 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar4;
    bRam0141c3cc = 1;
  }
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_100 = 0;
  __this_02 = *(UserState **)((int)uVar15 + 8);
  if (__this_02 == (UserState *)0x0) goto LAB_00061396;
  pbVar12 = (byte *)0xffffffff;
  pbStack_d0 = (byte *)0xffffffff;
  pvVar9 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  pbStack_d0 = (byte *)0xffffffff;
  pvStack_d8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_d0 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_d8,*(void **)PTR_DAT_0127cb4c);
  if (pvVar9 != (void *)0x0) {
    pbStack_d0 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_110,pvVar9);
    uStack_100 = uStack_110;
    uStack_fc = uStack_10c;
    uStack_f8 = uStack_108;
    uStack_f4 = uStack_104;
    puStack_124 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_128 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_12c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_d0 = (byte *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_100,(void *)*puStack_124);
      if (!bVar2) break;
      pbStack_d0 = (byte *)0x7;
      pUVar10 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&uStack_100,(void *)*puStack_128);
      if (pUVar10 == (UnityEngine_GUILayoutEntry *)0x0) {
        pbStack_d0 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_d0 = (byte *)0x2;
      func_0x00e97d5c(&uStack_f0,6);
      pbStack_d0 = (byte *)0x3;
      iVar3 = (*(code *)*puStack_ec)(uStack_f0);
      if (pvStack_d8 == (void *)0x0) {
        pbStack_d0 = (byte *)0x4;
        func_0x00e899f0();
        iVar3 = extraout_r1;
      }
      pbStack_d0 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_d8,iVar3,(void *)*puStack_12c);
    }
    pAVar14 = (AvatarBuilder *)0x0;
    pbVar12 = (byte *)0x1;
    uVar13 = 0xffffffff;
    uStack_120 = uStack_100;
    uStack_11c = uStack_fc;
    uStack_118 = uStack_f8;
    uStack_114 = uStack_f4;
    pbStack_d0 = (byte *)0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar3 == 0) goto LAB_000613b0;
    pbStack_d0 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_e8,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_d0 = (byte *)0xffffffff;
    (*(code *)*puStack_e4)(uStack_e8);
    __this_03 = (PlayerSkill *)0x0;
    if (iStack_dc != 0) {
      __this_03 = *(PlayerSkill **)(iStack_dc + 0x48);
    }
    if (iStack_dc != 0 && __this_03 != (PlayerSkill *)0x0) {
      pbVar12 = (byte *)0xffffffff;
      pbStack_d0 = (byte *)0xffffffff;
      PlayerSkill::GetSkill(__this_03,0x1b,method_00);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_e0,
                   method_02);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_e0,
                   method_03);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_e0,
                   method_04);
      pvVar9 = method_05;
      if (0.0 < extraout_r0) {
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_e0,method_05);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_e0,method_06);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_e0,method_07);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_e0,method_08);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_e0,method_09);
        pvVar9 = extraout_r3;
      }
      pvVar1 = pvStack_d8;
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_e0,
                   pvVar9);
      pbStack_d0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_e0,
                   method_10);
      if (pvVar1 != (void *)0x0) {
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,1);
        pvVar9 = extraout_r3_00;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x17);
          pvVar9 = extraout_r3_01;
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,8);
          pvVar9 = extraout_r3_02;
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,5);
          pvVar9 = extraout_r3_03;
          if (iVar3 != 0) goto LAB_000609f6;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,7);
          pvVar9 = extraout_r3_04;
          if (iVar3 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pSVar5 = *(System_String **)PTR_DAT_0127cdf8;
            pAVar14 = (AvatarBuilder *)0xffffffff;
            pvVar9 = method_11;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_e0,method_11);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_e0,method_12);
            pSVar5 = *(System_String **)PTR_DAT_0127cdf4;
            pAVar14 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar9 = extraout_r3_05;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation(pAVar14,pSVar5,pUStack_e0,pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,2);
        pvVar9 = extraout_r3_06;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,4);
          pvVar9 = extraout_r3_07;
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x18);
          pvVar9 = extraout_r3_08;
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xf);
          pvVar9 = extraout_r3_09;
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x14);
          pvVar9 = extraout_r3_10;
          if (iVar3 != 0) goto LAB_00060b22;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x2b);
          pvVar9 = extraout_r3_11;
          if (iVar3 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_e0,method_13);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_e0,method_15);
            ppuVar11 = &PTR_DAT_0127ce14;
            pvVar9 = extraout_r3_13;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_e0,method_13);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_e0,method_14);
            ppuVar11 = &PTR_DAT_0127ce08;
            pvVar9 = extraout_r3_12;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,3);
        pvVar9 = extraout_r3_14;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xe);
          pvVar9 = extraout_r3_15;
          if (iVar3 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_e0,method_16);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_e0,method_18);
            ppuVar11 = &PTR_DAT_0127ce30;
            pvVar9 = extraout_r3_17;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_e0,method_16);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_e0,method_17);
            ppuVar11 = &PTR_DAT_0127ce24;
            pvVar9 = extraout_r3_16;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xc);
        pvVar9 = extraout_r3_18;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x10);
          pvVar9 = extraout_r3_19;
          if (iVar3 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_e0,method_19);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_e0,method_23);
            ppuVar11 = &PTR_DAT_0127ce54;
            pvVar9 = extraout_r3_21;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_e0,method_19);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_e0,method_20);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_e0,method_21);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_e0,method_22);
            ppuVar11 = &PTR_DAT_0127ce48;
            pvVar9 = extraout_r3_20;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,4);
        pvVar9 = extraout_r3_22;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x18);
          pvVar9 = extraout_r3_23;
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xf);
          pvVar9 = extraout_r3_24;
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x14);
          pvVar9 = extraout_r3_25;
          if (iVar3 != 0) goto LAB_00060e44;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x2b);
          pvVar9 = extraout_r3_26;
          if (iVar3 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce5c;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar11,pUStack_e0,method_24
                      );
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xe);
        if (iVar3 == 1) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_e0,method_25);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce68;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar11,pUStack_e0,method_26
                      );
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,8);
        if (iVar3 == 1) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_e0,method_27);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce74;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       method_28);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,9);
        pvVar9 = extraout_r3_27;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xd);
          pvVar9 = extraout_r3_28;
          if (iVar3 != 0) goto LAB_00060faa;
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x2a);
          pvVar9 = extraout_r3_29;
          if (iVar3 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_e0,method_29);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_e0,method_31);
            ppuVar11 = &PTR_DAT_0127ce94;
            pvVar9 = extraout_r3_31;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_e0,method_29);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_e0,method_30);
            ppuVar11 = &PTR_DAT_0127ce88;
            pvVar9 = extraout_r3_30;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,10);
        pvVar9 = extraout_r3_32;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x13);
          pvVar9 = extraout_r3_33;
          if (iVar3 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_e0,method_32);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_e0,method_34);
            ppuVar11 = &PTR_DAT_0127ceb0;
            pvVar9 = extraout_r3_35;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_e0,method_32);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_e0,method_33);
            ppuVar11 = &PTR_DAT_0127cea4;
            pvVar9 = extraout_r3_34;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,0xb);
        pvVar9 = extraout_r3_36;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x15);
          pvVar9 = extraout_r3_37;
          if (iVar3 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_e0,pvVar9);
          if (extraout_r0 <= 0.0) {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_e0,method_35);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_e0,method_38);
            ppuVar11 = &PTR_DAT_0127ced0;
            pvVar9 = extraout_r3_39;
          }
          else {
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_e0,method_35);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_e0,method_36);
            pbStack_d0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_e0,method_37);
            ppuVar11 = &PTR_DAT_0127cec4;
            pvVar9 = extraout_r3_38;
          }
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                       pvVar9);
        }
        pbStack_d0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
        pbStack_d0 = (byte *)0xffffffff;
        iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x11);
        pvVar9 = extraout_r3_40;
        if (iVar3 == 0) {
          pbStack_d0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
          pbStack_d0 = (byte *)0xffffffff;
          iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x12);
          pvVar9 = extraout_r3_41;
          if (iVar3 == 0) {
            pbStack_d0 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_e8,8,pvStack_d8);
            pbStack_d0 = (byte *)0xffffffff;
            iVar3 = (*(code *)*puStack_e4)(uStack_e8,0x29);
            pvVar9 = extraout_r3_42;
            if (iVar3 != 1) goto LAB_00061314;
          }
        }
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_e0,pvVar9);
        if (extraout_r0 <= 0.0) {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_e0,method_39);
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_e0,method_41);
          ppuVar11 = &PTR_DAT_0127ceec;
          pvVar9 = extraout_r3_44;
        }
        else {
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_e0,method_39);
          pbStack_d0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_e0,method_40);
          ppuVar11 = &PTR_DAT_0127cee0;
          pvVar9 = extraout_r3_43;
        }
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_e0,
                     pvVar9);
        pvVar9 = extraout_r3_45;
LAB_00061314:
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_e0,pvVar9);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_e0,method_42);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_e0,method_43);
        pbStack_d0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_e0,method_44);
        func_0x00e0bfa4(auStack_d4);
        return;
      }
    }
LAB_00061396:
    pbStack_d0 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_d0 = pbVar12;
  func_0x00e899f0();
  pbStack_d0 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_d0 = (byte *)uVar13;
  func_0x00e899f0();
  pbStack_d0 = (byte *)0xffffffff;
  func_0x00047c54(pAVar14);
  return;
}



// void AvatarBuilder__AddAnimation (AvatarBuilder_o* __this, System_String_o* name, UnityEngine_GameObject_o* playerObject, const MethodInfo* method);
// RVA 0x5bd78

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimation
               (AvatarBuilder *__this,System_String *name,UnityEngine_GameObject *playerObject,
               void *method)

{
  void *pvVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  UnityEngine_Object *pUVar5;
  UnityEngine_Animation *pUVar6;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *pUVar7;
  UserState *__this_02;
  void *pvVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  PlayerSkill *__this_03;
  float extraout_r0;
  AvatarBuilder *__this_04;
  undefined **ppuVar11;
  int extraout_r1;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r3;
  void *method_09;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_10;
  void *method_11;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_12;
  void *method_13;
  void *extraout_r3_12;
  void *method_14;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_15;
  void *method_16;
  void *extraout_r3_16;
  void *method_17;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  void *extraout_r3_20;
  void *method_22;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_23;
  void *method_24;
  void *method_25;
  void *method_26;
  void *method_27;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_28;
  void *method_29;
  void *extraout_r3_30;
  void *method_30;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_31;
  void *method_32;
  void *extraout_r3_34;
  void *method_33;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_34;
  void *method_35;
  void *method_36;
  void *extraout_r3_38;
  void *method_37;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_38;
  void *method_39;
  void *extraout_r3_43;
  void *method_40;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_41;
  void *method_42;
  void *method_43;
  byte *pbVar12;
  UnityEngine_GameObject *__this_05;
  uint uVar13;
  undefined4 unaff_r8;
  undefined8 uVar14;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  UnityEngine_GameObject *pUStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  undefined1 auStack_b4 [4];
  byte *pbStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  undefined4 *puStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_20;
  
  if (cRam0141c3c8 == '\0') {
    unaff_r8 = 1;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0xbf);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,name,(void *)0x0);
  pUVar5 = UnityEngine.Resources::Load((void *)0x0,pSVar4,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if ((pUVar5 != (UnityEngine_Object *)0x0) && (pUVar5->klass == *(void **)PTR_DAT_0127c750)) {
    __this_05 = (UnityEngine_GameObject *)pUVar5;
  }
  if ((((playerObject != (UnityEngine_GameObject *)0x0) &&
       (pUVar6 = UnityEngine.GameObject::get_animation(playerObject,(void *)0x0),
       __this_05 != (UnityEngine_GameObject *)0x0)) &&
      (__this_00 = UnityEngine.GameObject::get_animation(__this_05,(void *)0x0),
      __this_00 != (UnityEngine_Animation *)0x0)) &&
     ((__this_01 = UnityEngine.Animation::get_Item(__this_00,name,(void *)0x0),
      __this_01 != (UnityEngine_AnimationState *)0x0 &&
      (pUVar7 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
      pUVar6 != (UnityEngine_Animation *)0x0)))) {
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,pUVar7,name,0);
    }
    uStack_20 = 0;
    (*pcRam01423dfc)(pUVar6,pUVar7,name,0x80000000);
    return;
  }
  uVar14 = func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)((ulonglong)uVar14 >> 0x20);
  puStack_94 = &uStack_20;
  puStack_8c = auStack_110;
  pbVar12 = &bRam0141c3cc;
  uVar13 = (uint)bRam0141c3cc;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257bb0;
  puStack_90 = &UNK_000607c1;
  iStack_bc = extraout_r2;
  uStack_20 = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_b4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar3;
    pbStack_b0 = (byte *)0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar3;
    bRam0141c3cc = 1;
  }
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e0 = 0;
  __this_02 = *(UserState **)((int)uVar14 + 8);
  if (__this_02 == (UserState *)0x0) goto LAB_00061396;
  pbVar12 = (byte *)0xffffffff;
  pbStack_b0 = (byte *)0xffffffff;
  pvVar8 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  pbStack_b0 = (byte *)0xffffffff;
  pvStack_b8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_b0 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_b8,*(void **)PTR_DAT_0127cb4c);
  if (pvVar8 != (void *)0x0) {
    pbStack_b0 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f0,pvVar8);
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    puStack_104 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_108 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_10c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_b0 = (byte *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,(void *)*puStack_104);
      if (!bVar2) break;
      pbStack_b0 = (byte *)0x7;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e0,(void *)*puStack_108);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        pbStack_b0 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_b0 = (byte *)0x2;
      func_0x00e97d5c(&uStack_d0,6);
      pbStack_b0 = (byte *)0x3;
      iVar10 = (*(code *)*puStack_cc)(uStack_d0);
      if (pvStack_b8 == (void *)0x0) {
        pbStack_b0 = (byte *)0x4;
        func_0x00e899f0();
        iVar10 = extraout_r1;
      }
      pbStack_b0 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_b8,iVar10,(void *)*puStack_10c);
    }
    unaff_r8 = 0;
    pbVar12 = (byte *)0x1;
    uVar13 = 0xffffffff;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    uStack_f8 = uStack_d8;
    uStack_f4 = uStack_d4;
    pbStack_b0 = (byte *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar10 == 0) goto LAB_000613b0;
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_b0 = (byte *)0xffffffff;
    (*(code *)*puStack_c4)(uStack_c8);
    __this_03 = (PlayerSkill *)0x0;
    if (iStack_bc != 0) {
      __this_03 = *(PlayerSkill **)(iStack_bc + 0x48);
    }
    if (iStack_bc != 0 && __this_03 != (PlayerSkill *)0x0) {
      pbVar12 = (byte *)0xffffffff;
      pbStack_b0 = (byte *)0xffffffff;
      PlayerSkill::GetSkill(__this_03,0x1b,method_00);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_c0,
                   method_01);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_c0,
                   method_02);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_c0,
                   method_03);
      pvVar8 = method_04;
      if (0.0 < extraout_r0) {
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_c0,method_04);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_c0,method_05);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_c0,method_06);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_c0,method_07);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_c0,method_08);
        pvVar8 = extraout_r3;
      }
      pvVar1 = pvStack_b8;
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_c0,
                   pvVar8);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_c0,
                   method_09);
      if (pvVar1 != (void *)0x0) {
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,1);
        pvVar8 = extraout_r3_00;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x17);
          pvVar8 = extraout_r3_01;
          if (iVar10 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,8);
          pvVar8 = extraout_r3_02;
          if (iVar10 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,5);
          pvVar8 = extraout_r3_03;
          if (iVar10 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,7);
          pvVar8 = extraout_r3_04;
          if (iVar10 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_c0,pvVar8);
          if (extraout_r0 <= 0.0) {
            pSVar4 = *(System_String **)PTR_DAT_0127cdf8;
            __this_04 = (AvatarBuilder *)0xffffffff;
            pvVar8 = method_10;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_c0,method_10);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_c0,method_11);
            pSVar4 = *(System_String **)PTR_DAT_0127cdf4;
            __this_04 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar8 = extraout_r3_05;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(__this_04,pSVar4,pUStack_c0,pvVar8);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,2);
        pvVar8 = extraout_r3_06;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,4);
          pvVar8 = extraout_r3_07;
          if (iVar10 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          pvVar8 = extraout_r3_08;
          if (iVar10 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          pvVar8 = extraout_r3_09;
          if (iVar10 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          pvVar8 = extraout_r3_10;
          if (iVar10 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          pvVar8 = extraout_r3_11;
          if (iVar10 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_c0,pvVar8);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_c0,method_12);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_c0,method_14);
            ppuVar11 = &PTR_DAT_0127ce14;
            pvVar8 = extraout_r3_13;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_c0,method_12);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_c0,method_13);
            ppuVar11 = &PTR_DAT_0127ce08;
            pvVar8 = extraout_r3_12;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_c0,
                       pvVar8);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,3);
        pvVar8 = extraout_r3_14;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0xe);
          pvVar8 = extraout_r3_15;
          if (iVar10 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_c0,pvVar8);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_c0,method_15);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_c0,method_17);
            ppuVar11 = &PTR_DAT_0127ce30;
            pvVar8 = extraout_r3_17;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_c0,method_15);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_c0,method_16);
            ppuVar11 = &PTR_DAT_0127ce24;
            pvVar8 = extraout_r3_16;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_c0,
                       pvVar8);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,0xc);
        pvVar8 = extraout_r3_18;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x10);
          pvVar8 = extraout_r3_19;
          if (iVar10 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_c0,pvVar8);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_c0,method_18);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_c0,method_22);
            ppuVar11 = &PTR_DAT_0127ce54;
            pvVar8 = extraout_r3_21;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_c0,method_18);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_c0,method_19);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_c0,method_20);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_c0,method_21);
            ppuVar11 = &PTR_DAT_0127ce48;
            pvVar8 = extraout_r3_20;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_c0,
                       pvVar8);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,4);
        pvVar8 = extraout_r3_22;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          pvVar8 = extraout_r3_23;
          if (iVar10 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          pvVar8 = extraout_r3_24;
          if (iVar10 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          pvVar8 = extraout_r3_25;
          if (iVar10 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          pvVar8 = extraout_r3_26;
          if (iVar10 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_c0,pvVar8);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce5c;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar11,pUStack_c0,method_23
                      );
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,0xe);
        if (iVar10 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_c0,method_24);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce68;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar11,pUStack_c0,method_25
                      );
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,8);
        if (iVar10 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_c0,method_26);
          if (extraout_r0 <= 0.0) {
            ppuVar11 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar11 = &PTR_DAT_0127ce74;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_c0,
                       method_27);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,9);
        pvVar8 = extraout_r3_27;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0xd);
          pvVar8 = extraout_r3_28;
          if (iVar10 != 0) goto LAB_00060faa;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x2a);
          pvVar8 = extraout_r3_29;
          if (iVar10 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_c0,pvVar8);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_c0,method_28);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_c0,method_30);
            ppuVar11 = &PTR_DAT_0127ce94;
            pvVar8 = extraout_r3_31;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_c0,method_28);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_c0,method_29);
            ppuVar11 = &PTR_DAT_0127ce88;
            pvVar8 = extraout_r3_30;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_c0,
                       pvVar8);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,10);
        pvVar8 = extraout_r3_32;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x13);
          pvVar8 = extraout_r3_33;
          if (iVar10 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_c0,pvVar8);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_c0,method_31);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_c0,method_33);
            ppuVar11 = &PTR_DAT_0127ceb0;
            pvVar8 = extraout_r3_35;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_c0,method_31);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_c0,method_32);
            ppuVar11 = &PTR_DAT_0127cea4;
            pvVar8 = extraout_r3_34;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_c0,
                       pvVar8);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,0xb);
        pvVar8 = extraout_r3_36;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x15);
          pvVar8 = extraout_r3_37;
          if (iVar10 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_c0,pvVar8);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_c0,method_34);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_c0,method_37);
            ppuVar11 = &PTR_DAT_0127ced0;
            pvVar8 = extraout_r3_39;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_c0,method_34);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_c0,method_35);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_c0,method_36);
            ppuVar11 = &PTR_DAT_0127cec4;
            pvVar8 = extraout_r3_38;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_c0,
                       pvVar8);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x11);
        pvVar8 = extraout_r3_40;
        if (iVar10 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x12);
          pvVar8 = extraout_r3_41;
          if (iVar10 == 0) {
            pbStack_b0 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
            pbStack_b0 = (byte *)0xffffffff;
            iVar10 = (*(code *)*puStack_c4)(uStack_c8,0x29);
            pvVar8 = extraout_r3_42;
            if (iVar10 != 1) goto LAB_00061314;
          }
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_c0,pvVar8);
        if (extraout_r0 <= 0.0) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_c0,method_38);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_c0,method_40);
          ppuVar11 = &PTR_DAT_0127ceec;
          pvVar8 = extraout_r3_44;
        }
        else {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_c0,method_38);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_c0,method_39);
          ppuVar11 = &PTR_DAT_0127cee0;
          pvVar8 = extraout_r3_43;
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar11,((AvatarBuilder *)*ppuVar11)->klass,pUStack_c0,
                     pvVar8);
        pvVar8 = extraout_r3_45;
LAB_00061314:
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_c0,pvVar8);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_c0,method_41);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_c0,method_42);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_c0,method_43);
        func_0x00e0bfa4(auStack_b4);
        return;
      }
    }
LAB_00061396:
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_b0 = pbVar12;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_b0 = (byte *)uVar13;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  func_0x00047c54(unaff_r8);
  return;
}



// void AvatarBuilder__AddAnimations (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, Player_o* p, const MethodInfo* method);
// RVA 0x5be7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimations
               (AvatarBuilder *__this,UnityEngine_GameObject *player,Player *p,void *method)

{
  void *pvVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  PlayerSkill *__this_00;
  float extraout_r0;
  AvatarBuilder *__this_01;
  undefined **ppuVar7;
  int extraout_r1;
  System_String *name;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r3;
  void *method_09;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_10;
  void *method_11;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_12;
  void *method_13;
  void *extraout_r3_12;
  void *method_14;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_15;
  void *method_16;
  void *extraout_r3_16;
  void *method_17;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  void *extraout_r3_20;
  void *method_22;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_23;
  void *method_24;
  void *method_25;
  void *method_26;
  void *method_27;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_28;
  void *method_29;
  void *extraout_r3_30;
  void *method_30;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_31;
  void *method_32;
  void *extraout_r3_34;
  void *method_33;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_34;
  void *method_35;
  void *method_36;
  void *extraout_r3_38;
  void *method_37;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_38;
  void *method_39;
  void *extraout_r3_43;
  void *method_40;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_41;
  void *method_42;
  void *method_43;
  undefined4 uVar8;
  uint uVar9;
  undefined4 unaff_r8;
  undefined1 auStack_f0 [4];
  undefined4 *puStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  UnityEngine_GameObject *pUStack_a0;
  Player *pPStack_9c;
  void *pvStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_f0;
  uVar8 = 0x141c3cc;
  uVar9 = (uint)bRam0141c3cc;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257bb0;
  puStack_70 = &UNK_000607c1;
  pUStack_a0 = player;
  pPStack_9c = p;
  func_0x00e0bfbc(auStack_94);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar3;
    bRam0141c3cc = 1;
  }
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c0 = 0;
  if (__this->lastUserState == (UserState *)0x0) goto LAB_00061396;
  uVar8 = 0xffffffff;
  uStack_90 = 0xffffffff;
  pvVar4 = UserState::GetBattleWeapons(__this->lastUserState,(void *)0x0);
  uStack_90 = 0xffffffff;
  pvStack_98 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  uStack_90 = 0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_98,*(void **)PTR_DAT_0127cb4c);
  if (pvVar4 != (void *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d0,pvVar4);
    uStack_c0 = uStack_d0;
    uStack_bc = uStack_cc;
    uStack_b8 = uStack_c8;
    uStack_b4 = uStack_c4;
    puStack_e4 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_e8 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_ec = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      uStack_90 = 6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c0,(void *)*puStack_e4);
      if (!bVar2) break;
      uStack_90 = 7;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c0,(void *)*puStack_e8);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_b0,6);
      uStack_90 = 3;
      iVar6 = (*(code *)*puStack_ac)(uStack_b0);
      if (pvStack_98 == (void *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        iVar6 = extraout_r1;
      }
      uStack_90 = 5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_98,iVar6,(void *)*puStack_ec);
    }
    unaff_r8 = 0;
    uVar8 = 1;
    uVar9 = 0xffffffff;
    uStack_e0 = uStack_c0;
    uStack_dc = uStack_bc;
    uStack_d8 = uStack_b8;
    uStack_d4 = uStack_b4;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar6 == 0) goto LAB_000613b0;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a8,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a4)(uStack_a8);
    __this_00 = (PlayerSkill *)0x0;
    if (pPStack_9c != (Player *)0x0) {
      __this_00 = pPStack_9c->playerSkill;
    }
    if (pPStack_9c != (Player *)0x0 && __this_00 != (PlayerSkill *)0x0) {
      uVar8 = 0xffffffff;
      uStack_90 = 0xffffffff;
      PlayerSkill::GetSkill(__this_00,0x1b,method_00);
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_a0,
                   method_01);
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_a0,
                   method_02);
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_a0,
                   method_03);
      pvVar4 = method_04;
      if (0.0 < extraout_r0) {
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_a0,method_04);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_a0,method_05);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_a0,method_06);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_a0,method_07);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_a0,method_08);
        pvVar4 = extraout_r3;
      }
      pvVar1 = pvStack_98;
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_a0,
                   pvVar4);
      uStack_90 = 0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_a0,
                   method_09);
      if (pvVar1 != (void *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,1);
        pvVar4 = extraout_r3_00;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x17);
          pvVar4 = extraout_r3_01;
          if (iVar6 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,8);
          pvVar4 = extraout_r3_02;
          if (iVar6 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,5);
          pvVar4 = extraout_r3_03;
          if (iVar6 != 0) goto LAB_000609f6;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,7);
          pvVar4 = extraout_r3_04;
          if (iVar6 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            name = *(System_String **)PTR_DAT_0127cdf8;
            __this_01 = (AvatarBuilder *)0xffffffff;
            pvVar4 = method_10;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_a0,method_10);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_a0,method_11);
            name = *(System_String **)PTR_DAT_0127cdf4;
            __this_01 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar4 = extraout_r3_05;
          }
          uStack_90 = 0xffffffff;
          AddAnimation(__this_01,name,pUStack_a0,pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,2);
        pvVar4 = extraout_r3_06;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,4);
          pvVar4 = extraout_r3_07;
          if (iVar6 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x18);
          pvVar4 = extraout_r3_08;
          if (iVar6 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xf);
          pvVar4 = extraout_r3_09;
          if (iVar6 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x14);
          pvVar4 = extraout_r3_10;
          if (iVar6 != 0) goto LAB_00060b22;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x2b);
          pvVar4 = extraout_r3_11;
          if (iVar6 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_a0,method_12);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_a0,method_14);
            ppuVar7 = &PTR_DAT_0127ce14;
            pvVar4 = extraout_r3_13;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_a0,method_12);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_a0,method_13);
            ppuVar7 = &PTR_DAT_0127ce08;
            pvVar4 = extraout_r3_12;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,3);
        pvVar4 = extraout_r3_14;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xe);
          pvVar4 = extraout_r3_15;
          if (iVar6 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_a0,method_15);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_a0,method_17);
            ppuVar7 = &PTR_DAT_0127ce30;
            pvVar4 = extraout_r3_17;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_a0,method_15);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_a0,method_16);
            ppuVar7 = &PTR_DAT_0127ce24;
            pvVar4 = extraout_r3_16;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xc);
        pvVar4 = extraout_r3_18;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x10);
          pvVar4 = extraout_r3_19;
          if (iVar6 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_a0,method_18);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_a0,method_22);
            ppuVar7 = &PTR_DAT_0127ce54;
            pvVar4 = extraout_r3_21;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_a0,method_18);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_a0,method_19);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_a0,method_20);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_a0,method_21);
            ppuVar7 = &PTR_DAT_0127ce48;
            pvVar4 = extraout_r3_20;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,4);
        pvVar4 = extraout_r3_22;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x18);
          pvVar4 = extraout_r3_23;
          if (iVar6 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xf);
          pvVar4 = extraout_r3_24;
          if (iVar6 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x14);
          pvVar4 = extraout_r3_25;
          if (iVar6 != 0) goto LAB_00060e44;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x2b);
          pvVar4 = extraout_r3_26;
          if (iVar6 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce5c;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar7,pUStack_a0,method_23)
          ;
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xe);
        if (iVar6 == 1) {
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_a0,method_24);
          if (extraout_r0 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce68;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar7,pUStack_a0,method_25)
          ;
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,8);
        if (iVar6 == 1) {
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_a0,method_26);
          if (extraout_r0 <= 0.0) {
            ppuVar7 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar7 = &PTR_DAT_0127ce74;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       method_27);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,9);
        pvVar4 = extraout_r3_27;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xd);
          pvVar4 = extraout_r3_28;
          if (iVar6 != 0) goto LAB_00060faa;
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x2a);
          pvVar4 = extraout_r3_29;
          if (iVar6 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_a0,method_28);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_a0,method_30);
            ppuVar7 = &PTR_DAT_0127ce94;
            pvVar4 = extraout_r3_31;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_a0,method_28);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_a0,method_29);
            ppuVar7 = &PTR_DAT_0127ce88;
            pvVar4 = extraout_r3_30;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,10);
        pvVar4 = extraout_r3_32;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x13);
          pvVar4 = extraout_r3_33;
          if (iVar6 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_a0,method_31);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_a0,method_33);
            ppuVar7 = &PTR_DAT_0127ceb0;
            pvVar4 = extraout_r3_35;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_a0,method_31);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_a0,method_32);
            ppuVar7 = &PTR_DAT_0127cea4;
            pvVar4 = extraout_r3_34;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,0xb);
        pvVar4 = extraout_r3_36;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x15);
          pvVar4 = extraout_r3_37;
          if (iVar6 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_a0,pvVar4);
          if (extraout_r0 <= 0.0) {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_a0,method_34);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_a0,method_37);
            ppuVar7 = &PTR_DAT_0127ced0;
            pvVar4 = extraout_r3_39;
          }
          else {
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_a0,method_34);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_a0,method_35);
            uStack_90 = 0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_a0,method_36);
            ppuVar7 = &PTR_DAT_0127cec4;
            pvVar4 = extraout_r3_38;
          }
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,
                       pvVar4);
        }
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a8,8,pvStack_98);
        uStack_90 = 0xffffffff;
        iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x11);
        pvVar4 = extraout_r3_40;
        if (iVar6 == 0) {
          uStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a8,8,pvStack_98);
          uStack_90 = 0xffffffff;
          iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x12);
          pvVar4 = extraout_r3_41;
          if (iVar6 == 0) {
            uStack_90 = 0xffffffff;
            func_0x00e97d5c(&uStack_a8,8,pvStack_98);
            uStack_90 = 0xffffffff;
            iVar6 = (*(code *)*puStack_a4)(uStack_a8,0x29);
            pvVar4 = extraout_r3_42;
            if (iVar6 != 1) goto LAB_00061314;
          }
        }
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_a0,pvVar4);
        if (extraout_r0 <= 0.0) {
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_a0,method_38);
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_a0,method_40);
          ppuVar7 = &PTR_DAT_0127ceec;
          pvVar4 = extraout_r3_44;
        }
        else {
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_a0,method_38);
          uStack_90 = 0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_a0,method_39);
          ppuVar7 = &PTR_DAT_0127cee0;
          pvVar4 = extraout_r3_43;
        }
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar7,((AvatarBuilder *)*ppuVar7)->klass,pUStack_a0,pvVar4)
        ;
        pvVar4 = extraout_r3_45;
LAB_00061314:
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_a0,pvVar4);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_a0,method_41);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_a0,method_42);
        uStack_90 = 0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_a0,method_43);
        func_0x00e0bfa4(auStack_94);
        return;
      }
    }
LAB_00061396:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  uStack_90 = uVar8;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  return;
}



// void AvatarBuilder__AddAnimationsForUI (AvatarBuilder_o* __this, UnityEngine_GameObject_o* player, const MethodInfo* method);
// RVA 0x5d3f4

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarBuilder::AddAnimationsForUI
               (AvatarBuilder *__this,UnityEngine_GameObject *player,void *method)

{
  void *pvVar1;
  bool bVar2;
  System_String *path;
  UnityEngine_Object *pUVar3;
  UnityEngine_Animation *pUVar4;
  UnityEngine_Animation *__this_00;
  UnityEngine_AnimationState *__this_01;
  UnityEngine_AnimationClip *pUVar5;
  UserState *__this_02;
  void *pvVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  int iVar8;
  PlayerSkill *__this_03;
  float extraout_r0;
  AvatarBuilder *__this_04;
  undefined **ppuVar9;
  undefined4 uVar10;
  int extraout_r1;
  System_String *pSVar11;
  int extraout_r2;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *extraout_r3;
  void *method_09;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *method_10;
  void *method_11;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  void *extraout_r3_11;
  void *method_12;
  void *method_13;
  void *extraout_r3_12;
  void *method_14;
  void *extraout_r3_13;
  void *extraout_r3_14;
  void *extraout_r3_15;
  void *method_15;
  void *method_16;
  void *extraout_r3_16;
  void *method_17;
  void *extraout_r3_17;
  void *extraout_r3_18;
  void *extraout_r3_19;
  void *method_18;
  void *method_19;
  void *method_20;
  void *method_21;
  void *extraout_r3_20;
  void *method_22;
  void *extraout_r3_21;
  void *extraout_r3_22;
  void *extraout_r3_23;
  void *extraout_r3_24;
  void *extraout_r3_25;
  void *extraout_r3_26;
  void *method_23;
  void *method_24;
  void *method_25;
  void *method_26;
  void *method_27;
  void *extraout_r3_27;
  void *extraout_r3_28;
  void *extraout_r3_29;
  void *method_28;
  void *method_29;
  void *extraout_r3_30;
  void *method_30;
  void *extraout_r3_31;
  void *extraout_r3_32;
  void *extraout_r3_33;
  void *method_31;
  void *method_32;
  void *extraout_r3_34;
  void *method_33;
  void *extraout_r3_35;
  void *extraout_r3_36;
  void *extraout_r3_37;
  void *method_34;
  void *method_35;
  void *method_36;
  void *extraout_r3_38;
  void *method_37;
  void *extraout_r3_39;
  void *extraout_r3_40;
  void *extraout_r3_41;
  void *extraout_r3_42;
  void *method_38;
  void *method_39;
  void *extraout_r3_43;
  void *method_40;
  void *extraout_r3_44;
  void *extraout_r3_45;
  void *method_41;
  void *method_42;
  void *method_43;
  void *in_r3;
  void *extraout_r3_46;
  void *method_44;
  void *method_45;
  void *method_46;
  void *method_47;
  void *method_48;
  void *method_49;
  void *method_50;
  void *method_51;
  void *method_52;
  void *method_53;
  void *method_54;
  void *method_55;
  void *method_56;
  void *method_57;
  void *method_58;
  void *method_59;
  void *method_60;
  void *method_61;
  void *method_62;
  byte *pbVar12;
  UnityEngine_GameObject *__this_05;
  uint uVar13;
  undefined4 unaff_r8;
  undefined8 uVar14;
  undefined1 auStack_110 [4];
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  UnityEngine_GameObject *pUStack_c0;
  int iStack_bc;
  void *pvStack_b8;
  undefined1 auStack_b4 [4];
  byte *pbStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  undefined4 *puStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_20;
  
  if (cRam0141c3d0 == '\0') {
    uVar10 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar10;
    uVar10 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar10;
    uVar10 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar10;
    uVar10 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar10;
    uVar10 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar10;
    uVar10 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar10;
    uVar10 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar10;
    uVar10 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar10;
    uVar10 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar10;
    uVar10 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar10;
    uVar10 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar10;
    uVar10 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar10;
    uVar10 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar10;
    uVar10 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar10;
    uVar10 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar10;
    uVar10 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x110);
    *(undefined4 *)PTR_DAT_0127cf00 = uVar10;
    uVar10 = func_0x00e8f1d0(0x111);
    *(undefined4 *)PTR_DAT_0127cf04 = uVar10;
    uVar10 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar10;
    uVar10 = func_0x00e8f1d0(0x112);
    *(undefined4 *)PTR_DAT_0127cf08 = uVar10;
    cRam0141c3d0 = '\x01';
    in_r3 = extraout_r3_46;
  }
  __this->lastUserState = (UserState *)0x0;
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,player,in_r3);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,player,
               method_44);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,player,
               method_45);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,player,
               method_46);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,player,
               method_47);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,player,
               method_48);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,player,
               method_49);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,player,
               method_50);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,player,
               method_51);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,player,
               method_52);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,player,
               method_53);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,player,
               method_54);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,player,
               method_55);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,player,
               method_56);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,player,
               method_57);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,player,
               method_58);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cee0,*(System_String **)PTR_DAT_0127cee0,player,
               method_59);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cf00,*(System_String **)PTR_DAT_0127cf00,player,
               method_60);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cf04,*(System_String **)PTR_DAT_0127cf04,player,
               method_61);
  AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,player,
               method_62);
  pSVar11 = *(System_String **)PTR_DAT_0127cf08;
  if (cRam0141c3c8 == '\0') {
    unaff_r8 = 1;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8f1d0(0xbf);
    cRam0141c3c8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdbc = uVar10;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127cdbc,pSVar11,(void *)0x0);
  pUVar3 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  __this_05 = (UnityEngine_GameObject *)0x0;
  if ((pUVar3 != (UnityEngine_Object *)0x0) && (pUVar3->klass == *(void **)PTR_DAT_0127c750)) {
    __this_05 = (UnityEngine_GameObject *)pUVar3;
  }
  if ((((player != (UnityEngine_GameObject *)0x0) &&
       (pUVar4 = UnityEngine.GameObject::get_animation(player,(void *)0x0),
       __this_05 != (UnityEngine_GameObject *)0x0)) &&
      (__this_00 = UnityEngine.GameObject::get_animation(__this_05,(void *)0x0),
      __this_00 != (UnityEngine_Animation *)0x0)) &&
     ((__this_01 = UnityEngine.Animation::get_Item(__this_00,pSVar11,(void *)0x0),
      __this_01 != (UnityEngine_AnimationState *)0x0 &&
      (pUVar5 = UnityEngine.AnimationState::get_clip(__this_01,(void *)0x0),
      pUVar4 != (UnityEngine_Animation *)0x0)))) {
    if (pcRam01423dfc == (code *)0x0) {
      pcRam01423dfc =
           (code *)func_0x00e8c184("UnityEngine.Animation::AddClip(UnityEngine.AnimationClip,System.String,System.Int32,System.Int32,System.Boolean)"
                                   ,pUVar5,pSVar11,0);
    }
    uStack_20 = 0;
    (*pcRam01423dfc)(pUVar4,pUVar5,pSVar11,0x80000000);
    return;
  }
  uVar14 = func_0x00e899f0();
  pUStack_c0 = (UnityEngine_GameObject *)((ulonglong)uVar14 >> 0x20);
  puStack_94 = &uStack_20;
  puStack_8c = auStack_110;
  pbVar12 = &bRam0141c3cc;
  uVar13 = (uint)bRam0141c3cc;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01257bb0;
  puStack_90 = &UNK_000607c1;
  iStack_bc = extraout_r2;
  uStack_20 = (int)register0x00000054 + -8;
  func_0x00e0bfbc(auStack_b4);
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e7f8(199);
    *(undefined4 *)PTR_DAT_0127cb50 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000105);
    *(undefined4 *)PTR_DAT_0127cb4c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000108);
    *(undefined4 *)PTR_DAT_0127cb48 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc0);
    *(undefined4 *)PTR_DAT_0127cdc0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc1);
    *(undefined4 *)PTR_DAT_0127cdc4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc2);
    *(undefined4 *)PTR_DAT_0127cdc8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc3);
    *(undefined4 *)PTR_DAT_0127cdcc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc4);
    *(undefined4 *)PTR_DAT_0127cdd0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc5);
    *(undefined4 *)PTR_DAT_0127cdd4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc6);
    *(undefined4 *)PTR_DAT_0127cdd8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(199);
    *(undefined4 *)PTR_DAT_0127cddc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(200);
    *(undefined4 *)PTR_DAT_0127cde0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xc9);
    *(undefined4 *)PTR_DAT_0127cde4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xca);
    *(undefined4 *)PTR_DAT_0127cde8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xcb);
    *(undefined4 *)PTR_DAT_0127cdec = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xcc);
    *(undefined4 *)PTR_DAT_0127cdf0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xcd);
    *(undefined4 *)PTR_DAT_0127cdf4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xce);
    *(undefined4 *)PTR_DAT_0127cdf8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xcf);
    *(undefined4 *)PTR_DAT_0127cdfc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd0);
    *(undefined4 *)PTR_DAT_0127ce00 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd1);
    *(undefined4 *)PTR_DAT_0127ce04 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd2);
    *(undefined4 *)PTR_DAT_0127ce08 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd3);
    *(undefined4 *)PTR_DAT_0127ce0c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd4);
    *(undefined4 *)PTR_DAT_0127ce10 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd5);
    *(undefined4 *)PTR_DAT_0127ce14 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd6);
    *(undefined4 *)PTR_DAT_0127ce18 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd7);
    *(undefined4 *)PTR_DAT_0127ce1c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd8);
    *(undefined4 *)PTR_DAT_0127ce20 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xd9);
    *(undefined4 *)PTR_DAT_0127ce24 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xda);
    *(undefined4 *)PTR_DAT_0127ce28 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xdb);
    *(undefined4 *)PTR_DAT_0127ce2c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xdc);
    *(undefined4 *)PTR_DAT_0127ce30 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xdd);
    *(undefined4 *)PTR_DAT_0127ce34 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xde);
    *(undefined4 *)PTR_DAT_0127ce38 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xdf);
    *(undefined4 *)PTR_DAT_0127ce3c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe0);
    *(undefined4 *)PTR_DAT_0127ce40 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe1);
    *(undefined4 *)PTR_DAT_0127ce44 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe2);
    *(undefined4 *)PTR_DAT_0127ce48 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe3);
    *(undefined4 *)PTR_DAT_0127ce4c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe4);
    *(undefined4 *)PTR_DAT_0127ce50 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe5);
    *(undefined4 *)PTR_DAT_0127ce54 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe6);
    *(undefined4 *)PTR_DAT_0127ce58 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe7);
    *(undefined4 *)PTR_DAT_0127ce5c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe8);
    *(undefined4 *)PTR_DAT_0127ce60 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xe9);
    *(undefined4 *)PTR_DAT_0127ce64 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xea);
    *(undefined4 *)PTR_DAT_0127ce68 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xeb);
    *(undefined4 *)PTR_DAT_0127ce6c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xec);
    *(undefined4 *)PTR_DAT_0127ce70 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xed);
    *(undefined4 *)PTR_DAT_0127ce74 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xee);
    *(undefined4 *)PTR_DAT_0127ce78 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xef);
    *(undefined4 *)PTR_DAT_0127ce7c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf0);
    *(undefined4 *)PTR_DAT_0127ce80 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf1);
    *(undefined4 *)PTR_DAT_0127ce84 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf2);
    *(undefined4 *)PTR_DAT_0127ce88 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf3);
    *(undefined4 *)PTR_DAT_0127ce8c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf4);
    *(undefined4 *)PTR_DAT_0127ce90 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf5);
    *(undefined4 *)PTR_DAT_0127ce94 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf6);
    *(undefined4 *)PTR_DAT_0127ce98 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf7);
    *(undefined4 *)PTR_DAT_0127ce9c = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf8);
    *(undefined4 *)PTR_DAT_0127cea0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xf9);
    *(undefined4 *)PTR_DAT_0127cea4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfa);
    *(undefined4 *)PTR_DAT_0127cea8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfb);
    *(undefined4 *)PTR_DAT_0127ceac = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfc);
    *(undefined4 *)PTR_DAT_0127ceb0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfd);
    *(undefined4 *)PTR_DAT_0127ceb4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xfe);
    *(undefined4 *)PTR_DAT_0127ceb8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0xff);
    *(undefined4 *)PTR_DAT_0127cebc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x100);
    *(undefined4 *)PTR_DAT_0127cec0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x101);
    *(undefined4 *)PTR_DAT_0127cec4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x102);
    *(undefined4 *)PTR_DAT_0127cec8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x103);
    *(undefined4 *)PTR_DAT_0127cecc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x104);
    *(undefined4 *)PTR_DAT_0127ced0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x105);
    *(undefined4 *)PTR_DAT_0127ced4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x106);
    *(undefined4 *)PTR_DAT_0127ced8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x107);
    *(undefined4 *)PTR_DAT_0127cedc = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x108);
    *(undefined4 *)PTR_DAT_0127cee0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x109);
    *(undefined4 *)PTR_DAT_0127cee4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10a);
    *(undefined4 *)PTR_DAT_0127cee8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10b);
    *(undefined4 *)PTR_DAT_0127ceec = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10c);
    *(undefined4 *)PTR_DAT_0127cef0 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10d);
    *(undefined4 *)PTR_DAT_0127cef4 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10e);
    *(undefined4 *)PTR_DAT_0127cef8 = uVar10;
    pbStack_b0 = (byte *)0xffffffff;
    uVar10 = func_0x00e8f1d0(0x10f);
    *(undefined4 *)PTR_DAT_0127cefc = uVar10;
    bRam0141c3cc = 1;
  }
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e0 = 0;
  __this_02 = *(UserState **)((int)uVar14 + 8);
  if (__this_02 == (UserState *)0x0) goto LAB_00061396;
  pbVar12 = (byte *)0xffffffff;
  pbStack_b0 = (byte *)0xffffffff;
  pvVar6 = UserState::GetBattleWeapons(__this_02,(void *)0x0);
  pbStack_b0 = (byte *)0xffffffff;
  pvStack_b8 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cb50);
  pbStack_b0 = (byte *)0xffffffff;
  System.Collections.Generic.HashSet<WeaponType>::_ctor(pvStack_b8,*(void **)PTR_DAT_0127cb4c);
  if (pvVar6 != (void *)0x0) {
    pbStack_b0 = (byte *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f0,pvVar6);
    uStack_e0 = uStack_f0;
    uStack_dc = uStack_ec;
    uStack_d8 = uStack_e8;
    uStack_d4 = uStack_e4;
    puStack_104 = (undefined4 *)PTR_DAT_0127cac8;
    puStack_108 = (undefined4 *)PTR_DAT_0127cadc;
    puStack_10c = (undefined4 *)PTR_DAT_0127cb48;
    while( true ) {
      pbStack_b0 = (byte *)0x6;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,(void *)*puStack_104);
      if (!bVar2) break;
      pbStack_b0 = (byte *)0x7;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e0,(void *)*puStack_108);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        pbStack_b0 = (byte *)0x1;
        func_0x00e899f0();
      }
      pbStack_b0 = (byte *)0x2;
      func_0x00e97d5c(&uStack_d0,6);
      pbStack_b0 = (byte *)0x3;
      iVar8 = (*(code *)*puStack_cc)(uStack_d0);
      if (pvStack_b8 == (void *)0x0) {
        pbStack_b0 = (byte *)0x4;
        func_0x00e899f0();
        iVar8 = extraout_r1;
      }
      pbStack_b0 = (byte *)0x5;
      System.Collections.Generic.HashSet<WeaponType>::Add(pvStack_b8,iVar8,(void *)*puStack_10c);
    }
    unaff_r8 = 0;
    pbVar12 = (byte *)0x1;
    uVar13 = 0xffffffff;
    uStack_100 = uStack_e0;
    uStack_fc = uStack_dc;
    uStack_f8 = uStack_d8;
    uStack_f4 = uStack_d4;
    pbStack_b0 = (byte *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar8 == 0) goto LAB_000613b0;
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e97d9c(&uStack_c8,0,*(undefined4 *)PTR_DAT_0127c314);
    pbStack_b0 = (byte *)0xffffffff;
    (*(code *)*puStack_c4)(uStack_c8);
    __this_03 = (PlayerSkill *)0x0;
    if (iStack_bc != 0) {
      __this_03 = *(PlayerSkill **)(iStack_bc + 0x48);
    }
    if (iStack_bc != 0 && __this_03 != (PlayerSkill *)0x0) {
      pbVar12 = (byte *)0xffffffff;
      pbStack_b0 = (byte *)0xffffffff;
      PlayerSkill::GetSkill(__this_03,0x1b,method_00);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc0,*(System_String **)PTR_DAT_0127cdc0,pUStack_c0,
                   method_01);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc4,*(System_String **)PTR_DAT_0127cdc4,pUStack_c0,
                   method_02);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cdc8,*(System_String **)PTR_DAT_0127cdc8,pUStack_c0,
                   method_03);
      pvVar6 = method_04;
      if (0.0 < extraout_r0) {
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdcc,*(System_String **)PTR_DAT_0127cdcc,
                     pUStack_c0,method_04);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd0,*(System_String **)PTR_DAT_0127cdd0,
                     pUStack_c0,method_05);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd4,*(System_String **)PTR_DAT_0127cdd4,
                     pUStack_c0,method_06);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cdd8,*(System_String **)PTR_DAT_0127cdd8,
                     pUStack_c0,method_07);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cddc,*(System_String **)PTR_DAT_0127cddc,
                     pUStack_c0,method_08);
        pvVar6 = extraout_r3;
      }
      pvVar1 = pvStack_b8;
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde0,*(System_String **)PTR_DAT_0127cde0,pUStack_c0,
                   pvVar6);
      pbStack_b0 = (byte *)0xffffffff;
      AddAnimation((AvatarBuilder *)PTR_DAT_0127cde4,*(System_String **)PTR_DAT_0127cde4,pUStack_c0,
                   method_09);
      if (pvVar1 != (void *)0x0) {
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,1);
        pvVar6 = extraout_r3_00;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x17);
          pvVar6 = extraout_r3_01;
          if (iVar8 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,8);
          pvVar6 = extraout_r3_02;
          if (iVar8 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,5);
          pvVar6 = extraout_r3_03;
          if (iVar8 != 0) goto LAB_000609f6;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,7);
          pvVar6 = extraout_r3_04;
          if (iVar8 == 1) goto LAB_000609f6;
        }
        else {
LAB_000609f6:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cde8,*(System_String **)PTR_DAT_0127cde8,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pSVar11 = *(System_String **)PTR_DAT_0127cdf8;
            __this_04 = (AvatarBuilder *)0xffffffff;
            pvVar6 = method_10;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdec,*(System_String **)PTR_DAT_0127cdec,
                         pUStack_c0,method_10);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cdf0,*(System_String **)PTR_DAT_0127cdf0,
                         pUStack_c0,method_11);
            pSVar11 = *(System_String **)PTR_DAT_0127cdf4;
            __this_04 = (AvatarBuilder *)PTR_DAT_0127cdf4;
            pvVar6 = extraout_r3_05;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation(__this_04,pSVar11,pUStack_c0,pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,2);
        pvVar6 = extraout_r3_06;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,4);
          pvVar6 = extraout_r3_07;
          if (iVar8 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          pvVar6 = extraout_r3_08;
          if (iVar8 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          pvVar6 = extraout_r3_09;
          if (iVar8 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          pvVar6 = extraout_r3_10;
          if (iVar8 != 0) goto LAB_00060b22;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          pvVar6 = extraout_r3_11;
          if (iVar8 == 1) goto LAB_00060b22;
        }
        else {
LAB_00060b22:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cdfc,*(System_String **)PTR_DAT_0127cdfc,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce0c,*(System_String **)PTR_DAT_0127ce0c,
                         pUStack_c0,method_12);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce10,*(System_String **)PTR_DAT_0127ce10,
                         pUStack_c0,method_14);
            ppuVar9 = &PTR_DAT_0127ce14;
            pvVar6 = extraout_r3_13;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce00,*(System_String **)PTR_DAT_0127ce00,
                         pUStack_c0,method_12);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce04,*(System_String **)PTR_DAT_0127ce04,
                         pUStack_c0,method_13);
            ppuVar9 = &PTR_DAT_0127ce08;
            pvVar6 = extraout_r3_12;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,3);
        pvVar6 = extraout_r3_14;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xe);
          pvVar6 = extraout_r3_15;
          if (iVar8 == 1) goto LAB_00060bfe;
        }
        else {
LAB_00060bfe:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce18,*(System_String **)PTR_DAT_0127ce18,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce28,*(System_String **)PTR_DAT_0127ce28,
                         pUStack_c0,method_15);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce2c,*(System_String **)PTR_DAT_0127ce2c,
                         pUStack_c0,method_17);
            ppuVar9 = &PTR_DAT_0127ce30;
            pvVar6 = extraout_r3_17;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce1c,*(System_String **)PTR_DAT_0127ce1c,
                         pUStack_c0,method_15);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce20,*(System_String **)PTR_DAT_0127ce20,
                         pUStack_c0,method_16);
            ppuVar9 = &PTR_DAT_0127ce24;
            pvVar6 = extraout_r3_16;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xc);
        pvVar6 = extraout_r3_18;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x10);
          pvVar6 = extraout_r3_19;
          if (iVar8 == 1) goto LAB_00060cda;
        }
        else {
LAB_00060cda:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce34,*(System_String **)PTR_DAT_0127ce34,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce4c,*(System_String **)PTR_DAT_0127ce4c,
                         pUStack_c0,method_18);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce50,*(System_String **)PTR_DAT_0127ce50,
                         pUStack_c0,method_22);
            ppuVar9 = &PTR_DAT_0127ce54;
            pvVar6 = extraout_r3_21;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce38,*(System_String **)PTR_DAT_0127ce38,
                         pUStack_c0,method_18);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce3c,*(System_String **)PTR_DAT_0127ce3c,
                         pUStack_c0,method_19);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce40,*(System_String **)PTR_DAT_0127ce40,
                         pUStack_c0,method_20);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce44,*(System_String **)PTR_DAT_0127ce44,
                         pUStack_c0,method_21);
            ppuVar9 = &PTR_DAT_0127ce48;
            pvVar6 = extraout_r3_20;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,4);
        pvVar6 = extraout_r3_22;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x18);
          pvVar6 = extraout_r3_23;
          if (iVar8 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xf);
          pvVar6 = extraout_r3_24;
          if (iVar8 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x14);
          pvVar6 = extraout_r3_25;
          if (iVar8 != 0) goto LAB_00060e44;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x2b);
          pvVar6 = extraout_r3_26;
          if (iVar8 == 1) goto LAB_00060e44;
        }
        else {
LAB_00060e44:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce58,*(System_String **)PTR_DAT_0127ce58,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce60;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce5c;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar9,pUStack_c0,method_23)
          ;
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xe);
        if (iVar8 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce64,*(System_String **)PTR_DAT_0127ce64,
                       pUStack_c0,method_24);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce6c;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce68;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)0xffffffff,*(System_String **)*ppuVar9,pUStack_c0,method_25)
          ;
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,8);
        if (iVar8 == 1) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce70,*(System_String **)PTR_DAT_0127ce70,
                       pUStack_c0,method_26);
          if (extraout_r0 <= 0.0) {
            ppuVar9 = &PTR_DAT_0127ce78;
          }
          else {
            ppuVar9 = &PTR_DAT_0127ce74;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       method_27);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,9);
        pvVar6 = extraout_r3_27;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xd);
          pvVar6 = extraout_r3_28;
          if (iVar8 != 0) goto LAB_00060faa;
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x2a);
          pvVar6 = extraout_r3_29;
          if (iVar8 == 1) goto LAB_00060faa;
        }
        else {
LAB_00060faa:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce7c,*(System_String **)PTR_DAT_0127ce7c,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce8c,*(System_String **)PTR_DAT_0127ce8c,
                         pUStack_c0,method_28);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce90,*(System_String **)PTR_DAT_0127ce90,
                         pUStack_c0,method_30);
            ppuVar9 = &PTR_DAT_0127ce94;
            pvVar6 = extraout_r3_31;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce80,*(System_String **)PTR_DAT_0127ce80,
                         pUStack_c0,method_28);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce84,*(System_String **)PTR_DAT_0127ce84,
                         pUStack_c0,method_29);
            ppuVar9 = &PTR_DAT_0127ce88;
            pvVar6 = extraout_r3_30;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,10);
        pvVar6 = extraout_r3_32;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x13);
          pvVar6 = extraout_r3_33;
          if (iVar8 == 1) goto LAB_00061086;
        }
        else {
LAB_00061086:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ce98,*(System_String **)PTR_DAT_0127ce98,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea8,*(System_String **)PTR_DAT_0127cea8,
                         pUStack_c0,method_31);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceac,*(System_String **)PTR_DAT_0127ceac,
                         pUStack_c0,method_33);
            ppuVar9 = &PTR_DAT_0127ceb0;
            pvVar6 = extraout_r3_35;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ce9c,*(System_String **)PTR_DAT_0127ce9c,
                         pUStack_c0,method_31);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cea0,*(System_String **)PTR_DAT_0127cea0,
                         pUStack_c0,method_32);
            ppuVar9 = &PTR_DAT_0127cea4;
            pvVar6 = extraout_r3_34;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,0xb);
        pvVar6 = extraout_r3_36;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x15);
          pvVar6 = extraout_r3_37;
          if (iVar8 == 1) goto LAB_00061162;
        }
        else {
LAB_00061162:
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb4,*(System_String **)PTR_DAT_0127ceb4,
                       pUStack_c0,pvVar6);
          if (extraout_r0 <= 0.0) {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec8,*(System_String **)PTR_DAT_0127cec8,
                         pUStack_c0,method_34);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cecc,*(System_String **)PTR_DAT_0127cecc,
                         pUStack_c0,method_37);
            ppuVar9 = &PTR_DAT_0127ced0;
            pvVar6 = extraout_r3_39;
          }
          else {
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127ceb8,*(System_String **)PTR_DAT_0127ceb8,
                         pUStack_c0,method_34);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cebc,*(System_String **)PTR_DAT_0127cebc,
                         pUStack_c0,method_35);
            pbStack_b0 = (byte *)0xffffffff;
            AddAnimation((AvatarBuilder *)PTR_DAT_0127cec0,*(System_String **)PTR_DAT_0127cec0,
                         pUStack_c0,method_36);
            ppuVar9 = &PTR_DAT_0127cec4;
            pvVar6 = extraout_r3_38;
          }
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,
                       pvVar6);
        }
        pbStack_b0 = (byte *)0xffffffff;
        func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
        pbStack_b0 = (byte *)0xffffffff;
        iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x11);
        pvVar6 = extraout_r3_40;
        if (iVar8 == 0) {
          pbStack_b0 = (byte *)0xffffffff;
          func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
          pbStack_b0 = (byte *)0xffffffff;
          iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x12);
          pvVar6 = extraout_r3_41;
          if (iVar8 == 0) {
            pbStack_b0 = (byte *)0xffffffff;
            func_0x00e97d5c(&uStack_c8,8,pvStack_b8);
            pbStack_b0 = (byte *)0xffffffff;
            iVar8 = (*(code *)*puStack_c4)(uStack_c8,0x29);
            pvVar6 = extraout_r3_42;
            if (iVar8 != 1) goto LAB_00061314;
          }
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127ced4,*(System_String **)PTR_DAT_0127ced4,
                     pUStack_c0,pvVar6);
        if (extraout_r0 <= 0.0) {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee4,*(System_String **)PTR_DAT_0127cee4,
                       pUStack_c0,method_38);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cee8,*(System_String **)PTR_DAT_0127cee8,
                       pUStack_c0,method_40);
          ppuVar9 = &PTR_DAT_0127ceec;
          pvVar6 = extraout_r3_44;
        }
        else {
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127ced8,*(System_String **)PTR_DAT_0127ced8,
                       pUStack_c0,method_38);
          pbStack_b0 = (byte *)0xffffffff;
          AddAnimation((AvatarBuilder *)PTR_DAT_0127cedc,*(System_String **)PTR_DAT_0127cedc,
                       pUStack_c0,method_39);
          ppuVar9 = &PTR_DAT_0127cee0;
          pvVar6 = extraout_r3_43;
        }
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)*ppuVar9,((AvatarBuilder *)*ppuVar9)->klass,pUStack_c0,pvVar6)
        ;
        pvVar6 = extraout_r3_45;
LAB_00061314:
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef0,*(System_String **)PTR_DAT_0127cef0,
                     pUStack_c0,pvVar6);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef4,*(System_String **)PTR_DAT_0127cef4,
                     pUStack_c0,method_41);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cef8,*(System_String **)PTR_DAT_0127cef8,
                     pUStack_c0,method_42);
        pbStack_b0 = (byte *)0xffffffff;
        AddAnimation((AvatarBuilder *)PTR_DAT_0127cefc,*(System_String **)PTR_DAT_0127cefc,
                     pUStack_c0,method_43);
        func_0x00e0bfa4(auStack_b4);
        return;
      }
    }
LAB_00061396:
    pbStack_b0 = (byte *)0xffffffff;
    func_0x00e899f0();
  }
  pbStack_b0 = pbVar12;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  func_0x00e0bfa0();
LAB_000613b0:
  pbStack_b0 = (byte *)uVar13;
  func_0x00e899f0();
  pbStack_b0 = (byte *)0xffffffff;
  func_0x00047c54(unaff_r8);
  return;
}



// UnityEngine_GameObject_o* AvatarBuilder__ReBuildAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x5d770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::ReBuildAvatar(AvatarBuilder *__this,UserState *userState,Player *p,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  System_Array *array;
  Player *pPVar6;
  void *pvVar7;
  System_String *pSVar8;
  UnityEngine_Object *pUVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_Object *pUVar12;
  Player *pPVar13;
  void *pvVar14;
  UnityEngine_Transform *pUVar15;
  Player *pPVar16;
  UnityEngine_GUILayer *pUVar17;
  Player *pPVar18;
  Player *smr;
  AvatarBuilder *__this_00;
  AvatarBuilder *__this_01;
  AvatarBuilder *__this_02;
  UnityEngine_Animation *__this_03;
  UnityEngine_Object *original;
  Player *pPVar19;
  UnityEngine_Transform *pUVar20;
  Player *pPVar21;
  AvatarBuilder *__this_04;
  AvatarBuilder *__this_05;
  AvatarBuilder *__this_06;
  UnityEngine_Transform *method_00;
  AvatarBuilder *__this_07;
  UnityEngine_GameObject *pUVar22;
  Prime31_ThreadingCallbackHelper *__this_08;
  UserState *userState_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  Player *p_00;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  undefined4 *puVar23;
  void *method_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  Player *pPVar24;
  UnityEngine_GameObject *__this_09;
  Player *pPVar25;
  Player *__this_10;
  Player *unaff_r6;
  Player *pPVar26;
  UnityEngine_GameObject *__this_11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar27;
  undefined1 extraout_var [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar29 [16];
  float d;
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  undefined1 extraout_var_01 [12];
  float d_00;
  undefined4 extraout_s3_00;
  float d_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion UVar31;
  undefined1 extraout_var_03 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar33 [16];
  float d_02;
  float d_03;
  undefined4 extraout_s3_03;
  float d_04;
  undefined4 extraout_s3_04;
  undefined1 extraout_var_05 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_06 [12];
  float d_05;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float y_00;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  float extraout_s5_01;
  float extraout_s5_02;
  float z_00;
  undefined8 uVar35;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *apvStackY_2f0 [3];
  undefined1 auStackY_2e4 [12];
  UnityEngine_Transform UStackY_2d8;
  undefined4 uStackY_2c8;
  undefined4 uStackY_2c4;
  Player *pPStackY_2c0;
  UnityEngine_Transform *pUStackY_2bc;
  Player *pPStackY_2b8;
  Player *pPStackY_2b4;
  undefined1 **ppuStackY_2b0;
  undefined4 uStackY_2ac;
  void *apvStack_26c [4];
  void *apvStack_25c [3];
  void *apvStack_250 [4];
  void *apvStack_240 [3];
  void *apvStack_234 [3];
  undefined1 auStack_228 [4];
  Player *pPStack_224;
  UnityEngine_Transform *pUStack_220;
  undefined1 auStack_21c [12];
  undefined1 auStack_210 [12];
  undefined1 auStack_204 [12];
  undefined1 auStack_1f8 [12];
  undefined1 auStack_1ec [24];
  undefined4 auStack_1d4 [3];
  undefined1 auStack_1c8 [12];
  undefined1 auStack_1bc [12];
  undefined4 auStack_1b0 [3];
  undefined1 auStack_1a4 [12];
  int iStack_198;
  undefined1 *puStack_194;
  int iStack_190;
  int iStack_18c;
  undefined1 *puStack_188;
  UnityEngine_Transform UStack_184;
  Player *pPStack_174;
  Player *pPStack_170;
  UserState *pUStack_16c;
  Player *pPStack_168;
  undefined1 *puStack_164;
  undefined4 uStack_160;
  void *apvStack_11c [4];
  void *apvStack_10c [3];
  void *apvStack_100 [4];
  void *apvStack_f0 [3];
  void *pvStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  void *apvStack_d8 [3];
  undefined1 auStack_cc [4];
  Player *pPStack_c8;
  Player *pPStack_c4;
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [24];
  undefined4 auStack_78 [3];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined4 auStack_54 [3];
  undefined1 auStack_48 [12];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c3d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar4;
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar4;
    uVar4 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar4;
    uVar4 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar4;
    iVar5 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127ccc4 = *(int *)(iVar5 + 0x30) + 0x14;
    uVar4 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar4;
    uVar4 = func_0x00e8f1d0(0x114);
    *(undefined4 *)PTR_DAT_0127cf10 = uVar4;
    uVar4 = func_0x00e8f1d0(0x115);
    *(undefined4 *)PTR_DAT_0127cf14 = uVar4;
    uVar4 = func_0x00e8f1d0(0x116);
    *(undefined4 *)PTR_DAT_0127cf18 = uVar4;
    uVar4 = func_0x00e8f1d0(0x117);
    *(undefined4 *)PTR_DAT_0127cf1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x118);
    *(undefined4 *)PTR_DAT_0127cf20 = uVar4;
    uVar4 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar4;
    uVar4 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11f);
    *(undefined4 *)PTR_DAT_0127cf3c = uVar4;
    uVar4 = func_0x00e8f1d0(0xbe);
    cRam0141c3d4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar4;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127c75c;
  func_0x00e87108(uVar4);
  array = (System_Array *)func_0x00e860a0(uVar4,5);
  System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
            ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127ccc4,(void *)0x0);
  if (userState != (UserState *)0x0) {
    array = UserState::GetAvatar(userState,(void *)0x0);
  }
  __this->lastUserState = userState;
  pPVar6 = (Player *)
           UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127cf0c,(void *)0x0);
  pPVar18 = p;
  pPStack_174 = (Player *)__this;
  if (array != (System_Array *)0x0) {
    if (array[1].monitor == (void *)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar1 = PTR_DAT_0127c318;
    iStack_2c = (int)array[2].klass + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
    puVar2 = PTR_DAT_0127c380;
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf10,pvVar7,(void *)0x0);
    pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    if (array[1].monitor < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_30 = (int)array[2].monitor + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf14,pvVar7,(void *)0x0);
    pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    if (array[1].monitor < (void *)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_34 = (int)array[3].klass + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_34);
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf18,pvVar7,(void *)0x0);
    pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    if (array[1].monitor < (void *)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_38 = (int)array[3].monitor + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf1c,pvVar7,(void *)0x0);
    pUVar12 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    if (array[1].monitor < (void *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iStack_3c = (int)array[4].klass + 1;
    pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_3c);
    pSVar8 = System.String::Format
                       ((void *)0x0,*(System_String **)PTR_DAT_0127cf20,pvVar7,(void *)0x0);
    pPVar13 = (Player *)UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
    pPVar6 = (Player *)
             UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)pPVar6,(void *)0x0);
    pPVar26 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar26 = pPVar6;
    }
    pPVar6 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar10,(void *)0x0);
    pPVar24 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar24 = pPVar6;
    }
    pPVar6 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
    pPVar25 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar25 = pPVar6;
    }
    pPVar6 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar11,(void *)0x0);
    pPVar19 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar19 = pPVar6;
    }
    pPVar6 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar12,(void *)0x0);
    pPVar21 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      pPVar21 = pPVar6;
    }
    pPVar6 = (Player *)
             UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)pPVar13,(void *)0x0);
    __this_10 = (Player *)0x0;
    if ((pPVar6 != (Player *)0x0) && (pPVar6->klass == *(void **)PTR_DAT_0127c750)) {
      __this_10 = pPVar6;
    }
    if (array[1].monitor < (void *)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    userState = (UserState *)0x0;
    pPVar6 = pPVar21;
    unaff_r6 = pPVar26;
    pPVar18 = (Player *)__this;
    pPStack_174 = pPVar13;
    if (__this_10 != (Player *)0x0) {
      pvVar7 = array[2].monitor;
      userState = (UserState *)
                  UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)__this_10,(void *)0x0);
      pPStack_174 = __this_10;
      if (pvVar7 == (void *)0x5) {
        UnityEngine.Vector3::get_one(auStack_48,(void *)0x0);
        if (array[1].monitor < (void *)0x5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        auVar28._0_4_ =
             WeaponResourceConfig::GetBagSize((void *)0x0,(int)array[4].klass,(void *)0x0);
        auVar28._4_12_ = extraout_var;
        UVar27 = UnityEngine.Vector3::op_Multiply
                           (auStack_54,auVar28._0_12_,extraout_var._8_4_,(void *)0x0);
        pPVar6 = (Player *)0x0;
        pPVar18 = (Player *)__this;
        if (userState != (UserState *)0x0) {
          puVar23 = auStack_54;
LAB_00061d60:
          pvVar7 = (void *)0x0;
          UnityEngine.Transform::set_localScale
                    ((UnityEngine_Transform *)userState,UVar27,(void *)*puVar23);
          if (array[1].monitor < (void *)0x5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          pvVar14 = array[4].klass;
          if (pvVar14 == (void *)0xf) {
LAB_00061d9e:
            UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      ((UnityEngine_GameObject *)__this_10,*(void **)PTR_DAT_0127cb28);
          }
          else {
            if (array[1].monitor < (void *)0x5) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar14 = array[4].klass;
            }
            if (pvVar14 == (void *)0x17) goto LAB_00061d9e;
          }
          userState = (UserState *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
          System.Collections.Generic.List<Cookie>::_ctor(userState,*(void **)PTR_DAT_0127c76c);
          pPVar6 = __this_10;
          pPVar18 = (Player *)__this;
          if (pPVar26 != (Player *)0x0) {
            pPVar13 = (Player *)
                      UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)pPVar26,(void *)0x0);
            pPVar18 = (Player *)__this;
            pPStack_174 = pPVar13;
            if (pPVar13 != (Player *)0x0) {
              pUVar15 = UnityEngine.Transform::GetChild
                                  ((UnityEngine_Transform *)pPVar13,0,(void *)0x0);
              TraverseBones(__this,pUVar15,userState,method_01);
              pPVar18 = (Player *)__this;
              if (userState != (UserState *)0x0) {
                pPVar6 = (Player *)0xffffffff;
                do {
                  func_0x00e97d5c((Player *)&pvStack_28,0x14,userState);
                  iVar5 = (*(code *)*uStack_24)(pvStack_28);
                  pPVar6 = (Player *)((int)&pPVar6->klass + 1);
                } while ((int)pPVar6 < iVar5);
                unaff_r6 = (Player *)&pvStack_28;
                pPVar18 = pPVar24;
                if ((pPVar24 != (Player *)0x0) &&
                   (pUVar15 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pPVar24,(void *)0x0),
                   pUVar15 != (UnityEngine_Transform *)0x0)) {
                  pUVar15 = UnityEngine.Transform::FindChild
                                      (pUVar15,*(System_String **)PTR_DAT_0127cf24,(void *)0x0);
                  puVar1 = PTR_DAT_0127ca84;
                  pPVar6 = pPVar25;
                  unaff_r6 = pPVar19;
                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                    pPVar16 = (Player *)
                              UnityEngine.Component::GetComponent<GUILayer>
                                        ((UnityEngine_Component *)pUVar15,*(void **)PTR_DAT_0127ca84
                                        );
                    pPVar18 = pPVar16;
                    pPStack_174 = (Player *)puVar1;
                    if ((pPVar25 != (Player *)0x0) &&
                       (pUVar15 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar25,(void *)0x0),
                       pUVar15 != (UnityEngine_Transform *)0x0)) {
                      pUVar15 = UnityEngine.Transform::FindChild
                                          (pUVar15,*(System_String **)PTR_DAT_0127cf28,(void *)0x0);
                      pPVar6 = pPVar21;
                      if (pUVar15 != (UnityEngine_Transform *)0x0) {
                        pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                            ((UnityEngine_Component *)pUVar15,*(void **)puVar1);
                        if (((((pPVar19 != (Player *)0x0) &&
                              (pUVar15 = UnityEngine.GameObject::get_transform
                                                   ((UnityEngine_GameObject *)pPVar19,(void *)0x0),
                              pUVar15 != (UnityEngine_Transform *)0x0)) &&
                             (pUVar15 = UnityEngine.Transform::FindChild
                                                  (pUVar15,*(System_String **)PTR_DAT_0127cf2c,
                                                   (void *)0x0), unaff_r6 = pPVar16,
                             pUVar15 != (UnityEngine_Transform *)0x0)) &&
                            ((pPVar18 = (Player *)
                                        UnityEngine.Component::GetComponent<GUILayer>
                                                  ((UnityEngine_Component *)pUVar15,*(void **)puVar1
                                                  ), pPVar21 != (Player *)0x0 &&
                             (pUVar15 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pPVar21,(void *)0x0),
                             pUVar15 != (UnityEngine_Transform *)0x0)))) &&
                           (pUVar15 = UnityEngine.Transform::FindChild
                                                (pUVar15,*(System_String **)PTR_DAT_0127cf30,
                                                 (void *)0x0),
                           pUVar15 != (UnityEngine_Transform *)0x0)) {
                          smr = (Player *)
                                UnityEngine.Component::GetComponent<GUILayer>
                                          ((UnityEngine_Component *)pUVar15,*(void **)puVar1);
                          BindBones((AvatarBuilder *)smr,(UnityEngine_SkinnedMeshRenderer *)pPVar16,
                                    userState,(UnityEngine_GameObject *)pPVar26,pvVar7);
                          BindBones(__this_00,(UnityEngine_SkinnedMeshRenderer *)pUVar17,userState,
                                    (UnityEngine_GameObject *)pPVar26,pvVar7);
                          BindBones(__this_01,(UnityEngine_SkinnedMeshRenderer *)pPVar18,userState,
                                    (UnityEngine_GameObject *)pPVar26,pvVar7);
                          BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)smr,userState,
                                    (UnityEngine_GameObject *)pPVar26,pvVar7);
                          userState = (UserState *)
                                      UnityEngine.GameObject::get_transform
                                                ((UnityEngine_GameObject *)__this_10,(void *)0x0);
                          unaff_r6 = (Player *)
                                     UnityEngine.GameObject::get_transform
                                               ((UnityEngine_GameObject *)pPVar26,(void *)0x0);
                          puVar1 = PTR_DAT_0127ca34;
                          if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pPVar6 = pPVar26;
                          pPStack_174 = smr;
                          if ((unaff_r6 != (Player *)0x0) &&
                             (pUVar15 = UnityEngine.Transform::FindChild
                                                  ((UnityEngine_Transform *)unaff_r6,
                                                   *(System_String **)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                                   (void *)0x0),
                             pUVar15 != (UnityEngine_Transform *)0x0)) {
                            auVar30._0_12_ =
                                 UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_90 + 0xc),pUVar15);
                            auVar30._12_4_ = extraout_s3;
                            unaff_r6 = pPVar26;
                            pPStack_174 = (Player *)0x0;
                            if (userState != (UserState *)0x0) {
                              UnityEngine.Transform::set_position
                                        ((UnityEngine_Transform *)userState,auVar30._0_12_,
                                         (void *)auStack_90._12_4_);
                              if (array[1].monitor < (void *)0x2) {
                                func_0x00e89b48();
                                auVar30._0_4_ = func_0x00e89944();
                                auVar30._4_12_ = extraout_var_01;
                              }
                              pPVar18 = __this_10;
                              if (array[2].monitor == (void *)0x5) {
                                pPVar16 = (Player *)
                                          UnityEngine.GameObject::get_transform
                                                    ((UnityEngine_GameObject *)__this_10,(void *)0x0
                                                    );
                                unaff_r6 = (Player *)
                                           UnityEngine.GameObject::get_transform
                                                     ((UnityEngine_GameObject *)pPVar26,(void *)0x0)
                                ;
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  func_0x00e97f1c();
                                }
                                pPVar6 = __this_10;
                                pPStack_174 = pPVar16;
                                if (unaff_r6 != (Player *)0x0) {
                                  userState = (UserState *)0x0;
                                  pUVar15 = UnityEngine.Transform::FindChild
                                                      ((UnityEngine_Transform *)unaff_r6,
                                                       *(System_String **)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                                       (void *)0x0);
                                  if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                    UnityEngine.Transform::get_position
                                              ((UnityEngine_Transform *)auStack_90,pUVar15);
                                    UVar27 = UnityEngine.Vector3::get_forward
                                                       (auStack_9c,(void *)0x0);
                                    UVar27 = UnityEngine.Vector3::op_Multiply
                                                       (auStack_a8,UVar27,d_00,(void *)0x0);
                                    b.y = (float)extraout_s4;
                                    b.x = (float)extraout_s3_00;
                                    b.z = extraout_s5;
                                    UnityEngine.Vector3::op_Addition
                                              (auStack_b4,UVar27,b,(void *)0x0);
                                    UVar27 = UnityEngine.Vector3::get_up(auStack_c0,(void *)0x0);
                                    UVar27 = UnityEngine.Vector3::op_Multiply
                                                       (auStack_cc,UVar27,d_01,(void *)0x0);
                                    b_00.y = (float)extraout_s4_00;
                                    b_00.x = (float)extraout_s3_01;
                                    b_00.z = extraout_s5_00;
                                    auVar30._0_12_ =
                                         UnityEngine.Vector3::op_Addition
                                                   (apvStack_d8,UVar27,b_00,(void *)0x0);
                                    auVar30._12_4_ = extraout_s3_02;
                                    pPVar6 = pPStack_c4;
                                    unaff_r6 = pPStack_c8;
                                    if (pPVar16 != (Player *)0x0) {
                                      UnityEngine.Transform::set_position
                                                ((UnityEngine_Transform *)pPVar16,auVar30._0_12_,
                                                 apvStack_d8[0]);
                                      goto LAB_000620dc;
                                    }
                                  }
                                }
                              }
                              else {
LAB_000620dc:
                                userState = (UserState *)
                                            UnityEngine.GameObject::get_transform
                                                      ((UnityEngine_GameObject *)__this_10,
                                                       (void *)0x0);
                                unaff_r6 = (Player *)
                                           UnityEngine.GameObject::get_transform
                                                     ((UnityEngine_GameObject *)pPVar26,(void *)0x0)
                                ;
                                if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                   (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                  auVar30._0_4_ = func_0x00e97f1c();
                                  auVar30._4_12_ = extraout_var_02;
                                }
                                pPVar6 = __this_10;
                                pPStack_174 = pPVar26;
                                if (unaff_r6 != (Player *)0x0) {
                                  pPVar6 = (Player *)0x0;
                                  pUVar15 = UnityEngine.Transform::FindChild
                                                      ((UnityEngine_Transform *)unaff_r6,
                                                       *(System_String **)
                                                        (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                                       (void *)0x0);
                                  if (userState != (UserState *)0x0) {
                                    UnityEngine.Transform::set_parent
                                              ((UnityEngine_Transform *)userState,pUVar15,
                                               (void *)0x0);
                                    UnityEngine.Object::set_name
                                              ((UnityEngine_Object *)__this_10,
                                               *(System_String **)PTR_DAT_0127cf34,(void *)0x0);
                                    UnityEngine.Object::Destroy
                                              ((void *)0x0,(UnityEngine_Object *)pPVar24,(void *)0x0
                                              );
                                    UnityEngine.Object::Destroy
                                              ((void *)0x0,(UnityEngine_Object *)pPVar25,(void *)0x0
                                              );
                                    UnityEngine.Object::Destroy
                                              ((void *)0x0,(UnityEngine_Object *)pPVar19,(void *)0x0
                                              );
                                    UnityEngine.Object::Destroy
                                              ((void *)0x0,(UnityEngine_Object *)pPVar21,(void *)0x0
                                              );
                                    pUVar15 = UnityEngine.GameObject::get_transform
                                                        ((UnityEngine_GameObject *)pPVar26,
                                                         (void *)0x0);
                                    uStack_e0 = 0;
                                    pvStack_e4 = (void *)0x0;
                                    uStack_dc = 0;
                                    UnityEngine.Vector3::_ctor
                                              (auVar30._0_12_,auVar30._12_4_,y,z,&pvStack_e4);
                                    userState = (UserState *)0x0;
                                    unaff_r6 = pPVar26;
                                    if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                      UnityEngine.Transform::set_position
                                                (pUVar15,auVar30._0_12_,pvStack_e4);
                                      pvVar7 = extraout_r3;
                                      if (array[1].monitor < (void *)0x2) {
                                        func_0x00e89b48();
                                        func_0x00e89944();
                                        pvVar7 = extraout_r3_00;
                                      }
                                      if (array[2].monitor == (void *)0x14) {
                                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pPVar6 = (Player *)
                                                 UnityEngine.Transform::Find
                                                           ((UnityEngine_Transform *)pPVar13,
                                                            *(System_String **)
                                                             (*(int *)(*(int *)puVar1 + 0x50) + 0x14
                                                             ),(void *)0x0);
                                        bVar3 = UnityEngine.Object::op_Inequality
                                                          ((void *)0x0,(UnityEngine_Object *)pPVar6,
                                                           (UnityEngine_Object *)0x0,(void *)0x0);
                                        if (bVar3) {
                                          pUVar10 = UnityEngine.Resources::Load
                                                              ((void *)0x0,
                                                               *(System_String **)PTR_DAT_0127cf38,
                                                               (void *)0x0);
                                          pUVar9 = (UnityEngine_Object *)0x0;
                                          if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                                             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                                            pUVar9 = pUVar10;
                                          }
                                          userState = (UserState *)
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar9,(void *)0x0);
                                          pPStack_174 = pPVar13;
                                          if ((((userState != (UserState *)0x0) &&
                                               (userState->klass == *(void **)PTR_DAT_0127c750)) &&
                                              (userState != (UserState *)0x0)) &&
                                             (pUVar15 = UnityEngine.GameObject::get_transform
                                                                  ((UnityEngine_GameObject *)
                                                                   userState,(void *)0x0),
                                             pUVar15 != (UnityEngine_Transform *)0x0)) {
                                            array = (System_Array *)0x0;
                                            UnityEngine.Transform::set_parent
                                                      (pUVar15,(UnityEngine_Transform *)pPVar6,
                                                       (void *)0x0);
                                            pUVar15 = UnityEngine.GameObject::get_transform
                                                                ((UnityEngine_GameObject *)userState
                                                                 ,(void *)0x0);
                                            UVar27 = UnityEngine.Vector3::get_zero
                                                               (apvStack_f0,(void *)0x0);
                                            pPVar6 = (Player *)0x0;
                                            if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                              UnityEngine.Transform::set_localPosition
                                                        (pUVar15,UVar27,apvStack_f0[0]);
                                              pUVar15 = UnityEngine.GameObject::get_transform
                                                                  ((UnityEngine_GameObject *)
                                                                   userState,(void *)0x0);
                                              UVar31 = UnityEngine.Quaternion::get_identity
                                                                 (apvStack_100,(void *)0x0);
                                              pPVar6 = (Player *)0x0;
                                              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                                UnityEngine.Transform::set_localRotation
                                                          (pUVar15,UVar31,apvStack_100[0]);
                                                goto LAB_000622d2;
                                              }
                                            }
                                          }
                                        }
                                        else {
LAB_000622d2:
                                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pPVar6 = (Player *)
                                                   UnityEngine.Transform::Find
                                                             ((UnityEngine_Transform *)pPVar13,
                                                              *(System_String **)
                                                               (*(int *)(*(int *)puVar1 + 0x50) +
                                                               0x10),(void *)0x0);
                                          bVar3 = UnityEngine.Object::op_Inequality
                                                            ((void *)0x0,
                                                             (UnityEngine_Object *)pPVar6,
                                                             (UnityEngine_Object *)0x0,(void *)0x0);
                                          pvVar7 = extraout_r3_01;
                                          if (!bVar3) goto LAB_000623d2;
                                          pUVar10 = UnityEngine.Resources::Load
                                                              ((void *)0x0,
                                                               *(System_String **)PTR_DAT_0127cf3c,
                                                               (void *)0x0);
                                          pUVar9 = (UnityEngine_Object *)0x0;
                                          if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                                             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                                            pUVar9 = pUVar10;
                                          }
                                          userState = (UserState *)
                                                      UnityEngine.Object::Instantiate
                                                                ((void *)0x0,pUVar9,(void *)0x0);
                                          pPStack_174 = pPVar13;
                                          if ((((userState != (UserState *)0x0) &&
                                               (userState->klass == *(void **)PTR_DAT_0127c750)) &&
                                              (userState != (UserState *)0x0)) &&
                                             (pUVar15 = UnityEngine.GameObject::get_transform
                                                                  ((UnityEngine_GameObject *)
                                                                   userState,(void *)0x0),
                                             pUVar15 != (UnityEngine_Transform *)0x0)) {
                                            pPVar18 = (Player *)0x0;
                                            UnityEngine.Transform::set_parent
                                                      (pUVar15,(UnityEngine_Transform *)pPVar6,
                                                       (void *)0x0);
                                            pUVar15 = UnityEngine.GameObject::get_transform
                                                                ((UnityEngine_GameObject *)userState
                                                                 ,(void *)0x0);
                                            UVar27 = UnityEngine.Vector3::get_zero
                                                               (apvStack_10c,(void *)0x0);
                                            pPVar6 = (Player *)0x0;
                                            if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                              UnityEngine.Transform::set_localPosition
                                                        (pUVar15,UVar27,apvStack_10c[0]);
                                              pUVar15 = UnityEngine.GameObject::get_transform
                                                                  ((UnityEngine_GameObject *)
                                                                   userState,(void *)0x0);
                                              UVar31 = UnityEngine.Quaternion::get_identity
                                                                 (apvStack_11c,(void *)0x0);
                                              pPVar6 = (Player *)0x0;
                                              if (pUVar15 != (UnityEngine_Transform *)0x0) {
                                                UnityEngine.Transform::set_localRotation
                                                          (pUVar15,UVar31,apvStack_11c[0]);
                                                pvVar7 = extraout_r3_02;
                                                goto LAB_000623d2;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      else {
LAB_000623d2:
                                        AddAnimations(__this,(UnityEngine_GameObject *)pPVar26,p,
                                                      pvVar7);
                                        __this_03 = UnityEngine.GameObject::get_animation
                                                              ((UnityEngine_GameObject *)pPVar26,
                                                               (void *)0x0);
                                        puVar1 = PTR_DAT_0127c980;
                                        iVar5 = *(int *)PTR_DAT_0127c980;
                                        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) &&
                                           (*(int *)(iVar5 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                          iVar5 = *(int *)puVar1;
                                        }
                                        userState = (UserState *)**(undefined4 **)(iVar5 + 0x50);
                                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pSVar8 = System.String::Concat
                                                           ((void *)0x0,(System_String *)userState,
                                                            *(System_String **)PTR_DAT_0127cdb8,
                                                            (void *)0x0);
                                        pPVar6 = (Player *)0x0;
                                        pPStack_174 = pPVar13;
                                        if (__this_03 != (UnityEngine_Animation *)0x0) {
                                          UnityEngine.Animation::Play(__this_03,pSVar8,(void *)0x0);
                                          return (UnityEngine_GameObject *)pPVar26;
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
      else {
        pPVar6 = (Player *)0x0;
        UnityEngine.Vector3::get_one(auStack_60,(void *)0x0);
        if (array[1].monitor < (void *)0x5) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        auVar29._0_4_ =
             WeaponResourceConfig::GetBagSize((void *)0x0,(int)array[4].klass,(void *)0x0);
        auVar29._4_12_ = extraout_var_00;
        UVar27 = UnityEngine.Vector3::op_Multiply
                           (auStack_6c,auVar29._0_12_,extraout_var_00._8_4_,(void *)0x0);
        UVar27 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar27,d,(void *)0x0);
        pPVar18 = (Player *)__this;
        if (userState != (UserState *)0x0) {
          puVar23 = auStack_78;
          goto LAB_00061d60;
        }
      }
    }
  }
  uVar35 = func_0x00e899f0();
  pPVar26 = (Player *)((ulonglong)uVar35 >> 0x20);
  uStack_160 = 0x62457;
  UStack_184.m_UnityRuntimeReferenceData.instanceID = (int)pPVar18;
  UStack_184.m_UnityRuntimeReferenceData.cachedPtr = array;
  pPStack_170 = pPVar6;
  pUStack_16c = userState;
  pPStack_168 = unaff_r6;
  puStack_164 = auStack_48 + 0x40;
  if (cRam0141c3d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd);
    unaff_r6 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar4;
    uVar4 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar4;
    uVar4 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar4;
    uVar4 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar4;
    uVar4 = func_0x00e8f1d0(0x120);
    *(undefined4 *)PTR_DAT_0127cf40 = uVar4;
    uVar4 = func_0x00e8f1d0(0x121);
    *(undefined4 *)PTR_DAT_0127cf44 = uVar4;
    uVar4 = func_0x00e8f1d0(0x122);
    *(undefined4 *)PTR_DAT_0127cf48 = uVar4;
    uVar4 = func_0x00e8f1d0(0x123);
    *(undefined4 *)PTR_DAT_0127cf4c = uVar4;
    uVar4 = func_0x00e8f1d0(0x124);
    *(undefined4 *)PTR_DAT_0127cf50 = uVar4;
    uVar4 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar4;
    uVar4 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar4;
    uVar4 = func_0x00e8f1d0(0x11f);
    cRam0141c3d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf3c = uVar4;
  }
  pPVar18 = (Player *)
            UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127cf0c,(void *)0x0)
  ;
  pUVar15 = (UnityEngine_Transform *)0x141c3d8;
  pPVar6 = pPVar26;
  if (pPVar26 == (Player *)0x0) goto LAB_00062fa4;
  if (pPVar26->playerTransform == (UnityEngine_Transform *)0x0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127c318;
  puStack_188 = (undefined1 *)((int)&pPVar26->cc->klass + 1);
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&puStack_188);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf40,pvVar7,(void *)0x0)
  ;
  pUVar9 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_18c = pPVar26->userID + 1;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_18c);
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf44,pvVar7,(void *)0x0)
  ;
  pUVar10 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_190 = *(int *)&pPVar26->seatID + 1;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_190);
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf48,pvVar7,(void *)0x0)
  ;
  pUVar11 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puStack_194 = (undefined1 *)((int)&pPVar26->weapon->klass + 1);
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&puStack_194);
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf4c,pvVar7,(void *)0x0)
  ;
  pUVar12 = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_198 = (int)pPVar26->weaponList + 1;
  pvVar7 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_198);
  pSVar8 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf50,pvVar7,(void *)0x0)
  ;
  original = UnityEngine.Resources::Load((void *)0x0,pSVar8,(void *)0x0);
  pPVar18 = (Player *)
            UnityEngine.Object::Instantiate((void *)0x0,(UnityEngine_Object *)pPVar18,(void *)0x0);
  pPVar13 = (Player *)0x0;
  if ((pPVar18 != (Player *)0x0) && (pPVar18->klass == *(void **)PTR_DAT_0127c750)) {
    pPVar13 = pPVar18;
  }
  pPVar18 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,pUVar10,(void *)0x0);
  pPVar24 = (Player *)0x0;
  if ((pPVar18 != (Player *)0x0) && (pPVar18->klass == *(void **)PTR_DAT_0127c750)) {
    pPVar24 = pPVar18;
  }
  pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
  pUVar22 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar22 = (UnityEngine_GameObject *)pUVar9;
  }
  pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar11,(void *)0x0);
  __this_11 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    __this_11 = (UnityEngine_GameObject *)pUVar9;
  }
  pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar12,(void *)0x0);
  __this_09 = (UnityEngine_GameObject *)0x0;
  if ((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750)) {
    __this_09 = (UnityEngine_GameObject *)pUVar9;
  }
  pPVar18 = (Player *)UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  pPVar25 = (Player *)0x0;
  if ((pPVar18 != (Player *)0x0) && (pPVar18->klass == *(void **)PTR_DAT_0127c750)) {
    pPVar25 = pPVar18;
  }
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar15 = (UnityEngine_Transform *)__this_09;
  unaff_r6 = pPVar13;
  pPVar18 = pPVar13;
  if (pPVar25 == (Player *)0x0) goto LAB_00062fa4;
  iVar5 = pPVar26->userID;
  unaff_r6 = (Player *)
             UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pPVar25,(void *)0x0);
  if (iVar5 == 5) {
    UnityEngine.Vector3::get_one(auStack_1a4,(void *)0x0);
    if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar32._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,(int)pPVar26->weaponList,(void *)0x0);
    auVar32._4_12_ = extraout_var_03;
    UVar27 = UnityEngine.Vector3::op_Multiply
                       (auStack_1b0,auVar32._0_12_,extraout_var_03._8_4_,(void *)0x0);
    pUVar15 = (UnityEngine_Transform *)0x0;
    if (unaff_r6 == (Player *)0x0) goto LAB_00062fa4;
    puVar23 = auStack_1b0;
  }
  else {
    pUVar15 = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector3::get_one(auStack_1bc,(void *)0x0);
    if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar33._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,(int)pPVar26->weaponList,(void *)0x0);
    auVar33._4_12_ = extraout_var_04;
    UVar27 = UnityEngine.Vector3::op_Multiply
                       (auStack_1c8,auVar33._0_12_,extraout_var_04._8_4_,(void *)0x0);
    UVar27 = UnityEngine.Vector3::op_Multiply(auStack_1d4,UVar27,d_02,(void *)0x0);
    if (unaff_r6 == (Player *)0x0) goto LAB_00062fa4;
    puVar23 = auStack_1d4;
  }
  pUVar15 = (UnityEngine_Transform *)0x0;
  pvVar7 = (void *)0x0;
  UnityEngine.Transform::set_localScale((UnityEngine_Transform *)unaff_r6,UVar27,(void *)*puVar23);
  if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pvVar14 = pPVar26->weaponList;
  if (pvVar14 == (void *)0xf) {
LAB_000629bc:
    UnityEngine.GameObject::GetComponent<SpriteRenderer>
              ((UnityEngine_GameObject *)pPVar25,*(void **)PTR_DAT_0127cb28);
  }
  else {
    if (pPVar26->playerTransform < (UnityEngine_Transform *)0x5) {
      func_0x00e89b48();
      func_0x00e89944();
      pvVar14 = pPVar26->weaponList;
    }
    if (pvVar14 == (void *)0x17) goto LAB_000629bc;
  }
  pvVar14 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar14,*(void **)PTR_DAT_0127c76c);
  if ((pPVar13 != (Player *)0x0) &&
     (pPVar19 = (Player *)
                UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pPVar13,(void *)0x0)
     , pPVar19 != (Player *)0x0)) {
    pUVar20 = UnityEngine.Transform::GetChild((UnityEngine_Transform *)pPVar19,0,(void *)0x0);
    TraverseBones((AvatarBuilder *)uVar35,pUVar20,pvVar14,method_02);
    if (pvVar14 != (void *)0x0) {
      pPVar6 = (Player *)0xffffffff;
      do {
        func_0x00e97d5c(&UStack_184,0x14,pvVar14);
        iVar5 = (**(code **)UStack_184.monitor)(UStack_184.klass);
        pPVar6 = (Player *)((int)&pPVar6->klass + 1);
      } while ((int)pPVar6 < iVar5);
      pUVar15 = &UStack_184;
      unaff_r6 = pPVar24;
      if ((pPVar24 != (Player *)0x0) &&
         (pUVar20 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pPVar24,(void *)0x0),
         pUVar20 != (UnityEngine_Transform *)0x0)) {
        pUVar20 = UnityEngine.Transform::FindChild
                            (pUVar20,*(System_String **)PTR_DAT_0127cf24,(void *)0x0);
        puVar1 = PTR_DAT_0127ca84;
        pUVar15 = (UnityEngine_Transform *)__this_11;
        if (pUVar20 != (UnityEngine_Transform *)0x0) {
          pPVar18 = (Player *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar20,*(void **)PTR_DAT_0127ca84);
          pPVar6 = (Player *)puVar1;
          if ((((pUVar22 != (UnityEngine_GameObject *)0x0) &&
               (pUVar20 = UnityEngine.GameObject::get_transform(pUVar22,(void *)0x0),
               pUVar20 != (UnityEngine_Transform *)0x0)) &&
              (pUVar20 = UnityEngine.Transform::FindChild
                                   (pUVar20,*(System_String **)PTR_DAT_0127cf28,(void *)0x0),
              pUVar20 != (UnityEngine_Transform *)0x0)) &&
             ((pPVar21 = (Player *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar20,*(void **)puVar1),
              unaff_r6 = pPVar21, __this_11 != (UnityEngine_GameObject *)0x0 &&
              (pUVar20 = UnityEngine.GameObject::get_transform(__this_11,(void *)0x0),
              pUVar20 != (UnityEngine_Transform *)0x0)))) {
            pUVar20 = UnityEngine.Transform::FindChild
                                (pUVar20,*(System_String **)PTR_DAT_0127cf2c,(void *)0x0);
            if (pUVar20 != (UnityEngine_Transform *)0x0) {
              unaff_r6 = (Player *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar20,*(void **)puVar1);
              if (((__this_09 != (UnityEngine_GameObject *)0x0) &&
                  (pUVar20 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
                  pUVar20 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar20 = UnityEngine.Transform::FindChild
                                      (pUVar20,*(System_String **)PTR_DAT_0127cf30,(void *)0x0),
                 pUVar20 != (UnityEngine_Transform *)0x0)) {
                pUVar17 = UnityEngine.Component::GetComponent<GUILayer>
                                    ((UnityEngine_Component *)pUVar20,*(void **)puVar1);
                BindBones((AvatarBuilder *)pUVar17,(UnityEngine_SkinnedMeshRenderer *)pPVar18,
                          pvVar14,(UnityEngine_GameObject *)pPVar13,pvVar7);
                BindBones(__this_04,(UnityEngine_SkinnedMeshRenderer *)pPVar21,pvVar14,
                          (UnityEngine_GameObject *)pPVar13,pvVar7);
                BindBones(__this_05,(UnityEngine_SkinnedMeshRenderer *)unaff_r6,pvVar14,
                          (UnityEngine_GameObject *)pPVar13,pvVar7);
                BindBones(__this_06,(UnityEngine_SkinnedMeshRenderer *)pUVar17,pvVar14,
                          (UnityEngine_GameObject *)pPVar13,pvVar7);
                pUVar20 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)pPVar25,(void *)0x0);
                unaff_r6 = (Player *)
                           UnityEngine.GameObject::get_transform
                                     ((UnityEngine_GameObject *)pPVar13,(void *)0x0);
                puVar1 = PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pUVar15 = (UnityEngine_Transform *)puVar1;
                pPVar6 = pPVar13;
                if ((unaff_r6 != (Player *)0x0) &&
                   (method_00 = UnityEngine.Transform::FindChild
                                          ((UnityEngine_Transform *)unaff_r6,
                                           *(System_String **)
                                            (*(int *)(*(int *)puVar1 + 0x50) + 0x24),(void *)0x0),
                   method_00 != (UnityEngine_Transform *)0x0)) {
                  UVar27 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_1ec + 0xc),method_00);
                  pPVar6 = (Player *)0x0;
                  if (pUVar20 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::set_position(pUVar20,UVar27,(void *)auStack_1ec._12_4_);
                    if (pPVar26->playerTransform < (UnityEngine_Transform *)0x2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (pPVar26->userID == 5) {
                      pPVar18 = (Player *)
                                UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)pPVar25,(void *)0x0);
                      pUVar15 = UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)pPVar13,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                      pUVar20 = UnityEngine.Transform::FindChild
                                          (pUVar15,*(System_String **)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                           (void *)0x0);
                      pPVar6 = (Player *)0x0;
                      if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_1ec,pUVar20);
                      UVar27 = UnityEngine.Vector3::get_forward(auStack_1f8,(void *)0x0);
                      UVar27 = UnityEngine.Vector3::op_Multiply(auStack_204,UVar27,d_03,(void *)0x0)
                      ;
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_03;
                      b_01.z = extraout_s5_01;
                      UnityEngine.Vector3::op_Addition(auStack_210,UVar27,b_01,(void *)0x0);
                      UVar27 = UnityEngine.Vector3::get_up(auStack_21c,(void *)0x0);
                      UVar27 = UnityEngine.Vector3::op_Multiply(auStack_228,UVar27,d_04,(void *)0x0)
                      ;
                      b_02.y = (float)extraout_s4_02;
                      b_02.x = (float)extraout_s3_04;
                      b_02.z = extraout_s5_02;
                      UVar27 = UnityEngine.Vector3::op_Addition
                                         (apvStack_234,UVar27,b_02,(void *)0x0);
                      pUVar15 = pUStack_220;
                      unaff_r6 = pPStack_224;
                      if (pPVar18 == (Player *)0x0) goto LAB_00062fa4;
                      UnityEngine.Transform::set_position
                                ((UnityEngine_Transform *)pPVar18,UVar27,apvStack_234[0]);
                    }
                    pUVar15 = UnityEngine.GameObject::get_transform
                                        ((UnityEngine_GameObject *)pPVar25,(void *)0x0);
                    unaff_r6 = (Player *)
                               UnityEngine.GameObject::get_transform
                                         ((UnityEngine_GameObject *)pPVar13,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pPVar6 = pPVar25;
                    if ((unaff_r6 != (Player *)0x0) &&
                       (pUVar20 = UnityEngine.Transform::FindChild
                                            ((UnityEngine_Transform *)unaff_r6,
                                             *(System_String **)
                                              (*(int *)(*(int *)puVar1 + 0x50) + 0x24),(void *)0x0),
                       pUVar15 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::set_parent(pUVar15,pUVar20,(void *)0x0);
                      UnityEngine.Object::set_name
                                ((UnityEngine_Object *)pPVar25,*(System_String **)PTR_DAT_0127cf34,
                                 (void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)pPVar24,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)pUVar22,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_11,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_09,(void *)0x0);
                      pvVar7 = extraout_r2;
                      if (pPVar26->playerTransform < (UnityEngine_Transform *)0x2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        pvVar7 = extraout_r2_00;
                      }
                      if (pPVar26->userID == 0x14) {
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pUVar15 = UnityEngine.Transform::Find
                                            ((UnityEngine_Transform *)pPVar19,
                                             *(System_String **)
                                              (*(int *)(*(int *)puVar1 + 0x50) + 0x14),(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        unaff_r6 = pPVar19;
                        if (bVar3) {
                          pUVar10 = UnityEngine.Resources::Load
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127cf38,
                                               (void *)0x0);
                          pUVar9 = (UnityEngine_Object *)0x0;
                          if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                            pUVar9 = pUVar10;
                          }
                          pPVar6 = (Player *)
                                   UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
                          pPVar18 = pPVar13;
                          if ((((pPVar6 == (Player *)0x0) ||
                               (pPVar6->klass != *(void **)PTR_DAT_0127c750)) ||
                              (pPVar6 == (Player *)0x0)) ||
                             (pUVar20 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pPVar6,(void *)0x0),
                             pUVar20 == (UnityEngine_Transform *)0x0)) goto LAB_00062fa4;
                          UnityEngine.Transform::set_parent(pUVar20,pUVar15,(void *)0x0);
                          pUVar20 = UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)pPVar6,(void *)0x0);
                          UVar27 = UnityEngine.Vector3::get_zero(apvStack_240,(void *)0x0);
                          pUVar15 = (UnityEngine_Transform *)0x0;
                          if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                          UnityEngine.Transform::set_localPosition(pUVar20,UVar27,apvStack_240[0]);
                          pUVar20 = UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)pPVar6,(void *)0x0);
                          UVar31 = UnityEngine.Quaternion::get_identity(apvStack_250,(void *)0x0);
                          pUVar15 = (UnityEngine_Transform *)0x0;
                          if (pUVar20 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                          UnityEngine.Transform::set_localRotation(pUVar20,UVar31,apvStack_250[0]);
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pUVar15 = UnityEngine.Transform::Find
                                            ((UnityEngine_Transform *)pPVar19,
                                             *(System_String **)
                                              (*(int *)(*(int *)puVar1 + 0x50) + 0x10),(void *)0x0);
                        bVar3 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)pUVar15,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        pvVar7 = extraout_r2_01;
                        if (bVar3) {
                          pUVar10 = UnityEngine.Resources::Load
                                              ((void *)0x0,*(System_String **)PTR_DAT_0127cf3c,
                                               (void *)0x0);
                          pUVar9 = (UnityEngine_Object *)0x0;
                          if ((pUVar10 != (UnityEngine_Object *)0x0) &&
                             (pUVar10->klass == *(void **)PTR_DAT_0127c750)) {
                            pUVar9 = pUVar10;
                          }
                          pPVar6 = (Player *)
                                   UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
                          pPVar18 = pPVar13;
                          if ((((pPVar6 != (Player *)0x0) &&
                               (pPVar6->klass == *(void **)PTR_DAT_0127c750)) &&
                              (pPVar6 != (Player *)0x0)) &&
                             (pUVar20 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pPVar6,(void *)0x0),
                             pUVar20 != (UnityEngine_Transform *)0x0)) {
                            unaff_r6 = (Player *)0x0;
                            UnityEngine.Transform::set_parent(pUVar20,pUVar15,(void *)0x0);
                            pUVar20 = UnityEngine.GameObject::get_transform
                                                ((UnityEngine_GameObject *)pPVar6,(void *)0x0);
                            UVar27 = UnityEngine.Vector3::get_zero(apvStack_25c,(void *)0x0);
                            pUVar15 = (UnityEngine_Transform *)0x0;
                            if (pUVar20 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::set_localPosition
                                        (pUVar20,UVar27,apvStack_25c[0]);
                              pUVar20 = UnityEngine.GameObject::get_transform
                                                  ((UnityEngine_GameObject *)pPVar6,(void *)0x0);
                              UVar31 = UnityEngine.Quaternion::get_identity
                                                 (apvStack_26c,(void *)0x0);
                              pUVar15 = (UnityEngine_Transform *)0x0;
                              if (pUVar20 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::set_localRotation
                                          (pUVar20,UVar31,apvStack_26c[0]);
                                pvVar7 = extraout_r2_02;
                                goto LAB_00062f92;
                              }
                            }
                          }
                          goto LAB_00062fa4;
                        }
                      }
LAB_00062f92:
                      AddAnimationsForUI((AvatarBuilder *)uVar35,(UnityEngine_GameObject *)pPVar13,
                                         pvVar7);
                      return (UnityEngine_GameObject *)pPVar13;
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
LAB_00062fa4:
  __this_07 = (AvatarBuilder *)func_0x00e899f0();
  auVar34._4_12_ = extraout_var_05;
  auVar34._0_4_ = extraout_s0;
  uStackY_2ac = 0x62fa9;
  pvVar7 = extraout_r3_03;
  pPStackY_2c0 = pPVar18;
  pUStackY_2bc = pUVar15;
  pPStackY_2b8 = pPVar6;
  pPStackY_2b4 = unaff_r6;
  ppuStackY_2b0 = &puStack_164;
  if (cRam0141c3dc == '\0') {
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar4;
    uVar4 = func_0x00e8f1d0(0x125);
    auVar34._4_12_ = extraout_var_06;
    auVar34._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cf54 = uVar4;
    cRam0141c3dc = '\x01';
    pvVar7 = extraout_r3_04;
  }
  pUVar22 = ReBuildAvatar(__this_07,userState_00,p_00,pvVar7);
  if (pUVar22 != (UnityEngine_GameObject *)0x0) {
    __this_08 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (pUVar22,*(void **)PTR_DAT_0127cb18);
    uStackY_2c8 = 0;
    UStackY_2d8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
    uStackY_2c4 = 0;
    UnityEngine.Vector3::_ctor
              (auVar34._0_12_,auVar34._12_4_,y_00,z_00,
               &UStackY_2d8.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this_08 != (Prime31_ThreadingCallbackHelper *)0x0) {
      UnityEngine.CharacterController::set_center
                ((UnityEngine_CharacterController *)__this_08,auVar34._0_12_,
                 UStackY_2d8.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar10 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cf54,(void *)0x0);
      pUVar9 = (UnityEngine_Object *)0x0;
      if (pUVar10 != (UnityEngine_Object *)0x0) {
        if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
          pUVar10 = (UnityEngine_Object *)0x0;
        }
        pUVar9 = pUVar10;
      }
      pUVar9 = UnityEngine.Object::Instantiate((void *)0x0,pUVar9,(void *)0x0);
      if (((pUVar9 != (UnityEngine_Object *)0x0) && (pUVar9->klass == *(void **)PTR_DAT_0127c750))
         && (pUVar9 != (UnityEngine_Object *)0x0)) {
        pUVar15 = UnityEngine.GameObject::get_transform
                            ((UnityEngine_GameObject *)pUVar9,(void *)0x0);
        pUVar20 = UnityEngine.GameObject::get_transform(pUVar22,(void *)0x0);
        if ((pUVar20 != (UnityEngine_Transform *)0x0) &&
           (UVar27 = UnityEngine.Transform::get_position(&UStackY_2d8,pUVar20),
           pUVar15 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar15,UVar27,UStackY_2d8.klass);
          pUVar15 = UnityEngine.GameObject::get_transform
                              ((UnityEngine_GameObject *)pUVar9,(void *)0x0);
          UVar27 = UnityEngine.Vector3::get_one(auStackY_2e4,(void *)0x0);
          UVar27 = UnityEngine.Vector3::op_Multiply(apvStackY_2f0,UVar27,d_05,(void *)0x0);
          if (pUVar15 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar15,UVar27,apvStackY_2f0[0]);
            pUVar15 = UnityEngine.GameObject::get_transform
                                ((UnityEngine_GameObject *)pUVar9,(void *)0x0);
            pUVar20 = UnityEngine.GameObject::get_transform(pUVar22,(void *)0x0);
            if (pUVar15 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar15,pUVar20,(void *)0x0);
              return pUVar22;
            }
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar22 = (UnityEngine_GameObject *)(*pcRam014249f4)(uVar4);
  return pUVar22;
}



// UnityEngine_GameObject_o* AvatarBuilder__CreateUIAvatar (AvatarBuilder_o* __this, System_Int32_array* avatar, const MethodInfo* method);
// RVA 0x5e458

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::CreateUIAvatar(AvatarBuilder *__this,void *avatar,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Object *pUVar4;
  void *pvVar5;
  System_String *pSVar6;
  UnityEngine_Object *original;
  UnityEngine_Object *original_00;
  UnityEngine_Object *original_01;
  UnityEngine_Object *original_02;
  UnityEngine_Object *original_03;
  void *__this_00;
  UnityEngine_Transform *pUVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GUILayer *smr;
  UnityEngine_GUILayer *smr_00;
  AvatarBuilder *__this_01;
  AvatarBuilder *__this_02;
  AvatarBuilder *__this_03;
  UnityEngine_Transform *method_00;
  UnityEngine_Transform *pUVar9;
  AvatarBuilder *__this_04;
  UnityEngine_GameObject *pUVar10;
  Prime31_ThreadingCallbackHelper *__this_05;
  UserState *userState;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  Player *p;
  undefined4 *puVar11;
  void *method_01;
  void *extraout_r3;
  void *extraout_r3_00;
  UnityEngine_GameObject *__this_06;
  UnityEngine_GameObject *__this_07;
  int iVar12;
  UnityEngine_Object *pUVar13;
  UnityEngine_Transform *unaff_r6;
  UnityEngine_GameObject *__this_08;
  UnityEngine_GameObject *__this_09;
  UnityEngine_GameObject *__this_10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar14;
  undefined1 extraout_var [12];
  undefined1 auVar15 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar16 [16];
  float d;
  float d_00;
  undefined4 extraout_s3;
  float d_01;
  undefined4 extraout_s3_00;
  UnityEngine_Quaternion UVar17;
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined1 extraout_var_02 [12];
  float d_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  float extraout_s5;
  float extraout_s5_00;
  float z;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *apvStackY_194 [3];
  undefined1 auStackY_188 [12];
  UnityEngine_Transform UStackY_17c;
  undefined4 uStackY_16c;
  undefined4 uStackY_168;
  UnityEngine_Object *pUStackY_164;
  UnityEngine_Transform *pUStackY_160;
  UnityEngine_Object *pUStackY_15c;
  UnityEngine_Transform *pUStackY_158;
  undefined1 *puStackY_154;
  undefined4 uStackY_150;
  void *apvStack_110 [4];
  void *apvStack_100 [3];
  void *apvStack_f4 [4];
  void *apvStack_e4 [3];
  void *apvStack_d8 [3];
  undefined1 auStack_cc [4];
  UnityEngine_Transform *pUStack_c8;
  UnityEngine_Transform *pUStack_c4;
  undefined1 auStack_c0 [12];
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [12];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [24];
  undefined4 auStack_78 [3];
  undefined1 auStack_6c [12];
  undefined1 auStack_60 [12];
  undefined4 auStack_54 [3];
  undefined1 auStack_48 [12];
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c3d8 == '\0') {
    uVar3 = func_0x00e8e7f8(0xd);
    unaff_r6 = (UnityEngine_Transform *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e7f8(0x4e);
    *(undefined4 *)PTR_DAT_0127c78c = uVar3;
    uVar3 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar3;
    uVar3 = func_0x00e8e864(0x8000010a);
    *(undefined4 *)PTR_DAT_0127cb28 = uVar3;
    uVar3 = func_0x00e8e864(0x80000075);
    *(undefined4 *)PTR_DAT_0127c76c = uVar3;
    uVar3 = func_0x00e8e864(0x8000010b);
    *(undefined4 *)PTR_DAT_0127ca84 = uVar3;
    uVar3 = func_0x00e8f1d0(0x113);
    *(undefined4 *)PTR_DAT_0127cf0c = uVar3;
    uVar3 = func_0x00e8f1d0(0x120);
    *(undefined4 *)PTR_DAT_0127cf40 = uVar3;
    uVar3 = func_0x00e8f1d0(0x121);
    *(undefined4 *)PTR_DAT_0127cf44 = uVar3;
    uVar3 = func_0x00e8f1d0(0x122);
    *(undefined4 *)PTR_DAT_0127cf48 = uVar3;
    uVar3 = func_0x00e8f1d0(0x123);
    *(undefined4 *)PTR_DAT_0127cf4c = uVar3;
    uVar3 = func_0x00e8f1d0(0x124);
    *(undefined4 *)PTR_DAT_0127cf50 = uVar3;
    uVar3 = func_0x00e8f1d0(0x119);
    *(undefined4 *)PTR_DAT_0127cf24 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11a);
    *(undefined4 *)PTR_DAT_0127cf28 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11b);
    *(undefined4 *)PTR_DAT_0127cf2c = uVar3;
    uVar3 = func_0x00e8f1d0(0x11c);
    *(undefined4 *)PTR_DAT_0127cf30 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11e);
    *(undefined4 *)PTR_DAT_0127cf38 = uVar3;
    uVar3 = func_0x00e8f1d0(0x11f);
    cRam0141c3d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf3c = uVar3;
  }
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127cf0c,(void *)0x0);
  pUVar9 = (UnityEngine_Transform *)0x141c3d8;
  pUVar13 = avatar;
  if (avatar == (void *)0x0) goto LAB_00062fa4;
  if (*(int *)((int)avatar + 0xc) == 0) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar1 = PTR_DAT_0127c318;
  iStack_2c = *(int *)((int)avatar + 0x10) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_2c);
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf40,pvVar5,(void *)0x0)
  ;
  original = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_30 = *(int *)((int)avatar + 0x14) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_30);
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf44,pvVar5,(void *)0x0)
  ;
  original_00 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_34 = *(int *)((int)avatar + 0x18) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_34);
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf48,pvVar5,(void *)0x0)
  ;
  original_01 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_38 = *(int *)((int)avatar + 0x1c) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_38);
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf4c,pvVar5,(void *)0x0)
  ;
  original_02 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  if (*(uint *)((int)avatar + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iStack_3c = *(int *)((int)avatar + 0x20) + 1;
  pvVar5 = (void *)func_0x00e91990(*(undefined4 *)puVar1,&iStack_3c);
  pSVar6 = System.String::Format((void *)0x0,*(System_String **)PTR_DAT_0127cf50,pvVar5,(void *)0x0)
  ;
  original_03 = UnityEngine.Resources::Load((void *)0x0,pSVar6,(void *)0x0);
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
  pUVar10 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar10 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original_00,(void *)0x0);
  __this_06 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_06 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  __this_09 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_09 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original_01,(void *)0x0);
  __this_08 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_08 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original_02,(void *)0x0);
  __this_07 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_07 = (UnityEngine_GameObject *)pUVar4;
  }
  pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,original_03,(void *)0x0);
  __this_10 = (UnityEngine_GameObject *)0x0;
  if ((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
    __this_10 = (UnityEngine_GameObject *)pUVar4;
  }
  if (*(uint *)((int)avatar + 0xc) < 2) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  pUVar9 = (UnityEngine_Transform *)__this_07;
  unaff_r6 = (UnityEngine_Transform *)pUVar10;
  pUVar4 = (UnityEngine_Object *)pUVar10;
  if (__this_10 == (UnityEngine_GameObject *)0x0) goto LAB_00062fa4;
  iVar12 = *(int *)((int)avatar + 0x14);
  unaff_r6 = UnityEngine.GameObject::get_transform(__this_10,(void *)0x0);
  if (iVar12 == 5) {
    UnityEngine.Vector3::get_one(auStack_48,(void *)0x0);
    if (*(uint *)((int)avatar + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar15._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)((int)avatar + 0x20),(void *)0x0);
    auVar15._4_12_ = extraout_var;
    UVar14 = UnityEngine.Vector3::op_Multiply
                       (auStack_54,auVar15._0_12_,extraout_var._8_4_,(void *)0x0);
    pUVar9 = (UnityEngine_Transform *)0x0;
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
    puVar11 = auStack_54;
  }
  else {
    pUVar9 = (UnityEngine_Transform *)0x0;
    UnityEngine.Vector3::get_one(auStack_60,(void *)0x0);
    if (*(uint *)((int)avatar + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    auVar16._0_4_ =
         WeaponResourceConfig::GetBagSize((void *)0x0,*(int *)((int)avatar + 0x20),(void *)0x0);
    auVar16._4_12_ = extraout_var_00;
    UVar14 = UnityEngine.Vector3::op_Multiply
                       (auStack_6c,auVar16._0_12_,extraout_var_00._8_4_,(void *)0x0);
    UVar14 = UnityEngine.Vector3::op_Multiply(auStack_78,UVar14,d,(void *)0x0);
    if (unaff_r6 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
    puVar11 = auStack_78;
  }
  pUVar9 = (UnityEngine_Transform *)0x0;
  pvVar5 = (void *)0x0;
  UnityEngine.Transform::set_localScale(unaff_r6,UVar14,(void *)*puVar11);
  if (*(uint *)((int)avatar + 0xc) < 5) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar12 = *(int *)((int)avatar + 0x20);
  if (iVar12 == 0xf) {
LAB_000629bc:
    UnityEngine.GameObject::GetComponent<SpriteRenderer>(__this_10,*(void **)PTR_DAT_0127cb28);
  }
  else {
    if (*(uint *)((int)avatar + 0xc) < 5) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar12 = *(int *)((int)avatar + 0x20);
    }
    if (iVar12 == 0x17) goto LAB_000629bc;
  }
  __this_00 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c78c);
  System.Collections.Generic.List<Cookie>::_ctor(__this_00,*(void **)PTR_DAT_0127c76c);
  if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
     (pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0),
     pUVar7 != (UnityEngine_Transform *)0x0)) {
    pUVar8 = UnityEngine.Transform::GetChild(pUVar7,0,(void *)0x0);
    TraverseBones(__this,pUVar8,__this_00,method_01);
    if (__this_00 != (void *)0x0) {
      pUVar13 = (UnityEngine_Object *)0xffffffff;
      do {
        func_0x00e97d5c((UnityEngine_Transform *)&pvStack_28,0x14,__this_00);
        iVar12 = (*(code *)*uStack_24)(pvStack_28);
        pUVar13 = (UnityEngine_Object *)((int)&pUVar13->klass + 1);
      } while ((int)pUVar13 < iVar12);
      pUVar9 = (UnityEngine_Transform *)&pvStack_28;
      unaff_r6 = (UnityEngine_Transform *)__this_06;
      if ((__this_06 != (UnityEngine_GameObject *)0x0) &&
         (pUVar8 = UnityEngine.GameObject::get_transform(__this_06,(void *)0x0),
         pUVar8 != (UnityEngine_Transform *)0x0)) {
        pUVar8 = UnityEngine.Transform::FindChild
                           (pUVar8,*(System_String **)PTR_DAT_0127cf24,(void *)0x0);
        puVar1 = PTR_DAT_0127ca84;
        pUVar9 = (UnityEngine_Transform *)__this_08;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          pUVar4 = (UnityEngine_Object *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127ca84);
          pUVar13 = (UnityEngine_Object *)puVar1;
          if ((((__this_09 != (UnityEngine_GameObject *)0x0) &&
               (pUVar8 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) &&
              (pUVar8 = UnityEngine.Transform::FindChild
                                  (pUVar8,*(System_String **)PTR_DAT_0127cf28,(void *)0x0),
              pUVar8 != (UnityEngine_Transform *)0x0)) &&
             ((smr = UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar8,*(void **)puVar1),
              unaff_r6 = (UnityEngine_Transform *)smr, __this_08 != (UnityEngine_GameObject *)0x0 &&
              (pUVar8 = UnityEngine.GameObject::get_transform(__this_08,(void *)0x0),
              pUVar8 != (UnityEngine_Transform *)0x0)))) {
            pUVar8 = UnityEngine.Transform::FindChild
                               (pUVar8,*(System_String **)PTR_DAT_0127cf2c,(void *)0x0);
            if (pUVar8 != (UnityEngine_Transform *)0x0) {
              unaff_r6 = (UnityEngine_Transform *)
                         UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar8,*(void **)puVar1);
              if (((__this_07 != (UnityEngine_GameObject *)0x0) &&
                  (pUVar8 = UnityEngine.GameObject::get_transform(__this_07,(void *)0x0),
                  pUVar8 != (UnityEngine_Transform *)0x0)) &&
                 (pUVar8 = UnityEngine.Transform::FindChild
                                     (pUVar8,*(System_String **)PTR_DAT_0127cf30,(void *)0x0),
                 pUVar8 != (UnityEngine_Transform *)0x0)) {
                smr_00 = UnityEngine.Component::GetComponent<GUILayer>
                                   ((UnityEngine_Component *)pUVar8,*(void **)puVar1);
                BindBones((AvatarBuilder *)smr_00,(UnityEngine_SkinnedMeshRenderer *)pUVar4,
                          __this_00,pUVar10,pvVar5);
                BindBones(__this_01,(UnityEngine_SkinnedMeshRenderer *)smr,__this_00,pUVar10,pvVar5)
                ;
                BindBones(__this_02,(UnityEngine_SkinnedMeshRenderer *)unaff_r6,__this_00,pUVar10,
                          pvVar5);
                BindBones(__this_03,(UnityEngine_SkinnedMeshRenderer *)smr_00,__this_00,pUVar10,
                          pvVar5);
                pUVar8 = UnityEngine.GameObject::get_transform(__this_10,(void *)0x0);
                unaff_r6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
                puVar1 = PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pUVar9 = (UnityEngine_Transform *)puVar1;
                pUVar13 = (UnityEngine_Object *)pUVar10;
                if ((unaff_r6 != (UnityEngine_Transform *)0x0) &&
                   (method_00 = UnityEngine.Transform::FindChild
                                          (unaff_r6,*(System_String **)
                                                     (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                           (void *)0x0), method_00 != (UnityEngine_Transform *)0x0))
                {
                  UVar14 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)(auStack_90 + 0xc),method_00);
                  pUVar13 = (UnityEngine_Object *)0x0;
                  if (pUVar8 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::set_position(pUVar8,UVar14,(void *)auStack_90._12_4_);
                    if (*(uint *)((int)avatar + 0xc) < 2) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    if (*(int *)((int)avatar + 0x14) == 5) {
                      pUVar4 = (UnityEngine_Object *)
                               UnityEngine.GameObject::get_transform(__this_10,(void *)0x0);
                      pUVar9 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
                      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      if (pUVar9 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                      pUVar8 = UnityEngine.Transform::FindChild
                                         (pUVar9,*(System_String **)
                                                  (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                          (void *)0x0);
                      pUVar13 = (UnityEngine_Object *)0x0;
                      if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_90,pUVar8);
                      UVar14 = UnityEngine.Vector3::get_forward(auStack_9c,(void *)0x0);
                      UVar14 = UnityEngine.Vector3::op_Multiply(auStack_a8,UVar14,d_00,(void *)0x0);
                      b.y = (float)extraout_s4;
                      b.x = (float)extraout_s3;
                      b.z = extraout_s5;
                      UnityEngine.Vector3::op_Addition(auStack_b4,UVar14,b,(void *)0x0);
                      UVar14 = UnityEngine.Vector3::get_up(auStack_c0,(void *)0x0);
                      UVar14 = UnityEngine.Vector3::op_Multiply(auStack_cc,UVar14,d_01,(void *)0x0);
                      b_00.y = (float)extraout_s4_00;
                      b_00.x = (float)extraout_s3_00;
                      b_00.z = extraout_s5_00;
                      UVar14 = UnityEngine.Vector3::op_Addition(apvStack_d8,UVar14,b_00,(void *)0x0)
                      ;
                      pUVar9 = pUStack_c4;
                      unaff_r6 = pUStack_c8;
                      if (pUVar4 == (UnityEngine_Object *)0x0) goto LAB_00062fa4;
                      UnityEngine.Transform::set_position
                                ((UnityEngine_Transform *)pUVar4,UVar14,apvStack_d8[0]);
                    }
                    pUVar9 = UnityEngine.GameObject::get_transform(__this_10,(void *)0x0);
                    unaff_r6 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
                    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pUVar13 = (UnityEngine_Object *)__this_10;
                    if ((unaff_r6 != (UnityEngine_Transform *)0x0) &&
                       (pUVar8 = UnityEngine.Transform::FindChild
                                           (unaff_r6,*(System_String **)
                                                      (*(int *)(*(int *)puVar1 + 0x50) + 0x24),
                                            (void *)0x0), pUVar9 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::set_parent(pUVar9,pUVar8,(void *)0x0);
                      UnityEngine.Object::set_name
                                ((UnityEngine_Object *)__this_10,*(System_String **)PTR_DAT_0127cf34
                                 ,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_06,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_09,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_08,(void *)0x0);
                      UnityEngine.Object::Destroy
                                ((void *)0x0,(UnityEngine_Object *)__this_07,(void *)0x0);
                      pvVar5 = extraout_r2;
                      if (*(uint *)((int)avatar + 0xc) < 2) {
                        func_0x00e89b48();
                        func_0x00e89944();
                        pvVar5 = extraout_r2_00;
                      }
                      if (*(int *)((int)avatar + 0x14) == 0x14) {
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pUVar9 = UnityEngine.Transform::Find
                                           (pUVar7,*(System_String **)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 0x14),
                                            (void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        unaff_r6 = pUVar7;
                        if (bVar2) {
                          pUVar4 = UnityEngine.Resources::Load
                                             ((void *)0x0,*(System_String **)PTR_DAT_0127cf38,
                                              (void *)0x0);
                          pUVar13 = (UnityEngine_Object *)0x0;
                          if ((pUVar4 != (UnityEngine_Object *)0x0) &&
                             (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
                            pUVar13 = pUVar4;
                          }
                          pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUVar13,(void *)0x0)
                          ;
                          pUVar4 = (UnityEngine_Object *)pUVar10;
                          if ((((pUVar13 == (UnityEngine_Object *)0x0) ||
                               (pUVar13->klass != *(void **)PTR_DAT_0127c750)) ||
                              (pUVar13 == (UnityEngine_Object *)0x0)) ||
                             (pUVar8 = UnityEngine.GameObject::get_transform
                                                 ((UnityEngine_GameObject *)pUVar13,(void *)0x0),
                             pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_00062fa4;
                          UnityEngine.Transform::set_parent(pUVar8,pUVar9,(void *)0x0);
                          pUVar8 = UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                          UVar14 = UnityEngine.Vector3::get_zero(apvStack_e4,(void *)0x0);
                          pUVar9 = (UnityEngine_Transform *)0x0;
                          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                          UnityEngine.Transform::set_localPosition(pUVar8,UVar14,apvStack_e4[0]);
                          pUVar8 = UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                          UVar17 = UnityEngine.Quaternion::get_identity(apvStack_f4,(void *)0x0);
                          pUVar9 = (UnityEngine_Transform *)0x0;
                          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00062fa4;
                          UnityEngine.Transform::set_localRotation(pUVar8,UVar17,apvStack_f4[0]);
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pUVar9 = UnityEngine.Transform::Find
                                           (pUVar7,*(System_String **)
                                                    (*(int *)(*(int *)puVar1 + 0x50) + 0x10),
                                            (void *)0x0);
                        bVar2 = UnityEngine.Object::op_Inequality
                                          ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                           (UnityEngine_Object *)0x0,(void *)0x0);
                        pvVar5 = extraout_r2_01;
                        if (bVar2) {
                          pUVar4 = UnityEngine.Resources::Load
                                             ((void *)0x0,*(System_String **)PTR_DAT_0127cf3c,
                                              (void *)0x0);
                          pUVar13 = (UnityEngine_Object *)0x0;
                          if ((pUVar4 != (UnityEngine_Object *)0x0) &&
                             (pUVar4->klass == *(void **)PTR_DAT_0127c750)) {
                            pUVar13 = pUVar4;
                          }
                          pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUVar13,(void *)0x0)
                          ;
                          pUVar4 = (UnityEngine_Object *)pUVar10;
                          if ((((pUVar13 != (UnityEngine_Object *)0x0) &&
                               (pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                              (pUVar13 != (UnityEngine_Object *)0x0)) &&
                             (pUVar7 = UnityEngine.GameObject::get_transform
                                                 ((UnityEngine_GameObject *)pUVar13,(void *)0x0),
                             pUVar7 != (UnityEngine_Transform *)0x0)) {
                            unaff_r6 = (UnityEngine_Transform *)0x0;
                            UnityEngine.Transform::set_parent(pUVar7,pUVar9,(void *)0x0);
                            pUVar7 = UnityEngine.GameObject::get_transform
                                               ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                            UVar14 = UnityEngine.Vector3::get_zero(apvStack_100,(void *)0x0);
                            pUVar9 = (UnityEngine_Transform *)0x0;
                            if (pUVar7 != (UnityEngine_Transform *)0x0) {
                              UnityEngine.Transform::set_localPosition
                                        (pUVar7,UVar14,apvStack_100[0]);
                              pUVar7 = UnityEngine.GameObject::get_transform
                                                 ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
                              UVar17 = UnityEngine.Quaternion::get_identity
                                                 (apvStack_110,(void *)0x0);
                              pUVar9 = (UnityEngine_Transform *)0x0;
                              if (pUVar7 != (UnityEngine_Transform *)0x0) {
                                UnityEngine.Transform::set_localRotation
                                          (pUVar7,UVar17,apvStack_110[0]);
                                pvVar5 = extraout_r2_02;
                                goto LAB_00062f92;
                              }
                            }
                          }
                          goto LAB_00062fa4;
                        }
                      }
LAB_00062f92:
                      AddAnimationsForUI(__this,pUVar10,pvVar5);
                      return pUVar10;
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
LAB_00062fa4:
  __this_04 = (AvatarBuilder *)func_0x00e899f0();
  auVar18._4_12_ = extraout_var_01;
  auVar18._0_4_ = extraout_s0;
  uStackY_150 = 0x62fa9;
  pvVar5 = extraout_r3;
  pUStackY_164 = pUVar4;
  pUStackY_160 = pUVar9;
  pUStackY_15c = pUVar13;
  pUStackY_158 = unaff_r6;
  puStackY_154 = auStack_48 + 0x40;
  if (cRam0141c3dc == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar3;
    uVar3 = func_0x00e8f1d0(0x125);
    auVar18._4_12_ = extraout_var_02;
    auVar18._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127cf54 = uVar3;
    cRam0141c3dc = '\x01';
    pvVar5 = extraout_r3_00;
  }
  pUVar10 = ReBuildAvatar(__this_04,userState,p,pvVar5);
  if (pUVar10 != (UnityEngine_GameObject *)0x0) {
    __this_05 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (pUVar10,*(void **)PTR_DAT_0127cb18);
    uStackY_16c = 0;
    UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
    uStackY_168 = 0;
    UnityEngine.Vector3::_ctor
              (auVar18._0_12_,auVar18._12_4_,y,z,&UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr)
    ;
    if (__this_05 != (Prime31_ThreadingCallbackHelper *)0x0) {
      UnityEngine.CharacterController::set_center
                ((UnityEngine_CharacterController *)__this_05,auVar18._0_12_,
                 UStackY_17c.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar4 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127cf54,(void *)0x0);
      pUVar13 = (UnityEngine_Object *)0x0;
      if (pUVar4 != (UnityEngine_Object *)0x0) {
        if (pUVar4->klass != *(void **)PTR_DAT_0127c750) {
          pUVar4 = (UnityEngine_Object *)0x0;
        }
        pUVar13 = pUVar4;
      }
      pUVar13 = UnityEngine.Object::Instantiate((void *)0x0,pUVar13,(void *)0x0);
      if (((pUVar13 != (UnityEngine_Object *)0x0) && (pUVar13->klass == *(void **)PTR_DAT_0127c750))
         && (pUVar13 != (UnityEngine_Object *)0x0)) {
        pUVar9 = UnityEngine.GameObject::get_transform
                           ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
        pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
        if ((pUVar7 != (UnityEngine_Transform *)0x0) &&
           (UVar14 = UnityEngine.Transform::get_position(&UStackY_17c,pUVar7),
           pUVar9 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar9,UVar14,UStackY_17c.klass);
          pUVar9 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
          UVar14 = UnityEngine.Vector3::get_one(auStackY_188,(void *)0x0);
          UVar14 = UnityEngine.Vector3::op_Multiply(apvStackY_194,UVar14,d_02,(void *)0x0);
          if (pUVar9 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar9,UVar14,apvStackY_194[0]);
            pUVar9 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar13,(void *)0x0);
            pUVar7 = UnityEngine.GameObject::get_transform(pUVar10,(void *)0x0);
            if (pUVar9 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar9,pUVar7,(void *)0x0);
              return pUVar10;
            }
          }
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
  pUVar10 = (UnityEngine_GameObject *)(*pcRam014249f4)(uVar3);
  return pUVar10;
}



// UnityEngine_GameObject_o* AvatarBuilder__ReBuildPlayerAvatar (AvatarBuilder_o* __this, UserState_o* userState, Player_o* p, const MethodInfo* method);
// RVA 0x5efa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject *
AvatarBuilder::ReBuildPlayerAvatar
          (AvatarBuilder *__this,UserState *userState,Player *p,void *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject *pUVar2;
  Prime31_ThreadingCallbackHelper *__this_00;
  UnityEngine_Object *pUVar3;
  UnityEngine_Object *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Transform *pUVar6;
  void *extraout_r3;
  float extraout_s0;
  UnityEngine_Vector3 in_q0;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar7;
  float x;
  float d;
  float y;
  float z;
  void *apvStack_48 [3];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (cRam0141c3dc == '\0') {
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8e864(0x8000010c);
    *(undefined4 *)PTR_DAT_0127cb18 = uVar1;
    uVar1 = func_0x00e8f1d0(0x125);
    in_q0.y = (float)(int)extraout_var;
    in_q0.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    in_q0.x = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf54 = uVar1;
    cRam0141c3dc = '\x01';
    method = extraout_r3;
  }
  pUVar2 = ReBuildAvatar(__this,userState,p,method);
  if (pUVar2 != (UnityEngine_GameObject *)0x0) {
    __this_00 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          (pUVar2,*(void **)PTR_DAT_0127cb18);
    uStack_20 = 0;
    UStack_30.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
    uStack_1c = 0;
    UnityEngine.Vector3::_ctor(in_q0,x,y,z,&UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
    if (__this_00 != (Prime31_ThreadingCallbackHelper *)0x0) {
      UnityEngine.CharacterController::set_center
                ((UnityEngine_CharacterController *)__this_00,in_q0,
                 UStack_30.m_UnityRuntimeReferenceData.cachedPtr);
      pUVar3 = UnityEngine.Resources::Load
                         ((void *)0x0,*(System_String **)PTR_DAT_0127cf54,(void *)0x0);
      pUVar4 = (UnityEngine_Object *)0x0;
      if (pUVar3 != (UnityEngine_Object *)0x0) {
        if (pUVar3->klass != *(void **)PTR_DAT_0127c750) {
          pUVar3 = (UnityEngine_Object *)0x0;
        }
        pUVar4 = pUVar3;
      }
      pUVar4 = UnityEngine.Object::Instantiate((void *)0x0,pUVar4,(void *)0x0);
      if (((pUVar4 != (UnityEngine_Object *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127c750))
         && (pUVar4 != (UnityEngine_Object *)0x0)) {
        pUVar5 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar4,(void *)0x0)
        ;
        pUVar6 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
        if ((pUVar6 != (UnityEngine_Transform *)0x0) &&
           (UVar7 = UnityEngine.Transform::get_position(&UStack_30,pUVar6),
           pUVar5 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::set_position(pUVar5,UVar7,UStack_30.klass);
          pUVar5 = UnityEngine.GameObject::get_transform
                             ((UnityEngine_GameObject *)pUVar4,(void *)0x0);
          UVar7 = UnityEngine.Vector3::get_one(auStack_3c,(void *)0x0);
          UVar7 = UnityEngine.Vector3::op_Multiply(apvStack_48,UVar7,d,(void *)0x0);
          if (pUVar5 != (UnityEngine_Transform *)0x0) {
            UnityEngine.Transform::set_localScale(pUVar5,UVar7,apvStack_48[0]);
            pUVar5 = UnityEngine.GameObject::get_transform
                               ((UnityEngine_GameObject *)pUVar4,(void *)0x0);
            pUVar6 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::set_parent(pUVar5,pUVar6,(void *)0x0);
              return pUVar2;
            }
          }
        }
      }
    }
  }
  uVar1 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UnityEngine_GameObject *)(*pcRam014249f4)(uVar1);
  return pUVar2;
}



