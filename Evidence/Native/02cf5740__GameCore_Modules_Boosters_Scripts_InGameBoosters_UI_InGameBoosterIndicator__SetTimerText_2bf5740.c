/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$SetTimerText
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetTimerText (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$SetTimerText
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetTimerText
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this,
   System_String_o* text, const MethodInfo* method); */

ulong _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__SetTimerText_2bf5740
                (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  
  _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__AnimateTexts_2bf576c
            ();
  uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_UI_BoosterIndicator__get_VisibleTime_2baafdc
                    (param_1,0);
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02cf5758 to 02df579f has its CatchHandler @ 02cf5b74 */
  if ((bRam000000000646ef5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar3,0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ef5e = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0xc0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) == 0) {
    return uVar2;
  }
  plVar4 = *(long **)(param_1 + 0xc0);
  if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar3,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = (**(code **)(*plVar4 + 0x548))(plVar4,*(undefined8 *)(*plVar4 + 0x550));
  uVar2 = System_String__op_Inequality_4d37bc4(uVar5,uVar3,0);
  if ((uVar2 & 1) != 0) {
    uVar2 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar3,*(undefined8 *)(*plVar4 + 0x560));
  }
  return uVar2;
}

