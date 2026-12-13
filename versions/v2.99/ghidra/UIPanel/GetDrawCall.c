// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UIDrawCall_o* UIPanel__GetDrawCall (UIPanel_o* __this, UnityEngine_Material_o* mat, bool createIfMissing, const MethodInfo* method);
// RVA 0x419c1c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UIDrawCall *
UIPanel::GetDrawCall(UIPanel *__this,UnityEngine_Material *mat,bool createIfMissing,void *method)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  System_String *pSVar5;
  UnityEngine_GameObject *__this_00;
  UnityEngine_GameObject *__this_01;
  UnityEngine_Material *pUVar6;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar7;
  int iVar8;
  int iVar9;
  UIDrawCall *pUVar10;
  
  pUVar6 = mat;
  if (cRam00e72dcf == '\0') {
    func_0x00b9583c(0x2dae);
    pUVar6 = (UnityEngine_Material *)0x1;
    cRam00e72dcf = '\x01';
  }
  pvVar2 = get_drawCalls(__this,pUVar6);
  pvVar3 = extraout_r1;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
    pvVar3 = extraout_r1_00;
  }
  iVar8 = *(int *)((int)pvVar2 + 0xc);
  if (0 < iVar8) {
    uVar7 = 0;
    do {
      pvVar3 = get_drawCalls(__this,pvVar3);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
      }
      iVar9 = *(int *)((int)pvVar3 + 8);
      if (iVar9 == 0) {
        func_0x00bbf674();
      }
      if (*(uint *)(iVar9 + 0xc) <= uVar7) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pUVar10 = *(UIDrawCall **)(iVar9 + uVar7 * 4 + 0x10);
      if (pUVar10 == (UIDrawCall *)0x0) {
        func_0x00bbf674();
      }
      pUVar6 = UIDrawCall::get_material(pUVar10,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)mat,
                         (void *)0x0);
      if (bVar1) {
        return pUVar10;
      }
      uVar7 = uVar7 + 1;
      pvVar3 = extraout_r1_01;
    } while ((int)uVar7 < iVar8);
  }
  pUVar10 = (UIDrawCall *)0x0;
  if (createIfMissing) {
    if (mat == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    pSVar5 = UnityEngine.Object::get_name((UnityEngine_Object *)mat,(void *)0x0);
    if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pSVar5 = System.String::Concat((void *)0x0,_DAT_00e72100,pSVar5,_DAT_00e6c2ac,(void *)0x0);
    __this_00 = (UnityEngine_GameObject *)func_0x00bcd2dc(_DAT_00e64608);
    UnityEngine.GameObject::_ctor(__this_00,pSVar5,(void *)0x0);
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)__this_00,(void *)0x0);
    __this_01 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (__this_01 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = UnityEngine.GameObject::get_layer(__this_01,(void *)0x0);
    if (__this_00 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
      UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)0x0,iVar8,(void *)0x0);
      func_0x00bbf674();
    }
    else {
      UnityEngine.GameObject::set_layer(__this_00,iVar8,(void *)0x0);
    }
    pUVar10 = (UIDrawCall *)
              UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(__this_00,_DAT_00e696cc);
    if (pUVar10 == (UIDrawCall *)0x0) {
      func_0x00bbf674();
    }
    UIDrawCall::set_material(pUVar10,mat,(void *)0x0);
    pvVar3 = __this->mDrawCalls;
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    BetterList<UpdateManager.DestroyEntry>::Add
              (pvVar3,(UpdateManager_DestroyEntry *)pUVar10,_DAT_00e696d0);
  }
  return pUVar10;
}
