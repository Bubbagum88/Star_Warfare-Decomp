// Tank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Tank__OnRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x14634c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnRush(Tank *__this,void *method)

{
  UnityEngine_Transform *method_00;
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  UnityEngine_Vector3 b;
  undefined8 uStack_54;
  float fStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  undefined8 uStack_24;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_1c = 0;
  if (__this-><NeedLookAtTarget>k__BackingField == false) {
    return;
  }
  if ((__this->targetPlayer != (Player *)0x0) &&
     (method_00 = Player::GetTransform(__this->targetPlayer,(void *)0x0),
     method_00 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_3c + 0xc),method_00);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      UVar1 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)auStack_3c,__this->enemyTransform);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_48,UVar1,b,(void *)0x0);
      uStack_1c = uStack_40;
      uStack_24 = uStack_48;
      UnityEngine.Vector3::get_normalized(UVar1,&uStack_54);
      (__this->dir).z = fStack_4c;
      (__this->dir).x = (float)(undefined4)uStack_54;
      (__this->dir).y = (float)uStack_54._4_4_;
      return;
    }
  }
  func_0x00e899f0();
  return;
}
