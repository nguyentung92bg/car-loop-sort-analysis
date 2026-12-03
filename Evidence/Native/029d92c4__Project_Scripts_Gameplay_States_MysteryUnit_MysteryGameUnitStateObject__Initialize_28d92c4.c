/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryGameUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.MysteryUnit.MysteryGameUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_MysteryUnit_MysteryGameUnitStateObject__Initialize_28d92c4
               (long param_1,long *param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined4 *puVar7;
  
  if ((bRam000000000646d63c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d63c = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c(param_1,param_2,param_3);
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar3 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
    if (param_3 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
      if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
         (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718)
         ) {
        lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if ((param_3 != (long *)0x0) && (lVar3 != 0)) {
          UnityEngine_Transform__SetParent_58745ac(lVar3,param_3[7],0);
          lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          puVar2 = PTR_DAT_0606f198;
          if (lVar3 != 0) {
            puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
            UnityEngine_Transform__set_localPosition_5873194(*puVar7,puVar7[1],puVar7[2],lVar3,0);
            lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            if (lVar3 != 0) {
              puVar7 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
              UnityEngine_Transform__set_localEulerAngles_5873f5c
                        (*puVar7,puVar7[1],puVar7[2],lVar3,0);
              if ((bRam000000000646d63d & 1) == 0) {
                FUN_028c25b8(PTR_DAT_06071b68);
                FUN_028c25b8(PTR_DAT_0606d8f8);
                bRam000000000646d63d = 1;
              }
              if (param_2 == (long *)0x0) {
LAB_029d954c:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              plVar4 = (long *)(**(code **)(*param_2 + 0x218))
                                         (param_2,*(undefined8 *)(*param_2 + 0x220));
              if (plVar4 != (long *)0x0) {
                bVar1 = *(byte *)(*(long *)PTR_DAT_06071b68 + 0x130);
                if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
                   (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) ==
                    *(long *)PTR_DAT_06071b68)) {
                  lVar3 = plVar4[6];
                  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
                  if ((uVar5 & 1) != 0) {
                    if (*(long *)(param_1 + 0x40) != 0) {
                      UnityEngine_MeshFilter__set_mesh_5847cf0
                                (*(long *)(param_1 + 0x40),plVar4[6],0);
                      lVar3 = *(long *)(param_1 + 0x38);
                      if (lVar3 != 0) {
                        lVar6 = plVar4[7];
                        if (pcRam000000000647f808 == (code *)0x0) {
                          pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
                        }
                    /* WARNING: Could not recover jumptable at 0x05943408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*pcRam000000000647f808)(lVar3,lVar6);
                        return;
                      }
                    }
                    goto LAB_029d954c;
                  }
                }
              }
              return;
            }
          }
        }
        goto LAB_029d9450;
      }
    }
    return;
  }
LAB_029d9450:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

