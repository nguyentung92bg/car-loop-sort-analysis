/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RequestUndo
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RequestUndo (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Action_o* onConfirmed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RequestUndo
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RequestUndo
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Action_o*
   onConfirmed, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RequestUndo_2920fc0
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
                    /* try { // try from 02a20fc0 to 02b20fd7 has its CatchHandler @ 02a2116c */
  *(undefined1 *)(param_1 + 0xa4) = 1;
  *(undefined8 *)(param_1 + 0xa8) = param_2;
  thunk_FUN_028d9024();
  puVar2 = PTR_DAT_0606d8f8;
  lVar4 = *(long *)(param_1 + 0x90);
  if ((bRam000000000646d905 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d905 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(lVar4,0,0);
  if ((uVar3 & 1) != 0) {
    return;
  }
  plVar5 = (long *)(param_1 + 0xd8);
  lVar6 = *plVar5;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
  if ((uVar3 & 1) != 0) {
    lVar6 = *plVar5;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar6,lVar4,0);
    if ((uVar3 & 1) != 0) {
      _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ReleaseUndoInputLock_29213e8
                (param_1);
    }
  }
  *plVar5 = lVar4;
  thunk_FUN_028d9024(plVar5,lVar4);
  if (lVar4 != 0) {
    uVar1 = *(uint *)(lVar4 + 0x50) | 0x40;
    if (uVar1 != *(uint *)(lVar4 + 0x50)) {
      lVar6 = *(long *)(lVar4 + 0x58);
      *(uint *)(lVar4 + 0x50) = uVar1;
      if (lVar6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02c6f2d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar6 + 0x18))
                  (*(undefined8 *)(lVar6 + 0x40),uVar1,*(undefined8 *)(lVar6 + 0x28));
        return;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

