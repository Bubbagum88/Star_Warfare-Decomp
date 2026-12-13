// UIDraggableCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o UIDraggableCamera__CalculateConstrainOffset (UIDraggableCamera_o* __this, const MethodInfo* method);
// RVA 0x4aa8a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
UIDraggableCamera::CalculateConstrainOffset(UIDraggableCamera *__this,void *method)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UnityEngine_Object *x;
  UnityEngine_Transform *__this_00;
  void *pvVar6;
  void *method_00;
  uint in_fpscr;
  float fVar7;
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  float fVar16;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar13 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar14 [16];
  undefined8 extraout_d1;
  undefined1 auVar15 [16];
  UnityEngine_Vector2 maxRect;
  float extraout_s4;
  float extraout_s5;
  UnityEngine_Vector2 maxArea;
  undefined4 uVar17;
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [4];
  undefined4 uStack_12c;
  undefined4 auStack_124 [3];
  undefined1 auStack_118 [4];
  undefined4 uStack_114;
  undefined4 auStack_10c [3];
  UnityEngine_Camera UStack_100;
  UnityEngine_Camera UStack_f0;
  UnityEngine_Camera UStack_e0;
  undefined4 uStack_d4;
  UnityEngine_Camera UStack_d0;
  undefined4 uStack_c4;
  UnityEngine_Camera UStack_c0;
  undefined4 uStack_b4;
  UnityEngine_Camera UStack_b0;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  void *pvStack_90;
  void *pvStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  void *pvStack_80;
  void *pvStack_7c;
  void *pvStack_78;
  undefined4 uStack_74;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (cRam00e72f29 == '\0') {
    func_0x00b9583c(0x2c45);
    cRam00e72f29 = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  uStack_54 = 0;
  pvStack_58 = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_68 = (void *)0x0;
  pvStack_6c = (void *)0x0;
  uStack_74 = 0;
  pvStack_78 = (void *)0x0;
  pvStack_7c = (void *)0x0;
  uStack_84 = 0;
  pvStack_88 = (void *)0x0;
  pvStack_8c = (void *)0x0;
  uStack_94 = 0;
  uStack_9c = 0;
  uStack_40 = 0;
  pvStack_50 = (void *)0x0;
  pvStack_60 = (void *)0x0;
  pvStack_70 = (void *)0x0;
  pvStack_80 = (void *)0x0;
  pvStack_90 = (void *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  x = *(UnityEngine_Object **)((int)method + 0x20);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    __this_00 = *(UnityEngine_Transform **)((int)method + 0x20);
    if (__this_00 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    iVar2 = UnityEngine.Transform::get_childCount(__this_00,(void *)0x0);
    if (iVar2 != 0) {
      pvVar6 = *(void **)((int)method + 0x3c);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Camera::get_rect(&UStack_b0,pvVar6);
      pvStack_50 = UStack_b0.klass;
      pvStack_4c = UStack_b0.monitor;
      pvStack_48 = UStack_b0.m_CachedPtr;
      uStack_44 = uStack_a4;
      fVar3 = (float)func_0x00ae9204(&pvStack_50,0);
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      pvVar6 = *(void **)((int)method + 0x3c);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Camera::get_rect(&UStack_c0,pvVar6);
      pvStack_60 = UStack_c0.klass;
      pvStack_5c = UStack_c0.monitor;
      pvStack_58 = UStack_c0.m_CachedPtr;
      uStack_54 = uStack_b4;
      fVar4 = (float)func_0x00ae920c(&pvStack_60,0);
      iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar7 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      func_0x00ae7d38(&uStack_40,fVar3 * fVar7,fVar4 * fVar16,0,0);
      pvVar6 = *(void **)((int)method + 0x3c);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Camera::get_rect(&UStack_d0,pvVar6);
      pvStack_80 = UStack_d0.klass;
      pvStack_7c = UStack_d0.monitor;
      pvStack_78 = UStack_d0.m_CachedPtr;
      uStack_74 = uStack_c4;
      fVar3 = (float)func_0x00ae924c(&pvStack_80,0);
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      pvVar6 = *(void **)((int)method + 0x3c);
      if (pvVar6 == (void *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Camera::get_rect(&UStack_e0,pvVar6);
      pvStack_90 = UStack_e0.klass;
      pvStack_8c = UStack_e0.monitor;
      pvStack_88 = UStack_e0.m_CachedPtr;
      uStack_84 = uStack_d4;
      fVar4 = (float)func_0x00ae9260(&pvStack_90,0);
      iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar7 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
      auVar10._0_4_ = func_0x00ae7d38(&pvStack_70,fVar3 * fVar7,fVar4 * fVar16,0,0);
      auVar10._4_12_ = extraout_var;
      UVar9 = auVar10._0_12_;
      pvVar6 = *(void **)((int)method + 0x3c);
      if (pvVar6 == (void *)0x0) {
        auVar11._0_4_ = func_0x00bbf674();
        auVar11._4_12_ = extraout_var_00;
        UVar9 = auVar11._0_12_;
      }
      UVar9 = UnityEngine.Camera::ScreenToWorldPoint(&UStack_f0,UVar9,pvVar6);
      pvVar6 = pvStack_68;
      method_00 = *(void **)((int)method + 0x3c);
      if (method_00 == (void *)0x0) {
        auVar12._0_4_ = func_0x00bbf674();
        auVar12._4_12_ = extraout_var_01;
        UVar9 = auVar12._0_12_;
      }
      uVar17 = 0;
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_100,UVar9,method_00);
      iVar2 = (int)method + 0x50;
      pvStack_70 = UStack_100.klass;
      pvStack_6c = UStack_100.monitor;
      pvStack_68 = UStack_100.m_CachedPtr;
      func_0x00919df0(auStack_10c,iVar2,0);
      func_0x00919df0(auStack_118,iVar2,0);
      func_0x00ae916c(&uStack_98,auStack_10c[0],uStack_114,0,pvVar6,uVar17);
      func_0x00919f38(auStack_124,iVar2,0);
      func_0x00919f38(auStack_130,iVar2,0);
      auVar13._0_4_ = func_0x00ae916c(&uStack_a0,auStack_124[0],uStack_12c,0);
      auVar13._4_12_ = extraout_var_02;
      UVar9 = auVar13._0_12_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar14._0_4_ = func_0x00ba83b8();
        auVar14._4_12_ = extraout_var_03;
        UVar9 = auVar14._0_12_;
      }
      auVar15._0_8_ = UnityEngine.Vector2::op_Implicit(auStack_138,UVar9,(void *)0x0);
      auVar15._8_8_ = extraout_d1;
      minRect = UnityEngine.Vector2::op_Implicit(auStack_140,auVar15._0_12_,(void *)0x0);
      UVar8.y = extraout_s5;
      UVar8.x = extraout_s4;
      UVar8 = NGUIMath::ConstrainRect(auStack_148,minRect,maxRect,UVar8,maxArea,(void *)0x0);
      UVar9 = UnityEngine.Vector2::op_Implicit(__this,UVar8,(void *)0x0);
      return UVar9;
    }
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar9 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
  return UVar9;
}
