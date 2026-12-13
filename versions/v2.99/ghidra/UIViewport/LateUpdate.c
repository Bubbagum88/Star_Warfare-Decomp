// UIViewport - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIViewport__LateUpdate (UIViewport_o* __this, const MethodInfo* method);
// RVA 0x2ac8f4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIViewport::LateUpdate(UIViewport *__this,void *method)

{
  UnityEngine_Rect rhs;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float extraout_r0;
  UnityEngine_Object *pUVar5;
  UnityEngine_Camera *pUVar6;
  UnityEngine_Transform *pUVar7;
  uint in_fpscr;
  float fVar8;
  UnityEngine_Vector3 UVar9;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  UnityEngine_Rect lhs;
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  float extraout_s7;
  void *pvVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Camera UStack_b0;
  UnityEngine_Camera UStack_a0;
  UnityEngine_Transform UStack_94;
  UnityEngine_Camera UStack_88;
  UnityEngine_Transform UStack_7c;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (cRam00e72828 == '\0') {
    func_0x00b9583c(0x2f18);
    cRam00e72828 = '\x01';
  }
  uStack_64 = 0;
  uStack_68 = 0;
  uStack_6c = 0;
  pvStack_70 = (void *)0x0;
  pUVar5 = (UnityEngine_Object *)__this->topLeft;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar5 = (UnityEngine_Object *)__this->bottomRight;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar5,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar1) {
      pUVar7 = __this->topLeft;
      pUVar6 = __this->sourceCamera;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar9 = UnityEngine.Transform::get_position(&UStack_7c,pUVar7);
      if (pUVar6 == (UnityEngine_Camera *)0x0) {
        auVar10._0_4_ = func_0x00bbf674();
        auVar10._4_12_ = extraout_var;
        UVar9 = auVar10._0_12_;
      }
      UnityEngine.Camera::WorldToScreenPoint(&UStack_88,UVar9,pUVar6);
      pUVar7 = __this->bottomRight;
      pUVar6 = __this->sourceCamera;
      if (pUVar7 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar9 = UnityEngine.Transform::get_position(&UStack_94,pUVar7);
      if (pUVar6 == (UnityEngine_Camera *)0x0) {
        auVar11._0_4_ = func_0x00bbf674();
        auVar11._4_12_ = extraout_var_00;
        UVar9 = auVar11._0_12_;
      }
      UnityEngine.Camera::WorldToScreenPoint(&UStack_a0,UVar9,pUVar6);
      iVar2 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      iVar3 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      iVar4 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
      fVar13 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar15 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      iVar2 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar8 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
      func_0x00ae90c0(&pvStack_70,(float)UStack_88.klass / fVar13,(float)UStack_a0.monitor / fVar14,
                      ((float)UStack_a0.klass - (float)UStack_88.klass) / fVar15,
                      ((float)UStack_88.monitor - (float)UStack_a0.monitor) / fVar8,0);
      fVar13 = __this->fullSize;
      fVar8 = (float)func_0x00ae92b8(&pvStack_70,0);
      pvVar12 = pvStack_70;
      pUVar6 = __this->mCam;
      if (pUVar6 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      lhs = UnityEngine.Camera::get_rect(&UStack_b0,pUVar6);
      rhs.m_YMin = (float)extraout_s5;
      rhs.m_XMin = (float)extraout_s4;
      rhs.m_Width = (float)extraout_s6;
      rhs.m_Height = extraout_s7;
      bVar1 = UnityEngine.Rect::op_Inequality((void *)0x0,lhs,rhs,pvVar12);
      pvVar12 = pvStack_70;
      if (bVar1) {
        pUVar6 = __this->mCam;
        if (pUVar6 == (UnityEngine_Camera *)0x0) {
          lhs.m_XMin = (float)func_0x00bbf674();
          lhs.m_YMin = (float)extraout_var_01._0_4_;
          lhs.m_Width = (float)extraout_var_01._4_4_;
          lhs.m_Height = (float)extraout_var_01._8_4_;
        }
        UnityEngine.Camera::set_rect(pUVar6,lhs,pvVar12);
      }
      pvVar12 = (void *)(fVar13 * fVar8);
      pUVar6 = __this->mCam;
      if (pUVar6 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Camera::get_orthographicSize(pUVar6,(void *)0x0);
      if (extraout_r0 != (float)pvVar12) {
        pUVar6 = __this->mCam;
        fVar8 = extraout_r0;
        if (pUVar6 == (UnityEngine_Camera *)0x0) {
          fVar8 = (float)func_0x00bbf674();
        }
        UnityEngine.Camera::set_orthographicSize(pUVar6,fVar8,pvVar12);
      }
    }
  }
  return;
}
