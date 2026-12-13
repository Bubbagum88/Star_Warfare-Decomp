// FrAssetBundleManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrAssetBundleManager__UnloadAssetBundle (FrAssetBundleManager_o* __this, PrefabDependencys_o* pd, bool immediately, const MethodInfo* method);
// RVA 0x244fb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrAssetBundleManager::UnloadAssetBundle
               (FrAssetBundleManager *__this,PrefabDependencys *pd,bool immediately,void *method)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  void *pvVar4;
  int *value;
  undefined4 uVar5;
  System_String *a;
  int iVar6;
  System_String *b;
  UnityEngine_Transform *context;
  UnityEngine_Transform *pUVar7;
  code *pcVar8;
  void *__this_00;
  UnityEngine_GameObject *unaff_r4;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  UnityEngine_Object *pUVar12;
  undefined4 uVar13;
  UnityEngine_SkinnedMeshRenderer *unaff_r7;
  undefined4 *unaff_r11;
  uint uStack00000000;
  
  __this_00 = (void *)(uint)immediately;
  puVar3 = (undefined *)(uint)*(byte *)(FreyrUIScript::_ctor + 0x256490);
  if (puVar3 == (undefined *)0x0) {
    func_0x00b9583c(0x616);
    puVar3 = &UNK_00c1c1cd;
    pd = (PrefabDependencys *)0x1;
    uRam00e72689 = 1;
  }
  if (unaff_r7 == (UnityEngine_SkinnedMeshRenderer *)0x0) {
    func_0x00bbf674(puVar3,pd);
  }
  uStack00000000 = 0;
  pvVar4 = UnityEngine.SkinnedMeshRenderer::get_bones(unaff_r7,(void *)0x0);
  if (pvVar4 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar5 = _DAT_00e650b8;
  uVar9 = *(undefined4 *)((int)pvVar4 + 0xc);
  func_0x00b89484(_DAT_00e650b8);
  value = (int *)func_0x00bd28a4(uVar5,uVar9);
  do {
    if (unaff_r7 == (UnityEngine_SkinnedMeshRenderer *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = UnityEngine.SkinnedMeshRenderer::get_bones(unaff_r7,(void *)0x0);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = *(int *)((int)pvVar4 + 0xc);
    if (unaff_r7 == (UnityEngine_SkinnedMeshRenderer *)0x0) {
      func_0x00bbf674();
    }
    if (iVar10 <= (int)uStack00000000) {
      UnityEngine.SkinnedMeshRenderer::set_bones(unaff_r7,value,(void *)0x0);
      if (unaff_r7 == (UnityEngine_SkinnedMeshRenderer *)0x0) {
        func_0x00bbf674();
      }
      context = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r7,(void *)0x0);
      if (unaff_r4 == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      pUVar7 = UnityEngine.GameObject::get_transform(unaff_r4,(void *)0x0);
      if (context == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      uVar5 = unaff_r11[-5];
      uVar9 = unaff_r11[-1];
      unaff_r11[1] = unaff_r11[1];
      *unaff_r11 = *unaff_r11;
      unaff_r11[-1] = unaff_r11[-6];
      unaff_r11[-2] = unaff_r11[-7];
      if (cRam00e75f0c == '\0') {
        func_0x00b9583c(0x2a70,pUVar7,0);
        cRam00e75f0c = '\x01';
      }
      if ((context != (UnityEngine_Transform *)0x0) && (context->klass == _DAT_00e64494)) {
        if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        UnityEngine.Debug::LogWarning
                  ((void *)0x0,_DAT_00e6eaac,(UnityEngine_Object *)context,(void *)0x0);
      }
      uVar11 = unaff_r11[-2];
      uVar13 = unaff_r11[-1];
      unaff_r11[1] = unaff_r11[1];
      *unaff_r11 = *unaff_r11;
      unaff_r11[-1] = uVar9;
      unaff_r11[-2] = uVar5;
      unaff_r11[-3] = uVar13;
      unaff_r11[-4] = uVar11;
      if (pcRam00e75f14 == (code *)0x0) {
        pcVar8 = (code *)func_0x00bebd04(&UNK_00c4bdf8);
        if (pcVar8 == (code *)0x0) {
          uVar5 = func_0x00bc07f0(&UNK_00c4bdf8);
          func_0x00bbf534(uVar5,0);
        }
        pcRam00e75f14 = pcVar8;
      }
                    /* WARNING: Could not recover jumptable at 0x00af4b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e75f14)(context,pUVar7);
      return;
    }
    pvVar4 = UnityEngine.SkinnedMeshRenderer::get_bones(unaff_r7,(void *)0x0);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    uVar1 = uStack00000000;
    if (*(uint *)((int)pvVar4 + 0xc) <= uStack00000000) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pUVar12 = *(UnityEngine_Object **)((int)pvVar4 + uVar1 * 4 + 0x10);
    if (pUVar12 == (UnityEngine_Object *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = 0;
    a = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
    while( true ) {
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar6 = System.Collections.Generic.List<IEventSystemHandler>::get_Count
                        (__this_00,_DAT_00e68998);
      if (iVar6 <= iVar10) goto LAB_00256538;
      if (__this_00 == (void *)0x0) {
        func_0x00bbf674();
      }
      pUVar12 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                          (__this_00,iVar10,_DAT_00e68994);
      if (pUVar12 == (UnityEngine_Object *)0x0) {
        func_0x00bbf674();
      }
      b = UnityEngine.Object::get_name(pUVar12,(void *)0x0);
      if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar2 = System.String::op_Equality((void *)0x0,a,b,(void *)0x0);
      if (bVar2) break;
      iVar10 = iVar10 + 1;
    }
    if (__this_00 == (void *)0x0) {
      func_0x00bbf674();
    }
    pvVar4 = System.Collections.Generic.List<IEventSystemHandler>::get_Item
                       (__this_00,iVar10,_DAT_00e68994);
    uVar1 = uStack00000000;
    if (value == (int *)0x0) {
      func_0x00bbf674();
    }
    if ((pvVar4 != (void *)0x0) &&
       (iVar10 = func_0x00bcd4d4(pvVar4,*(undefined4 *)(*value + 0x18)), iVar10 == 0)) {
      uVar5 = func_0x00bc061c();
      func_0x00bbf534(uVar5,0);
    }
    if ((uint)value[3] <= uVar1) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    value[uVar1 + 4] = (int)pvVar4;
LAB_00256538:
    uStack00000000 = uStack00000000 + 1;
  } while( true );
}
