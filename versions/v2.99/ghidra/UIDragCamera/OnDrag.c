// UIDragCamera - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDragCamera__OnDrag (UIDragCamera_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x4a9ddc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragCamera::OnDrag(UIDragCamera *__this,UnityEngine_Vector2 delta,void *method)

{
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 value;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 b_01;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  UnityEngine_Vector2 UVar3;
  bool bVar4;
  UnityEngine_GameObject *go;
  void *method_00;
  int iVar5;
  UIRoot *pUVar6;
  UIDraggableCamera *pUVar7;
  UnityEngine_Transform *__this_00;
  float extraout_s0;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar8;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float fVar9;
  UnityEngine_Vector2 a_00;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar10;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 uVar11;
  float extraout_s3_02;
  float extraout_s3_03;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar12;
  float t;
  float extraout_s5;
  float extraout_s5_00;
  float fVar13;
  UnityEngine_Vector3 b_02;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_74 [8];
  undefined1 auStack_6c [8];
  void *apvStack_64 [3];
  undefined1 auStack_58 [12];
  UnityEngine_Transform UStack_4c;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  if (cRam00e72f24 == '\0') {
    func_0x00b9583c(delta.x,0x2c40);
    cRam00e72f24 = '\x01';
  }
  bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (bVar4) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar4 = NGUITools::GetActive((void *)0x0,go,(void *)0x0);
    if (bVar4) {
      pUVar7 = __this->draggableCamera;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (!bVar4) {
        return;
      }
      pUVar7 = __this->draggableCamera;
      if (pUVar7 == (UIDraggableCamera *)0x0) {
        func_0x00bbf674();
      }
      if (cRam00e72f2c == '\0') {
        func_0x00b9583c(0x2c47,method);
        cRam00e72f2c = '\x01';
      }
      if ((pUVar7->smoothDragStart == false) || (pUVar7->mDragStarted != false)) {
        if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        iVar5 = *(int *)(*(int *)(_DAT_00e65258 + 0x50) + 0x48);
        if (iVar5 == 0) {
          func_0x00bbf674();
        }
        *(undefined4 *)(iVar5 + 0x34) = 2;
        pUVar6 = pUVar7->mRoot;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        fVar8 = extraout_s0;
        fVar9 = extraout_s1;
        if (bVar4) {
          pUVar6 = pUVar7->mRoot;
          if (pUVar6 == (UIRoot *)0x0) {
            func_0x00bbf674();
          }
          fVar8 = UIRoot::get_pixelSizeAdjustment(pUVar6,(void *)0x0);
          fVar9 = extraout_s1_00;
          fVar10 = extraout_s2;
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            func_0x00ba83b8();
            fVar8 = extraout_s0_00;
            fVar9 = extraout_s1_01;
            fVar10 = extraout_s2_00;
          }
          UVar1.y = fVar9;
          UVar1.x = fVar8;
          UVar1 = UnityEngine.Vector2::op_Multiply(&UStack_4c,UVar1,fVar10,(void *)0x0);
          fVar8 = UVar1.x;
          fVar9 = UVar1.y;
        }
        UVar3.y = fVar9;
        UVar3.x = fVar8;
        a_00.y = fVar9;
        a_00.x = fVar8;
        if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) &&
           (a_00 = UVar3, *(int *)(_DAT_00e6449c + 0x60) == 0)) {
          a_00 = (UnityEngine_Vector2)func_0x00ba83b8();
        }
        UVar1 = UnityEngine.Vector2::op_UnaryNegation(auStack_38,a_00,(void *)0x0);
        b.y = extraout_s3;
        b.x = extraout_s2_01;
        UVar1 = UnityEngine.Vector2::Scale(auStack_40,UVar1,b,(void *)0x0);
        __this_00 = pUVar7->mTrans;
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674(UVar1.x,UVar1.y);
        }
        UVar2 = UnityEngine.Transform::get_localPosition(&UStack_4c,__this_00);
        UVar2 = UnityEngine.Vector2::op_Implicit(auStack_58,UVar2._0_8_,(void *)0x0);
        fVar8 = UVar2.x;
        fVar9 = UVar2.y;
        fVar10 = UVar2.z;
        uVar11 = extraout_s3_00;
        uVar12 = extraout_s4;
        fVar13 = extraout_s5;
        if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
          func_0x00ba83b8();
          fVar8 = extraout_s0_01;
          fVar9 = extraout_s1_02;
          fVar10 = extraout_s2_02;
          uVar11 = extraout_s3_01;
          uVar12 = extraout_s4_00;
          fVar13 = extraout_s5_00;
        }
        b_02.y = (float)uVar12;
        b_02.x = (float)uVar11;
        b_02.z = fVar13;
        UVar2.y = fVar9;
        UVar2.x = fVar8;
        UVar2.z = fVar10;
        UVar2 = UnityEngine.Vector3::op_Addition(apvStack_64,UVar2,b_02,(void *)0x0);
        fVar8 = UVar2.x;
        fVar9 = UVar2.y;
        fVar10 = UVar2.z;
        if (__this_00 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
          fVar8 = extraout_s0_02;
          fVar9 = extraout_s1_03;
          fVar10 = extraout_s2_03;
        }
        value.y = fVar9;
        value.x = fVar8;
        value.z = fVar10;
        UnityEngine.Transform::set_localPosition(__this_00,value,apvStack_64[0]);
        a.y = extraout_s1_04;
        a.x = pUVar7->momentumAmount * 0.01;
        UVar1 = UnityEngine.Vector2::op_Multiply(auStack_6c,a,pUVar7->momentumAmount,(void *)0x0);
        b_00.y = extraout_s3_02;
        b_00.x = extraout_s2_04;
        UVar1 = UnityEngine.Vector2::op_Addition(auStack_74,UVar1,b_00,(void *)0x0);
        b_01.y = extraout_s3_03;
        b_01.x = extraout_s2_05;
        UnityEngine.Vector2::Lerp(&fStack_7c,UVar1,b_01,t,(void *)0x0);
        (pUVar7->mMomentum).x = fStack_7c;
        (pUVar7->mMomentum).y = fStack_78;
        if ((pUVar7->dragEffect != 2) &&
           (bVar4 = UIDraggableCamera::ConstrainToBounds(pUVar7,true,method_00), bVar4)) {
          if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          UnityEngine.Vector2::get_zero(&UStack_4c,(void *)0x0);
          pUVar7->mScroll = 0.0;
          (pUVar7->mMomentum).x = (float)UStack_4c.klass;
          (pUVar7->mMomentum).y = (float)UStack_4c.monitor;
        }
      }
      else {
        pUVar7->mDragStarted = true;
      }
      return;
    }
  }
  return;
}
