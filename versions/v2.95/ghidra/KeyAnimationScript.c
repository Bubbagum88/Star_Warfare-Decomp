// KeyAnimationScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void KeyAnimationScript___ctor (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18f784

void KeyAnimationScript::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141dbbc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127cf80;
  }
  else {
    uVar1 = func_0x00e8f1d0(0x130);
    *(undefined4 *)PTR_DAT_0127cf80 = uVar1;
    cRam0141dbbc = '\x01';
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3ca3d70a;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void KeyAnimationScript__Start (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18f7dc

void KeyAnimationScript::Start(void)

{
  return;
}



// void KeyAnimationScript__Update (KeyAnimationScript_o* __this, const MethodInfo* method);
// RVA 0x18f7e0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

float KeyAnimationScript::Update(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 unaff_d8;
  
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  uVar1 = UnityEngine.Time::get_deltaTime(0,0);
  uVar6 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar7),CONCAT44(uVar1,uVar1),2)
  ;
  fVar5 = (float)uVar6;
  *(float *)(param_1 + 0x20) = fVar5;
  if (*(float *)(param_1 + 0x10) < fVar5) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      iVar2 = *(int *)(param_1 + 0x14) + 1;
      *(int *)(param_1 + 0x14) = iVar2;
      if (*(int *)(*(int *)(param_1 + 0x18) + 0xc) <= iVar2) {
        iVar2 = 0;
      }
      *(int *)(param_1 + 0x14) = iVar2;
      iVar2 = UnityEngine.Component::get_renderer(param_1,0);
      if (iVar2 != 0) {
        iVar2 = UnityEngine.Renderer::get_material(iVar2,0);
        iVar4 = *(int *)(param_1 + 0x18);
        if (iVar4 != 0) {
          uVar3 = *(uint *)(param_1 + 0x14);
          uVar1 = *(undefined4 *)(param_1 + 0x1c);
          if (*(uint *)(iVar4 + 0xc) <= uVar3) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if (iVar2 != 0) {
            uVar7 = *(undefined4 *)(iVar4 + uVar3 * 4 + 0x10);
            if (pcRam01424890 == (code *)0x0) {
              pcRam01424890 =
                   (code *)func_0x00e8c184("UnityEngine.Shader::PropertyToID(System.String)",0,uVar7
                                           ,0);
            }
            uVar1 = (*pcRam01424890)(uVar1);
            if (pcRam014248a4 == (code *)0x0) {
              pcRam014248a4 =
                   (code *)func_0x00e8c184(
                                          "UnityEngine.Material::SetTexture(System.Int32,UnityEngine.Texture)"
                                          );
            }
                    /* WARNING: Could not recover jumptable at 0x00516004. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            fVar5 = (float)(*pcRam014248a4)(iVar2,uVar1,uVar7);
            return fVar5;
          }
        }
      }
    }
    fVar5 = (float)func_0x00e899f0();
  }
  return fVar5;
}



