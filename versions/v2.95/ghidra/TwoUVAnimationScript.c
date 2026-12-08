// TwoUVAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void TwoUVAnimationScript___ctor (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1954d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwoUVAnimationScript::_ctor(TwoUVAnimationScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141dc80 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar3;
    uVar3 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
    cRam0141dc80 = '\x01';
  }
  puVar2 = PTR_DAT_0127e770;
  __this->u1 = true;
  __this->v1 = true;
  __this->scrollSpeed1 = 1.0;
  __this->u2 = true;
  __this->v2 = true;
  __this->scrollSpeed2 = 1.0;
  puVar1 = PTR_DAT_0127cf80;
  __this->alphaPropertyName = *(void **)puVar2;
  __this->texturePropertyName = *(void **)puVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void TwoUVAnimationScript__Start (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x195554

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwoUVAnimationScript::Start(TwoUVAnimationScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  return;
}



// void TwoUVAnimationScript__Update (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x195568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwoUVAnimationScript::Update(TwoUVAnimationScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  UnityEngine_Renderer *__this_00;
  void *pvVar3;
  undefined4 extraout_r0;
  UnityEngine_Material *pUVar4;
  undefined4 extraout_r0_00;
  int iVar5;
  undefined4 uVar6;
  void *method_00;
  System_String *pSVar7;
  undefined4 extraout_s1;
  undefined8 uVar8;
  float extraout_s1_00;
  UnityEngine_Vector2 UVar9;
  float extraout_s1_01;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1_02;
  UnityEngine_Vector2 extraout_d0_00;
  float extraout_s1_03;
  UnityEngine_Vector2 extraout_d0_01;
  undefined4 extraout_s1_04;
  float extraout_s1_05;
  UnityEngine_Vector2 __this_01;
  float extraout_s1_06;
  UnityEngine_Vector2 extraout_d0_02;
  float extraout_s1_07;
  UnityEngine_Vector2 extraout_d0_03;
  float extraout_s1_08;
  UnityEngine_Vector2 extraout_d0_04;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float fVar10;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar11;
  float extraout_s3_05;
  float extraout_s3_06;
  void *pvStack_4c;
  undefined4 uStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  void *pvStack_2c;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  
  __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((__this_00 == (UnityEngine_Renderer *)0x0) ||
     (pvVar3 = UnityEngine.Renderer::get_materials(__this_00,(void *)0x0), pvVar3 == (void *)0x0))
  goto LAB_00199732;
  if (*(int *)((int)pvVar3 + 0xc) < 1) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar8 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this->scrollSpeed1),2,0x20);
  UVar9.x = (float)_fmodf((int)uVar8,0x3f800000);
  UVar9.y = extraout_s1_00;
  if (__this->u1 == false) {
    if (__this->v1 != false) {
      fVar10 = extraout_s2;
      fVar11 = extraout_s3;
      if (*(int *)((int)pvVar3 + 0xc) == 0) {
        func_0x00e89b48();
        UVar9.x = (float)func_0x00e89944();
        UVar9.y = extraout_s1_02;
        fVar10 = extraout_s2_01;
        fVar11 = extraout_s3_01;
      }
      pSVar7 = __this->texturePropertyName;
      uStack_30 = 0;
      pvStack_34 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar9,fVar10,fVar11,&pvStack_34);
      pUVar4 = *(UnityEngine_Material **)((int)pvVar3 + 0x10);
      if (pUVar4 == (UnityEngine_Material *)0x0) goto LAB_00199732;
      method_00 = pvStack_34;
      UVar9 = extraout_d0_00;
      goto LAB_0019965e;
    }
  }
  else {
    if (__this->v1 == false) {
      fVar10 = extraout_s2;
      fVar11 = extraout_s3;
      if (*(int *)((int)pvVar3 + 0xc) == 0) {
        func_0x00e89b48();
        UVar9.x = (float)func_0x00e89944();
        UVar9.y = extraout_s1_03;
        fVar10 = extraout_s2_02;
        fVar11 = extraout_s3_02;
      }
      pSVar7 = __this->texturePropertyName;
      uStack_28 = 0;
      pvStack_2c = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar9,fVar10,fVar11,&pvStack_2c);
      pUVar4 = *(UnityEngine_Material **)((int)pvVar3 + 0x10);
      if (pUVar4 == (UnityEngine_Material *)0x0) goto LAB_00199732;
      method_00 = pvStack_2c;
      UVar9 = extraout_d0_01;
    }
    else {
      fVar10 = extraout_s2;
      fVar11 = extraout_s3;
      if (*(int *)((int)pvVar3 + 0xc) == 0) {
        func_0x00e89b48();
        UVar9.x = (float)func_0x00e89944();
        UVar9.y = extraout_s1_01;
        fVar10 = extraout_s2_00;
        fVar11 = extraout_s3_00;
      }
      pSVar7 = __this->texturePropertyName;
      uStack_20 = 0;
      pvStack_24 = (void *)0x0;
      UnityEngine.Vector2::_ctor(UVar9,fVar10,fVar11,&pvStack_24);
      pUVar4 = *(UnityEngine_Material **)((int)pvVar3 + 0x10);
      if (pUVar4 == (UnityEngine_Material *)0x0) goto LAB_00199732;
      method_00 = pvStack_24;
      UVar9 = extraout_d0;
    }
