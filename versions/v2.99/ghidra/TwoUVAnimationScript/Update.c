// TwoUVAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TwoUVAnimationScript__Update (TwoUVAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x19d5a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwoUVAnimationScript::Update(TwoUVAnimationScript *__this,void *method)

{
  ushort uVar1;
  ushort uVar2;
  UISprite *__this_00;
  void *pvVar3;
  float extraout_r0;
  undefined4 uVar4;
  float extraout_r0_00;
  undefined4 uVar5;
  undefined4 uVar6;
  UnityEngine_Material *pUVar7;
  System_String *pSVar8;
  UnityEngine_Vector2 UVar9;
  void *pvStack_28;
  undefined4 uStack_24;
  
  if (cRam00e72356 == '\0') {
    func_0x00b9583c(0x2acc);
    cRam00e72356 = '\x01';
  }
  __this_00 = UnityEngine.Component::GetComponent<UISprite>
                        ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (__this_00 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  pvVar3 = UnityEngine.Renderer::get_materials((UnityEngine_Renderer *)__this_00,(void *)0x0);
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (0 < *(int *)((int)pvVar3 + 0xc)) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar4 = func_0x00112558(extraout_r0 * __this->scrollSpeed1,0x3f800000);
    uVar1._0_1_ = __this->u1;
    uVar1._1_1_ = __this->v1;
    if ((uVar1 & 0xff) == 0) {
      if (uVar1 < 0x100) goto LAB_001ad744;
      if (*(int *)((int)pvVar3 + 0xc) == 0) {
        uVar5 = func_0x00bc04b4();
        func_0x00bbf534(uVar5,0);
      }
      pSVar8 = __this->texturePropertyName;
      pUVar7 = *(UnityEngine_Material **)((int)pvVar3 + 0x10);
      uVar5 = 0;
    }
    else {
      uVar5 = uVar4;
      if (uVar1 < 0x100) {
        if (*(int *)((int)pvVar3 + 0xc) == 0) {
          uVar4 = func_0x00bc04b4();
          func_0x00bbf534(uVar4,0);
        }
        pSVar8 = __this->texturePropertyName;
        pUVar7 = *(UnityEngine_Material **)((int)pvVar3 + 0x10);
        uVar4 = 0;
      }
      else {
        if (*(int *)((int)pvVar3 + 0xc) == 0) {
          uVar6 = func_0x00bc04b4();
          func_0x00bbf534(uVar6,0);
        }
        pSVar8 = __this->texturePropertyName;
        pUVar7 = *(UnityEngine_Material **)((int)pvVar3 + 0x10);
      }
    }
    uStack_24 = 0;
    pvStack_28 = (void *)0x0;
    UVar9 = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_28,uVar5,uVar4,0);
    if (pUVar7 == (UnityEngine_Material *)0x0) {
      UVar9 = (UnityEngine_Vector2)func_0x00bbf674();
    }
    UnityEngine.Material::SetTextureOffset(pUVar7,pSVar8,UVar9,pvStack_28);
  }
LAB_001ad744:
  if (pvVar3 == (void *)0x0) {
    func_0x00bbf674();
  }
  if (*(int *)((int)pvVar3 + 0xc) < 2) {
    return;
  }
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  uVar4 = func_0x00112558(extraout_r0_00 * __this->scrollSpeed2,0x3f800000);
  uVar2._0_1_ = __this->u2;
  uVar2._1_1_ = __this->v2;
  if ((uVar2 & 0xff) == 0) {
    if (uVar2 < 0x100) {
      return;
    }
    if (*(uint *)((int)pvVar3 + 0xc) < 2) {
      uVar5 = func_0x00bc04b4();
      func_0x00bbf534(uVar5,0);
    }
    pSVar8 = __this->texturePropertyName;
    pUVar7 = *(UnityEngine_Material **)((int)pvVar3 + 0x14);
    uVar5 = 0;
  }
  else {
    uVar5 = uVar4;
    if (uVar2 < 0x100) {
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        uVar4 = func_0x00bc04b4();
        func_0x00bbf534(uVar4,0);
      }
      pSVar8 = __this->texturePropertyName;
      pUVar7 = *(UnityEngine_Material **)((int)pvVar3 + 0x14);
      uVar4 = 0;
    }
    else {
      if (*(uint *)((int)pvVar3 + 0xc) < 2) {
        uVar6 = func_0x00bc04b4();
        func_0x00bbf534(uVar6,0);
      }
      pSVar8 = __this->texturePropertyName;
      pUVar7 = *(UnityEngine_Material **)((int)pvVar3 + 0x14);
    }
  }
  uStack_24 = 0;
  pvStack_28 = (void *)0x0;
  UVar9 = (UnityEngine_Vector2)func_0x00ae916c(&pvStack_28,uVar5,uVar4,0);
  if (pUVar7 == (UnityEngine_Material *)0x0) {
    UVar9 = (UnityEngine_Vector2)func_0x00bbf674();
  }
  UnityEngine.Material::SetTextureOffset(pUVar7,pSVar8,UVar9,pvStack_28);
  return;
}
