/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$IsRowFullOfColor
bool _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__IsRowFullOfColor (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* unlockerHolder, int32_t row, int32_t colorType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$IsRowFullOfColor
   bool 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__IsRowFullOfColor
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* unlockerHolder, int32_t row, int32_t colorType,
   const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__IsRowFullOfColor_28e0cc0
          (undefined8 param_1,long param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d69a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071e28);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d69a = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  puVar3 = PTR_DAT_06071e28;
  puVar2 = PTR_DAT_06071718;
  if ((uVar5 & 1) != 0) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (param_3 < *(int *)(param_2 + 0x24)) {
      if (*(int *)(param_2 + 0x20) < 1) {
        return 1;
      }
      iVar8 = 0;
      while( true ) {
        plVar6 = (long *)_Project_Scripts_Gameplay_Items_Holder_Holder__GetUnit_2b6b500
                                   (param_2,iVar8,param_3,0);
        if (plVar6 == (long *)0x0) {
          return 0;
        }
        lVar7 = *plVar6;
        bVar1 = *(byte *)(*(long *)puVar2 + 0x130);
        if ((((*(byte *)(lVar7 + 0x130) < bVar1) ||
             (*(long *)(*(long *)(lVar7 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar2)) ||
            (iVar4 = (**(code **)(lVar7 + 0x6d8))(plVar6,*(undefined8 *)(lVar7 + 0x6e0)),
            iVar4 != param_4)) ||
           (((uVar5 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                                (plVar6,*(undefined8 *)puVar3), (uVar5 & 1) != 0 ||
             (uVar5 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_2b653a4(plVar6,10,0),
             (uVar5 & 1) != 0)) ||
            (uVar5 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_2b653a4(plVar6,0x16,0),
            (uVar5 & 1) != 0)))) break;
        iVar8 = iVar8 + 1;
        if (*(int *)(param_2 + 0x20) <= iVar8) {
          return 1;
        }
      }
    }
  }
  return 0;
}

