// ReflectionEnemyRequest - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void ReflectionEnemyRequest___ctor (ReflectionEnemyRequest_o* __this, int32_t enemyID, int32_t reflectionID, const MethodInfo* method);
// RVA 0x38cb90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionEnemyRequest::_ctor
               (ReflectionEnemyRequest *__this,int enemyID,int reflectionID,void *method)

{
  void *pvVar1;
  System_String *pSVar2;
  int iStack_20;
  int iStack_1c;
  
  if (cRam00e72b93 == '\0') {
    func_0x00b9583c(0x221b);
    cRam00e72b93 = '\x01';
  }
  System.Object::_ctor(__this,(void *)0x0);
  iStack_1c = enemyID;
  pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar2 = System.String::Concat((void *)0x0,_DAT_00e719c0,pvVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64360 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64360 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
  iStack_20 = reflectionID;
  pvVar1 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_20);
  pSVar2 = System.String::Concat((void *)0x0,_DAT_00e719c4,pvVar1,(void *)0x0);
  UnityEngine.Debug::Log((void *)0x0,pSVar2,(void *)0x0);
  __this->reflectionID = reflectionID;
  __this->enemyID = enemyID;
  return;
}
