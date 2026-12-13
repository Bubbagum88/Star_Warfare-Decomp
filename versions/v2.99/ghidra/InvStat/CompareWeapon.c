// InvStat - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t InvStat__CompareWeapon (Il2CppObject* __this, InvStat_o* a, InvStat_o* b, const MethodInfo* method);
// RVA 0x1f8b44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int InvStat::CompareWeapon(void *__this,InvStat *a,InvStat *b,void *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (a == (InvStat *)0x0) {
    __this = (void *)func_0x00bbf674();
  }
  iVar3 = a->id;
  iVar2 = iVar3;
  if (b == (InvStat *)0x0) {
    func_0x00bbf674(__this);
    iVar2 = a->id;
  }
  iVar1 = b->id;
  if (iVar2 == 4) {
    iVar3 = iVar3 + -10000;
  }
  else if (iVar2 == 6) {
    iVar3 = iVar3 + -5000;
  }
  if (iVar1 == 4) {
    iVar1 = -0x270c;
  }
  else if (iVar1 == 6) {
    iVar1 = -0x1382;
  }
  if (b->amount < 0) {
    iVar1 = iVar1 + 1000;
  }
  if (b->modifier == 1) {
    iVar1 = iVar1 + 100;
  }
  if (a->amount < 0) {
    iVar3 = iVar3 + 1000;
  }
  if (a->modifier == 1) {
    iVar3 = iVar3 + 100;
  }
  if (iVar3 < iVar1) {
    return -1;
  }
  return (uint)(iVar1 < iVar3);
}
