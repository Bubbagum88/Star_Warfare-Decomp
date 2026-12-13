// ReflectionEnemyRequest - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void ReflectionEnemyRequest___ctor (ReflectionEnemyRequest_o* __this, int32_t enemyID, int32_t reflectionID, const MethodInfo* method);
// RVA 0x1add30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReflectionEnemyRequest::_ctor
               (ReflectionEnemyRequest *__this,int enemyID,int reflectionID,void *method)

{
  System.Object::_ctor(__this,(void *)0x0);
  __this->reflectionID = reflectionID;
  __this->enemyID = enemyID;
  return;
}
