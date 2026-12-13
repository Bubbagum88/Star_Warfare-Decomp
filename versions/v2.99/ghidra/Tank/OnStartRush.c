// Tank - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Tank__OnStartRush (Tank_o* __this, const MethodInfo* method);
// RVA 0x182124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Tank::OnStartRush(Tank *__this,void *method)

{
  float extraout_r0;
  UnityEngine_Transform *pUVar1;
  float fVar2;
  Player *__this_00;
  UnityEngine_Vector3 a;
  undefined8 extraout_var;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 uVar3;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 uVar4;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  undefined4 uVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  UnityEngine_Transform UStack_40;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (cRam00e722cb == '\0') {
    func_0x00b9583c(0x290a);
    cRam00e722cb = '\x01';
  }
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_28 = 0;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->lastRushingTime = extraout_r0;
  __this->rushed = false;
  if (((*(byte *)(_DAT_00e65040 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65040 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  (**(code **)((int)__this->klass + 0xec))
            (__this,*(undefined4 *)(*(int *)(_DAT_00e65040 + 0x50) + 0xd8),2,0x3fcccccd,
             *(undefined4 *)((int)__this->klass + 0xf0));
  __this_00 = __this->targetPlayer;
  if (__this_00 == (Player *)0x0) {
    func_0x00bbf674();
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
  uVar3 = extraout_s3;
  uVar4 = extraout_s4;
  fVar2 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    a.x = (float)func_0x00ba83b8();
    a.y = (float)(int)extraout_var;
    a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
    uVar3 = extraout_s3_00;
    uVar4 = extraout_s4_00;
    fVar2 = extraout_s5_00;
  }
  uVar5 = 0;
  b.y = (float)uVar4;
  b.x = (float)uVar3;
  b.z = fVar2;
  UnityEngine.Vector3::op_Subtraction(&uStack_50,a,b,(void *)0x0);
  uStack_28 = uStack_50;
  uStack_24 = uStack_4c;
  uStack_20 = uStack_48;
  fVar2 = (float)func_0x00af9000(&uStack_28,0,uStack_50,uStack_4c,UStack_34.m_CachedPtr,
                                 UStack_40.klass,UStack_40.monitor,UStack_40.m_CachedPtr,uVar5);
  __this-><NeedLookAtTarget>k__BackingField = 64.0 < fVar2;
  (**(code **)((int)__this->klass + 0x16c))(__this,*(undefined4 *)((int)__this->klass + 0x170));
  return;
}
