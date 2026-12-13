// UVOffsetScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UVOffsetScript__Update (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x195948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVOffsetScript::Update(UVOffsetScript *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 uVar1;
  UnityEngine_Renderer *__this_00;
  void *pvVar2;
  UnityEngine_Material *__this_01;
  System_String *propertyName;
  uint uVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector2 offset;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  void *pvStack_24;
  undefined4 uStack_20;
  
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar4 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                          CONCAT44(extraout_s1,__this->scrollSpeed),2,0x20);
  uVar4 = FPToFixed(uVar4,0,0,3,0x20);
  uVar1 = ___modsi3((int)uVar4,__this->rows * __this->cols);
  __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
  if ((__this_00 != (UnityEngine_Renderer *)0x0) &&
     (pvVar2 = UnityEngine.Renderer::get_materials(__this_00,(void *)0x0), pvVar2 != (void *)0x0)) {
    uVar3 = __this->materialIndex;
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar1 = ___divmodsi4(uVar1,__this->cols,&uStack_28);
    uVar4 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
    uVar5 = FixedToFP(CONCAT44(extraout_s1_00,uStack_28),0,0,0,0x20);
    propertyName = __this->texturePropertyName;
    uVar4 = FloatVectorMult(CONCAT44(extraout_s5,__this->yStep),uVar4,2,0x20);
    uStack_20 = 0;
    __this_02 = (UnityEngine_Vector2)
                FloatVectorMult(CONCAT44(extraout_s3,__this->xStep),uVar5,2,0x20);
    pvStack_24 = (void *)0x0;
    uVar4 = FloatVectorSub(0x3f8000003f800000,uVar4,2,0x20);
    UnityEngine.Vector2::_ctor(__this_02,(float)uVar4,(float)((ulonglong)uVar4 >> 0x20),&pvStack_24)
    ;
    __this_01 = *(UnityEngine_Material **)((int)pvVar2 + uVar3 * 4 + 0x10);
    if (__this_01 != (UnityEngine_Material *)0x0) {
      UnityEngine.Material::SetTextureOffset(__this_01,propertyName,offset,pvStack_24);
      return;
    }
  }
  func_0x00e899f0();
  return;
}
