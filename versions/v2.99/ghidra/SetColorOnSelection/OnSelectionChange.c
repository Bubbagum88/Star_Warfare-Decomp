// SetColorOnSelection - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SetColorOnSelection__OnSelectionChange (SetColorOnSelection_o* __this, System_String_o* val, const MethodInfo* method);
// RVA 0x1cfcb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Exceeded maximum restarts with more pending */

void SetColorOnSelection::OnSelectionChange
               (SetColorOnSelection *__this,System_String *val,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  void *pvVar3;
  uint uVar4;
  UIWidget *pUVar5;
  UnityEngine_Color value;
  undefined1 extraout_var [12];
  void *apvStack_2c [4];
  uint uStack_1c;
  
  if (cRam00e7247d == '\0') {
    func_0x00b9583c(0x24b7);
    cRam00e7247d = '\x01';
  }
  uStack_1c = 0;
  pUVar5 = __this->mWidget;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar5,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                       ((UnityEngine_Component *)__this,_DAT_00e6894c);
    __this->mWidget = (UIWidget *)pUVar2;
  }
  if (val != (System_String *)0x0) {
    pvVar3 = (void *)**(int **)(_DAT_00e65ae0 + 0x50);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)func_0x00bcd2dc(_DAT_00e635f0);
      System.Collections.Generic.Dictionary<object,_int>::_ctor(pvVar3,7,_DAT_00e65eb0);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
        System.Collections.Generic.Dictionary<object,_int>::Add
                  ((void *)0x0,_DAT_00e71b04,0,_DAT_00e65eb4);
        func_0x00bbf674();
        System.Collections.Generic.Dictionary<object,_int>::Add
                  ((void *)0x0,_DAT_00e71b08,1,_DAT_00e65eb4);
        func_0x00bbf674();
        System.Collections.Generic.Dictionary<object,_int>::Add
                  ((void *)0x0,_DAT_00e71b0c,2,_DAT_00e65eb4);
        func_0x00bbf674();
        System.Collections.Generic.Dictionary<object,_int>::Add
                  ((void *)0x0,_DAT_00e71b10,3,_DAT_00e65eb4);
        func_0x00bbf674();
        System.Collections.Generic.Dictionary<object,_int>::Add
                  ((void *)0x0,_DAT_00e71b14,4,_DAT_00e65eb4);
        func_0x00bbf674();
        System.Collections.Generic.Dictionary<object,_int>::Add
                  ((void *)0x0,_DAT_00e71b18,5,_DAT_00e65eb4);
        func_0x00bbf674();
      }
      else {
        System.Collections.Generic.Dictionary<object,_int>::Add
                  (pvVar3,_DAT_00e71b04,0,_DAT_00e65eb4);
        System.Collections.Generic.Dictionary<object,_int>::Add
                  (pvVar3,_DAT_00e71b08,1,_DAT_00e65eb4);
        System.Collections.Generic.Dictionary<object,_int>::Add
                  (pvVar3,_DAT_00e71b0c,2,_DAT_00e65eb4);
        System.Collections.Generic.Dictionary<object,_int>::Add
                  (pvVar3,_DAT_00e71b10,3,_DAT_00e65eb4);
        System.Collections.Generic.Dictionary<object,_int>::Add
                  (pvVar3,_DAT_00e71b14,4,_DAT_00e65eb4);
        System.Collections.Generic.Dictionary<object,_int>::Add
                  (pvVar3,_DAT_00e71b18,5,_DAT_00e65eb4);
      }
      System.Collections.Generic.Dictionary<object,_int>::Add(pvVar3,_DAT_00e71b1c,6,_DAT_00e65eb4);
      **(undefined4 **)(_DAT_00e65ae0 + 0x50) = pvVar3;
      pvVar3 = (void *)**(int **)(_DAT_00e65ae0 + 0x50);
      if (pvVar3 == (void *)0x0) {
        func_0x00bbf674();
        pvVar3 = (void *)0x0;
      }
    }
    bVar1 = System.Collections.Generic.Dictionary<object,_int>::TryGetValue
                      (pvVar3,val,(int *)&uStack_1c,_DAT_00e65eb8);
    if (bVar1) {
      uVar4 = uStack_1c;
      if (6 < uStack_1c) {
        uVar4 = 0xfffffff8;
      }
      switch(uVar4) {
      case 0:
        pUVar5 = __this->mWidget;
        value = UnityEngine.Color::get_white(apvStack_2c,(void *)0x0);
        if (pUVar5 == (UIWidget *)0x0) {
          value.r = (float)func_0x00bbf674();
          value.g = (float)extraout_var._0_4_;
          value.b = (float)extraout_var._4_4_;
          value.a = (float)extraout_var._8_4_;
        }
        UIWidget::set_color(pUVar5,value,apvStack_2c[0]);
      }
    }
  }
  return;
}
