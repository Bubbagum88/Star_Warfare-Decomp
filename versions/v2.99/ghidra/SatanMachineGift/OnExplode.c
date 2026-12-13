// SatanMachineGift - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SatanMachineGift__OnExplode (SatanMachineGift_o* __this, const MethodInfo* method);
// RVA 0x1c61f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SatanMachineGift::OnExplode(SatanMachineGift *__this,void *method)

{
  UnityEngine_Object *pUVar1;
  UnityEngine_Transform *pUVar2;
  AudioManager *__this_00;
  void *method_00;
  UnityEngine_GameObject *original;
  UnityEngine_Vector3 pos;
  UnityEngine_Quaternion UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar5;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 uVar6;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 uVar7;
  UnityEngine_Quaternion rotation;
  UnityEngine_Transform UStack_48;
  undefined1 auStack_3c [16];
  UnityEngine_Transform UStack_2c;
  
  if (cRam00e7242f == '\0') {
    func_0x00b9583c(0x239e);
    cRam00e7242f = '\x01';
  }
  pUVar1 = UnityEngine.Resources::Load((void *)0x0,_DAT_00e714ac,(void *)0x0);
  original = (UnityEngine_GameObject *)0x0;
  if (pUVar1 != (UnityEngine_Object *)0x0) {
    if (pUVar1->klass != _DAT_00e64608) {
      pUVar1 = (UnityEngine_Object *)0x0;
    }
    original = (UnityEngine_GameObject *)pUVar1;
  }
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_2c,pUVar2);
  if (((*(byte *)(_DAT_00e6448c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6448c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar3 = UnityEngine.Quaternion::get_identity(auStack_3c,(void *)0x0);
  uVar5 = extraout_s4;
  uVar6 = extraout_s5;
  uVar7 = extraout_s6;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    UVar3.x = (float)func_0x00ba83b8();
    UVar3.y = (float)extraout_var._0_4_;
    UVar3.z = (float)extraout_var._4_4_;
    UVar3.w = (float)extraout_var._8_4_;
    uVar5 = extraout_s4_00;
    uVar6 = extraout_s5_00;
    uVar7 = extraout_s6_00;
  }
  rotation.x = UVar3.w;
  rotation.y = (float)uVar5;
  rotation.w = (float)uVar7;
  rotation.z = (float)uVar6;
  UnityEngine.Object::Instantiate<GameObject>
            ((void *)0x0,original,UVar3._0_12_,rotation,UStack_2c.klass);
  __this_00 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  if (pUVar2 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pos = UnityEngine.Transform::get_position(&UStack_48,pUVar2);
  if (__this_00 == (AudioManager *)0x0) {
    auVar4._0_4_ = func_0x00bbf674();
    auVar4._4_12_ = extraout_var_00;
    pos = auVar4._0_12_;
  }
  AudioManager::PlaySoundAt(__this_00,_DAT_00e70a3c,pos,UStack_48.klass);
  OnLoot(__this,method_00);
  return;
}
