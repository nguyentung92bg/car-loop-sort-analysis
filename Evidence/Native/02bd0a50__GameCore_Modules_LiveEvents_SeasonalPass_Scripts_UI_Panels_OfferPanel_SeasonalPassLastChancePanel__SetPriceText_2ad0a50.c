/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$SetPriceText
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetPriceText (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, System_String_o* price, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$SetPriceText
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetPriceText
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, System_String_o* price, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__SetPriceText_2ad0a50
                (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02bd0a70 to 02cd0d97 has its CatchHandler @ 02bd0a70
                       catch() { ... } // from try @ 02bd0a70 with catch @ 02bd0a70
                       catch() { ... } // from try @ 02bd0ec0 with catch @ 02bd0a70
                       catch() { ... } // from try @ 02bd0f1c with catch @ 02bd0a70
                       catch() { ... } // from try @ 02bd0f54 with catch @ 02bd0a70
                       catch() { ... } // from try @ 02bd0f84 with catch @ 02bd0a70 */
  if ((bRam000000000646e7c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e7c5 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) == 0) {
    return uVar2;
  }
  plVar3 = *(long **)(param_1 + 0x60);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = (**(code **)(*plVar3 + 0x548))(plVar3,*(undefined8 *)(*plVar3 + 0x550));
  uVar2 = System_String__op_Inequality_4d37bc4(uVar4,param_2,0);
  if ((uVar2 & 1) != 0) {
    uVar2 = (**(code **)(*plVar3 + 0x558))(plVar3,param_2,*(undefined8 *)(*plVar3 + 0x560));
  }
  return uVar2;
}

