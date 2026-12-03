/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitGameUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitGameUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitGameUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitGameUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitGameUnitStateObject__Initialize_28cfd40
               (long param_1,long *param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  
  if ((bRam000000000646d5dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071730);
    FUN_028c25b8(PTR_DAT_06071728);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d5dd = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c(param_1,param_2,param_3);
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar3 == 0) {
LAB_029cff88:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071718))
    {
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
          puVar5 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar5,puVar5[1],puVar5[2],lVar3,0);
          lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d326 = '\x01';
          }
          if (lVar3 != 0) {
            puVar5 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
            UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar5,puVar5[1],puVar5[2],lVar3,0)
            ;
            if (param_2 == (long *)0x0) {
              _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06071730);
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            bVar1 = *(byte *)(*(long *)PTR_DAT_06071728 + 0x130);
            if ((*(byte *)(*param_2 + 0x130) < bVar1) ||
               (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) !=
                *(long *)PTR_DAT_06071728)) {
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(param_2);
            }
            lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)PTR_DAT_06071730);
            if (((param_2[8] != 0) && (lVar3 != 0)) &&
               (lVar3 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                                  (lVar3,*(undefined4 *)(param_2[8] + 0x1c),0), lVar3 != 0)) {
              uVar4 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog_ColorData__GetStateMaterial_2d18d6c
                                (lVar3,10,0);
              lVar3 = *(long *)(param_1 + 0x38);
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_060711c8);
              }
              if (lVar3 != 0) {
                if (pcRam000000000647f808 == (code *)0x0) {
                  pcRam000000000647f808 = (code *)FUN_028c257c(&UNK_0127f4ed);
                }
                    /* WARNING: Could not recover jumptable at 0x05943488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam000000000647f808)(lVar3,uVar4);
                return;
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c(0,uVar4,0);
            }
          }
        }
      }
      goto LAB_029cff88;
    }
  }
  return;
}

