// AdvancedAssaultRifle - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t AdvancedAssaultRifle__GetWeaponType (AdvancedAssaultRifle_o* __this, const MethodInfo* method);
// RVA 0x3d188c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AdvancedAssaultRifle::GetWeaponType(AdvancedAssaultRifle *__this,void *method)

{
  int iVar1;
  UnityEngine_Camera *__this_00;
  System_Type *type;
  int unaff_r4;
  System_RuntimeTypeHandle handle;
  undefined1 unaff_r6;
  void *pvStack_14;
  int aiStack_10 [3];
  
  *(undefined1 *)(unaff_r4 + 0x16) = unaff_r6;
  __this_00 = UnityEngine.Camera::get_main((void *)0x0,(void *)0x0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = _DAT_00e68984;
  if (cRam00e7605c == '\0') {
    func_0x00b9583c(0x929);
    cRam00e7605c = '\x01';
  }
  aiStack_10[1] = 0;
  aiStack_10[0] = 0;
  handle.value = (void *)**(undefined4 **)(iVar1 + 0x18);
  if (((*(byte *)(_DAT_00e635e4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e635e4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  type = System.Type::GetTypeFromHandle((void *)0x0,handle,(void *)0x0);
  pvStack_14 = (void *)0x0;
  func_0x0089f3f0(&pvStack_14,(uint)aiStack_10 | 4,0);
  if (__this_00 == (UnityEngine_Camera *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Component::GetComponentFastPath
            ((UnityEngine_Component *)__this_00,type,pvStack_14,(void *)0x0);
  return aiStack_10[0];
}
