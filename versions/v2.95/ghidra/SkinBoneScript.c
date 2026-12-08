// SkinBoneScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void SkinBoneScript___ctor (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f424

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::_ctor(SkinBoneScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141c3e8 == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127cdac;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0xbb);
    *(void **)PTR_DAT_0127cdac = pvVar1;
    cRam0141c3e8 = '\x01';
  }
  __this->aniName = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void SkinBoneScript__BindBones (SkinBoneScript_o* __this, UnityEngine_SkinnedMeshRenderer_o* smr, System_Collections_Generic_List_Transform__o* bones, UnityEngine_GameObject_o* parentObj, const MethodInfo* method);
// RVA 0x5f470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::BindBones
               (SkinBoneScript *__this,UnityEngine_SkinnedMeshRenderer *smr,void *bones,
               UnityEngine_GameObject *parentObj,void *method)

{
  UnityEngine_SkinnedMeshRenderer *pUVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  UnityEngine_Object *__this_00;
  System_String *b;
  int iVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Transform *__this_01;
  void *bones_00;
  void *method_00;
  int index;
  System_String *unaff_r8;
  System_String *pSVar7;
  undefined8 uVar8;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  System_String *pSStack_54;
  UnityEngine_Transform *pUStack_50;
  UnityEngine_SkinnedMeshRenderer *pUStack_4c;
  void *pvStack_48;
  int iStack_44;
  undefined4 uStack_40;
  UnityEngine_GameObject *pUStack_3c;
  int *piStack_38;
  int *piStack_34;
  UnityEngine_SkinnedMeshRenderer *pUStack_30;
  UnityEngine_Transform *pUStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pUStack_30 = smr;
  if (cRam0141c3ec == '\0') {
    uVar3 = func_0x00e8e7f8(0xc4);
    unaff_r8 = (System_String *)0x1;
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar3;
    uVar3 = func_0x00e8e7f8(1);
    cRam0141c3ec = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  if ((smr != (UnityEngine_SkinnedMeshRenderer *)0x0) &&
     (pUStack_3c = parentObj, pvVar4 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0),
     pvVar4 != (void *)0x0)) {
    unaff_r8 = *(System_String **)((int)pvVar4 + 0xc);
    uVar3 = *(undefined4 *)PTR_DAT_0127ccb8;
    func_0x00e87108(uVar3);
    piStack_34 = (int *)func_0x00e860a0(uVar3,unaff_r8);
    pSVar7 = (System_String *)PTR_DAT_0127c380;
    piStack_38 = piStack_34 + 4;
    parentObj = (UnityEngine_GameObject *)0x0;
    while (pvVar4 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0),
          pvVar4 != (void *)0x0) {
      if (*(int *)((int)pvVar4 + 0xc) <= (int)parentObj) {
        UnityEngine.SkinnedMeshRenderer::set_bones(smr,piStack_34,(void *)0x0);
        parentObj = (UnityEngine_GameObject *)
                    UnityEngine.Component::get_transform((UnityEngine_Component *)smr,(void *)0x0);
        if ((pUStack_3c != (UnityEngine_GameObject *)0x0) &&
           (pUVar6 = UnityEngine.GameObject::get_transform(pUStack_3c,(void *)0x0),
           parentObj != (UnityEngine_GameObject *)0x0)) {
          UnityEngine.Transform::set_parent((UnityEngine_Transform *)parentObj,pUVar6,(void *)0x0);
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
      if ((&pUVar1->klass)[(int)parentObj] == (UnityEngine_Object *)0x0) goto LAB_0006364a;
      smr = (UnityEngine_SkinnedMeshRenderer *)0x0;
      unaff_r8 = UnityEngine.Object::get_name((&pUVar1->klass)[(int)parentObj],(void *)0x0);
      pUVar6 = (UnityEngine_Transform *)pSVar7;
      if (bones == (void *)0x0) goto LAB_0006364e;
      while( true ) {
        func_0x00e97d5c(&uStack_28,0x14,bones);
        iVar5 = (*(code *)*uStack_24)(uStack_28);
        if (iVar5 <= (int)smr) break;
        func_0x00e97d5c(&uStack_28,0x1f,bones);
        __this_00 = (UnityEngine_Object *)(*(code *)*uStack_24)(uStack_28,smr);
        parentObj = (UnityEngine_GameObject *)pSVar7;
        if (__this_00 == (UnityEngine_Object *)0x0) goto LAB_00063646;
        b = UnityEngine.Object::get_name(__this_00,(void *)0x0);
        if (((*(byte *)(*(int *)pSVar7 + 0xad) & 1) != 0) && (*(int *)(*(int *)pSVar7 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        bVar2 = System.String::op_Equality((void *)0x0,unaff_r8,b,(void *)0x0);
        if (bVar2) {
          func_0x00e97d5c(&uStack_28,0x1f,bones);
          smr = (UnityEngine_SkinnedMeshRenderer *)(*(code *)*uStack_24)(uStack_28,smr);
          pUVar6 = pUStack_2c;
          unaff_r8 = pSVar7;
          if (piStack_34 == (int *)0x0) goto LAB_0006364a;
          if ((UnityEngine_Transform *)piStack_34[3] <= pUStack_2c) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((smr != (UnityEngine_SkinnedMeshRenderer *)0x0) &&
             (iVar5 = func_0x00e87760(*(undefined4 *)(*piStack_34 + 0x18),smr->klass), iVar5 == 0))
          goto LAB_00063652;
          piStack_38[(int)pUVar6] = (int)smr;
          break;
        }
        smr = (UnityEngine_SkinnedMeshRenderer *)((int)&smr->klass + 1);
      }
      parentObj = (UnityEngine_GameObject *)((int)&pUStack_2c->klass + 1);
      smr = pUStack_30;
    }
LAB_00063646:
    func_0x00e899f0();
  }
LAB_0006364a:
  func_0x00e899f0();
  pUVar6 = (UnityEngine_Transform *)parentObj;
LAB_0006364e:
  pSVar7 = unaff_r8;
  func_0x00e899f0();
LAB_00063652:
  func_0x00e89c8c();
  uVar8 = func_0x00047c54();
  __this_01 = (UnityEngine_Transform *)((ulonglong)uVar8 >> 0x20);
  uStack_40 = 0x6365b;
  pSStack_54 = pSVar7;
  pUStack_50 = pUVar6;
  pUStack_4c = smr;
  pvStack_48 = bones;
  iStack_44 = (int)register0x00000054 + -8;
  if (bones_00 != (void *)0x0) {
    func_0x00e97d5c(&uStack_5c,0x16,bones_00);
    (*(code *)*puStack_58)(uStack_5c,__this_01);
    if (__this_01 != (UnityEngine_Transform *)0x0) {
      iVar5 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
      if (0 < iVar5) {
        index = 0;
        iVar5 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
        if (0 < iVar5) {
          do {
            pUVar6 = UnityEngine.Transform::GetChild(__this_01,index,(void *)0x0);
            TraverseBones((SkinBoneScript *)uVar8,pUVar6,bones_00,method_00);
            iVar5 = UnityEngine.Transform::get_childCount(__this_01,(void *)0x0);
            index = index + 1;
          } while (index < iVar5);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void SkinBoneScript__TraverseBones (SkinBoneScript_o* __this, UnityEngine_Transform_o* t, System_Collections_Generic_List_Transform__o* bones, const MethodInfo* method);
// RVA 0x5f65c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::TraverseBones
               (SkinBoneScript *__this,UnityEngine_Transform *t,void *bones,void *method)

{
  int iVar1;
  UnityEngine_Transform *t_00;
  void *method_00;
  int index;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (bones != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x16,bones);
    (*(code *)*puStack_1c)(uStack_20,t);
    if (t != (UnityEngine_Transform *)0x0) {
      iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
      if (0 < iVar1) {
        index = 0;
        iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
        if (0 < iVar1) {
          do {
            t_00 = UnityEngine.Transform::GetChild(t,index,(void *)0x0);
            TraverseBones(__this,t_00,bones,method_00);
            iVar1 = UnityEngine.Transform::get_childCount(t,(void *)0x0);
            index = index + 1;
          } while (index < iVar1);
        }
      }
      return;
    }
  }
  func_0x00e899f0();
  return;
}



// void SkinBoneScript__Start (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f6cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::Start(SkinBoneScript *__this,void *method)

{
  return;
}



// void SkinBoneScript__BindAvatar (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::BindAvatar(SkinBoneScript *__this,void *method)

{
  return;
}



// void SkinBoneScript__Update (SkinBoneScript_o* __this, const MethodInfo* method);
// RVA 0x5f6d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::Update(SkinBoneScript *__this,void *method)

{
  return;
}



