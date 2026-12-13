// NGUITools - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_BoxCollider_o* NGUITools__AddWidgetCollider (Il2CppObject* __this, UnityEngine_GameObject_o* go, const MethodInfo* method);
// RVA 0x35700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_BoxCollider *
NGUITools::AddWidgetCollider(void *__this,UnityEngine_GameObject *go,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  bool bVar1;
  undefined4 uVar2;
  Prime31_ThreadingCallbackHelper *x;
  Prime31_ThreadingCallbackHelper *x_00;
  void *__this_03;
  int iVar3;
  UnityEngine_Transform *root;
  UnityEngine_BoxCollider *pUVar4;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *method_00;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  UnityEngine_Vector3 UVar5;
  float d;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s4;
  float y;
  float extraout_s5;
  float z;
  undefined8 uVar6;
  UnityEngine_Vector3 b;
  void *in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  void *in_stack_ffffff54;
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [12];
  undefined1 auStack_88 [12];
  void *apvStack_7c [3];
  undefined4 uStack_70;
  void *pvStack_6c;
  undefined1 auStack_64 [12];
  undefined1 auStack_58 [12];
  UnityEngine_Bounds UStack_4c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  if (cRam0141c044 == '\0') {
    uVar2 = func_0x00e8e7f8(0x5e);
    *(undefined4 *)PTR_DAT_0127c62c = uVar2;
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x8000009f);
    *(undefined4 *)PTR_DAT_0127c710 = uVar2;
    uVar2 = func_0x00e8e864(0x800000a0);
    *(undefined4 *)PTR_DAT_0127c6e4 = uVar2;
    cRam0141c044 = '\x01';
  }
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)go,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return (UnityEngine_BoxCollider *)0x0;
  }
  if (go != (UnityEngine_GameObject *)0x0) {
    x = (Prime31_ThreadingCallbackHelper *)
        UnityEngine.GameObject::GetComponent<SpriteRenderer>(go,*(void **)PTR_DAT_0127c710);
    x_00 = (Prime31_ThreadingCallbackHelper *)0x0;
    if ((x != (Prime31_ThreadingCallbackHelper *)0x0) && (x->klass == *(void **)PTR_DAT_0127c62c)) {
      x_00 = x;
    }
    bVar1 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,(void *)0x0)
    ;
    method_00 = extraout_r2;
    if (bVar1) {
      bVar1 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        bVar1 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
        if (bVar1) {
          UnityEngine.Object::Destroy((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
        }
        else {
          UnityEngine.Object::DestroyImmediate((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
        }
      }
      x_00 = UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                       (go,*(void **)PTR_DAT_0127c6e4);
      method_00 = extraout_r2_00;
    }
    __this_03 = *(void **)PTR_DAT_0127c7d4;
    if (((*(byte *)((int)__this_03 + 0xad) & 1) != 0) && (*(int *)((int)__this_03 + 0x60) == 0)) {
      __this_03 = (void *)func_0x00e97f1c();
      method_00 = extraout_r2_01;
    }
    iVar3 = CalculateNextDepth(__this_03,go,method_00);
    root = UnityEngine.GameObject::get_transform(go,(void *)0x0);
    NGUIMath::CalculateRelativeWidgetBounds(&UStack_4c,root,root,root,in_stack_ffffff4c);
    fStack_34 = UStack_4c.m_Center.x;
    fStack_30 = UStack_4c.m_Center.y;
    fStack_2c = UStack_4c.m_Center.z;
    fStack_28 = UStack_4c.m_Extents.x;
    uStack_24._0_4_ = UStack_4c.m_Extents.y;
    uStack_24._4_4_ = UStack_4c.m_Extents.z;
    if (x_00 != (Prime31_ThreadingCallbackHelper *)0x0) {
      UnityEngine.Collider::set_isTrigger((UnityEngine_Collider *)x_00,true,(void *)0x0);
      __this_00.m_Extents.z = (float)in_stack_ffffff50;
      __this_00.m_Extents.y = (float)in_stack_ffffff4c;
      __this_00.m_Center.y = (float)&fStack_34;
      __this_00.m_Center.x = (float)auStack_58;
      __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
      __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_center(__this_00,in_stack_ffffff54);
      UVar5 = UnityEngine.Vector3::get_back(auStack_64,(void *)0x0);
      uVar6 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      UVar5._0_8_ = FloatVectorMult(uVar6,0x3e8000003e800000,2,0x20);
      UVar5 = UnityEngine.Vector3::op_Multiply(&uStack_70,UVar5,d,(void *)0x0);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar5 = UnityEngine.Vector3::op_Addition(apvStack_7c,UVar5,b,(void *)0x0);
      uVar2 = 0;
      UnityEngine.BoxCollider::set_center((UnityEngine_BoxCollider *)x_00,UVar5,apvStack_7c[0]);
      __this_01.m_Extents.z = (float)uStack_70;
      __this_01.m_Extents.y = (float)uVar2;
      __this_01.m_Center.y = (float)&fStack_34;
      __this_01.m_Center.x = (float)auStack_88;
      __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
      __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
      UnityEngine.Bounds::get_size(__this_01,pvStack_6c);
      __this_02.m_Extents.z = (float)uStack_70;
      __this_02.m_Extents.y = (float)uVar2;
      __this_02.m_Center.y = (float)&fStack_34;
      __this_02.m_Center.x = (float)auStack_94;
      __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
      __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
      UVar5 = UnityEngine.Bounds::get_size(__this_02,pvStack_6c);
      uStack_9c = 0;
      pvStack_a0 = (void *)0x0;
      uStack_98 = 0;
      UnityEngine.Vector3::_ctor(UVar5,x_01,y,z,&pvStack_a0);
      UnityEngine.BoxCollider::set_size((UnityEngine_BoxCollider *)x_00,UVar5,pvStack_a0);
      return (UnityEngine_BoxCollider *)x_00;
    }
  }
  uVar2 = func_0x00e899f0();
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar4 = (UnityEngine_BoxCollider *)(*pcRam014249f4)(uVar2);
  return pUVar4;
}
