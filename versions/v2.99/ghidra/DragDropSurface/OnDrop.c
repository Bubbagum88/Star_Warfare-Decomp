// DragDropSurface - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void DragDropSurface__OnDrop (DragDropSurface_o* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x359788

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DragDropSurface::OnDrop(DragDropSurface *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  WWWBehaviorScript *x;
  UnityEngine_GameObject *pUVar2;
  UnityEngine_Transform *__this_00;
  WWWManager *prefab;
  UnityEngine_Vector3 UVar3;
  undefined1 extraout_var [12];
  undefined1 auVar4 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar5 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar6 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar7 [16];
  UnityEngine_Quaternion UVar8;
  undefined1 extraout_var_03 [12];
  float extraout_s4;
  float extraout_s4_00;
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion rhs;
  undefined1 extraout_var_05 [12];
  void *apvStack_60 [4];
  undefined1 auStack_50 [16];
  void *apvStack_40 [4];
  undefined1 auStack_30 [12];
  
  if (cRam00e72b0a == '\0') {
    func_0x00b9583c(0xe09);
    cRam00e72b0a = '\x01';
  }
  if (go == (UnityEngine_GameObject *)0x0) {
    func_0x00bbf674();
  }
  x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(go,_DAT_00e68b74);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (x == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    prefab = x->mWWWManager;
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar2 = NGUITools::AddChild((void *)0x0,pUVar2,(UnityEngine_GameObject *)prefab,(void *)0x0);
    if (pUVar2 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.GameObject::get_transform(pUVar2,(void *)0x0);
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    auVar4._0_4_ = func_0x00b85d28(apvStack_40,*(int *)(_DAT_00e65258 + 0x50) + 0x10,0);
    auVar4._4_12_ = extraout_var;
    UVar3 = auVar4._0_12_;
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      auVar5._0_4_ = func_0x00bbf674();
      auVar5._4_12_ = extraout_var_00;
      UVar3 = auVar5._0_12_;
    }
    UnityEngine.Transform::set_position(__this_00,UVar3,apvStack_40[0]);
    if (__this->rotatePlacedObject != false) {
      if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      auVar6._0_4_ = func_0x00b85d58(auStack_30,*(int *)(_DAT_00e65258 + 0x50) + 0x10,0);
      rhs.y = (float)extraout_var_04._0_4_;
      rhs.z = (float)extraout_var_04._4_4_;
      rhs.w = (float)extraout_var_04._8_4_;
      rhs.x = extraout_s4;
      auVar6._4_12_ = extraout_var_01;
      UVar3 = auVar6._0_12_;
      if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
        auVar7._0_4_ = func_0x00ba83b8();
        rhs.y = (float)extraout_var_05._0_4_;
        rhs.z = (float)extraout_var_05._4_4_;
        rhs.w = (float)extraout_var_05._8_4_;
        rhs.x = extraout_s4_00;
        auVar7._4_12_ = extraout_var_02;
        UVar3 = auVar7._0_12_;
      }
      UVar8 = UnityEngine.Quaternion::LookRotation(apvStack_40,UVar3,(void *)0x0);
      UVar8 = UnityEngine.Quaternion::Euler(auStack_50,UVar8.x,UVar8.y,UVar8.z,(void *)0x0);
      UVar8 = UnityEngine.Quaternion::op_Multiply(apvStack_60,UVar8,rhs,(void *)0x0);
      if (__this_00 == (UnityEngine_Transform *)0x0) {
        UVar8.x = (float)func_0x00bbf674();
        UVar8.y = (float)extraout_var_03._0_4_;
        UVar8.z = (float)extraout_var_03._4_4_;
        UVar8.w = (float)extraout_var_03._8_4_;
      }
      UnityEngine.Transform::set_rotation(__this_00,UVar8,apvStack_60[0]);
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)go,(void *)0x0);
  }
  return;
}
