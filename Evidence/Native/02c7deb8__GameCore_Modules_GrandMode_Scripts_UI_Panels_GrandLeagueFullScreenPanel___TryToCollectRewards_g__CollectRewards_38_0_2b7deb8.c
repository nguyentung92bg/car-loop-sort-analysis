/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$<TryToCollectRewards>g__CollectRewards|38_0
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___TryToCollectRewards_g__CollectRewards_38_0 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueFullScreenPanel$$<TryToCollectRewards>g__CollectRewards|38_0
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___TryToCollectRewards_g__CollectRewards_38_0
   (const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueFullScreenPanel___TryToCollectRewards_g__CollectRewards_38_0_2b7deb8
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_060802a0;
                    /* catch() { ... } // from try @ 02c7ddc4 with catch @ 02c7deb8
                       catch() { ... } // from try @ 02c7dea8 with catch @ 02c7deb8 */
  puVar1 = PTR_DAT_060724a0;
                    /* try { // try from 02c7debc to 02d7debf has its CatchHandler @ 02c7dec8 */
                    /* try { // try from 02c7dec0 to 02d7decb has its CatchHandler @ 02c7d8b8 */
                    /* catch() { ... } // from try @ 02c7debc with catch @ 02c7dec8 */
                    /* try { // try from 02c7ded8 to 02d7df27 has its CatchHandler @ 02c7ded8
                       catch() { ... } // from try @ 02c7ded8 with catch @ 02c7ded8
                       catch() { ... } // from try @ 02c7e0ec with catch @ 02c7ded8
                       catch() { ... } // from try @ 02c7e1cc with catch @ 02c7ded8
                       catch() { ... } // from try @ 02c7e21c with catch @ 02c7ded8
                       catch() { ... } // from try @ 02c7e300 with catch @ 02c7ded8 */
  if ((bRam000000000646eda8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0607aaf0);
    FUN_028c25b8(PTR_DAT_0607aaf8);
    FUN_028c25b8(PTR_DAT_0607ab00);
                    /* try { // try from 02c7df28 to 02d7df2b has its CatchHandler @ 02c7e1e0 */
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_060802a8);
                    /* try { // try from 02c7df40 to 02d7df43 has its CatchHandler @ 02c7e1d4 */
                    /* try { // try from 02c7df44 to 02d7df63 has its CatchHandler @ 02c7e1dc */
    FUN_028c25b8(PTR_DAT_060802b0);
    FUN_028c25b8(PTR_DAT_060802a0);
    bRam000000000646eda8 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02c7df68 to 02d7df73 has its CatchHandler @ 02c7e1d8 */
  System_Object___ctor_4ef61b4(lVar5,0);
  if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) || (lVar5 == 0)) {
LAB_02c7e084:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c7df88 to 02d7e053 has its CatchHandler @ 02c7e1ec */
  plVar9 = (long *)(lVar5 + 0x10);
  *plVar9 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x30);
  thunk_FUN_028d9024(plVar9);
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  puVar1 = PTR_DAT_060713e0;
  if (*plVar9 == 0) goto LAB_02c7e084;
  lVar8 = *(long *)(*plVar9 + 0x10);
  if (lVar8 != 0) {
    uStack_28 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58
              (&uStack_28,*(undefined4 *)(lVar8 + 0x18),*(undefined8 *)PTR_DAT_0607aaf8);
    if (((char)uStack_28 != '\0') && (uStack_28._4_4_ - 1U < 2)) {
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      uVar7 = *(undefined8 *)PTR_DAT_060802a8;
      goto LAB_02c7e024;
    }
  }
  puVar4 = PTR_DAT_060802b0;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  uVar7 = *(undefined8 *)puVar4;
LAB_02c7e024:
  System_Func_UniTask____ctor_4a5557c(uVar6,lVar5,uVar7,0);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar7,uVar6,0,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02c7e064 to 02d7e0eb has its CatchHandler @ 02c7e1e8 */
  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar7,1,1,0);
  return;
}

