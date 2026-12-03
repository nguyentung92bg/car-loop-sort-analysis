/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetLabelText
void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLabelText (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.BoosterIndicator$$SetLabelText
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLabelText
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator_o* __this, System_String_o*
   text, const MethodInfo* method); */

ulong _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__SetLabelText_2bac0a0
                (long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  
                    /* try { // try from 02cac0a8 to 02dac0ab has its CatchHandler @ 02cac420 */
  if ((bRam000000000646ef60 & 1) == 0) {
                    /* try { // try from 02cac0bc to 02dac0db has its CatchHandler @ 02cac430 */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ef60 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  lVar3 = *(long *)(param_1 + 0x78);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((uVar1 & 1) != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*pcRam00000000064806b0)(lVar3,0);
    return uVar1;
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
                    /* try { // try from 02cac110 to 02dac113 has its CatchHandler @ 02cac408 */
                    /* try { // try from 02cac114 to 02dac11f has its CatchHandler @ 02cac418 */
  plVar4 = *(long **)(param_1 + 0x80);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02cac128 to 02dac12f has its CatchHandler @ 02cac410 */
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,param_2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar2 = (**(code **)(*plVar4 + 0x548))(plVar4,*(undefined8 *)(*plVar4 + 0x550));
  uVar1 = System_String__op_Inequality_4d37bc4(uVar2,param_2,0);
  if ((uVar1 & 1) != 0) {
    uVar1 = (**(code **)(*plVar4 + 0x558))(plVar4,param_2,*(undefined8 *)(*plVar4 + 0x560));
  }
  return uVar1;
}

