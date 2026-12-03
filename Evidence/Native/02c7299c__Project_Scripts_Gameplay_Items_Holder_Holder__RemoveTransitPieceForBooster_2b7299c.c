/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RemoveTransitPieceForBooster
bool _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveTransitPieceForBooster (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$RemoveTransitPieceForBooster
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveTransitPieceForBooster
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_Items_Holder_Holder__RemoveTransitPieceForBooster_2b7299c
          (long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c729a4 to 02d729af has its CatchHandler @ 02c72ec8 */
                    /* try { // try from 02c729bc to 02d729c7 has its CatchHandler @ 02c72ec4 */
  if ((bRam000000000646ed23 & 1) == 0) {
                    /* try { // try from 02c729c8 to 02d729d3 has its CatchHandler @ 02c72ec0 */
    FUN_028c25b8(PTR_DAT_06072250);
    FUN_028c25b8(PTR_DAT_06073690);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02c729e8 to 02d72a07 has its CatchHandler @ 02c72ef0 */
    bRam000000000646ed23 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  puVar1 = PTR_DAT_06073690;
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 02c72acc to 02d72ad7 has its CatchHandler @ 02c72e9c */
    return 0;
  }
  if (*(long *)(param_1 + 0xa0) == 0) goto LAB_02c72ad4;
                    /* try { // try from 02c72a28 to 02d72a2f has its CatchHandler @ 02c72eb8 */
  uVar2 = System_Collections_Generic_List_object___Remove_35b4ea8
                    (*(long *)(param_1 + 0xa0),param_2,*(undefined8 *)PTR_DAT_06073690);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 02c72a3c to 02d72a53 has its CatchHandler @ 02c72eb4 */
    if (*(long *)(param_1 + 0xa8) == 0) goto LAB_02c72ad4;
                    /* try { // try from 02c72a54 to 02d72a5f has its CatchHandler @ 02c72eb0 */
    uVar2 = System_Collections_Generic_List_object___Contains_35b3b80
                      (*(long *)(param_1 + 0xa8),param_2,*(undefined8 *)PTR_DAT_06072250);
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    if (*(long *)(param_1 + 0xa8) == 0) goto LAB_02c72ad4;
                    /* try { // try from 02c72a68 to 02d72a87 has its CatchHandler @ 02c72eec */
    System_Collections_Generic_List_object___Remove_35b4ea8
              (*(long *)(param_1 + 0xa8),param_2,*(undefined8 *)puVar1);
  }
  if (param_2 != 0) {
    uVar3 = UnityEngine_Component__get_transform_58657bc(param_2,0);
                    /* try { // try from 02c72a88 to 02d72a97 has its CatchHandler @ 02c72eac */
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar3,0,0);
    lVar4 = UnityEngine_Component__get_transform_58657bc(param_2,0);
    if (lVar4 != 0) {
                    /* try { // try from 02c72a9c to 02d72aa7 has its CatchHandler @ 02c72ea8 */
      UnityEngine_Transform__SetParent_58745f4(lVar4,0,1,0);
                    /* try { // try from 02c72aac to 02d72abb has its CatchHandler @ 02c72ea4 */
      lVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_GameplayController_2b6c8f8();
      if (lVar4 != 0) {
        _Project_Scripts_Gameplay_Controllers_GameplayController__RemoveGameUnitOnConveyorCount_2a1c518
                  (lVar4,param_2,0);
        return 1;
                    /* try { // try from 02c72ac0 to 02d72acb has its CatchHandler @ 02c72ea0 */
      }
    }
  }
LAB_02c72ad4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

