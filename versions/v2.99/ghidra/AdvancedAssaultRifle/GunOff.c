// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void AdvancedAssaultRifle__GunOff (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d1eec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AdvancedAssaultRifle::GunOff(AdvancedAssaultRifle *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Object *x;
  UnityEngine_Renderer *__this_00;
  uint uVar3;
  void *pvVar4;
  
  if (cRam00e72911 == '\0') {
    func_0x00b9583c(0x3162,0);
    cRam00e72911 = '\x01';
  }
  x = (UnityEngine_Object *)__this->gun;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar3 = 0;
  bVar1 = UnityEngine.Object::op_Inequality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pvVar4 = __this->gunRenderers;
    while( true ) {
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar3) break;
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar3) {
        uVar2 = func_0x00bc04b4();
        func_0x00bbf534(uVar2,0);
      }
      __this_00 = *(UnityEngine_Renderer **)((int)pvVar4 + uVar3 * 4 + 0x10);
      if (__this_00 == (UnityEngine_Renderer *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Renderer::set_enabled(__this_00,false,(void *)0x0);
      uVar3 = uVar3 + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x002e4ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)__this->klass + 0xdc))(__this,*(undefined4 *)((int)__this->klass + 0xe0));
  return;
}
