/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$OnReset
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__OnReset (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e4c5bc) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d0) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d4) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$OnReset
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__OnReset
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, const MethodInfo* method);
    */

undefined4
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__OnReset_2bc3aa0(undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
  lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  puVar1 = PTR_DAT_0606ff70;
  if ((bRam000000000646fe30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70,0,0);
    bRam000000000646fe30 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fd8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0608b0a8);
    bRam000000000646fd8f = 1;
  }
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0
                      (0,1,1,lVar3,0,0,0,0,in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
  }
  return uVar2;
}

