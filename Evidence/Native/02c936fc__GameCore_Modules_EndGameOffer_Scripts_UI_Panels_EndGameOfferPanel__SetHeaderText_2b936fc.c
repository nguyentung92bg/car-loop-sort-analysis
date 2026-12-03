/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$SetHeaderText
void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__SetHeaderText (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, int32_t gameFailReason, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.UI.Panels.EndGameOfferPanel$$SetHeaderText
   void _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__SetHeaderText
   (_GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel_o* __this, int32_t
   gameFailReason, const MethodInfo* method); */

ulong _GameCore_Modules_EndGameOffer_Scripts_UI_Panels_EndGameOfferPanel__SetHeaderText_2b936fc
                (long param_1,int param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  int iStack_24;
  
  if ((bRam000000000646ee6b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606f440);
    FUN_028c25b8(PTR_DAT_060809e0);
    FUN_028c25b8(PTR_DAT_060809e8);
    FUN_028c25b8(PTR_DAT_060809f0);
    FUN_028c25b8(PTR_DAT_060809f8);
    bRam000000000646ee6b = 1;
  }
  plVar8 = *(long **)(param_1 + 0x70);
                    /* try { // try from 02c93774 to 02d9377b has its CatchHandler @ 02c939d4 */
  if (1 < param_2 - 2U) {
    if (param_2 == 1) {
      puVar6 = (undefined8 *)PTR_DAT_060809e0;
      puVar7 = (undefined8 *)PTR_DAT_060809e8;
      if (*(int *)(*(long *)PTR_DAT_0606f440 + 0xe0) == 0) {
                    /* try { // try from 02c937c8 to 02d937f7 has its CatchHandler @ 02c939ac */
        FUN_028c272c();
        puVar6 = (undefined8 *)PTR_DAT_060809e0;
        puVar7 = (undefined8 *)PTR_DAT_060809e8;
      }
      goto LAB_02c937dc;
    }
    if (param_2 != 0) {
      iStack_24 = param_2;
      uVar2 = thunk_FUN_0284d920(PTR_DAT_060741f8);
      uVar2 = thunk_FUN_02879f80(uVar2,&iStack_24);
                    /* try { // try from 02c9384c to 02d938ff has its CatchHandler @ 02c939a4 */
      thunk_FUN_0284d920(PTR_DAT_06080a00);
      uVar4 = thunk_FUN_0287a350();
      uVar3 = thunk_FUN_0284d920(PTR_DAT_06080a08);
      System_ArgumentOutOfRangeException___ctor_4e28114(uVar4,uVar3,uVar2,0,0);
      uVar2 = thunk_FUN_0284d920(PTR_DAT_06080a10);
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar4,uVar2);
    }
  }
                    /* try { // try from 02c93788 to 02d9378b has its CatchHandler @ 02c9399c */
  puVar6 = (undefined8 *)PTR_DAT_060809f0;
  puVar7 = (undefined8 *)PTR_DAT_060809f8;
  if (*(int *)(*(long *)PTR_DAT_0606f440 + 0xe0) == 0) {
    FUN_028c272c();
    puVar6 = (undefined8 *)PTR_DAT_060809f0;
    puVar7 = (undefined8 *)PTR_DAT_060809f8;
  }
LAB_02c937dc:
  puVar1 = PTR_DAT_060711c8;
  uVar2 = Lean_Localization_LeanLocalization__GetTranslationText_288cb10(*puVar7,*puVar6,1,0);
                    /* try { // try from 02c937fc to 02d93807 has its CatchHandler @ 02c93994 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02c93824 to 02d93827 has its CatchHandler @ 02c93988 */
                    /* try { // try from 02c9382c to 02d93837 has its CatchHandler @ 02c93990 */
  if ((bRam000000000646fb4f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,uVar2,0,0);
    bRam000000000646fb4f = 1;
  }
  if (plVar8 != (long *)0x0) {
    uVar4 = (**(code **)(*plVar8 + 0x548))(plVar8,*(undefined8 *)(*plVar8 + 0x550));
    uVar5 = System_String__op_Inequality_4d37bc4(uVar4,uVar2,0);
    if ((uVar5 & 1) != 0) {
      uVar5 = (**(code **)(*plVar8 + 0x558))(plVar8,uVar2,*(undefined8 *)(*plVar8 + 0x560));
    }
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

