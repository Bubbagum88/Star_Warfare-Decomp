// PlayerHitItemRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void PlayerHitItemRequest___ctor (PlayerHitItemRequest_o* __this, int16_t damage, int32_t itemID, bool criticalDamage, uint8_t weaponType, const MethodInfo* method);
// RVA 0x1acaa8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitItemRequest::_ctor
               (PlayerHitItemRequest *__this,short damage,int itemID,bool criticalDamage,
               byte weaponType,void *method)

{
  undefined4 uVar1;
  GameApp *pGVar2;
  GameWorld *pGVar3;
  LocalPlayer *pLVar4;
  Weapon *pWVar5;
  float extraout_r0;
  undefined4 extraout_r0_00;
  int iVar6;
  BytesBuffer *__this_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  
  if (cRam0141dff4 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    cRam0141dff4 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar2 != (GameApp *)0x0) &&
       (pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0), pGVar3 != (GameWorld *)0x0)) &&
      (pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0), pLVar4 != (LocalPlayer *)0x0)) &&
     (pWVar5 = Player::GetWeapon((Player *)pLVar4,(void *)0x0), pWVar5 != (Weapon *)0x0)) {
    func_0x00e97d5c(&uStack_30,6);
    (*(code *)*puStack_2c)(uStack_30);
    pGVar2 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if (((pGVar2 != (GameApp *)0x0) &&
        (pGVar3 = GameApp::GetGameWorld(pGVar2,(void *)0x0), pGVar3 != (GameWorld *)0x0)) &&
       (pLVar4 = GameWorld::GetPlayer(pGVar3,(void *)0x0), pLVar4 != (LocalPlayer *)0x0)) {
      Player::GetAttackItemAssist((Player *)pLVar4,(void *)0x0);
      if (extraout_r0 <= 0.0) {
        uVar7 = 0x3f8000003f800000;
      }
      else {
        Player::GetAttackItemAssist((Player *)pLVar4,(void *)0x0);
        uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
      }
      Player::IsPowerUp((Player *)pLVar4,0,(void *)0x0);
      uVar7 = FloatVectorMult(uVar7,0x3fc000003fc00000,2,0x20);
      uVar8 = FixedToFP(CONCAT44((int)damage,(int)damage),0,0,0,0x20);
      uVar7 = FloatVectorMult(uVar8,uVar7,2,0x20);
      uVar7 = FPToFixed(uVar7,0,0,3,0x20);
      __this->damage = (short)uVar7;
      __this->itemID = itemID;
      __this->criticalDamage = criticalDamage;
      __this->weaponType = weaponType;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141dff8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    cRam0141dff8 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1);
  BytesBuffer::_ctor(__this_00,8,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x99,(void *)0x0);
  BytesBuffer::AddByte(__this_00,6,(void *)0x0);
  BytesBuffer::AddShort(__this_00,*(short *)(iVar6 + 8),(void *)0x0);
  BytesBuffer::AddShort(__this_00,*(short *)(iVar6 + 0xc),(void *)0x0);
  BytesBuffer::AddBool(__this_00,*(bool *)(iVar6 + 0x10),(void *)0x0);
  BytesBuffer::AddByte(__this_00,*(byte *)(iVar6 + 0x11),(void *)0x0);
  return;
}



// System_Byte_array* PlayerHitItemRequest__GetBytes (PlayerHitItemRequest_o* __this, const MethodInfo* method);
// RVA 0x1acbe4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * PlayerHitItemRequest::GetBytes(PlayerHitItemRequest *__this,void *method)

{
  undefined4 uVar1;
  BytesBuffer *__this_00;
  
  if (cRam0141dff8 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar1;
    method = (void *)0x1;
    cRam0141dff8 = '\x01';
  }
  __this_00 = (BytesBuffer *)func_0x00e919f4(uVar1,method);
  BytesBuffer::_ctor(__this_00,8,(void *)0x0);
  if (__this_00 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_00,0x99,(void *)0x0);
  BytesBuffer::AddByte(__this_00,6,(void *)0x0);
  BytesBuffer::AddShort(__this_00,__this->damage,(void *)0x0);
  BytesBuffer::AddShort(__this_00,(short)__this->itemID,(void *)0x0);
  BytesBuffer::AddBool(__this_00,__this->criticalDamage,(void *)0x0);
  BytesBuffer::AddByte(__this_00,__this->weaponType,(void *)0x0);
  return __this_00->bytes;
}



