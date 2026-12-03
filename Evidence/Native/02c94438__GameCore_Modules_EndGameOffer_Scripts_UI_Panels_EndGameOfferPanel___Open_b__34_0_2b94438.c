/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$<Open>b__34_0
bool _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel___Open_b__34_0 (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$<Open>b__34_0
   bool _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel___Open_b__34_0
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, const MethodInfo*
   method); */

uint _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel___Open_b__34_0_2b94438
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ee76 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ee76 = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480898 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0,0);
    bRam0000000006480898 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__CompareBaseObjects_586c370(uVar3,0);
  return ~uVar2 & 1;
}