LAB_0019965e:
    UnityEngine.Material::SetTextureOffset(pUVar4,pSVar7,UVar9,method_00);
  }
  if (1 < *(int *)((int)pvVar3 + 0xc)) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar8 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),
                            CONCAT44(extraout_s1_04,__this->scrollSpeed2),2,0x20);
    __this_01.x = (float)_fmodf((int)uVar8,0x3f800000);
    __this_01.y = extraout_s1_05;
    if (__this->u2 == false) {
      if (__this->v2 == false) {
        return;
      }
      fVar10 = extraout_s2_03;
      fVar11 = extraout_s3_03;
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        func_0x00e89b48();
        __this_01.x = (float)func_0x00e89944();
        __this_01.y = extraout_s1_07;
        fVar10 = extraout_s2_05;
        fVar11 = extraout_s3_05;
      }
      pSVar7 = __this->texturePropertyName;
      uStack_48 = 0;
      pvStack_4c = (void *)0x0;
      UnityEngine.Vector2::_ctor(__this_01,fVar10,fVar11,&pvStack_4c);
      pUVar4 = *(UnityEngine_Material **)((int)pvVar3 + 0x14);
      if (pUVar4 == (UnityEngine_Material *)0x0) goto LAB_00199732;
      pvVar3 = pvStack_4c;
      UVar9 = extraout_d0_03;
    }
    else if (__this->v2 == false) {
      fVar10 = extraout_s2_03;
      fVar11 = extraout_s3_03;
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        func_0x00e89b48();
        __this_01.x = (float)func_0x00e89944();
        __this_01.y = extraout_s1_08;
        fVar10 = extraout_s2_06;
        fVar11 = extraout_s3_06;
      }
      pSVar7 = __this->texturePropertyName;
      uStack_40 = 0;
      pvStack_44 = (void *)0x0;
      UnityEngine.Vector2::_ctor(__this_01,fVar10,fVar11,&pvStack_44);
      pUVar4 = *(UnityEngine_Material **)((int)pvVar3 + 0x14);
      if (pUVar4 == (UnityEngine_Material *)0x0) goto LAB_00199732;
      pvVar3 = pvStack_44;
      UVar9 = extraout_d0_04;
    }
    else {
      fVar10 = extraout_s2_03;
      fVar11 = extraout_s3_03;
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        func_0x00e89b48();
        __this_01.x = (float)func_0x00e89944();
        __this_01.y = extraout_s1_06;
        fVar10 = extraout_s2_04;
        fVar11 = extraout_s3_04;
      }
      pSVar7 = __this->texturePropertyName;
      uStack_38 = 0;
      pvStack_3c = (void *)0x0;
      UnityEngine.Vector2::_ctor(__this_01,fVar10,fVar11,&pvStack_3c);
      pUVar4 = *(UnityEngine_Material **)((int)pvVar3 + 0x14);
      if (pUVar4 == (UnityEngine_Material *)0x0) {
LAB_00199732:
        iVar5 = func_0x00e899f0();
        if (cRam0141dc84 == '\0') {
          uVar6 = func_0x00e8f1d0(0x3d9);
          *(undefined4 *)PTR_DAT_0127e770 = uVar6;
          uVar6 = func_0x00e8f1d0(0x130);
          *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
          cRam0141dc84 = '\x01';
        }
        *(undefined1 *)(iVar5 + 0x10) = 1;
        *(undefined1 *)(iVar5 + 0x11) = 1;
        puVar2 = PTR_DAT_0127e770;
        *(undefined4 *)(iVar5 + 0x14) = 0x3f800000;
        puVar1 = PTR_DAT_0127cf80;
        *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)puVar2;
        *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)puVar1;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar5);
        return;
      }
      pvVar3 = pvStack_3c;
      UVar9 = extraout_d0_02;
    }
    UnityEngine.Material::SetTextureOffset(pUVar4,pSVar7,UVar9,pvVar3);
  }
  return;
}



