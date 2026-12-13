// NGUITools - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_BoxCollider_o* NGUITools__AddWidgetCollider (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x2e6c48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_BoxCollider *
NGUITools::AddWidgetCollider(void *__this,UnityEngine_GameObject *go,void *method)

{
  bool bVar1;
  WWWBehaviorScript *x;
  void *__this_00;
  int iVar2;
  UnityEngine_Transform *root;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  void *extraout_r2_01;
  WWWBehaviorScript *x_00;
  uint in_fpscr;
  float fVar3;
  UnityEngine_Vector3 UVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  UnityEngine_Vector3 value;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 value_00;
  undefined8 extraout_var_01;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  void *in_stack_ffffff40;
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_98 [4];
  undefined4 uStack_94;
  undefined4 auStack_8c [3];
  void *apvStack_80 [3];
  undefined1 auStack_74 [12];
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  UnityEngine_Bounds UStack_50;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (cRam00e72969 == '\0') {
    func_0x00b9583c(0x1d2e);
    cRam00e72969 = '\x01';
  }
  func_0x00112de0(&fStack_38,0x18);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  x_00 = (WWWBehaviorScript *)0x0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    x = UnityEngine.GameObject::GetComponent<WWWBehaviorScript>(go,_DAT_00e68a5c);
    x_00 = (WWWBehaviorScript *)0x0;
    if ((x != (WWWBehaviorScript *)0x0) && (x_00 = x, x->klass != _DAT_00e657ec)) {
      x_00 = (WWWBehaviorScript *)0x0;
    }
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    method_00 = extraout_r2;
    if (bVar1) {
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
        if (bVar1) {
          if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
        }
        else {
          if (((*(ushort *)(_DAT_00e64378 + 0xb1) & 0x100) != 0) &&
             (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
            func_0x00ba83b8();
          }
          UnityEngine.Object::DestroyImmediate((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
        }
      }
      if (go == (UnityEngine_GameObject *)0x0) {
        func_0x00bbf674();
      }
      x_00 = UnityEngine.GameObject::AddComponent<WWWBehaviorScript>(go,_DAT_00e6911c);
      method_00 = extraout_r2_00;
    }
    __this_00 = _DAT_00e64fd4;
    if (((*(byte *)((int)_DAT_00e64fd4 + 0xb2) & 1) != 0) &&
       (*(int *)((int)_DAT_00e64fd4 + 0x60) == 0)) {
      __this_00 = (void *)func_0x00ba83b8();
      method_00 = extraout_r2_01;
    }
    iVar2 = CalculateNextDepth(__this_00,go,method_00);
    if (go == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    root = UnityEngine.GameObject::get_transform(go,(void *)0x0);
    NGUIMath::CalculateRelativeWidgetBounds(&UStack_50,root,root,root,in_stack_ffffff40);
    fStack_38 = UStack_50.m_Center.x;
    fStack_34 = UStack_50.m_Center.y;
    fStack_30 = UStack_50.m_Center.z;
    fStack_2c = UStack_50.m_Extents.x;
    fStack_28 = UStack_50.m_Extents.y;
    fStack_24 = UStack_50.m_Extents.z;
    if (x_00 == (WWWBehaviorScript *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)x_00,true,(void *)0x0);
    func_0x009199e8(auStack_5c,&fStack_38,0);
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar4 = UnityEngine.Vector3::get_back(auStack_68,(void *)0x0);
    auVar5._4_8_ = UVar4._4_8_;
    auVar5._0_4_ = iVar2;
    auVar6._0_8_ = auVar5._0_8_;
    auVar6._8_4_ = 0x3e800000;
    UVar4._4_8_ = auVar6._4_8_;
    fVar3 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
    UVar4.x = fVar3 * 0.25;
    UVar4 = UnityEngine.Vector3::op_Multiply(auStack_74,UVar4,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    value = UnityEngine.Vector3::op_Addition(apvStack_80,UVar4,b,(void *)0x0);
    if (x_00 == (WWWBehaviorScript *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = (float)(int)extraout_var;
      value.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    }
    UnityEngine.BoxCollider::set_center((UnityEngine_BoxCollider *)x_00,value,apvStack_80[0]);
    func_0x00919c04(auStack_8c,&fStack_38,0);
    func_0x00919c04(auStack_98,&fStack_38,0);
    uStack_a0 = 0;
    uStack_a4 = 0;
    pvStack_a8 = (void *)0x0;
    value_00.x = (float)func_0x00ae7d38(&pvStack_a8,auStack_8c[0],uStack_94,0,0);
    value_00.y = (float)(int)extraout_var_00;
    value_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
    if (x_00 == (WWWBehaviorScript *)0x0) {
      value_00.x = (float)func_0x00bbf674();
      value_00.y = (float)(int)extraout_var_01;
      value_00.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
    }
    UnityEngine.BoxCollider::set_size((UnityEngine_BoxCollider *)x_00,value_00,pvStack_a8);
  }
  return (UnityEngine_BoxCollider *)x_00;
}
