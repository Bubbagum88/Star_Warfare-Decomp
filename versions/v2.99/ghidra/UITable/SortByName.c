// UITable - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// int32_t UITable__SortByName (Il2CppObject* __this, UnityEngine_Transform_o* a, UnityEngine_Transform_o* b, const MethodInfo* method);
// RVA 0x5206a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UITable::SortByName(void *__this,UnityEngine_Transform *a,UnityEngine_Transform *b,void *method)

{
  System_String *pSVar1;
  System_String *pSVar2;
  System_Globalization_CultureInfo *pSVar3;
  int *piVar4;
  int iVar5;
  
  if (cRam00e73194 == '\0') {
    func_0x00b9583c(0x2ee9);
    cRam00e73194 = '\x01';
  }
  if (a == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pSVar1 = UnityEngine.Object::get_name((UnityEngine_Object *)a,(void *)0x0);
  if (b == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  pSVar2 = UnityEngine.Object::get_name((UnityEngine_Object *)b,(void *)0x0);
  if (((*(byte *)(_DAT_00e6359c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6359c + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (cRam00e74187 == '\0') {
    func_0x00b9583c(0x2807,pSVar1,pSVar2,0);
    cRam00e74187 = '\x01';
  }
  if (((*(byte *)(_DAT_00e63608 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e63608 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pSVar3 = System.Globalization.CultureInfo::get_CurrentCulture((void *)0x0,(void *)0x0);
  if (pSVar3 == (System_Globalization_CultureInfo *)0x0) {
    func_0x00bbf674();
  }
  piVar4 = (int *)(**(code **)((int)pSVar3->klass + 0x10c))
                            (pSVar3,*(undefined4 *)((int)pSVar3->klass + 0x110));
  if (piVar4 == (int *)0x0) {
    func_0x00bbf674();
  }
  iVar5 = (**(code **)(*piVar4 + 0xe4))(piVar4,pSVar1,pSVar2,0,*(undefined4 *)(*piVar4 + 0xe8));
  return iVar5;
}
