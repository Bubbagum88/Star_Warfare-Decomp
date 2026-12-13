// PropUtils - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o PropUtils__GetV3 (PropUtils_o* __this, System_String_o* key, const MethodInfo* method);
// RVA 0x325e04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 PropUtils::GetV3(PropUtils *__this,System_String *key,void *method)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  System_Collections_Hashtable *pSVar4;
  undefined4 *puVar5;
  int *piVar6;
  float extraout_s0;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar7;
  undefined8 extraout_var_00;
  undefined4 uStack_1c;
  
  if (cRam00e72a7a == '\0') {
    func_0x00b9583c(0x2007);
    cRam00e72a7a = '\x01';
  }
  piVar6 = (int *)key->length;
  if (piVar6 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar1 = (**(code **)(*piVar6 + 0x1bc))(piVar6,method,*(undefined4 *)(*piVar6 + 0x1c0));
  if (iVar1 == 1) {
    piVar6 = (int *)key->length;
    if (piVar6 == (int *)0x0) {
      func_0x00bbf674();
    }
    iVar1 = (**(code **)(*piVar6 + 0x17c))(piVar6,method,*(undefined4 *)(*piVar6 + 0x180));
    if (iVar1 != 0) {
      piVar6 = (int *)key->length;
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      piVar6 = (int *)(**(code **)(*piVar6 + 0x17c))(piVar6,method,*(undefined4 *)(*piVar6 + 0x180))
      ;
      iVar1 = _DAT_00e643a0;
      if (piVar6 == (int *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)(*piVar6 + 0x18) == *(int *)(iVar1 + 0x18)) {
        puVar5 = (undefined4 *)func_0x00bcd704(piVar6);
        UVar7.y = (float)(int)extraout_var_00;
        UVar7.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
        UVar7.x = extraout_s0;
      }
      else {
        func_0x00bec858(&uStack_1c,*(int *)(*piVar6 + 0x18),iVar1);
        uVar2 = func_0x00bc0478(uStack_1c);
        puVar5 = (undefined4 *)0x0;
        func_0x00bbf534(uVar2,0);
        UVar7.x = (float)func_0x00bf260c(&uStack_1c);
        UVar7.y = (float)(int)extraout_var;
        UVar7.z = (float)(int)((ulonglong)extraout_var >> 0x20);
      }
      pvVar3 = (void *)puVar5[1];
      pSVar4 = (System_Collections_Hashtable *)puVar5[2];
      __this->klass = (void *)*puVar5;
      __this->monitor = pvVar3;
      __this->m_Props = pSVar4;
      return UVar7;
    }
  }
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  UVar7 = UnityEngine.Vector3::get_zero(__this,(void *)0x0);
  return UVar7;
}
