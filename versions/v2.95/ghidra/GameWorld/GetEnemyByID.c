// GameWorld - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Enemy_o* GameWorld__GetEnemyByID (GameWorld_o* __this, System_String_o* enemyID, const MethodInfo* method);
// RVA 0x1476e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Enemy * GameWorld::GetEnemyByID(GameWorld *__this,System_String *enemyID,void *method)

{
  undefined4 uVar1;
  Enemy *pEVar2;
  UnityEngine_MonoBehaviour *__this_00;
  Enemy *extraout_r0;
  UnityEngine_ReferenceData UStack_34;
  void *pvStack_2c;
  System_String *pSStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (cRam0141d818 == '\0') {
    uVar1 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar1;
    cRam0141d818 = '\x01';
  }
  if (__this->enemyList == (System_Collections_Hashtable *)0x0) {
    __this_00 = (UnityEngine_MonoBehaviour *)func_0x00e899f0();
    uStack_20 = 0x14b741;
    __this_00[1].klass = (void *)0x5;
    __this_00[1].monitor = (void *)0x40a00000;
    __this_00[1].m_UnityRuntimeReferenceData.instanceID = 0x40a00000;
    __this_00[1].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3f800000;
    pSStack_28 = enemyID;
    iStack_24 = (int)register0x00000054 + -8;
    UnityEngine.Vector3::get_zero(&UStack_34,(void *)0x0);
    __this_00[4].klass = pvStack_2c;
    __this_00[3].m_UnityRuntimeReferenceData = UStack_34;
    __this_00[4].monitor = (void *)0x40e00000;
    UnityEngine.MonoBehaviour::_ctor(__this_00,(void *)0x0);
    return extraout_r0;
  }
  func_0x00e97d5c(&uStack_1c,0x1e);
  uVar1 = (*(code *)*uStack_18)(uStack_1c,enemyID);
  pEVar2 = (Enemy *)func_0x00151728(uVar1,*(undefined4 *)PTR_DAT_0127cac4);
  return pEVar2;
}
