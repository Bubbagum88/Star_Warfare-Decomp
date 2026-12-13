// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__Init (UISlider_o* __this, const MethodInfo* method);
// RVA 0x428fc4

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x004394b8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Init(UISlider *__this,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 v_00;
  UnityEngine_Vector3 v_01;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 v_02;
  UnityEngine_Vector2 rhs;
  UnityEngine_Vector2 rhs_00;
  UnityEngine_Vector3 UVar1;
  undefined4 uVar2;
  bool bVar3;
  UISprite *pUVar4;
  UnityEngine_Transform *pUVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  ushort uVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Component *pUVar11;
  UnityEngine_BoxCollider *pUVar12;
  void *pvVar13;
  UISprite *pUVar14;
  UnityEngine_Vector2 UVar15;
  UnityEngine_Vector2 UVar16;
  float extraout_s2;
  float fVar17;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float d;
  undefined4 extraout_s3_05;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  ulonglong uVar18;
  void *pvStack_50;
  void *pvStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [12];
  UnityEngine_Transform UStack_30;
  UnityEngine_BoxCollider UStack_24;
  
  if (cRam00e72e2f == '\0') {
    func_0x00b9583c(0x2e21);
    cRam00e72e2f = '\x01';
  }
  __this->mInitDone = true;
  pUVar10 = (UnityEngine_Object *)__this->foreground;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    pUVar11 = (UnityEngine_Component *)__this->foreground;
    if (pUVar11 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Component::GetComponent<UISprite>(pUVar11,_DAT_00e6894c);
    __this->mFGWidget = (UIWidget *)pUVar4;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar14 = (UISprite *)0x0;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      pUVar4 = (UISprite *)__this->mFGWidget;
      if (pUVar4 != (UISprite *)0x0) {
        if ((uint)*(byte *)(_DAT_00e65cb4 + 0xac) <= (uint)*(byte *)((int)pUVar4->klass + 0xac)) {
          if (*(int *)(*(int *)((int)pUVar4->klass + 0x58) +
                       (uint)*(byte *)(_DAT_00e65cb4 + 0xac) * 4 + -4) != _DAT_00e65cb4) {
            pUVar4 = (UISprite *)0x0;
          }
          pUVar14 = pUVar4;
        }
      }
    }
    else if (__this == (UISlider *)0x0) {
      func_0x00bbf674();
    }
    __this->mFGFilled = pUVar14;
    pUVar11 = (UnityEngine_Component *)__this->foreground;
    if (pUVar11 == (UnityEngine_Component *)0x0) {
      func_0x00bbf674();
    }
    pUVar5 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
    __this->mFGTrans = pUVar5;
    pvVar13 = (void *)(__this->mSize).x;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar16 = UnityEngine.Vector2::get_zero(&UStack_24,(void *)0x0);
    rhs.y = extraout_s3_01;
    rhs.x = extraout_s2_03;
    bVar3 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar16,rhs,pvVar13);
    if (bVar3) {
      pUVar5 = __this->foreground;
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar1 = UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&UStack_24,pUVar5);
      fVar17 = UVar1.z;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar17 = extraout_s2_04;
      }
      v_01.z = fVar17;
      v_01.x = UVar1.x;
      v_01.y = UVar1.y;
      UnityEngine.Vector2::op_Implicit(&UStack_30,v_01,(void *)0x0);
      (__this->mSize).x = (float)UStack_30.klass;
      (__this->mSize).y = (float)UStack_30.monitor;
    }
    pvVar13 = (void *)(__this->mCenter).x;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar16 = UnityEngine.Vector2::get_zero(&UStack_24,(void *)0x0);
    rhs_00.y = extraout_s3_02;
    rhs_00.x = extraout_s2_05;
    bVar3 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar16,rhs_00,pvVar13);
    if (!bVar3) {
      return;
    }
    pUVar5 = __this->foreground;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)&UStack_24,pUVar5);
    pUVar5 = __this->foreground;
    if (pUVar5 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674(UVar1.x,UVar16.y,UVar1.z);
    }
    UVar1 = UnityEngine.Transform::get_localScale(&UStack_30,pUVar5);
    fVar17 = UVar1.z;
    d = extraout_s3_03;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar17 = extraout_s2_06;
      d = extraout_s3_04;
    }
    a.z = fVar17;
    a.x = UVar1.x;
    a.y = UVar1.y;
    UVar1 = UnityEngine.Vector3::op_Multiply(auStack_3c,a,d,(void *)0x0);
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3_05;
    b.z = extraout_s5;
    UVar1 = UnityEngine.Vector3::op_Addition(auStack_48,UVar1,b,(void *)0x0);
    fVar17 = UVar1.z;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar17 = extraout_s2_07;
    }
    v_02.z = fVar17;
    v_02.x = UVar1.x;
    v_02.y = UVar1.y;
    UnityEngine.Vector2::op_Implicit(&pvStack_50,v_02,(void *)0x0);
  }
  else {
    pUVar10 = (UnityEngine_Object *)__this->mCol;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      uVar2 = _DAT_00e72124;
      if (cRam00e74d8f == '\0') {
        func_0x00b9583c(0xbb5,_DAT_00e72124,__this,0);
        cRam00e74d8f = '\x01';
      }
      uVar18 = (ulonglong)CONCAT14(*(byte *)(_DAT_00e64360 + 0xb2),_DAT_00e64360);
      if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) &&
         (uVar18 = CONCAT44(*(int *)(_DAT_00e64360 + 0x60),_DAT_00e64360),
         *(int *)(_DAT_00e64360 + 0x60) == 0)) {
        uVar18 = func_0x00ba83b8();
      }
      piVar6 = UnityEngine.Debug::get_unityLogger((void *)uVar18,(void *)(uVar18 >> 0x20));
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      iVar7 = *piVar6;
      if (*(ushort *)(iVar7 + 0xaa) != 0) {
        uVar9 = 0;
        do {
          if (*(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8) == _DAT_00e643d0) {
            puVar8 = (undefined4 *)
                     (iVar7 + *(int *)(*(int *)(iVar7 + 0x4c) + (uint)uVar9 * 8 + 4) * 8 + 0xbc);
            goto LAB_0091f1c8;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(iVar7 + 0xaa));
      }
      puVar8 = (undefined4 *)func_0x00b8bcb4(piVar6,_DAT_00e643d0,1);
LAB_0091f1c8:
      UStack_30.m_CachedPtr = (void *)puVar8[1];
      (*(code *)*puVar8)(piVar6,2,uVar2,__this);
      return;
    }
    pvVar13 = (void *)(__this->mSize).x;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar15 = UnityEngine.Vector2::get_zero(&UStack_24,(void *)0x0);
    UVar16.y = extraout_s3;
    UVar16.x = extraout_s2;
    bVar3 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar15,UVar16,pvVar13);
    if (bVar3) {
      pUVar12 = __this->mCol;
      if (pUVar12 == (UnityEngine_BoxCollider *)0x0) {
        func_0x00bbf674();
      }
      UVar1 = UnityEngine.BoxCollider::get_size(&UStack_24,pUVar12);
      fVar17 = UVar1.z;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar17 = extraout_s2_00;
      }
      v.z = fVar17;
      v.x = UVar1.x;
      v.y = UVar1.y;
      UnityEngine.Vector2::op_Implicit(&UStack_30,v,(void *)0x0);
      (__this->mSize).x = (float)UStack_30.klass;
      (__this->mSize).y = (float)UStack_30.monitor;
    }
    pvVar13 = (void *)(__this->mCenter).x;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    UVar16 = UnityEngine.Vector2::get_zero(&UStack_24,(void *)0x0);
    UVar15.y = extraout_s3_00;
    UVar15.x = extraout_s2_01;
    bVar3 = UnityEngine.Vector2::op_Equality((void *)0x0,UVar16,UVar15,pvVar13);
    if (!bVar3) {
      return;
    }
    pUVar12 = __this->mCol;
    if (pUVar12 == (UnityEngine_BoxCollider *)0x0) {
      func_0x00bbf674();
    }
    UVar1 = UnityEngine.BoxCollider::get_center(&UStack_24,pUVar12);
    fVar17 = UVar1.z;
    if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
      func_0x00ba83b8();
      fVar17 = extraout_s2_02;
    }
    v_00.z = fVar17;
    v_00.x = UVar1.x;
    v_00.y = UVar1.y;
    UnityEngine.Vector2::op_Implicit(&UStack_30,v_00,(void *)0x0);
    pvStack_50 = UStack_30.klass;
    pvStack_4c = UStack_30.monitor;
  }
  (__this->mCenter).x = (float)pvStack_50;
  (__this->mCenter).y = (float)pvStack_4c;
  return;
}
