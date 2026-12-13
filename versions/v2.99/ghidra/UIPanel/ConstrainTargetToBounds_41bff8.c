// UIPanel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPanel__ConstrainTargetToBounds (UIPanel_o* __this, UnityEngine_Transform_o* target, UnityEngine_Bounds_o* targetBounds, bool immediate, const MethodInfo* method);
// RVA 0x41bff8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPanel::ConstrainTargetToBounds
               (UIPanel *__this,UnityEngine_Transform *target,UnityEngine_Bounds *targetBounds,
               bool immediate,void *method)

{
  UnityEngine_Vector3 v;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 min;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  float fVar4;
  UISprite *x;
  UnityEngine_GameObject *go;
  SpringPosition *pSVar5;
  bool bVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar7;
  undefined4 extraout_s1_01;
  float fVar8;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s1_05;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float fVar9;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float strength;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float fVar10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  void *pvVar11;
  System_Collections_Specialized_OrderedDictionary *pSVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  void *pvStack_60;
  System_Collections_Specialized_OrderedDictionary *pSStack_5c;
  void *pvStack_58;
  float fStack_50;
  int iStack_4c;
  void *apvStack_48 [3];
  UnityEngine_Transform UStack_3c;
  void *pvStack_30;
  System_Collections_Specialized_OrderedDictionary *pSStack_2c;
  void *pvStack_28;
  
  if (cRam00e72ddb == '\0') {
    func_0x00b9583c(0x2da7);
    cRam00e72ddb = '\x01';
  }
  bVar6 = false;
  pvStack_28 = (void *)0x0;
  pSStack_2c = (System_Collections_Specialized_OrderedDictionary *)0x0;
  pvStack_30 = (void *)0x0;
  func_0x00919df0(&UStack_3c,targetBounds,0);
  uVar14 = extraout_s0;
  uVar7 = extraout_s1;
  fVar4 = extraout_s2;
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
    uVar14 = extraout_s0_00;
    uVar7 = extraout_s1_00;
    fVar4 = extraout_s2_00;
  }
  UVar2.y = (float)uVar7;
  UVar2.x = (float)uVar14;
  UVar2.z = fVar4;
  UVar1 = UnityEngine.Vector2::op_Implicit(&uStack_6c,UVar2,(void *)0x0);
  func_0x00919f38(UVar1.x,UVar1.y,apvStack_48,targetBounds,0);
  v.y = (float)extraout_s1_01;
  v.x = (float)extraout_s0_01;
  v.z = extraout_s2_01;
  min = UnityEngine.Vector2::op_Implicit(&fStack_50,v,(void *)0x0);
  UVar1.y = extraout_s3;
  UVar1.x = extraout_s2_02;
  UVar2 = CalculateConstrainOffset((UIPanel *)&pvStack_60,min,UVar1,__this);
  pvStack_30 = pvStack_60;
  pSStack_2c = pSStack_5c;
  pvStack_28 = pvStack_58;
  fVar4 = (float)func_0x00af8f10(UVar2.x,UVar2.y,UVar2.z,&pvStack_30,0,pvStack_60,pSStack_5c,
                                 fStack_50,iStack_4c);
  if (0.0 < fVar4) {
    if (target == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    if (immediate) {
      UVar2 = UnityEngine.Transform::get_localPosition(&UStack_3c,target);
      fVar4 = UVar2.x;
      fVar8 = UVar2.y;
      fVar9 = UVar2.z;
      uVar14 = extraout_s3_00;
      uVar7 = extraout_s4;
      fVar10 = extraout_s5;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar4 = extraout_s0_02;
        fVar8 = extraout_s1_02;
        fVar9 = extraout_s2_03;
        uVar14 = extraout_s3_01;
        uVar7 = extraout_s4_00;
        fVar10 = extraout_s5_00;
      }
      b.y = (float)uVar7;
      b.x = (float)uVar14;
      b.z = fVar10;
      a_00.y = fVar8;
      a_00.x = fVar4;
      a_00.z = fVar9;
      UVar2 = UnityEngine.Vector3::op_Addition(apvStack_48,a_00,b,(void *)0x0);
      fVar4 = UVar2.x;
      fVar8 = UVar2.y;
      fVar9 = UVar2.z;
      if (target == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
        fVar4 = extraout_s0_03;
        fVar8 = extraout_s1_03;
        fVar9 = extraout_s2_04;
      }
      value.y = fVar8;
      value.x = fVar4;
      value.z = fVar9;
      UnityEngine.Transform::set_localPosition(target,value,apvStack_48[0]);
      func_0x009199e8(&pvStack_60,targetBounds,0);
      uVar14 = 0;
      b_00.y = (float)extraout_s4_01;
      b_00.x = (float)extraout_s3_02;
      b_00.z = extraout_s5_01;
      a_01.y = (float)extraout_s1_04;
      a_01.x = (float)extraout_s0_04;
      a_01.z = extraout_s2_05;
      pvVar11 = pvStack_30;
      pSVar12 = pSStack_2c;
      pvVar13 = pvStack_28;
      UVar2 = UnityEngine.Vector3::op_Addition(&uStack_6c,a_01,b_00,(void *)0x0);
      func_0x00919bf0(UVar2.x,UVar2.y,UVar2.z,targetBounds,uStack_6c,uStack_68,uStack_64,0,pvVar11,
                      pSVar12,pvVar13,uVar14);
      if (target == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      x = UnityEngine.Component::GetComponent<UISprite>
                    ((UnityEngine_Component *)target,_DAT_00e69534);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
      bVar6 = true;
      if (bVar3) {
        if (x == (UISprite *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)x,false,(void *)0x0);
      }
    }
    else {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)target,(void *)0x0);
      if (target == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar2 = UnityEngine.Transform::get_localPosition(&UStack_3c,target);
      fVar4 = UVar2.x;
      fVar8 = UVar2.y;
      fVar9 = UVar2.z;
      uVar14 = extraout_s3_03;
      uVar7 = extraout_s4_02;
      fVar10 = extraout_s5_02;
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        func_0x00ba83b8();
        fVar4 = extraout_s0_05;
        fVar8 = extraout_s1_05;
        fVar9 = extraout_s2_06;
        uVar14 = extraout_s3_04;
        uVar7 = extraout_s4_03;
        fVar10 = extraout_s5_03;
      }
      b_01.y = (float)uVar7;
      b_01.x = (float)uVar14;
      b_01.z = fVar10;
      a.y = fVar8;
      a.x = fVar4;
      a.z = fVar9;
      UVar2 = UnityEngine.Vector3::op_Addition(apvStack_48,a,b_01,(void *)0x0);
      pSVar5 = SpringPosition::Begin((void *)0x0,go,UVar2,strength,apvStack_48[0]);
      if (pSVar5 == (SpringPosition *)0x0) {
        func_0x00bbf674();
        uRam00000031 = 1;
        func_0x00bbf674();
      }
      else {
        pSVar5->ignoreTimeScale = true;
      }
      bVar6 = true;
      pSVar5->worldSpace = false;
    }
  }
  return bVar6;
}
