/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_310377C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapStateInitializer$$Initialize<object>
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_310377C* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapStateInitializer__Initialize_object__310377c
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  float fVar4;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_060720b8);
    FUN_028c25b8(PTR_DAT_06079b58);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) {
LAB_032038b0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if (((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
        (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b58))
       && (param_3 != (long *)0x0)) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_060720b8 + 0x130);
      if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
         (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060720b8)
         ) {
        if ((param_2 == (long *)0x0) ||
           (lVar3 = UnityEngine_Component__get_transform_58657bc(param_2,0), lVar3 == 0))
        goto LAB_032038b0;
        fVar4 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar3,0);
        if (fVar4 < 0.0) {
          if ((bRam000000000646d70f & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072080,param_2,param_3,0);
            param_1 = FUN_028c25b8(PTR_DAT_06071438);
            bRam000000000646d70f = 1;
          }
          if (((param_3 != (long *)0x0) &&
              (param_1 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220)),
              param_1 != 0)) && (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0)) {
            plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                       (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                                        *(undefined4 *)(param_1 + 0x24),0,0,0,0,0,
                                        *(undefined8 *)PTR_DAT_06072080);
            param_1 = 0;
            if (plVar2 != (long *)0x0) {
              (**(code **)(*plVar2 + 0x218))
                        (plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
                    /* WARNING: Could not recover jumptable at 0x029eb59c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*param_3 + 0x1f8))(param_3,plVar2,*(undefined8 *)(*param_3 + 0x200));
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c(param_1);
        }
      }
    }
  }
  return;
}

