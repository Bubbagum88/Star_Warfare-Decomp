// UpdateManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UpdateManager__AddDestroy (Il2CppObject* __this, UnityEngine_Object_o* obj, float delay, const MethodInfo* method);
// RVA 0x34228

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpdateManager::AddDestroy(void *__this,UnityEngine_Object *obj,float delay,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color value;
  UnityEngine_Color __this_01;
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 extraout_r0;
  int iVar5;
  int iVar6;
  UnityEngine_GameObject *go;
  TweenColor *pTVar7;
  undefined4 uVar8;
  void *method_00;
  UIWidget *__this_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  float unaff_r8;
  float unaff_r10;
  undefined4 extraout_s0;
  float duration;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  float extraout_s3_02;
  float r;
  undefined4 extraout_s4;
  float g;
  float b;
  float a;
  undefined8 uVar12;
  UnityEngine_Color color;
  undefined4 auStack_88 [3];
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_58;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (cRam0141c120 == '\0') {
    uVar3 = func_0x00e8e7f8(0x8b);
    *(undefined4 *)PTR_DAT_0127c6b4 = uVar3;
    uVar3 = func_0x00e8e7f8(0x8e);
    *(undefined4 *)PTR_DAT_0127c88c = uVar3;
    uVar3 = func_0x00e8e864(0x800000bf);
    *(undefined4 *)PTR_DAT_0127c5d8 = uVar3;
    cRam0141c120 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,obj,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    return;
  }
  bVar2 = UnityEngine.Application::get_isPlaying((void *)0x0,(void *)0x0);
  if (!bVar2) {
    if (pcRam01424a68 == (code *)0x0) {
      pcRam01424a68 =
           (code *)func_0x00e8c184(
                                  "UnityEngine.Object::DestroyImmediate(UnityEngine.Object,System.Boolean)"
                                  );
    }
                    /* WARNING: Could not recover jumptable at 0x0051c1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a68)(obj,0);
    return;
  }
  if ((float)method <= 0.0) {
    if (pcRam01424a64 == (code *)0x0) {
      pcRam01424a64 =
           (code *)func_0x00e8c184("UnityEngine.Object::Destroy(UnityEngine.Object,System.Single)");
    }
                    /* WARNING: Could not recover jumptable at 0x0051c13e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424a64)(obj,0);
    return;
  }
  CreateInstance((void *)0x1,method_00);
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6b4);
  System.Object::_ctor(pvVar4,(void *)0x0);
  if (pvVar4 == (void *)0x0) {
LAB_0003834c:
    uVar3 = func_0x00e899f0();
    if (__this_02 != (UIWidget *)0x0) {
      fStack_58 = (__this_02->mColor).g;
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      unaff_r8 = (__this_02->mColor).r;
      unaff_r10 = (__this_02->mColor).a;
      pvStack_48 = (void *)0x0;
      __this_00.g = (float)extraout_s1;
      __this_00.r = (float)uVar3;
      __this_00.b = (float)extraout_s2;
      __this_00.a = extraout_s3;
      UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_48);
      value.g = (float)extraout_s1_00;
      value.r = (float)extraout_s0;
      value.b = (float)extraout_s2_00;
      value.a = extraout_s3_00;
      UIWidget::set_color(__this_02,value,pvStack_48);
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_02,(void *)0x0);
      color.g = (float)extraout_s2_01;
      color.r = (float)extraout_s1_01;
      color.a = (float)extraout_s4;
      color.b = (float)extraout_s3_01;
      pTVar7 = TweenColor::Begin(go,go,duration,color,(void *)0x3e19999a);
      if (pTVar7 != (TweenColor *)0x0) {
        pTVar7->method = 2;
        return;
      }
    }
    uVar12 = func_0x00e899f0();
    uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
    iVar6 = (int)uVar12;
    fStack_78 = unaff_r8;
    fStack_74 = unaff_r10;
    if (cRam0141c0dc == '\x01') {
      uVar8 = *(undefined4 *)PTR_DAT_0127c648;
    }
    else {
      uVar8 = func_0x00e8e7f8(0x61);
      *(undefined4 *)PTR_DAT_0127c648 = uVar8;
      cRam0141c0dc = '\x01';
    }
    fStack_7c = fStack_58;
    auStack_88[0] = uVar3;
    pvVar4 = (void *)func_0x00e91990(uVar8,auStack_88);
    __this_01.g = (float)extraout_s1_02;
    __this_01.r = (float)extraout_s0_00;
    __this_01.b = (float)extraout_s2_02;
    __this_01.a = extraout_s3_02;
    bVar2 = UnityEngine.Color::Equals(__this_01,(void *)(iVar6 + 0x18),pvVar4);
    if (!bVar2) {
      *(undefined4 *)(iVar6 + 0x18) = uVar3;
      *(undefined4 *)(iVar6 + 0x1c) = extraout_r2;
      *(undefined4 *)(iVar6 + 0x20) = extraout_r3;
      *(float *)(iVar6 + 0x24) = fStack_58;
      *(undefined1 *)(iVar6 + 0x38) = 1;
    }
    return;
  }
  *(UnityEngine_Object **)((int)pvVar4 + 8) = obj;
  UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
  puVar1 = PTR_DAT_0127c88c;
  uVar12 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(method,method),2);
  *(int *)((int)pvVar4 + 0xc) = (int)uVar12;
  iVar5 = **(int **)(*(int *)puVar1 + 0x50);
  iVar6 = 0;
  if (iVar5 != 0) {
    iVar6 = *(int *)(iVar5 + 0x1c);
  }
  if (iVar5 == 0 || iVar6 == 0) goto LAB_0003834c;
  iVar5 = *(int *)PTR_DAT_0127c5d8;
  iVar9 = *(int *)(iVar6 + 8);
  if ((iVar9 == 0) || (uVar10 = *(uint *)(iVar6 + 0xc), uVar10 == *(uint *)(iVar9 + 0xc))) {
    iVar9 = *(int *)(iVar5 + 0xc);
    func_0x00e87108((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),iVar9);
    iVar5 = *(int *)(iVar5 + 0xc);
    pcVar11 = (code *)**(undefined4 **)(*(int *)(iVar9 + 0x54) + 0xc);
    func_0x00e87108(iVar5);
    (*pcVar11)(iVar6,*(undefined4 *)(*(int *)(iVar5 + 0x54) + 0xc));
    iVar9 = *(int *)(iVar6 + 8);
    uVar10 = *(uint *)(iVar6 + 0xc);
    *(uint *)(iVar6 + 0xc) = uVar10 + 1;
    if (iVar9 != 0) goto LAB_002948ca;
    func_0x00e899f0();
  }
  *(uint *)(iVar6 + 0xc) = uVar10 + 1;
LAB_002948ca:
  if (*(uint *)(iVar9 + 0xc) <= uVar10) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(void **)(iVar9 + uVar10 * 4 + 0x10) = pvVar4;
  return;
}
