// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__OnRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x18230c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnRush(Tank *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  Player *__this_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar2;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar3;
  float extraout_s5;
  float extraout_s5_00;
  float fVar4;
  UnityEngine_Vector3 b;
  undefined4 uVar5;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e722cc == '\0') {
    func_0x00b9583c(0x2909);
    method = (void *)0x1;
    cRam00e722cc = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  if (__this-><NeedLookAtTarget>k__BackingField != false) {
    __this_00 = __this->targetPlayer;
    if (__this_00 == (Player *)0x0) {
      func_0x00bbf674(__this-><NeedLookAtTarget>k__BackingField,method);
    }
    pUVar1 = Player::GetTransform(__this_00,(void *)0x0);
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_position(&UStack_34,pUVar1);
    pUVar1 = __this->enemyTransform;
    if (pUVar1 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    a = UnityEngine.Transform::get_position(&UStack_40,pUVar1);
    uVar2 = extraout_s3;
    uVar3 = extraout_s4;
    fVar4 = extraout_s5;
    if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
      a.x = (float)func_0x00ba83b8();
      a.y = (float)(int)extraout_var;
      a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      uVar2 = extraout_s3_00;
      uVar3 = extraout_s4_00;
      fVar4 = extraout_s5_00;
    }
    uVar5 = 0;
    b.y = (float)uVar3;
    b.x = (float)uVar2;
    b.z = fVar4;
    UnityEngine.Vector3::op_Subtraction(&uStack_50,a,b,(void *)0x0);
    uStack_28 = uStack_50;
    uStack_24 = uStack_4c;
    uStack_20 = uStack_48;
    func_0x00ae8d14(&fStack_5c,&uStack_28,0,uStack_4c,UStack_34.m_CachedPtr,UStack_40.klass,
                    UStack_40.monitor,UStack_40.m_CachedPtr,uVar5);
    (__this->dir).x = fStack_5c;
    (__this->dir).y = fStack_58;
    (__this->dir).z = fStack_54;
  }
  return;
}
