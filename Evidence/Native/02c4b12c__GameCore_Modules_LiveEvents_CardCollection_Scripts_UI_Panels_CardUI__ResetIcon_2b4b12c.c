/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$ResetIcon
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ResetIcon (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$ResetIcon
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ResetIcon
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ResetIcon_2b4b12c
               (long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 extraout_x1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
                    /* try { // try from 02c4b134 to 02d4b137 has its CatchHandler @ 02c4b544 */
                    /* try { // try from 02c4b140 to 02d4b147 has its CatchHandler @ 02c4b55c */
  if ((bRam000000000646ebdb & 1) == 0) {
                    /* try { // try from 02c4b154 to 02d4b173 has its CatchHandler @ 02c4b558 */
    FUN_028c25b8(PTR_DAT_0607e748);
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_0607f370);
    FUN_028c25b8(PTR_DAT_0607f378);
                    /* try { // try from 02c4b180 to 02d4b19f has its CatchHandler @ 02c4b554 */
    bRam000000000646ebdb = 1;
  }
  uStack_48 = *(undefined8 *)(param_1 + 0x128);
  uStack_50 = *(undefined8 *)(param_1 + 0x120);
  uStack_40 = *(undefined8 *)(param_1 + 0x130);
  if ((char)uStack_50 != '\0') {
    if ((*(long *)(param_1 + 0x28) == 0) ||
       (lVar3 = System_Lazy_object___get_Value_34b5d60
                          (*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06074238),
       puVar2 = PTR_DAT_0607f378, lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 02c4b1bc to 02d4b1bf has its CatchHandler @ 02c4b520 */
    puVar1 = (undefined8 *)(param_1 + 0x120);
                    /* try { // try from 02c4b1c0 to 02d4b1d7 has its CatchHandler @ 02c4b540 */
    if (lVar3 != 0) {
      uStack_48 = *(undefined8 *)(param_1 + 0x128);
      uStack_50 = *puVar1;
      uStack_40 = *(undefined8 *)(param_1 + 0x130);
                    /* try { // try from 02c4b1e4 to 02d4b1eb has its CatchHandler @ 02c4b53c */
      uVar4 = System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                        (&uStack_50,*(undefined8 *)PTR_DAT_0607f378);
      uStack_48 = *(undefined8 *)(param_1 + 0x128);
      uStack_50 = *puVar1;
      uStack_40 = *(undefined8 *)(param_1 + 0x130);
                    /* try { // try from 02c4b1fc to 02d4b21b has its CatchHandler @ 02c4b550 */
      System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                (&uStack_50,*(undefined8 *)puVar2);
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__ResetCardIcon_2b3a434
                (lVar3,uVar4,extraout_x1,0);
    }
    uStack_50 = 0;
    uStack_48 = 0;
                    /* try { // try from 02c4b228 to 02d4b233 has its CatchHandler @ 02c4b538 */
    uStack_40 = 0;
    *puVar1 = 0;
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    thunk_FUN_028d9024(param_1 + 0x128,0);
  }
                    /* try { // try from 02c4b23c to 02d4b243 has its CatchHandler @ 02c4b534 */
                    /* try { // try from 02c4b248 to 02d4b257 has its CatchHandler @ 02c4b530 */
  return;
}

