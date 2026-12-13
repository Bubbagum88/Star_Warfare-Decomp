// SatanMachineBall - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineBall__OnTouchGround (SatanMachineBall_o* __this, const MethodInfo* method);
// RVA 0x1c5f00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineBall::OnTouchGround(SatanMachineBall *__this,void *method)

{
  AudioManager *__this_00;
  UnityEngine_Object *pUVar1;
  UnityEngine_Transform *method_00;
  UnityEngine_GameObject *original;
  UnityEngine_Quaternion UVar2;
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar4;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar5;
  UnityEngine_Quaternion rotation;
  undefined1 auStack_3c [16];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e7242d == '\0') {
    func_0x00b9583c(0x239c);
    cRam00e7242d = '\x01';
  }
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (AudioManager *)0x0) {
    func_0x00bbf674();
  }
  AudioManager::PlaySound(__this_00,_DAT_00e71ab8,(void *)0x0);
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e71abc,(void *)0x0);
  original = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    original = (UnityEngine_GameObject *)pUVar1;
  }
  method_00 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (method_00 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,method_00);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar2 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  uVar3 = extraout_s4;
  uVar4 = extraout_s5;
  uVar5 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar2.x = (float)func_0x00ba83b8();
    UVar2.y = (float)extraout_var._0_4_;
    UVar2.z = (float)extraout_var._4_4_;
    UVar2.w = (float)extraout_var._8_4_;
    uVar3 = extraout_s4_00;
    uVar4 = extraout_s5_00;
    uVar5 = extraout_s6_00;
  }
  rotation.x = UVar2.w;
  rotation.y = (float)uVar3;
  rotation.w = (float)uVar5;
  rotation.z = (float)uVar4;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,original,UVar2._0_12_,rotation,UStack_2c.klass);
  return;
}
