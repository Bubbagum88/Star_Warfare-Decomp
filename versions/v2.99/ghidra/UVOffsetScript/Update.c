// UVOffsetScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UVOffsetScript__Update (UVOffsetScript_o* __this, const MethodInfo* method);
// RVA 0x2c4c74

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UVOffsetScript::Update(UVOffsetScript *__this,void *method)

{
  float extraout_r0;
  UISprite *__this_00;
  void *pvVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  System_String *name;
  UnityEngine_Material *__this_01;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  UnityEngine_Vector2 value;
  float fVar5;
  undefined8 uVar6;
  void *pvStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e728d0 == '\0') {
    func_0x00b9583c(0x3095);
    cRam00e728d0 = '\x01';
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  func_0x00112ae4((int)(extraout_r0 * __this->scrollSpeed),__this->rows * __this->cols);
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pvVar1 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)__this_00,(void *)0x0);
  uVar3 = __this->materialIndex;
  if (pvVar1 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(uint *)((int)pvVar1 + 0xc) <= uVar3) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  uVar6 = func_0x00112ae4(extraout_r1,__this->cols);
  fVar4 = (float)VectorSignedToFloat((int)uVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat((int)((ulonglong)uVar6 >> 0x20),(byte)(in_fpscr >> 0x16) & 3);
  __this_01 = *(UnityEngine_Material **)((int)pvVar1 + uVar3 * 4 + 0x10);
  name = __this->texturePropertyName;
  uStack_1c = 0;
  pvStack_20 = (void *)0x0;
  value = (UnityEngine_Vector2)
          func_0x00ae916c(&pvStack_20,__this->xStep * fVar5,1.0 - __this->yStep * fVar4,0);
  if (__this_01 == (UnityEngine_Material *)0x0) {
    value = (UnityEngine_Vector2)func_0x00bbf674();
  }
  UnityEngine.Material::SetTextureOffset(__this_01,name,value,pvStack_20);
  return;
}
