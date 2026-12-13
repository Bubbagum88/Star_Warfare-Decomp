// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__PlayBagUVAnimation (Player_o* __this, bool bPlay, const MethodInfo* method);
// RVA 0x301008

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayBagUVAnimation(Player *__this,bool bPlay,void *method)

{
  bool bVar1;
  UISprite *__this_00;
  UnityEngine_Material *__this_01;
  code *pcVar2;
  undefined4 uVar3;
  UVOffsetScript *pUVar4;
  float extraout_s1;
  UnityEngine_Vector2 value;
  float extraout_s1_00;
  void *pvStack_20;
  undefined4 uStack_1c;
  
  if (cRam00e729d8 == '\0') {
    func_0x00b9583c(0x1f20);
    cRam00e729d8 = '\x01';
  }
  pUVar4 = __this->bagUVOffsetScript;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar4,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar4 = __this->bagUVOffsetScript;
    if (pUVar4 == (UVOffsetScript *)0x0) {
      func_0x00bbf674();
    }
    if (bPlay) {
      if (pcRam00e74c7c == (code *)0x0) {
        pcVar2 = (code *)func_0x00bebd04(&UNK_00c4556c);
        if (pcVar2 == (code *)0x0) {
          uVar3 = func_0x00bc07f0(&UNK_00c4556c);
          func_0x00bbf534(uVar3,0);
        }
        pcRam00e74c7c = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x00919858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00e74c7c)(pUVar4,1);
      return;
    }
    UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar4,false,(void *)0x0);
    pUVar4 = __this->bagUVOffsetScript;
    if (pUVar4 == (UVOffsetScript *)0x0) {
      func_0x00bbf674();
    }
    __this_00 = UnityEngine.Component::GetComponent<UISprite>
                          ((UnityEngine_Component *)pUVar4,_DAT_00e68948);
    if (__this_00 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    __this_01 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)__this_00,(void *)0x0);
    uStack_1c = 0;
    pvStack_20 = (void *)0x0;
    value.x = (float)func_0x00ae916c(&pvStack_20,0x3f28f5c3,0x3f28f5c3,0);
    value.y = extraout_s1;
    if (__this_01 == (UnityEngine_Material *)0x0) {
      value.x = (float)func_0x00bbf674();
      value.y = extraout_s1_00;
    }
    UnityEngine.Material::SetTextureOffset(__this_01,_DAT_00e71890,value,pvStack_20);
  }
  return;
}
