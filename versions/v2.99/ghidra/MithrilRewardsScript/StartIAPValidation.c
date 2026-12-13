// MithrilRewardsScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void MithrilRewardsScript__StartIAPValidation (MithrilRewardsScript_o* __this, System_String_o* base64, const MethodInfo* method);
// RVA 0x2a2260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::StartIAPValidation
               (MithrilRewardsScript *__this,System_String *base64,void *method)

{
  void *pvVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  pvVar1 = GetIAPValidation(__this,base64,method);
  if (pcRam00e75be4 == (code *)0x0) {
    pcVar2 = (code *)func_0x00bebd04(&UNK_00c496aa);
    if (pcVar2 == (code *)0x0) {
      uVar3 = func_0x00bc07f0(&UNK_00c496aa);
      func_0x00bbf534(uVar3,0);
    }
    pcRam00e75be4 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00ae3724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00e75be4)(__this,pvVar1);
  return;
}
