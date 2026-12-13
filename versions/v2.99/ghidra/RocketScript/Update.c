// RocketScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void RocketScript__Update (RocketScript_o* __this, const MethodInfo* method);
// RVA 0x1b7934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RocketScript::Update(RocketScript *__this,void *method)

{
  code *pcVar1;
  
  *(RocketScript **)method = __this;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xe1,0x1c7ae8);
  (*pcVar1)();
}
