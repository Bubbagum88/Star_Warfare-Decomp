// Sprite2DManager - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite2DManager__Initialize (Sprite2DManager_o* __this, const MethodInfo* method);
// RVA 0x10f4ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite2DManager::Initialize(Sprite2DManager *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UnityEngine_Vector3 UVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  UnityEngine_Quaternion value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  void *apvStack_40 [3];
  void *apvStack_34 [4];
  void *apvStack_24 [3];
  
  if (cRam00e62f36 == '\0') {
    func_0x00b9583c(0x26d8);
    cRam00e62f36 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Vector3::get_zero(apvStack_24,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar3._0_4_ = func_0x00bbf674();
    auVar3._4_12_ = extraout_var;
    UVar2 = auVar3._0_12_;
  }
  UnityEngine.Transform::set_position(pUVar1,UVar2,apvStack_24[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  value = UnityEngine.Quaternion::get_identity(apvStack_34,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    value.x = (float)func_0x00bbf674();
    value.y = (float)extraout_var_00._0_4_;
    value.z = (float)extraout_var_00._4_4_;
    value.w = (float)extraout_var_00._8_4_;
  }
  UnityEngine.Transform::set_rotation(pUVar1,value,apvStack_34[0]);
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  UVar2 = UnityEngine.Vector3::get_one(apvStack_40,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    auVar4._0_4_ = func_0x00bbf674();
    auVar4._4_12_ = extraout_var_01;
    UVar2 = auVar4._0_12_;
  }
  UnityEngine.Transform::set_localScale(pUVar1,UVar2,apvStack_40[0]);
  return;
}
