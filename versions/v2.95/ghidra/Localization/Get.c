// Localization - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// System_String_o* Localization__Get (Localization_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x33a54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * Localization::Get(Localization *__this,System_String *key,void *method)

{
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 value;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Vector3 UVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *pSVar4;
  int iVar5;
  UnityEngine_GUILayer *x;
  UIAtlas_Sprite *pUVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *pUVar7;
  UnityEngine_GameObject *go;
  TweenPosition *pTVar8;
  System_String *extraout_r0_03;
  UnityEngine_Component *__this_04;
  UIWidget *__this_05;
  void *method_00;
  void *method_01;
  int extraout_r2;
  void *pvVar9;
  undefined4 extraout_s0;
  float fVar10;
  undefined4 extraout_s0_00;
  float duration;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s2_05;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float x_00;
  undefined4 extraout_s3_03;
  float extraout_s3_04;
  float y;
  undefined4 extraout_s4;
  float z;
  float extraout_s5;
  undefined8 uVar11;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 pos;
  void *apvStack_88 [3];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [12];
  System_String *pSStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141bff0 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8f1d0(0x89);
    cRam0141bff0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c924 = uVar3;
  }
  pSStack_24 = (System_String *)0x0;
  pvVar9 = __this->mDictionary;
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pSVar4 = System.String::Concat((void *)0x0,key,*(System_String **)PTR_DAT_0127c924,(void *)0x0);
  if (pvVar9 != (void *)0x0) {
    func_0x00e97d5c(&uStack_20,0x27,pvVar9);
    iVar5 = (*(code *)*puStack_1c)(uStack_20,pSVar4,&pSStack_24);
    if (iVar5 == 1) {
      return pSStack_24;
    }
    if (__this->mDictionary != (void *)0x0) {
      func_0x00e97d5c(&uStack_20,0x27);
      iVar5 = (*(code *)*puStack_1c)(uStack_20,key,&pSStack_24);
      if (iVar5 == 0) {
        return key;
      }
      return pSStack_24;
    }
  }
  uVar11 = func_0x00e899f0();
  __this_05 = (UIWidget *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  if (cRam0141bf14 == '\0') {
    uVar3 = func_0x00e8e864(0x8000005e);
    *(undefined4 *)PTR_DAT_0127c674 = uVar3;
    cRam0141bf14 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar5 + 0x88),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((System_String *)(uint)bVar2 != (System_String *)0x1) {
    return (System_String *)(uint)bVar2;
  }
  if (__this_05 != (UIWidget *)0x0) {
    x = UnityEngine.Component::GetComponent<GUILayer>
                  ((UnityEngine_Component *)__this_05,*(void **)PTR_DAT_0127c674);
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      if (x == (UnityEngine_GUILayer *)0x0) goto LAB_00037cec;
      bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
      if ((System_String *)(uint)bVar2 != (System_String *)0x0) {
        return (System_String *)(uint)bVar2;
      }
    }
    *(UIWidget **)(iVar5 + 0x8c) = __this_05;
    if (*(UISprite **)(iVar5 + 0x88) != (UISprite *)0x0) {
      pUVar6 = UISprite::GetAtlasSprite(*(UISprite **)(iVar5 + 0x88),(void *)0x0);
      if (pUVar6 == (UIAtlas_Sprite *)0x0) {
        return (System_String *)0x0;
      }
      __this_00.m_YMin = (float)extraout_s1;
      __this_00.m_XMin = (float)extraout_s0;
      __this_00.m_Width = (float)extraout_s2;
      __this_00.m_Height = extraout_s3;
      fVar10 = UnityEngine.Rect::get_xMin(__this_00,&pUVar6->inner);
      __this_01.m_YMin = (float)extraout_s1_00;
      __this_01.m_XMin = fVar10;
      __this_01.m_Width = (float)extraout_s2_00;
      __this_01.m_Height = extraout_s3_00;
      fVar10 = UnityEngine.Rect::get_xMin(__this_01,&pUVar6->outer);
      __this_02.m_YMin = (float)extraout_s1_01;
      __this_02.m_XMin = fVar10;
      __this_02.m_Width = (float)extraout_s2_01;
      __this_02.m_Height = extraout_s3_01;
      fVar10 = UnityEngine.Rect::get_yMin(__this_02,&pUVar6->inner);
      __this_03.m_YMin = (float)extraout_s1_02;
      __this_03.m_XMin = fVar10;
      __this_03.m_Width = (float)extraout_s2_02;
      __this_03.m_Height = extraout_s3_02;
      UnityEngine.Rect::get_yMin(__this_03,&pUVar6->outer);
      pUVar7 = UIWidget::get_cachedTransform(__this_05,method_00);
      if (pUVar7 != (UnityEngine_Transform *)0x0) {
        UVar1 = UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_70,pUVar7)
        ;
        FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),2,
                       0x20);
        uStack_78 = 0;
        uStack_7c = 0;
        uStack_74 = 0;
        uVar11 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                                CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
        UVar1.z = UVar1.z;
        UVar1.x = (float)(int)uVar11;
        UVar1.y = (float)(int)((ulonglong)uVar11 >> 0x20);
        UnityEngine.Vector3::_ctor(UVar1,x_00,y,z,&uStack_7c);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3_03;
        b.z = extraout_s5;
        a.y = (float)extraout_s1_03;
        a.x = (float)extraout_s0_00;
        a.z = extraout_s2_03;
        UnityEngine.Vector3::op_Addition(apvStack_88,a,b,(void *)0x0);
        if ((extraout_r2 == 0) && (*(char *)(iVar5 + 0x68) != '\0')) {
          if (*(UnityEngine_Component **)(iVar5 + 0x88) != (UnityEngine_Component *)0x0) {
            go = UnityEngine.Component::get_gameObject
                           (*(UnityEngine_Component **)(iVar5 + 0x88),(void *)0x0);
            pos.y = (float)extraout_s2_04;
            pos.x = (float)extraout_s1_04;
            pos.z = extraout_s3_04;
            pTVar8 = TweenPosition::Begin(go,go,duration,pos,(void *)0x3dcccccd);
            if (pTVar8 != (TweenPosition *)0x0) {
              pTVar8->method = 2;
              return (System_String *)pTVar8;
            }
          }
        }
        else if ((*(UIWidget **)(iVar5 + 0x88) != (UIWidget *)0x0) &&
                (pUVar7 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar5 + 0x88),method_01),
                pUVar7 != (UnityEngine_Transform *)0x0)) {
          value.y = (float)extraout_s1_05;
          value.x = (float)extraout_s0_01;
          value.z = extraout_s2_05;
          UnityEngine.Transform::set_localPosition(pUVar7,value,apvStack_88[0]);
          return extraout_r0_03;
        }
      }
    }
  }
LAB_00037cec:
  __this_04 = (UnityEngine_Component *)func_0x00e899f0();
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,__this_04[3].klass,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    pUVar7 = UnityEngine.Component::get_transform(__this_04,(void *)0x0);
    __this_04[3].klass = pUVar7;
    return (System_String *)pUVar7;
  }
  return __this_04[3].klass;
}
