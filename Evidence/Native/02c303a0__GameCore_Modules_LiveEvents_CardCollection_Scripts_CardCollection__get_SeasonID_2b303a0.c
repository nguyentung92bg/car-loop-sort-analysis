/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_SeasonID
System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_SeasonID (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_SeasonID
   System_String_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_SeasonID
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_SeasonID_2b303a0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_28;
  
  puVar3 = PTR_DAT_0607e838;
  puVar1 = PTR_DAT_0606da70;
                    /* try { // try from 02c303c4 to 02d30447 has its CatchHandler @ 02c30e18 */
  if ((bRam000000000646eb01 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e838);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606dd60);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606ed18);
    FUN_028c25b8(PTR_DAT_0606fca8);
    bRam000000000646eb01 = 1;
  }
  puVar2 = PTR_DAT_0606fca8;
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar3);
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(lVar5 + 0x58);
  }
                    /* try { // try from 02c30450 to 02d30457 has its CatchHandler @ 02c30e00 */
  lVar7 = *(long *)puVar2;
  if (lVar5 != 0) {
    lVar7 = lVar5;
  }
                    /* try { // try from 02c3045c to 02d30473 has its CatchHandler @ 02c30e30 */
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c30474 to 02d3048b has its CatchHandler @ 02c30e2c */
  if ((lVar7 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
LAB_02c30584:
    uVar6 = thunk_FUN_02887bb8();
                    /* try { // try from 02c30588 to 02d3058b has its CatchHandler @ 02c30d84 */
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,0);
  }
  puVar1 = PTR_DAT_0606ed18;
  if ((int)plVar4[3] != 0) {
    plVar4[4] = lVar7;
    thunk_FUN_028d9024(plVar4 + 4,lVar7);
    lVar5 = *(long *)puVar1;
    if (lVar5 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40));
                    /* try { // try from 02c304ac to 02d304b7 has its CatchHandler @ 02c30e10 */
      if (lVar5 == 0) goto LAB_02c30584;
      lVar5 = *(long *)puVar1;
    }
    puVar3 = PTR_DAT_060711c8;
    puVar1 = PTR_DAT_0606dd60;
                    /* try { // try from 02c304bc to 02d304bf has its CatchHandler @ 02c30e28 */
    if (1 < *(uint *)(plVar4 + 3)) {
                    /* try { // try from 02c304d8 to 02d304df has its CatchHandler @ 02c30e24 */
      plVar4[5] = lVar5;
                    /* try { // try from 02c304e0 to 02d304e7 has its CatchHandler @ 02c30df8 */
      thunk_FUN_028d9024();
                    /* try { // try from 02c304ec to 02d30507 has its CatchHandler @ 02c30e20 */
      uVar6 = (**(code **)(*param_1 + 0x1f8))(param_1,*(undefined8 *)(*param_1 + 0x200));
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      uStack_28 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeSeconds_2d091c4
                            (uVar6,0);
                    /* try { // try from 02c30524 to 02d3052b has its CatchHandler @ 02c30db8 */
      lVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_28);
                    /* try { // try from 02c30530 to 02d3053f has its CatchHandler @ 02c30df4 */
                    /* try { // try from 02c30540 to 02d30543 has its CatchHandler @ 02c30d9c */
      if ((lVar5 != 0) &&
         (lVar7 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0))
      goto LAB_02c30584;
                    /* try { // try from 02c3054c to 02d30553 has its CatchHandler @ 02c30db4 */
      if (2 < *(uint *)(plVar4 + 3)) {
                    /* try { // try from 02c30558 to 02d3055b has its CatchHandler @ 02c30d98 */
        plVar4[6] = lVar5;
        thunk_FUN_028d9024(plVar4 + 6,lVar5);
                    /* try { // try from 02c30564 to 02d3056b has its CatchHandler @ 02c30d94 */
        _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0);
                    /* try { // try from 02c30570 to 02d30573 has its CatchHandler @ 02c30d90 */
                    /* try { // try from 02c30578 to 02d3057b has its CatchHandler @ 02c30d8c */
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c30580 to 02d30583 has its CatchHandler @ 02c30d88 */
  FUN_028c2854();
}

