// GameConfig - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// AvatarConfig_o* GameConfig__GetAvatarConfig (GameConfig_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x153190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AvatarConfig * GameConfig::GetAvatarConfig(GameConfig *__this,int index,void *method)

{
  AvatarConfig *pAVar1;
  AvatarConfig *pAVar2;
  System_Collections_ArrayList *pSVar3;
  
  if (cRam00e62ff9 == '\0') {
    func_0x00b9583c(0x12c8);
    cRam00e62ff9 = '\x01';
  }
  pSVar3 = __this->avatarConfTable;
  if (pSVar3 == (System_Collections_ArrayList *)0x0) {
    func_0x00bbf674();
  }
  pAVar1 = (AvatarConfig *)
           (**(code **)((int)pSVar3->klass + 0x15c))
                     (pSVar3,index + -1,*(undefined4 *)((int)pSVar3->klass + 0x160));
  pAVar2 = (AvatarConfig *)0x0;
  if (pAVar1 != (AvatarConfig *)0x0) {
    if ((uint)*(byte *)(_DAT_00e65430 + 0xac) <= (uint)*(byte *)((int)pAVar1->klass + 0xac)) {
      if (*(int *)(*(int *)((int)pAVar1->klass + 0x58) + (uint)*(byte *)(_DAT_00e65430 + 0xac) * 4 +
                  -4) != _DAT_00e65430) {
        pAVar1 = (AvatarConfig *)0x0;
      }
      pAVar2 = pAVar1;
    }
  }
  return pAVar2;
}
