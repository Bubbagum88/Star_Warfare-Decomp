// EnemyOnHitRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void EnemyOnHitRequest___ctor (EnemyOnHitRequest_o* __this, int16_t enemyID, int16_t damage, uint8_t weaponType, bool criticalAttack, int32_t weaponid, const MethodInfo* method);
// RVA 0x1ab60c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyOnHitRequest::_ctor
               (EnemyOnHitRequest *__this,short enemyID,short damage,byte weaponType,
               bool criticalAttack,int weaponid,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  GameApp *__this_00;
  GameWorld *__this_01;
  LocalPlayer *__this_02;
  int iVar3;
  BytesBuffer *__this_03;
  uint uVar4;
  undefined4 extraout_s1;
  undefined8 uVar5;
  undefined4 uStack_30;
  EnemyOnHitRequest *pEStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar4 = (uint)weaponType;
  if (cRam0141df5c == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141df5c = '\x01';
  }
  Request::_ctor((Request *)__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((__this_00 == (GameApp *)0x0) ||
      (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0)) ||
     (__this_02 = GameWorld::GetPlayer(__this_01,(void *)0x0), __this_02 == (LocalPlayer *)0x0)) {
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(uVar4 + 100) = 0x141df5c;
    iStack_28 = (int)&uStack_30 + 2;
    uStack_24 = 0x1af6dd;
    uStack_30 = uVar4;
    pEStack_2c = __this;
    if (cRam0141df60 == '\x01') {
      uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
    }
    else {
      uVar2 = func_0x00e8e7f8(0x2de);
      *(undefined4 *)PTR_DAT_0127e77c = uVar2;
      cRam0141df60 = '\x01';
    }
    __this_03 = (BytesBuffer *)func_0x00e919f4(uVar2);
    BytesBuffer::_ctor(__this_03,9,(void *)0x0);
    if (__this_03 == (BytesBuffer *)0x0) {
      func_0x00e899f0();
    }
    BytesBuffer::AddByte(__this_03,0x6c,(void *)0x0);
    BytesBuffer::AddByte(__this_03,7,(void *)0x0);
    BytesBuffer::AddShort(__this_03,*(short *)(iVar3 + 8),(void *)0x0);
    BytesBuffer::AddShort(__this_03,*(short *)(iVar3 + 10),(void *)0x0);
    BytesBuffer::AddByte(__this_03,*(byte *)(iVar3 + 0xc),(void *)0x0);
    BytesBuffer::AddBool(__this_03,*(bool *)(iVar3 + 0xd),(void *)0x0);
    BytesBuffer::AddBool(__this_03,*(bool *)(iVar3 + 0xe),(void *)0x0);
    return;
  }
  bVar1 = Player::IsPowerUp((Player *)__this_02,4,(void *)0x0);
  if (bVar1) {
    uVar5 = FixedToFP(CONCAT44((int)damage,(int)damage),0,0,0,0x20);
    uVar5 = FloatVectorMult(uVar5,CONCAT44(extraout_s1,0x3f266666),2,0x20);
    uVar5 = FPToFixed(uVar5,0,0,3,0x20);
    damage = (short)uVar5;
  }
  else if (uVar4 != 0x16) {
    bVar1 = false;
    goto LAB_001af6bc;
  }
  bVar1 = true;
LAB_001af6bc:
  __this->stealHealth = bVar1;
  __this->enemyID = enemyID;
  __this->damage = damage;
  if (weaponid == 0x26) {
    weaponType = 0x26;
  }
  __this->weaponType = weaponType;
  __this->criticalAttack = criticalAttack;
  return;
}



// System_Byte_array* EnemyOnHitRequest__GetBytes (EnemyOnHitRequest_o* __this, const MethodInfo* method);
// RVA 0x1ab6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EnemyOnHitRequest::GetBytes(EnemyOnHitRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141df60 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141df60 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,9,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x6c,(void *)0x0);
  BytesBuffer::AddByte(__this_00,7,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->enemyID,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->damage,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->weaponType,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->criticalAttack,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->stealHealth,(void *)0x0);
  return __this_00->bytes;
}



