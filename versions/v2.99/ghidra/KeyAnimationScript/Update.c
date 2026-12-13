// KeyAnimationScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void KeyAnimationScript__Update (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x1fc2ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::Update(KeyAnimationScript *__this,void *method)

{
  float extraout_r0;
  UISprite *__this_00;
  UnityEngine_Material *pUVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  System_String *name;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  
  if (cRam00e72553 == '\0') {
    func_0x00b9583c(0x1750);
    cRam00e72553 = '\x01';
  }
  fVar8 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  fVar8 = fVar8 + extraout_r0;
  __this->deltaTime = fVar8;
  if (__this->frameRate < fVar8) {
    __this->deltaTime = 0.0;
    pvVar5 = __this->textures;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
      pvVar5 = __this->textures;
    }
    iVar6 = __this->currentIndex + 1;
    __this->currentIndex = iVar6;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar5 + 0xc) <= iVar6) {
      __this->currentIndex = 0;
    }
    __this_00 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)__this,_DAT_00e68948);
    if (__this_00 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar1 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)__this_00,(void *)0x0);
    pvVar5 = __this->textures;
    uVar7 = __this->currentIndex;
    name = __this->texturePropertyName;
    if (pvVar5 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
      uVar2 = func_0x00bc04b4();
      func_0x00bbf534(uVar2,0);
    }
    uVar2 = *(undefined4 *)((int)pvVar5 + uVar7 * 4 + 0x10);
    if (pUVar1 == (UnityEngine_Material *)0x0) {
      func_0x00bbf674();
    }
    iVar6 = UnityEngine.Shader::PropertyToID((void *)0x0,name,(void *)0x0);
    if (pcRam00e74f08 == (code *)0x0) {
      pcVar3 = (code *)func_0x00bebd04(&UNK_00c47305);
      if (pcVar3 == (code *)0x0) {
        uVar4 = func_0x00bc07f0(&UNK_00c47305);
        func_0x00bbf534(uVar4,0);
      }
      pcRam00e74f08 = pcVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x009273dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00e74f08)(pUVar1,iVar6,uVar2);
    return;
  }
  return;
}
