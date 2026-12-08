// UVAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UVAnimationScript___ctor (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x195738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVAnimationScript::_ctor(UVAnimationScript *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (cRam0141dc84 == '\0') {
    uVar3 = func_0x00e8f1d0(0x3d9);
    *(undefined4 *)PTR_DAT_0127e770 = uVar3;
    uVar3 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar3;
    cRam0141dc84 = '\x01';
  }
  __this->u = true;
  __this->v = true;
  puVar2 = PTR_DAT_0127e770;
  __this->scrollSpeed = 1.0;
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



// void UVAnimationScript__Start (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1957b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVAnimationScript::Start(UVAnimationScript *__this,void *method)

{
  float extraout_r0;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->startTime = extraout_r0;
  return;
}



// void UVAnimationScript__Update (UVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1957c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVAnimationScript::Update(UVAnimationScript *__this,void *method)

{
  bool bVar1;
  undefined4 extraout_r0;
  UnityEngine_Renderer *pUVar2;
  UnityEngine_Material *__this_00;
  int iVar3;
  undefined4 uVar4;
  void *method_00;
  System_String *propertyName;
  undefined4 extraout_s1;
  undefined8 uVar5;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 extraout_d0;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 extraout_d0_00;
  UnityEngine_Vector2 __this_03;
  UnityEngine_Vector2 extraout_d0_01;
  UnityEngine_Vector2 offset;
  float x;
  float x_00;
  float x_01;
  float y;
  float y_00;
  float y_01;
  void *pvStack_30;
  undefined4 uStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  void *pvStack_20;
  undefined4 uStack_1c;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar5 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this->scrollSpeed),2,0x20);
  _fmodf((int)uVar5,0x3f800000);
  bVar1 = __this->v;
  if (__this->u == false) {
    if (bVar1 == false) {
      return;
    }
    pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar2 != (UnityEngine_Renderer *)0x0) {
      __this_00 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
      propertyName = __this->texturePropertyName;
      uStack_2c = 0;
      pvStack_30 = (void *)0x0;
      UnityEngine.Vector2::_ctor(__this_02,x_00,y_00,&pvStack_30);
      if (__this_00 != (UnityEngine_Material *)0x0) {
        method_00 = pvStack_30;
        offset = extraout_d0_00;
        goto LAB_001998a0;
      }
    }
  }
  else {
    pUVar2 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
    if (bVar1 == false) {
      if (pUVar2 != (UnityEngine_Renderer *)0x0) {
        __this_00 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
        propertyName = __this->texturePropertyName;
        uStack_24 = 0;
        pvStack_28 = (void *)0x0;
        UnityEngine.Vector2::_ctor(__this_03,x_01,y_01,&pvStack_28);
        if (__this_00 != (UnityEngine_Material *)0x0) {
          method_00 = pvStack_28;
          offset = extraout_d0_01;
          goto LAB_001998a0;
        }
      }
    }
    else if (pUVar2 != (UnityEngine_Renderer *)0x0) {
      __this_00 = UnityEngine.Renderer::get_material(pUVar2,(void *)0x0);
      propertyName = __this->texturePropertyName;
      uStack_1c = 0;
      pvStack_20 = (void *)0x0;
      UnityEngine.Vector2::_ctor(__this_01,x,y,&pvStack_20);
      if (__this_00 != (UnityEngine_Material *)0x0) {
        method_00 = pvStack_20;
        offset = extraout_d0;
LAB_001998a0:
        UnityEngine.Material::SetTextureOffset(__this_00,propertyName,offset,method_00);
        return;
      }
    }
  }
  iVar3 = func_0x00e899f0();
  if (cRam0141dc88 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127d048;
  }
  else {
    uVar4 = func_0x00e8f1d0(0x162);
    *(undefined4 *)PTR_DAT_0127d048 = uVar4;
    cRam0141dc88 = '\x01';
  }
  *(undefined4 *)(iVar3 + 0x10) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x1c) = uVar4;
  *(undefined4 *)(iVar3 + 0x24) = 3;
  *(undefined4 *)(iVar3 + 0x28) = 3;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar3);
  return;
}



