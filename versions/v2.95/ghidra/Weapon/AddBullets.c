// Weapon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Weapon__AddBullets (Weapon_o* __this, int32_t num, const MethodInfo* method);
// RVA 0xdf49c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Weapon::AddBullets(Weapon *__this,int num,void *method)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  func_0x00e97d5c(&uStack_1c,0x1d,__this);
  iVar1 = (*(code *)*puStack_18)(uStack_1c);
  func_0x00e97d5c(&uStack_1c,0x1e,__this);
  (*(code *)*puStack_18)(uStack_1c,iVar1 + num);
  func_0x00e97d5c(&uStack_1c,0x1d,__this);
  iVar1 = (*(code *)*puStack_18)(uStack_1c);
  iVar1 = UnityEngine.Mathf::Clamp((void *)0x0,iVar1,0,9999,(void *)0x0);
  func_0x00e97d5c(&uStack_1c,0x1e,__this);
  (*(code *)*puStack_18)(uStack_1c,iVar1);
  return;
}
