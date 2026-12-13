// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__OnGravityForce (Player_o* __this, UnityEngine_Vector3_o targetPos, const MethodInfo* method);
// RVA 0x70368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::OnGravityForce(Player *__this,UnityEngine_Vector3 targetPos,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  float extraout_r0;
  int iVar3;
  undefined *puVar4;
  void *method_00;
  float in_r2;
  float in_r3;
  undefined8 uVar5;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  puVar4 = method;
  if (cRam0141c59c == '\0') {
    uVar2 = func_0x00e8e7f8(targetPos.x,targetPos.y,0xd7);
    puVar4 = PTR_DAT_0127cc68;
    *(undefined4 *)PTR_DAT_0127cc68 = uVar2;
    cRam0141c59c = '\x01';
  }
  bVar1 = InPlayingState(__this,puVar4);
  if (!bVar1) {
    return;
  }
  (__this->mGravityForceTarget).x = (float)method;
  (__this->mGravityForceTarget).y = in_r2;
  (__this->mGravityForceTarget).z = in_r3;
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this->mStartGravityForceTime = extraout_r0;
  if (__this->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&uStack_24,5);
    (*(code *)*puStack_20)(uStack_24);
    if (__this->weapon != (Weapon *)0x0) {
      func_0x00e97d5c(&uStack_24,0x12);
      (*(code *)*puStack_20)(uStack_24);
      puVar4 = PTR_DAT_0127cc68;
      iVar3 = *(int *)PTR_DAT_0127cc68;
      if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar3 = *(int *)puVar4;
      }
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x50) + 0x18);
      func_0x00e97d5c(&uStack_24,5,__this);
      (*(code *)*puStack_20)(uStack_24,uVar2);
      StartGravityForceEffect(__this,method_00);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  *(int *)((int)uVar5 + 0x18) = (int)((ulonglong)uVar5 >> 0x20);
  return;
}
