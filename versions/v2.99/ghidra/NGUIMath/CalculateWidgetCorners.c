// NGUIMath - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_array* NGUIMath__CalculateWidgetCorners (Il2CppObject* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x2e308c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUIMath::CalculateWidgetCorners(void *__this,UIWidget *w,void *method)

{
  UnityEngine_Transform *method_00;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 extraout_s0;
  undefined8 extraout_var;
  undefined1 auVar3 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar4;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 UVar5;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  UnityEngine_Vector3 UVar6;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  UnityEngine_Transform UStack_c8;
  UnityEngine_Transform UStack_b8;
  UnityEngine_Transform UStack_a8;
  UnityEngine_Transform UStack_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  
  if (cRam00e72952 == '\0') {
    func_0x00b9583c(0x1d16);
    cRam00e72952 = '\x01';
  }
  if (w == (UIWidget *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)w->klass + 0x114))(auStack_70,w,*(undefined4 *)((int)w->klass + 0x118));
  if (w == (UIWidget *)0x0) {
    func_0x00bbf674();
  }
  UIWidget::get_pivotOffset((UIWidget *)auStack_78,w);
  if (w == (UIWidget *)0x0) {
    func_0x00bbf674();
  }
  (**(code **)((int)w->klass + 0x11c))(auStack_88,w,*(undefined4 *)((int)w->klass + 0x120));
  if (w == (UIWidget *)0x0) {
    func_0x00bbf674();
  }
  method_00 = UIWidget::get_cachedTransform(w,(void *)0x0);
  uVar2 = _DAT_00e645ec;
  func_0x00b89484(_DAT_00e645ec);
  pvVar1 = (void *)func_0x00bd28a4(uVar2,4);
  auVar3._4_8_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  if (pvVar1 == (void *)0x0) {
    auVar3._0_4_ = func_0x00bbf674();
    auVar3._4_8_ = extraout_var_00;
  }
  if (method_00 == (UnityEngine_Transform *)0x0) {
    auVar3._0_4_ = func_0x00bbf674();
    auVar3._4_8_ = extraout_var_01;
  }
  UVar4 = UnityEngine.Transform::TransformPoint
                    (&UStack_98,auVar3._0_4_,auVar3._4_4_,auVar3._8_4_,method_00);
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = func_0x00bc04b4();
    UVar4.x = (float)func_0x00bbf534(uVar2,0);
    UVar4.y = (float)(int)extraout_var_02;
    UVar4.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  *(void **)((int)pvVar1 + 0x10) = UStack_98.klass;
  *(void **)((int)pvVar1 + 0x14) = UStack_98.monitor;
  *(void **)((int)pvVar1 + 0x18) = UStack_98.m_CachedPtr;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    UVar4.x = (float)func_0x00bbf674();
    UVar4.y = (float)(int)extraout_var_03;
    UVar4.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  UVar5 = UnityEngine.Transform::TransformPoint(&UStack_a8,UVar4.x,UVar4.y,UVar4.z,method_00);
  if (*(uint *)((int)pvVar1 + 0xc) < 2) {
    uVar2 = func_0x00bc04b4();
    UVar5.x = (float)func_0x00bbf534(uVar2,0);
    UVar5.y = (float)(int)extraout_var_04;
    UVar5.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
  }
  *(void **)((int)pvVar1 + 0x1c) = UStack_a8.klass;
  *(void **)((int)pvVar1 + 0x20) = UStack_a8.monitor;
  *(void **)((int)pvVar1 + 0x24) = UStack_a8.m_CachedPtr;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    UVar5.x = (float)func_0x00bbf674();
    UVar5.y = (float)(int)extraout_var_05;
    UVar5.z = (float)(int)((ulonglong)extraout_var_05 >> 0x20);
  }
  UVar6 = UnityEngine.Transform::TransformPoint(&UStack_b8,UVar5.x,UVar5.y,UVar5.z,method_00);
  if (*(uint *)((int)pvVar1 + 0xc) < 3) {
    uVar2 = func_0x00bc04b4();
    UVar6.x = (float)func_0x00bbf534(uVar2,0);
    UVar6.y = (float)(int)extraout_var_06;
    UVar6.z = (float)(int)((ulonglong)extraout_var_06 >> 0x20);
  }
  *(void **)((int)pvVar1 + 0x28) = UStack_b8.klass;
  *(void **)((int)pvVar1 + 0x2c) = UStack_b8.monitor;
  *(void **)((int)pvVar1 + 0x30) = UStack_b8.m_CachedPtr;
  if (method_00 == (UnityEngine_Transform *)0x0) {
    UVar6.x = (float)func_0x00bbf674();
    UVar6.y = (float)(int)extraout_var_07;
    UVar6.z = (float)(int)((ulonglong)extraout_var_07 >> 0x20);
  }
  UnityEngine.Transform::TransformPoint(&UStack_c8,UVar6.x,UVar6.y,UVar6.z,method_00);
  if (*(uint *)((int)pvVar1 + 0xc) < 4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  *(void **)((int)pvVar1 + 0x34) = UStack_c8.klass;
  *(void **)((int)pvVar1 + 0x38) = UStack_c8.monitor;
  *(void **)((int)pvVar1 + 0x3c) = UStack_c8.m_CachedPtr;
  return pvVar1;
}
