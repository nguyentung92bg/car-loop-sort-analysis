/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__Initialize_28f54f0
               (long param_1,long *param_2,long *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  
  if ((bRam000000000646d779 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072318);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072208);
                    /* try { // try from 029f553c to 02af5547 has its CatchHandler @ 029f5568 */
    FUN_028c25b8(PTR_DAT_06071718);
                    /* try { // try from 029f5548 to 02af557b has its CatchHandler @ 029f54e8 */
    bRam000000000646d779 = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c
            (param_1,param_2,param_3,0);
  if (param_3 != (long *)0x0) {
                    /* catch() { ... } // from try @ 029f553c with catch @ 029f5568 */
    bVar1 = *(byte *)(*param_3 + 0x130);
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if (((bVar2 <= bVar1) &&
        (lVar5 = *(long *)(*param_3 + 200),
        *(long *)(lVar5 + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06071718)) &&
       (param_2 != (long *)0x0)) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_06072318 + 0x130);
      if ((bVar2 <= *(byte *)(*param_2 + 0x130)) &&
         (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06072318)
         ) {
        lVar4 = *(long *)PTR_DAT_06072208;
        bVar2 = *(byte *)(lVar4 + 0x130);
        if ((bVar2 <= bVar1) && (*(long *)(lVar5 + ((ulong)bVar2 - 1) * 8) == lVar4)) {
          *(long *)(param_1 + 0x60) = (long)param_3;
          if ((bVar2 <= *(byte *)(*param_3 + 0x130)) &&
             (*(long *)(*(long *)(*param_3 + 200) + ((ulong)bVar2 - 1) * 8) == lVar4)) {
            thunk_FUN_028d9024((long *)(param_1 + 0x60),param_3);
            lVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
            if (lVar5 != 0) {
              UnityEngine_Transform__SetParent_58745ac(lVar5,param_3[7],0);
              uVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_060711c8);
              }
              _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal_2d11ac4(uVar3,0);
              _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__CacheBonePose_28f56dc
                        (param_1);
              _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__StartListening_28f5758
                        (param_1);
              if (param_2[7] != 0) {
                _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__ApplyMaterial_28f5830
                          (param_1,*(undefined4 *)(param_2[7] + 0x1c));
                if (*(long *)(param_1 + 0x60) != 0) {
                  lVar5 = *(long *)(*(long *)(param_1 + 0x60) + 0x48);
                  if ((lVar5 != 0) &&
                     (lVar5 = UnityEngine_Component__get_gameObject_58657f8(lVar5,0,0), lVar5 != 0))
                  {
                    if (pcRam00000000064806b0 == (code *)0x0) {
                      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam00000000064806b0)(lVar5,0);
                    return;
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(param_3);
      }
    }
  }
  return;
}

