// InvStat - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* InvStat__GetDescription (Il2CppObject* __this, int32_t i, const MethodInfo* method);
// RVA 0x1f895c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * InvStat::GetDescription(void *__this,int i,void *method)

{
  System_String *pSVar1;
  undefined4 *puVar2;
  
  if (cRam00e72539 == '\0') {
    func_0x00b9583c(0x16f6);
    cRam00e72539 = '\x01';
  }
  pSVar1 = (System_String *)0x0;
  if (8 < (uint)i) {
    i = -3;
  }
  switch(i) {
  case 0:
    puVar2 = (undefined4 *)&DAT_00e71574;
    break;
  case 1:
    puVar2 = (undefined4 *)&DAT_00e71578;
    break;
  case 2:
    puVar2 = (undefined4 *)&DAT_00e7157c;
    break;
  case 3:
    puVar2 = (undefined4 *)&DAT_00e71580;
    break;
  case 4:
    puVar2 = (undefined4 *)&DAT_00e71584;
    break;
  case 5:
    puVar2 = (undefined4 *)&DAT_00e71588;
    break;
  case 6:
    puVar2 = (undefined4 *)&DAT_00e7158c;
    break;
  case 7:
    puVar2 = (undefined4 *)&DAT_00e71590;
    break;
  case 8:
    puVar2 = (undefined4 *)&DAT_00e71594;
    break;
  default:
    goto LAB_00208a4c;
  }
  pSVar1 = (System_String *)*puVar2;
LAB_00208a4c:
  return pSVar1;
}
