// UIConstant - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// System_String_o* UIConstant__GetRankName (Il2CppObject* __this, int32_t exp, const MethodInfo* method);
// RVA 0x49e004

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * UIConstant::GetRankName(void *__this,int exp,void *method)

{
  System_String *pSVar1;
  undefined4 *puVar2;
  
  if (cRam00e72f11 == '\0') {
    func_0x00b9583c(0x2c27);
    cRam00e72f11 = '\x01';
  }
  pSVar1 = (System_String *)0x0;
  if (0xb < (uint)exp) {
    exp = -3;
  }
  switch(exp) {
  case 0:
    puVar2 = (undefined4 *)&DAT_00e71dc4;
    break;
  case 1:
    puVar2 = (undefined4 *)&DAT_00e71dc8;
    break;
  case 2:
    puVar2 = (undefined4 *)&DAT_00e71dcc;
    break;
  case 3:
    puVar2 = (undefined4 *)&DAT_00e71dd0;
    break;
  case 4:
    puVar2 = (undefined4 *)&DAT_00e71dd4;
    break;
  case 5:
    puVar2 = (undefined4 *)&DAT_00e71dd8;
    break;
  case 6:
    puVar2 = (undefined4 *)&DAT_00e71ddc;
    break;
  case 7:
    puVar2 = (undefined4 *)&DAT_00e71de0;
    break;
  case 8:
    puVar2 = (undefined4 *)&DAT_00e71de4;
    break;
  case 9:
    puVar2 = (undefined4 *)&DAT_00e71de8;
    break;
  case 10:
    puVar2 = (undefined4 *)&DAT_00e71dec;
    break;
  case 0xb:
    puVar2 = (undefined4 *)&DAT_00e71df0;
    break;
  default:
    goto LAB_004ae124;
  }
  pSVar1 = (System_String *)*puVar2;
LAB_004ae124:
  return pSVar1;
}
