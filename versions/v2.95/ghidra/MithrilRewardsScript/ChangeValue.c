// MithrilRewardsScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void MithrilRewardsScript__ChangeValue (MithrilRewardsScript_o* __this, int32_t a, int32_t b, System_Char_array** randomCode, const MethodInfo* method);
// RVA 0x196e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MithrilRewardsScript::ChangeValue
               (MithrilRewardsScript *__this,int a,int b,void *randomCode,void *method)

{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = *(int *)randomCode;
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xc) <= (uint)a) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar2 = *(int *)randomCode;
      if (iVar2 == 0) goto LAB_0019aeb6;
    }
    uVar1 = *(undefined2 *)(iVar2 + a * 2 + 0x10);
    if (*(uint *)(iVar2 + 0xc) <= (uint)b) {
      func_0x00e89b48();
      func_0x00e89944();
      iVar2 = *(int *)randomCode;
    }
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0xc) <= (uint)a) {
        func_0x00e89b48();
        func_0x00e89944();
        iVar2 = *(int *)randomCode;
      }
      *(undefined2 *)(iVar2 + 0x10 + a * 2) = *(undefined2 *)(iVar2 + 0x10 + b * 2);
      if (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0xc) <= (uint)b) {
          func_0x00e89b48();
          func_0x00e89944();
          iVar2 = *(int *)randomCode;
        }
        *(undefined2 *)(iVar2 + b * 2 + 0x10) = uVar1;
        return;
      }
    }
  }
LAB_0019aeb6:
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x4c) = 0xffffffff;
  return;
}
