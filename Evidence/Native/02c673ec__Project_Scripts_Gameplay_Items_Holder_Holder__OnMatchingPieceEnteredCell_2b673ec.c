/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$OnMatchingPieceEnteredCell
void _Project_Scripts_Gameplay_Items_Holder_Holder__OnMatchingPieceEnteredCell (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* piece, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$OnMatchingPieceEnteredCell
   void _Project_Scripts_Gameplay_Items_Holder_Holder__OnMatchingPieceEnteredCell
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* piece, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Items_Holder_Holder__OnMatchingPieceEnteredCell_2b673ec
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  float fVar9;
  
  puVar1 = PTR_DAT_060733e0;
                    /* try { // try from 02c67404 to 02d6740b has its CatchHandler @ 02c676ac */
  if ((bRam000000000646ed11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733e0);
    FUN_028c25b8(PTR_DAT_0607fd88);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02c67444 to 02d6746b has its CatchHandler @ 02c676b4 */
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071ac8);
    bRam000000000646ed11 = 1;
  }
  puVar2 = PTR_DAT_06070f10;
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  puVar4 = PTR_DAT_0607fd88;
  puVar3 = PTR_DAT_06071ac8;
  puVar1 = PTR_DAT_06070080;
                    /* try { // try from 02c67478 to 02d6747b has its CatchHandler @ 02c67680 */
                    /* try { // try from 02c67484 to 02d6748b has its CatchHandler @ 02c676a8 */
  if ((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
       (lVar8 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar8 != 0)) &&
      (lVar8 = *(long *)(lVar8 + 0x40), lVar8 != 0)) &&
     (lVar8 = *(long *)(lVar8 + 0x20), lVar8 != 0)) {
    fVar9 = **(float **)(lVar5 + 0xb8);
                    /* try { // try from 02c674c4 to 02d674eb has its CatchHandler @ 02c676b0 */
    _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromCheckPoints_292198c
              (lVar8,param_2,0);
    _Project_Scripts_Gameplay_Items_Holder_Holder__IncreaseTransferredUnitCount_2b6fadc(param_1,1);
    lVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__MoveUnitIntoCell_2b69d04
                      (1.0 / fVar9,param_1,param_2,3);
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02c67508 to 02d67523 has its CatchHandler @ 02c676a0 */
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,param_1,*(undefined8 *)puVar4,0);
    uVar7 = *(undefined8 *)puVar3;
                    /* try { // try from 02c67524 to 02d675e7 has its CatchHandler @ 02c66f24 */
    if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
      *(undefined8 *)(lVar5 + 0x80) = uVar6;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x80),uVar6,uVar7);
    }
    return lVar5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

