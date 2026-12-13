// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector2_o PropUtils__GetV2 (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x325c58

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2 PropUtils::GetV2(PropUtils *__this,System_String *key,void *method)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 UVar6;
  undefined4 uStack_1c;
  
  if (cRam00e72a79 == '\0') {
    func_0x00b9583c(0x2006);
    cRam00e72a79 = '\x01';
  }
  piVar5 = (int *)key->length;
  if (piVar5 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar5 + 0x1bc))(piVar5,method,*(undefined4 *)(*piVar5 + 0x1c0));
  if (iVar1 == 1) {
    piVar5 = (int *)key->length;
    if (piVar5 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar5 + 0x17c))(piVar5,method,*(undefined4 *)(*piVar5 + 0x180));
    if (iVar1 != 0) {
      piVar5 = (int *)key->length;
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674();
      }
      piVar5 = (int *)(**(code **)(*piVar5 + 0x17c))(piVar5,method,*(undefined4 *)(*piVar5 + 0x180))
      ;
      iVar1 = _DAT_00e6449c;
      if (piVar5 == (int *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)(*piVar5 + 0x18) != *(int *)(iVar1 + 0x18)) {
        func_0x00bec858(&uStack_1c,*(int *)(*piVar5 + 0x18),iVar1);
        uVar4 = func_0x00bc0478(uStack_1c);
        func_0x00bbf534(uVar4,0);
        uVar4 = func_0x00bf260c(&uStack_1c);
        func_0x00bf260c(&uStack_1c);
        func_0x00112bc8(uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar2 = (undefined4 *)func_0x00bcd704(piVar5);
      UVar6.y = extraout_s1;
      UVar6.x = extraout_s0;
      pvVar3 = (void *)puVar2[1];
      __this->klass = (void *)*puVar2;
      __this->monitor = pvVar3;
      return UVar6;
    }
  }
  if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar6 = UnityEngine.Vector2::get_zero(__this,(void *)0x0);
  return UVar6;
}
