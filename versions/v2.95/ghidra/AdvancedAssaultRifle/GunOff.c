// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AdvancedAssaultRifle__GunOff (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x9fe34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::GunOff(AdvancedAssaultRifle *__this,void *method)

{
  bool bVar1;
  UnityEngine_Renderer *__this_00;
  uint uVar2;
  void *pvVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->gun,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pvVar3 = __this->gunRenderers;
    if (pvVar3 == (void *)0x0) {
LAB_000d439e:
      func_0x00e899f0();
    }
    else {
      uVar2 = 0;
      while( true ) {
        if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) break;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        __this_00 = *(UnityEngine_Renderer **)((int)pvVar3 + uVar2 * 4 + 0x10);
        if (__this_00 == (UnityEngine_Renderer *)0x0) goto LAB_000d439e;
        UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
        uVar2 = uVar2 + 1;
      }
    }
  }
  func_0x00e97d5c(&uStack_20,5,__this);
  (*(code *)*puStack_1c)(uStack_20);
  return;
}
