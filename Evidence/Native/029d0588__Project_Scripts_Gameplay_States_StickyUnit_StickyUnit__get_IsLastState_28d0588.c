/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$get_IsLastState
bool _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_IsLastState (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$get_IsLastState
   bool _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_IsLastState
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__get_IsLastState_28d0588(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_06071778;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646d5e6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071778);
    FUN_028c25b8(PTR_DAT_06071780);
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d5e6 = 1;
  }
  puVar3 = PTR_DAT_06071780;
  uStack_24 = *(undefined4 *)(param_1 + 0x38);
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,2,*(undefined8 *)puVar3);
  return ~uVar4 & 1;
}

