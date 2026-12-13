// PlayerHitPlayerRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void PlayerHitPlayerRequest___ctor (PlayerHitPlayerRequest_o* __this, int16_t damage, int32_t playerID, uint8_t weaponType, const MethodInfo* method);
// RVA 0x1ad184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerHitPlayerRequest::_ctor
               (PlayerHitPlayerRequest *__this,short damage,int playerID,byte weaponType,
               void *method)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  GameApp *pGVar3;
  GameWorld *pGVar4;
  LocalPlayer *__this_00;
  Weapon *pWVar5;
  int iVar6;
  BytesBuffer *__this_01;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  char in_ZR;
  undefined1 auStack_94 [128];
  
  if (in_ZR == '\0') {
    register0x00000054 = (BADSPACEBASE *)(auStack_94 + 0x80);
  }
  puVar1 = (undefined1 *)((int)register0x00000054 + 0xc);
  if (in_ZR != '\0') {
    *(undefined4 *)((int)register0x00000054 + -4) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r8;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
    puVar1 = unaff_r7;
  }
  if (cRam0141e000 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    cRam0141e000 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 != (GameWorld *)0x0)) &&
      (__this_00 = GameWorld::GetPlayer(pGVar4,(void *)0x0), __this_00 != (LocalPlayer *)0x0)) &&
     (pWVar5 = Player::GetWeapon((Player *)__this_00,(void *)0x0), pWVar5 != (Weapon *)0x0)) {
    func_0x00e97d5c(register0x00000054,6);
    (*(code *)**(undefined4 **)((int)register0x00000054 + 4))(*(undefined4 *)register0x00000054);
    pGVar3 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar3 != (GameApp *)0x0) &&
       (pGVar4 = GameApp::GetGameWorld(pGVar3,(void *)0x0), pGVar4 != (GameWorld *)0x0)) {
      GameWorld::GetPlayer(pGVar4,(void *)0x0);
      __this->damage = damage;
      __this->playerID = playerID;
      __this->criticalDamage = false;
      __this->weaponType = weaponType;
      return;
    }
  }
  iVar6 = func_0x00e899f0();
  *(undefined4 *)((int)register0x00000054 + -4) = 0x1b124d;
  *(undefined1 **)((int)register0x00000054 + -8) = puVar1;
  *(PlayerHitPlayerRequest **)((int)register0x00000054 + -0xc) = __this;
  *(int *)((int)register0x00000054 + -0x10) = (int)damage;
  if (cRam0141e004 == '\x01') {
    uVar2 = *(undefined4 *)PTR_DAT_0127e77c;
  }
  else {
    uVar2 = func_0x00e8e7f8(0x2de);
    *(undefined4 *)PTR_DAT_0127e77c = uVar2;
    cRam0141e004 = '\x01';
  }
  __this_01 = (BytesBuffer *)func_0x00e919f4(uVar2);
  BytesBuffer::_ctor(__this_01,0xb,(void *)0x0);
  if (__this_01 == (BytesBuffer *)0x0) {
    func_0x00e899f0();
  }
  BytesBuffer::AddByte(__this_01,0x73,(void *)0x0);
  BytesBuffer::AddByte(__this_01,9,(void *)0x0);
  BytesBuffer::AddShort(__this_01,*(short *)(iVar6 + 8),(void *)0x0);
  BytesBuffer::AddInt(__this_01,*(int *)(iVar6 + 0xc),(void *)0x0);
  BytesBuffer::AddBool(__this_01,*(bool *)(iVar6 + 0x10),(void *)0x0);
  BytesBuffer::AddByte(__this_01,*(byte *)(iVar6 + 0x11),(void *)0x0);
  BytesBuffer::AddBool(__this_01,*(bool *)(iVar6 + 0x12),(void *)0x0);
  return;
}
