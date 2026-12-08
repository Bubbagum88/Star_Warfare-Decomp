// KeyAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void KeyAnimationScript___ctor (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18f784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::_ctor(KeyAnimationScript *__this,void *method)

{
  void *pvVar1;
  
  if (cRam0141dbbc == '\x01') {
    pvVar1 = *(void **)PTR_DAT_0127cf80;
  }
  else {
    pvVar1 = (void *)func_0x00e8f1d0(0x130);
    *(void **)PTR_DAT_0127cf80 = pvVar1;
    cRam0141dbbc = '\x01';
  }
  __this->frameRate = 0.02;
  __this->texturePropertyName = pvVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void KeyAnimationScript__Start (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18f7dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::Start(KeyAnimationScript *__this,void *method)

{
  return;
}



// void KeyAnimationScript__Update (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18f7e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KeyAnimationScript::Update(KeyAnimationScript *__this,void *method)

{
  undefined4 extraout_r0;
  UnityEngine_Renderer *__this_00;
  UnityEngine_Material *pUVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 unaff_d8;
  
  fVar9 = __this->deltaTime;
  UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  uVar8 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar9),
                         CONCAT44(extraout_r0,extraout_r0),2);
  __this->deltaTime = (float)uVar8;
  if (__this->frameRate < (float)uVar8) {
    __this->deltaTime = 0.0;
    if (__this->textures != (void *)0x0) {
      iVar3 = __this->currentIndex + 1;
      __this->currentIndex = iVar3;
      if (*(int *)((int)__this->textures + 0xc) <= iVar3) {
        iVar3 = 0;
      }
      __this->currentIndex = iVar3;
      __this_00 = UnityEngine.Component::get_renderer((UnityEngine_Component *)__this,(void *)0x0);
      if (__this_00 != (UnityEngine_Renderer *)0x0) {
        pUVar1 = UnityEngine.Renderer::get_material(__this_00,(void *)0x0);
        pvVar7 = __this->textures;
        if (pvVar7 != (void *)0x0) {
          uVar6 = __this->currentIndex;
          pvVar5 = __this->texturePropertyName;
          if (*(uint *)((int)pvVar7 + 0xc) <= uVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (pUVar1 != (UnityEngine_Material *)0x0) {
            uVar4 = *(undefined4 *)((int)pvVar7 + uVar6 * 4 + 0x10);
            if (pcRam01424890 == (code *)0x0) {
              pcRam01424890 =
                   (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)",0,uVar4
                                           ,0);
            }
            uVar2 = (*pcRam01424890)(pvVar5);
            if (pcRam014248a4 == (code *)0x0) {
              pcRam014248a4 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Material::SetTexture(System.Int32,UnityEngine.Texture)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x00516004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014248a4)(pUVar1,uVar2,uVar4);
            return;
          }
        }
      }
    }
    func_0x00e899f0();
  }
  return;
}



