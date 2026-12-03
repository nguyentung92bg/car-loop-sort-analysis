/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AcquireUndoInputLock
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AcquireUndoInputLock (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AcquireUndoInputLock
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AcquireUndoInputLock
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AcquireUndoInputLock_2920fe8
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a21004 to 02b2100b has its CatchHandler @ 02a21114 */
                    /* try { // try from 02a2100c to 02b2102f has its CatchHandler @ 02a20950 */
  if ((bRam000000000646d905 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d905 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02a21030 to 02b21043 has its CatchHandler @ 02a21080 */
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
                    /* try { // try from 02a2105c to 02b21063 has its CatchHandler @ 02a21068 */
  plVar4 = (long *)(param_1 + 0xd8);
  lVar5 = *plVar4;
                    /* try { // try from 02a21064 to 02b210b3 has its CatchHandler @ 02a20950 */
                    /* catch() { ... } // from try @ 02a2105c with catch @ 02a21068 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar5,0,0);
                    /* catch() { ... } // from try @ 02a21030 with catch @ 02a21080 */
  if ((uVar3 & 1) != 0) {
    lVar5 = *plVar4;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* catch() { ... } // from try @ 02a20c68 with catch @ 02a2109c */
                    /* catch() { ... } // from try @ 02a20bf0 with catch @ 02a210a0 */
                    /* catch() { ... } // from try @ 02a20a64 with catch @ 02a210a4 */
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar5,param_2,0);
                    /* catch() { ... } // from try @ 02a209fc with catch @ 02a210a8 */
    if ((uVar3 & 1) != 0) {
                    /* catch() { ... } // from try @ 02a20c4c with catch @ 02a210ac */
      _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ReleaseUndoInputLock_29213e8
                (param_1);
    }
  }
                    /* try { // try from 02a210b4 to 02b210bb has its CatchHandler @ 02a210c0 */
  *plVar4 = param_2;
                    /* catch() { ... } // from try @ 02a210b4 with catch @ 02a210c0 */
  thunk_FUN_028d9024(plVar4,param_2);
                    /* catch() { ... } // from try @ 02a20bd4 with catch @ 02a210c4 */
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_2 + 0x50) | 0x40;
    if (uVar1 != *(uint *)(param_2 + 0x50)) {
      lVar5 = *(long *)(param_2 + 0x58);
      *(uint *)(param_2 + 0x50) = uVar1;
      if (lVar5 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c6f2d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar5 + 0x18))
                  (*(undefined8 *)(lVar5 + 0x40),uVar1,*(undefined8 *)(lVar5 + 0x28));
        return;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

