/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$SetCountBadgeState
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetCountBadgeState (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackUI$$SetCountBadgeState
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetCountBadgeState
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI_o* __this, bool isActive, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackUI__SetCountBadgeState_2bc3808
               (long param_1,uint param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_24;
  
  if ((bRam000000000646f02d & 1) == 0) {
                    /* try { // try from 02cc382c to 02dc3837 has its CatchHandler @ 02cc39dc */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02cc3840 to 02dc384b has its CatchHandler @ 02cc39d4 */
    FUN_028c25b8(PTR_DAT_0606da70);
                    /* try { // try from 02cc3850 to 02dc385f has its CatchHandler @ 02cc39d0 */
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646f02d = 1;
  }
                    /* try { // try from 02cc3864 to 02dc3873 has its CatchHandler @ 02cc39cc */
  if (*(long *)(param_1 + 0x40) == 0) {
LAB_02cc397c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x40),param_2 & 1,0);
                    /* try { // try from 02cc3874 to 02dc387b has its CatchHandler @ 02cc39c8 */
  if ((param_2 & 1) == 0) {
    return;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x48);
                    /* try { // try from 02cc3880 to 02dc388b has its CatchHandler @ 02cc39c4 */
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar1 = PTR_DAT_0607cb28;
  if (plVar2 == (long *)0x0) goto LAB_02cc397c;
                    /* try { // try from 02cc38a0 to 02dc38a7 has its CatchHandler @ 02cc39c0 */
  if (*(long *)PTR_DAT_0607cb28 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar2 + 0x40));
    if (lVar3 == 0) goto LAB_02cc3984;
                    /* try { // try from 02cc38b8 to 02dc38c3 has its CatchHandler @ 02cc39bc */
    lVar3 = *(long *)puVar1;
  }
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_FUN_028d9024();
                    /* try { // try from 02cc38dc to 02dc38e7 has its CatchHandler @ 02cc39f8 */
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02cc397c;
    uStack_24 = *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x18);
                    /* try { // try from 02cc38f4 to 02dc38ff has its CatchHandler @ 02cc3a04 */
    lVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
                    /* try { // try from 02cc3900 to 02dc39a7 has its CatchHandler @ 02cc3748 */
    if ((lVar3 != 0) &&
       (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02cc3984:
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,0);
    }
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024(plVar2 + 5,lVar3);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2,0)
      ;
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar6,uVar5,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

