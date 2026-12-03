/* IL2CPP: _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitGameUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.KeyHolderUnit.KeyHolderUnitGameUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__Initialize_28e19dc
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  if ((bRam000000000646d6a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071730);
    bRam000000000646d6a2 = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c
            (param_1,param_2,param_3,0);
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  puVar1 = PTR_DAT_06071730;
  if (lVar3 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar1);
    uVar2 = _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnitGameUnitStateObject__get_ColorType_28e18ec
                      (param_1);
    if (((lVar3 != 0) &&
        (lVar3 = _GameCore_Scripts_UnitColor_Catalog_SO_ColorCatalog__GetColorData_2d18ac4
                           (lVar3,uVar2,0), lVar3 != 0)) && (*(long *)(param_1 + 0x38) != 0)) {
      UnityEngine_Renderer__set_sharedMaterial_5843448
                (*(long *)(param_1 + 0x38),*(undefined8 *)(lVar3 + 0x28),0);
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (lVar3 != 0) {
        if (pcRam0000000006480e10 == (code *)0x0) {
          pcRam0000000006480e10 = (code *)FUN_028c257c(&UNK_012939e9,0);
        }
        (*pcRam0000000006480e10)(lVar3,&stack0xffffffffffffffd0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

