/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$.ctor
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject___ctor (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$.ctor
   void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject___ctor
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject___ctor_28e0e84
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar1 = PTR_DAT_06071e38;
  puVar2 = PTR_DAT_06071e30;
  if ((bRam000000000646d69c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e38);
    FUN_028c25b8(PTR_DAT_06071e30);
    bRam000000000646d69c = 1;
  }
  uVar3 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar2,0);
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  uVar3 = UnityEngine_Animator__StringToHash_5825d24(*(undefined8 *)puVar1,0);
  *(undefined4 *)(param_1 + 100) = uVar3;
  puVar2 = PTR_DAT_06071458;
  if ((bRam000000000646d5ac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071458,0);
    bRam000000000646d5ac = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = *(undefined8 *)puVar2;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

