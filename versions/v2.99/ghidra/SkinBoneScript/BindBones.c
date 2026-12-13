// SkinBoneScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SkinBoneScript__BindBones (SkinBoneScript_o* __this, UnityEngine_SkinnedMeshRenderer_o* smr, System_Collections_Generic_List_Transform__o* bones, UnityEngine_GameObject_o* parentObj, const MethodInfo* method);
// RVA 0x1d66ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SkinBoneScript::BindBones
               (SkinBoneScript *__this,UnityEngine_SkinnedMeshRenderer *smr,void *bones,
               UnityEngine_GameObject *parentObj,void *method)

{
  bool bVar1;
  void *pvVar2;
  int *value;
  undefined4 uVar3;
  System_String *a;
  int iVar4;
  System_String *b;
  UnityEngine_Transform *context;
  UnityEngine_Transform *pUVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  UnityEngine_Object *pUVar9;
  uint uStack_28;
  
  if (cRam00e7249c == '\0') {
    func_0x00b9583c(0x2550);
    cRam00e7249c = '\x01';
  }
  if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) {
    func_0x00bbf674();
  }
  uStack_28 = 0;
  pvVar2 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0);
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = _DAT_00e650b8;
  uVar7 = *(undefined4 *)((int)pvVar2 + 0xc);
  func_0x00b89484(_DAT_00e650b8);
  value = (int *)func_0x00bd28a4(uVar3,uVar7);
  do {
    if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = *(int *)((int)pvVar2 + 0xc);
    if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) {
      func_0x00bbf674();
    }
    if (iVar8 <= (int)uStack_28) {
      UnityEngine.SkinnedMeshRenderer::set_bones(smr,value,(void *)0x0);
      if (smr == (UnityEngine_SkinnedMeshRenderer *)0x0) {
        func_0x00bbf674();
      }
      context = UnityEngine.Component::get_transform((UnityEngine_Component *)smr,(void *)0x0);
      if (parentObj == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar5 = UnityEngine.GameObject::get_transform(parentObj,(void *)0x0);
      if (context == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e75f0c == '\0') {
        func_0x00b9583c(0x2a70,pUVar5,0);
        cRam00e75f0c = '\x01';
      }
      if ((context != (UnityEngine_Transform *)0x0) && (context->klass == _DAT_00e64494)) {
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::LogWarning
                  ((void *)0x0,_DAT_00e6eaac,(UnityEngine_Object *)context,(void *)0x0);
      }
      if (pcRam00e75f14 == (code *)0x0) {
        pcVar6 = (code *)func_0x00bebd04(&UNK_00c4bdf8);
        if (pcVar6 == (code *)0x0) {
          uVar3 = func_0x00bc07f0(&UNK_00c4bdf8);
          func_0x00bbf534(uVar3,0);
        }
        pcRam00e75f14 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x00af4b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e75f14)(context,pUVar5);
      return;
    }
    pvVar2 = UnityEngine.SkinnedMeshRenderer::get_bones(smr,(void *)0x0);
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uStack_28) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    pUVar9 = *(UnityEngine_Object **)((int)pvVar2 + uStack_28 * 4 + 0x10);
    if (pUVar9 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = 0;
    a = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
    while( true ) {
      if (bones == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Count(bones,_DAT_00e68998);
      if (iVar4 <= iVar8) goto LAB_001e6778;
      if (bones == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar9 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                         (bones,iVar8,_DAT_00e68994);
      if (pUVar9 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      b = UnityEngine.Object::get_name(pUVar9,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
      if (bVar1) break;
      iVar8 = iVar8 + 1;
    }
    if (bones == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar2 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (bones,iVar8,_DAT_00e68994);
    if (value == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar2 != (void *)0x0) &&
       (iVar8 = func_0x00bcd4d4(pvVar2,*(undefined4 *)(*value + 0x18)), iVar8 == 0)) {
      uVar3 = func_0x00bc061c();
      func_0x00bbf534(uVar3,0);
    }
    if ((uint)value[3] <= uStack_28) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    value[uStack_28 + 4] = (int)pvVar2;
LAB_001e6778:
    uStack_28 = uStack_28 + 1;
  } while( true );
}
