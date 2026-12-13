// WindowAutoYaw - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void WindowAutoYaw__OnDisable (WindowAutoYaw_o* __this, const MethodInfo* method);
// RVA 0xb303d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WindowAutoYaw::OnDisable(WindowAutoYaw *__this,void *method)

{
  UnityEngine_Transform *__this_00;
  UnityEngine_Quaternion value;
  undefined1 extraout_var [12];
  void *apvStack_20 [4];
  
  if (cRam00e761cd == '\0') {
    func_0x00b9583c(0x31f3);
    cRam00e761cd = '\x01';
  }
  __this_00 = __this->mTrans;
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Quaternion::get_identity(apvStack_20,(void *)0x0);
  if (__this_00 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var._0_4_;
    value.z = (float)extraout_var._4_4_;
    value.w = (float)extraout_var._8_4_;
  }
  UnityEngine.Transform::set_localRotation(__this_00,value,apvStack_20[0]);
  return;
}
