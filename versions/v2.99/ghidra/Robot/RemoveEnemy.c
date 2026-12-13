// Robot - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Robot__RemoveEnemy (Robot_o* __this, int16_t enemyID, const MethodInfo* method);
// RVA 0x39c7dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Robot::RemoveEnemy(Robot *__this,short enemyID,void *method)

{
  undefined4 uVar1;
  int *piVar2;
  System_Collections_Hashtable *pSVar3;
  UnityEngine_Object *obj;
  short sStack_1c;
  short sStack_1a;
  
  if (cRam00e72bd1 == '\0') {
    func_0x00b9583c(0x22f5);
    cRam00e72bd1 = '\x01';
  }
  pSVar3 = __this->enemyList;
  sStack_1a = enemyID;
  uVar1 = func_0x00bcd24c(_DAT_00e6385c,&sStack_1a);
  if (pSVar3 == (System_Collections_Hashtable *)0x0) {
    func_0x00bbf674();
  }
  piVar2 = (int *)(**(code **)((int)pSVar3->klass + 0x17c))
                            (pSVar3,uVar1,*(undefined4 *)((int)pSVar3->klass + 0x180));
  if (piVar2 != (int *)0x0) {
    if (((uint)*(byte *)(_DAT_00e65340 + 0xac) <= (uint)*(byte *)(*piVar2 + 0xac)) &&
       (*(int *)(*(int *)(*piVar2 + 0x58) + (uint)*(byte *)(_DAT_00e65340 + 0xac) * 4 + -4) ==
        _DAT_00e65340)) {
      obj = (UnityEngine_Object *)piVar2[2];
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8(_DAT_00e64378);
      }
      UnityEngine.Object::Destroy((void *)0x0,obj,(void *)0x0);
      pSVar3 = __this->enemyList;
      sStack_1c = enemyID;
      uVar1 = func_0x00bcd24c(_DAT_00e6385c,&sStack_1c);
      if (pSVar3 == (System_Collections_Hashtable *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pSVar3->klass + 0x1b4))
                (pSVar3,uVar1,*(undefined4 *)((int)pSVar3->klass + 0x1b8));
      return;
    }
  }
  func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
