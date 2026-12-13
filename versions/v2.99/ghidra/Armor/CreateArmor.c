// Armor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Armor__CreateArmor (Armor_o* __this, const MethodInfo* method);
// RVA 0x3e8eb8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Armor::CreateArmor(Armor *__this,void *method)

{
  void *arg0;
  System_String *pSVar1;
  undefined4 uVar2;
  UnityEngine_Object *original;
  UnityEngine_GameObject *pUVar3;
  uint uVar4;
  UnityEngine_GameObject *pUVar5;
  int iVar6;
  int iStack_1c;
  
  if (cRam00e72cee == '\0') {
    func_0x00b9583c(0x12e);
    cRam00e72cee = '\x01';
  }
  iStack_1c = __this->armorID + 1;
  arg0 = (void *)func_0x00bcd24c(_DAT_00e635dc,&iStack_1c);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar1 = System.String::Format((void *)0x0,_DAT_00e70c8c,arg0,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fdc + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fdc + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  uVar4 = __this->armorType;
  iVar6 = *(int *)(*(int *)(_DAT_00e64fdc + 0x50) + 0x68);
  if (iVar6 == 0) {
    func_0x00bbf674();
  }
  if (*(uint *)(iVar6 + 0xc) <= uVar4) {
    uVar2 = func_0x00bc04b4();
    func_0x00bbf534(uVar2,0);
  }
  pSVar1 = System.String::Concat
                     ((void *)0x0,pSVar1,*(System_String **)(iVar6 + uVar4 * 4 + 0x10),(void *)0x0);
  original = UnityEngine.Resources::Load((void *)0x0,pSVar1,(void *)0x0);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar3 = (UnityEngine_GameObject *)
           UnityEngine.Object::Instantiate((void *)0x0,original,(void *)0x0);
  pUVar5 = (UnityEngine_GameObject *)0x0;
  if (pUVar3 != (UnityEngine_GameObject *)0x0) {
    if (((UnityEngine_Object *)pUVar3)->klass != _DAT_00e64608) {
      pUVar3 = (UnityEngine_GameObject *)0x0;
    }
    pUVar5 = pUVar3;
  }
  __this->equipment = pUVar5;
  return;
}
