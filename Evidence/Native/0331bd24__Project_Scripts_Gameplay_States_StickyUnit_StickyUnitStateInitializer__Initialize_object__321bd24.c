/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_321BD24* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateInitializer$$Initialize<object>
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_321BD24* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__Initialize_object__321bd24
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float fVar7;
  
  lVar4 = param_1;
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
    lVar4 = FUN_028c25b8(PTR_DAT_060717d8);
    if (*(long *)(param_4 + 0x38) == 0) {
      lVar4 = FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) {
LAB_0331be68:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (lVar4,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if (((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
        (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b58))
       && (param_3 != (long *)0x0)) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_060717d8 + 0x130);
      if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
         (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_060717d8)
         ) {
        _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__SetConnections_28d16cc
                  (param_1,param_2,param_3,0);
        if ((param_2 == (long *)0x0) ||
           (lVar4 = UnityEngine_Component__get_transform_58657bc(param_2,0), lVar4 == 0))
        goto LAB_0331be68;
        fVar7 = (float)UnityEngine_Transform__get_localPosition_5873108(lVar4,0);
        if (fVar7 < 0.0) {
          if ((bRam000000000646d5f2 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06071830,param_2,param_3,0);
            param_1 = FUN_028c25b8(PTR_DAT_06071438);
            bRam000000000646d5f2 = 1;
          }
          if (((param_3 != (long *)0x0) &&
              (param_1 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220)),
              param_1 != 0)) && (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0)) {
            plVar3 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                       (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                                        *(undefined4 *)(param_1 + 0x24),0,0,0,0,0,
                                        *(undefined8 *)PTR_DAT_06071830);
            param_1 = 0;
            if (plVar3 != (long *)0x0) {
              (**(code **)(*plVar3 + 0x218))
                        (plVar3,param_3,param_2,*(undefined8 *)(*plVar3 + 0x220));
              lVar4 = UnityEngine_Component__get_transform_58657bc(plVar3,0);
              param_1 = lVar4;
              if (cRam000000000646d326 == '\0') {
                param_1 = FUN_028c25b8(PTR_DAT_0606f198);
                cRam000000000646d326 = '\x01';
              }
              puVar2 = PTR_DAT_0606f198;
              if (lVar4 != 0) {
                puVar5 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                UnityEngine_Transform__set_localPosition_5873194
                          (*puVar5,puVar5[1],puVar5[2],lVar4,0);
                lVar4 = UnityEngine_Component__get_transform_58657bc(plVar3,0);
                if (cRam000000000646d326 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d326 = '\x01';
                }
                pfVar6 = *(float **)(*(long *)puVar2 + 0xb8);
                param_1 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                                    (*pfVar6 * _UNK_012b5bf8,pfVar6[1] * _UNK_012b5bf8,
                                     pfVar6[2] * _UNK_012b5bf8,0);
                if (lVar4 != 0) {
                  UnityEngine_Transform__set_localRotation_5873f8c(lVar4,0);
                    /* WARNING: Could not recover jumptable at 0x029d16c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(*param_3 + 0x1f8))(param_3,plVar3,*(undefined8 *)(*param_3 + 0x200));
                  return;
                }
              }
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

