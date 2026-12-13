// Weapon - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Vector3_o Weapon__get_Center (Weapon_o* __this, const MethodInfo* method);
// RVA 0x2d03e0

/* WARNING: Removing unreachable block (ram,0x002e18b0) */
/* WARNING: Removing unreachable block (ram,0x002e1824) */
/* WARNING: Removing unreachable block (ram,0x002e0e30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3 Weapon::get_Center(Weapon *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  int in_r2;
  int unaff_r5;
  int unaff_r7;
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar3;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  
  UVar3.x = (float)func_0x00bbf674(0,unaff_r7 << 2,in_r2,0xe5900000,0xe5900000,&UNK_00b82b40);
  UVar3.y = (float)(int)extraout_var;
  UVar3.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  pUVar1 = UnityEngine.Transform::Find
                     ((UnityEngine_Transform *)&UNK_002e0ad0,_DAT_00e721c8,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_00;
    UVar3.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  if ((UnityEngine_GameObject *)(unaff_r5 - in_r2) == (UnityEngine_GameObject *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_01;
    UVar3.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
  }
  pUVar1 = UnityEngine.GameObject::get_transform
                     ((UnityEngine_GameObject *)(unaff_r5 - in_r2),(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_02;
    UVar3.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
  }
  pUVar1 = UnityEngine.Transform::Find(pUVar1,_DAT_00e721cc,(void *)0x0);
  if (pUVar1 == (UnityEngine_Transform *)0x0) {
    UVar3.x = (float)func_0x00bbf674();
    UVar3.y = (float)(int)extraout_var_03;
    UVar3.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)pUVar1,_DAT_00e68948);
  System.Collections.Generic.List<Renderer>::Add
            (&UNK_00b82b40,(UnityEngine_Renderer *)pUVar2,_DAT_00e69a0c);
  System.Collections.Generic.List<Renderer>::ToArray(&UNK_00b82b40,_DAT_00e69a10);
  return UVar3;
}
