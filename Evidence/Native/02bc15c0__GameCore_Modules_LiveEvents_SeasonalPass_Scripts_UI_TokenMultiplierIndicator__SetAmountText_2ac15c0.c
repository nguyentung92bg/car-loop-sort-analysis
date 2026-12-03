/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.TokenMultiplierIndicator$$SetAmountText
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator__SetAmountText (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.TokenMultiplierIndicator$$SetAmountText
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator__SetAmountText
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_TokenMultiplierIndicator__SetAmountText_2ac15c0
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e74f & 1) == 0) {
                    /* try { // try from 02bc15e8 to 02cc15ef has its CatchHandler @ 02bc1fb8 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06074708);
                    /* try { // try from 02bc1608 to 02cc160f has its CatchHandler @ 02bc2088 */
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072460);
                    /* try { // try from 02bc1628 to 02cc1647 has its CatchHandler @ 02bc2004 */
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646e74f = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_0607cb28;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 02bc1654 to 02cc165b has its CatchHandler @ 02bc1fb4 */
    if (*(long *)PTR_DAT_0607cb28 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_02bc1760;
                    /* try { // try from 02bc166c to 02cc168b has its CatchHandler @ 02bc2074 */
      lVar3 = *(long *)puVar1;
    }
    puVar1 = PTR_DAT_06072460;
    if ((int)plVar2[3] != 0) {
      plVar2[4] = lVar3;
      thunk_FUN_028d9024();
                    /* try { // try from 02bc16a8 to 02cc16bf has its CatchHandler @ 02bc2000 */
      if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
         (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                            (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06074708),
         puVar1 = PTR_DAT_0606e950, lVar3 == 0)) goto LAB_02bc1758;
      uStack_24 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_SuperPassTokenMultiplier_2ab7438
                            ();
      lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_24);
                    /* try { // try from 02bc16d8 to 02cc16db has its CatchHandler @ 02bc1fac */
                    /* try { // try from 02bc16dc to 02cc16e7 has its CatchHandler @ 02bc2044 */
      if ((lVar3 != 0) &&
         (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02bc1760:
        uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar6,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (1 < *(uint *)(plVar2 + 3)) {
                    /* try { // try from 02bc1704 to 02cc1707 has its CatchHandler @ 02bc1fec */
                    /* try { // try from 02bc1708 to 02cc170f has its CatchHandler @ 02bc1fe8 */
        plVar2[5] = lVar3;
        thunk_FUN_028d9024(plVar2 + 5,lVar3);
                    /* try { // try from 02bc171c to 02cc171f has its CatchHandler @ 02bc1f90 */
                    /* try { // try from 02bc1720 to 02cc1737 has its CatchHandler @ 02bc1fe4 */
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar2,0);
                    /* try { // try from 02bc173c to 02cc1747 has its CatchHandler @ 02bc1fe0 */
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar5,0,0);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bc175c to 02cc17ef has its CatchHandler @ 02bc204c */
    FUN_028c2854();
  }
LAB_02bc1758:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

