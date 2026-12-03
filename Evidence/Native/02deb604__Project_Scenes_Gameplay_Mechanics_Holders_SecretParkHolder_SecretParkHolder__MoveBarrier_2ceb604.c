/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$MoveBarrier
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__MoveBarrier (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, UnityEngine_Vector3_o cellsParentLocalPosition, bool animate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$MoveBarrier
   void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__MoveBarrier
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this,
   UnityEngine_Vector3_o cellsParentLocalPosition, bool animate, const MethodInfo* method); */

long _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__MoveBarrier_2ceb604
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,ulong param_5)

{
  float fVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646fa12 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646fa12 = 1;
  }
  if (((param_5 & 1) != 0) &&
     (lVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFilledLineCount_2b73430(param_4,0),
     (int)lVar2 == 0)) {
    return lVar2;
  }
  uVar4 = _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__GetBarrierTargetPosition_2ceb7d4
                    (param_1,param_4);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_4 + 0xf8),0,0);
  lVar2 = *(long *)(param_4 + 0xf8);
  if ((param_5 & 1) != 0) {
    lVar2 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                      (uVar4,param_2,param_3,_UNK_012b5e5c,lVar2,0,0);
                    /* try { // try from 02deb6b4 to 02eeb6c3 has its CatchHandler @ 02deb6c4 */
                    /* catch() { ... } // from try @ 02deb5c8 with catch @ 02deb6c4
                       catch() { ... } // from try @ 02deb6b4 with catch @ 02deb6c4 */
                    /* try { // try from 02deb6c8 to 02eeb6cb has its CatchHandler @ 02deb6d4 */
    uVar4 = *(undefined8 *)PTR_DAT_06071670;
                    /* try { // try from 02deb6cc to 02eeb6d7 has its CatchHandler @ 02deb074 */
                    /* catch() { ... } // from try @ 02deb6c8 with catch @ 02deb6d4 */
    if ((lVar2 != 0) && (*(char *)(lVar2 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar2 + 0xb4) = 6;
      uVar3 = DG_Tweening_Core_Easing_EaseManager__IsFlashEase_2d7baa4(6,0,uVar4);
      if ((uVar3 & 1) != 0) {
        fVar1 = -2.1474836e+09;
        if (*(float *)(lVar2 + 0xc0) != INFINITY) {
          fVar1 = (float)(int)*(float *)(lVar2 + 0xc0);
        }
        *(float *)(lVar2 + 0xc0) = fVar1;
      }
      *(undefined8 *)(lVar2 + 0xb8) = 0;
      thunk_FUN_028d9024((undefined8 *)(lVar2 + 0xb8),0);
    }
    return lVar2;
  }
  if (lVar2 != 0) {
    if (pcRam0000000006480e10 == (code *)0x0) {
      pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
    }
    lVar2 = (*pcRam0000000006480e10)(lVar2,&stack0xffffffffffffffd0);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

